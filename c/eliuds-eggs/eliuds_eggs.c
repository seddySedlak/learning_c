#include "eliuds_eggs.h"
#include <stdlib.h>

int egg_count(unsigned int display_value) {
    if (display_value <= 0) {
        return 0;
    }

    unsigned int count = 0; 

    while (display_value > 0) {
        count += display_value % 2;
        display_value = display_value / 2;
    }

    return count;
}