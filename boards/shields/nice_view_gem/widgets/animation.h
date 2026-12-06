#pragma once

#include <lvgl.h>
#include "util.h"
#include "screen_peripheral.h"

void draw_animation(lv_obj_t *canvas);

/* Plays the spin-down again (spin-down mode only; otherwise does nothing). */
void replay_animation(void);
