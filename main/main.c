#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "led.h"
#include "key.h"
#include "relay.h"
void app_main(void)
{
    uint8_t key_num = 0 ;
    uint8_t flag=1; //继电器状态标志，1表示继电器关闭，0表示继电器打开
    // led_init();
    key_init(); //初始化按键
    relay_init();  //初始化继电器
    while (1)
    {
        key_num = key_scan(); //判断按键是否按下
        if(key_num == 1 && flag==1)
        {
             relay_set_state(true);
             flag=0;
        }
        else if(key_num == 1 && flag==0)
        {
             relay_set_state(false);
             flag=1;
        }
        // gpio_toggle(GPIO_NUM_3); //led闪烁提示系统正常运行
        // vTaskDelay(500);
    }
}