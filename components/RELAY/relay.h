#ifndef __RELAY_H_
#define __RELAY_H_

#include "driver/gpio.h"

void relay_init(void);
void relay_set_state(bool on);

#endif
