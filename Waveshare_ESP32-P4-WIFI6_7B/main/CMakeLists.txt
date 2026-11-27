file(GLOB main_srcs "${CMAKE_CURRENT_SOURCE_DIR}/*.c")

idf_component_register(
    SRCS ${main_srcs}
    INCLUDE_DIRS "." "include"
    REQUIRES
        hardware
        modules
        ui
        esp_driver_ledc
        esp_driver_i2c
        esp_driver_i2s
        esp_driver_gpio
        esp_driver_sdmmc
        esp_driver_twai
        sdmmc
        fatfs
        esp_lcd
        esp_mm
        nvs_flash
        esp_wifi
        esp_netif
        esp_event
        lwip
)
