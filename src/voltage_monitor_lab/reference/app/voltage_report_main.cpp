#include "voltage/voltage_monitor.h"

#include <iostream>

int main()
{
    VoltageMonitor monitor{3300};
    const int readings_mv[]{3410, 3250, 3300, 3180, 3390};

    for (int reading_mv : readings_mv) {
        monitor.record(reading_mv);
    }

    std::cout << "Samples recorded: " << monitor.sample_count() << '\n'
              << "Low readings: " << monitor.low_count() << '\n';
}
