#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define ponto 200 
#define linha 800

void pisca(int tempo, int vezes) {
  gpio_set_level(2,1);
    vTaskDelay(tempo / portTICK_PERIOD_MS);
    gpio_set_level(2,0);
    vTaskDelay(200/ portTICK_PERIOD_MS);
}
void E (){
     pisca(ponto);
    vTaskDelay(300 / portTICK_PERIOD_MS);
}
void L(){
     pisca(ponto);
     pisca(linha);
     pisca(ponto);
     pisca(ponto);
    vTaskDelay(300 / portTICK_PERIOD_MS);
}
void O(){
     pisca(linha);
     pisca(linha);
     pisca(linha);
    vTaskDelay(300 / portTICK_PERIOD_MS);
}
void A(){
     pisca(ponto);
     pisca(linha);
    vTaskDelay(300 / portTICK_PERIOD_MS);
}
void app_main() {
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  printf("Hello, Wokwi!\n");
  while (true) {
E();
L();
O();
A();
vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

