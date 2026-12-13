#include "voltage/voltage_check.h"

bool is_below_limit(int reading_mv, int limit_mv)
{
    return reading_mv < limit_mv;
}
