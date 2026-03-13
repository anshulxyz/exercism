#include "leap.h"
#include <stdbool.h>


bool leap_year(int year) {
    if (year % 4 == 0) {
        if ((year % 100 == 0) && !(year % 400 == 0)) {
            return false;
        }
        return true;
    } 
    return false;
}

