#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main(void) {
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  printf("Yasmin!\n");
  while (true) {
    gpio_set_level(2,1);
    vTaskDelay(300 / portTICK_PERIOD_MS);
    gpio_set_level(2,0);
    vTaskDelay(300 / portTICK_PERIOD_MS);
  }
}
