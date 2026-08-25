#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

// 定义继电器控制引脚（RELAY_G6 连接到 GPIO6）
#define RELAY_PIN GPIO_NUM_6

// 初始化继电器控制引脚
void relay_init() {
    // 配置 GPIO 为输出模式
    gpio_config_t io_conf = {
        .pin_bit_mask = (1ULL << RELAY_PIN),  // 选择要配置的引脚
        .mode = GPIO_MODE_OUTPUT,             // 输出模式
        .pull_up_en = GPIO_PULLUP_ENABLE,     // 打开上拉
        .pull_down_en = GPIO_PULLDOWN_DISABLE,// 禁用下拉
        .intr_type = GPIO_INTR_DISABLE        // 禁用中断
    };
    gpio_config(&io_conf);
    
    // 初始状态：关闭继电器（输出低电平）
    gpio_set_level(RELAY_PIN, 1);
    printf("Relay initialized on GPIO%d\n", RELAY_PIN);
}

// 控制继电器开关
void relay_set_state(bool on) {
    if (on) {
        // 关闭继电器：输出高电平
        gpio_set_level(RELAY_PIN, 1);
        printf("Relay turned OFF\n");
    } else {
        // 打开继电器：输出低电平
        gpio_set_level(RELAY_PIN, 0);
        printf("Relay turned ON\n");
    }
}


    