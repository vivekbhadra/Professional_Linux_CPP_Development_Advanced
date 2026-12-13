#include "voltage/voltage_check.h"

#include <iostream>

int main()
{
    constexpr int limit_mv = 3300;
    const int readings_mv[]{3250, 3300, 3410};

    for (int reading_mv : readings_mv) {
        std::cout << reading_mv << " mV: "
                  << (is_below_limit(reading_mv, limit_mv) ? "LOW" : "OK")
                  << '\n';
    }
}
