#include "voltage/voltage_monitor.h"

VoltageMonitor::VoltageMonitor(int low_limit_mv)
    : low_limit_mv_{low_limit_mv}
{
}

void VoltageMonitor::record(int reading_mv)
{
    ++sample_count_;
    if (reading_mv < low_limit_mv_) {
        ++low_count_;
    }
}

std::size_t VoltageMonitor::sample_count() const
{
    return sample_count_;
}

std::size_t VoltageMonitor::low_count() const
{
    return low_count_;
}
