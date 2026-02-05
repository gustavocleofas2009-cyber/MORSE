#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define ponto 200
#define linha 800


void pisca (int tempo, int vezes){
   gpio_set_level(2,1);
   vTaskDelay(tempo / portTICK_PERIOD_MS);
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS);
   }

   void G(){
  //s
    pisca (linha);
    pisca (linha);
    pisca (ponto);
    vTaskDelay(200 / portTICK_PERIOD_MS);
   }
   void C(){
 // o
    pisca (linha);
    pisca (ponto);
    pisca (linha);
    pisca (ponto);
    vTaskDelay(200 / portTICK_PERIOD_MS);
   }
    void S(){
 // o
    pisca (ponto);
    pisca (ponto);
    pisca (ponto);
  
    vTaskDelay(200 / portTICK_PERIOD_MS);
  
   }
void app_main() {
  gpio_set_direction(2, GPIO_MODE_OUTPUT);
 
 while (true) {

   G();
   C();
   S();
 
 vTaskDelay(400 / portTICK_PERIOD_MS);
   }
}