#pragma once

#include "alarms.h"
#include "application.h"
#include "beeper.h"
#include "can_stepper.h"
#include "config.h"
#include "esp_err.h"
#include "esp_log.h"
#include "esp_lvgl_port.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "globals.h"
#include "hw_clock.h"
#include "hw_display.h"
#include "hw_globals.h"
#include "hw_i2c.h"
#include "hw_i2s.h"
#include "hw_nvs.h"
#include "hw_sd.h"
#include "hw_twai.h"
#include "hw_wifi.h"
#include "lvgl.h"
#include "recipes.h"
#include "ui.h"
#include <stdbool.h>
#include <stdint.h>

#define MAIN_TAG "MAIN"
#define MAIN_INFO(fmt, ...) ESP_LOGI(MAIN_TAG, fmt, ##__VA_ARGS__)
#define MAIN_DEBUG(fmt, ...) ESP_LOGD(MAIN_TAG, fmt, ##__VA_ARGS__)
#define MAIN_ERROR(fmt, ...) ESP_LOGE(MAIN_TAG, fmt, ##__VA_ARGS__)
