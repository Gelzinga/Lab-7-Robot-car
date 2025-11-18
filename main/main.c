#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define MOTOR1_GPIO 23
#define MOTOR2_GPIO 22

void app_main(void)
{
    // Configure GPIOs as outputs
    gpio_config_t io_conf = {
        .pin_bit_mask = (1ULL << MOTOR1_GPIO) | (1ULL << MOTOR2_GPIO),
        .mode = GPIO_MODE_OUTPUT,
        .pull_up_en = GPIO_PULLUP_DISABLE,
        .pull_down_en = GPIO_PULLDOWN_DISABLE,
        .intr_type = GPIO_INTR_DISABLE
    };

    gpio_config(&io_conf);

    // Turn both motors OFF initially
    gpio_set_level(MOTOR1_GPIO, 0);
    gpio_set_level(MOTOR2_GPIO, 0);

    while (1) {
        // Turn motors ON
        gpio_set_level(MOTOR1_GPIO, 1);
        gpio_set_level(MOTOR2_GPIO, 1);

        vTaskDelay(pdMS_TO_TICKS(2000));

        // Turn motors OFF
        gpio_set_level(MOTOR1_GPIO, 0);
        gpio_set_level(MOTOR2_GPIO, 0);

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}