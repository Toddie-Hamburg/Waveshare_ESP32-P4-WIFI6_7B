#include "main.h"

static uint8_t last_brightness = 0;

void app_init(void) {
  startup_complete = false;

  hw_clock_init_timezone();
  hw_nvs_init();
  hw_i2c_init();
  hw_backlight_init();
  hw_clock_check_rtc();

  hw_sd_init();
  storage_task_init();
  load_sd_config();
  recipes_init();

  // Display & UI initialisieren und Backlight einschalten
  hw_display_init();
  init_ui();
  create_wifi_widget(lv_screen_active());
  set_backlight(machine_config.lcd_brightness);
  last_brightness = machine_config.lcd_brightness;
  MAIN_INFO("LCD backlight switched ON early (brightness=%u)", (unsigned int)machine_config.lcd_brightness);

  // Peripherie & Module starten
  stepper_init();
  hw_i2s_init();
  beeper_init(25, 1600);
  alarms_init();
  blink_timer_init();
  clock_init();
  application_init();

  // WLAN asynchron im Hintergrund starten (blockiert nicht den Maschinenstart)
  hw_wifi_init();

  startup_complete = true;

  // Diagnose-Ausgaben erst nach dem sichtbaren UI-Start
  show_memory();
}

void app_loop(void) {
  while (1) {
    uint32_t inactive_time = lv_display_get_inactive_time(NULL);
    uint8_t target_brightness = (inactive_time >= LCD_TIMEOUT_MS) ? LCD_BRIGHTNESS_DIMMED : machine_config.lcd_brightness;

    if (target_brightness != last_brightness) {
      set_backlight(target_brightness);
      last_brightness = target_brightness;
    }

    vTaskDelay(pdMS_TO_TICKS(1000));
  }
}

void app_main(void) {
  app_init();
  app_loop();
}
