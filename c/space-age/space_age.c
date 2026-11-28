#include "space_age.h"

float age(planet_t planet, int64_t seconds) {
    static const double periods[] = {
        0.2408467,   // MERCURY
        0.61519726,  // VENUS
        1.0,         // EARTH
        1.8808158,   // MARS
        11.862615,   // JUPITER
        29.447498,   // SATURN
        84.016846,   // URANUS
        164.79132    // NEPTUNE
    };

    const int EARTH_YEAR_SECONDS = 31557600;

    if (planet < 0 || planet >= sizeof(periods) / sizeof(periods[0])) {
        return -1;
    }

    float age = seconds / EARTH_YEAR_SECONDS/ periods[planet];
    return age;
}