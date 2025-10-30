#include "pico/stdlib.h"

#define GPIO1_ON 1
#define GPIO1_OFF 0

#define LED_PIN 25

int main(){
  gpio_init(LED_PIN);
  gpio_set_dir(LED_PIN, GPIO_OUT);

  while(1){
    gpio_put(LED_PIN, GPIO1_ON);
    sleep_ms(1000);
    gpio_put(LED_PIN, GPIO1_OFF);
    sleep_ms(1000);
  }

  return 0;
}
