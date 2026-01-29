#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() {
   while (true) {
  vTaskDelay(1000 / portTICK_PERIOD_MS);
   
      gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1); //
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(350 / portTICK_PERIOD_MS);
   gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(350/ portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(700/ portTICK_PERIOD_MS);
  // 3 Pontos

gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(700 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(700 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(700 / portTICK_PERIOD_MS);
  // 3 Linhas

  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1); //
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(350 / portTICK_PERIOD_MS);
   gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(350/ portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(700/ portTICK_PERIOD_MS);
// 3 Pontos
   }
}
