#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() {
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  printf("Olá Lucas! =]\n");//Apresenta a Lenda
  while (true) {
    vTaskDelay(1000 / portTICK_PERIOD_MS);
     printf("17 anos\n");
     gpio_set_level(2,1);
     vTaskDelay(1000 / portTICK_PERIOD_MS);
     printf("Itapevi\n");
     gpio_set_level(2,0);
  }
}
