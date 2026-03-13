#include "resistor_color.h"

resistor_band_t res[] = {
    BLACK,
    BROWN,
    RED,
    ORANGE,
    YELLOW,
    GREEN,
    BLUE,
    VIOLET,
    GREY,
    WHITE
};

uint16_t color_code(resistor_band_t band) {
    return band;
}

const resistor_band_t* colors(void) {
    return res;
}
