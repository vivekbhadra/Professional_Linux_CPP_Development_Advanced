#pragma once

#include <cstddef>

class VoltageMonitor {
public:
    explicit VoltageMonitor(int low_limit_mv);

    void record(int reading_mv);
    std::size_t sample_count() const;
    std::size_t low_count() const;

private:
    int low_limit_mv_;
    std::size_t sample_count_{0};
    std::size_t low_count_{0};
};
