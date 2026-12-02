#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0212[4085] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 7, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 20, 0, 21, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 26,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 27, 0, 0, 28, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0,
    32, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 37, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 40, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 42, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 53, 0, 54, 0,
    55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0,
    57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 61, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    63, 0, 64, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 69, 0, 0, 70, 0, 0, 0, 0, 0, 0, 71, 0, 72, 0, 0, 73, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 75, 0, 76, 0, 0, 0, 0, 0, 0, 77, 0,
    0, 0, 0, 0, 0, 0, 78, 0, 0, 0, 79, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 82,
    0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 84, 0, 85, 0, 0, 86, 0, 0, 0, 87, 0, 88, 89, 0, 0, 90, 0, 0, 0, 0, 91,
    0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 93, 0, 0, 0, 94, 0, 0, 0, 95, 0, 0, 0, 96, 0, 0, 97, 0, 0, 0, 0,
    0, 98, 0, 0, 99, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 102, 0, 103, 0, 0, 104, 0, 0,
    0, 0, 0, 105, 0, 106, 0, 107, 0, 0, 108, 0, 0, 0, 109, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 112, 0, 0,
    0, 0, 0, 0, 113, 0, 114, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 117, 0, 118, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 0, 0, 0, 120, 0, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 123,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 125, 0, 126, 0, 0, 0, 0, 127, 0, 0,
    0, 128, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0, 0, 130, 0, 0, 0, 131, 0, 0, 0, 132, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 134, 0, 0, 0, 135, 0, 136, 0, 0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 139, 0, 0, 140, 0, 0,
    141, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 143, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 145, 0, 146, 0, 147, 0, 0, 0, 0, 0,
    0, 0, 148, 0, 0, 149, 0, 0, 150, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 0, 0, 152, 0, 0, 153, 0, 0, 0, 0, 154, 0, 0,
    0, 0, 155, 0, 156, 0, 0, 157, 0, 0, 0, 158, 0, 159, 0, 0, 0, 160, 0, 0, 0, 161, 0, 0, 0, 0, 0, 0, 0, 162, 0, 163,
    0, 0, 164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 166, 0, 167, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 0, 0, 0, 0, 0, 169, 0, 0, 0, 0, 0, 170, 0, 0, 171, 0, 0, 0, 0,
    172, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0, 0, 0, 0, 0, 176, 0, 0, 0,
    0, 0, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 179, 0, 0, 180, 0, 181, 0, 0, 0, 0,
    0, 0, 182, 0, 0, 0, 183, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 185, 0, 0, 186, 0, 0, 0, 0, 0, 0, 0, 187, 0, 0, 188,
    0, 189, 0, 0, 0, 0, 0, 190, 0, 191, 0, 0, 0, 192, 0, 193, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 195, 0, 0, 0, 196, 0, 0, 0, 197, 0, 0, 198, 0, 199, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 202,
};
void recomp_unit_0212_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B54000u;
        entry_id = (entry_delta < 16340u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0212[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B54000;
    case 2u: goto L_08B55940;
    case 3u: goto L_08B55980;
    case 4u: goto L_08B559E4;
    case 5u: goto L_08B55A78;
    case 6u: goto L_08B55AA8;
    case 7u: goto L_08B55AB0;
    case 8u: goto L_08B55ABC;
    case 9u: goto L_08B55ACC;
    case 10u: goto L_08B55C40;
    case 11u: goto L_08B55C44;
    case 12u: goto L_08B55C94;
    case 13u: goto L_08B55CCC;
    case 14u: goto L_08B55EC4;
    case 15u: goto L_08B55F1C;
    case 16u: goto L_08B55F54;
    case 17u: goto L_08B56444;
    case 18u: goto L_08B5645C;
    case 19u: goto L_08B564D4;
    case 20u: goto L_08B56514;
    case 21u: goto L_08B5651C;
    case 22u: goto L_08B56524;
    case 23u: goto L_08B5655C;
    case 24u: goto L_08B565F0;
    case 25u: goto L_08B56658;
    case 26u: goto L_08B5667C;
    case 27u: goto L_08B56704;
    case 28u: goto L_08B56710;
    case 29u: goto L_08B5671C;
    case 30u: goto L_08B56750;
    case 31u: goto L_08B56768;
    case 32u: goto L_08B56780;
    case 33u: goto L_08B56798;
    case 34u: goto L_08B567B0;
    case 35u: goto L_08B567F4;
    case 36u: goto L_08B56860;
    case 37u: goto L_08B56868;
    case 38u: goto L_08B568E0;
    case 39u: goto L_08B569C4;
    case 40u: goto L_08B569D4;
    case 41u: goto L_08B569EC;
    case 42u: goto L_08B56A18;
    case 43u: goto L_08B56A20;
    case 44u: goto L_08B56A6C;
    case 45u: goto L_08B56A74;
    case 46u: goto L_08B56AAC;
    case 47u: goto L_08B56B40;
    case 48u: goto L_08B56B50;
    case 49u: goto L_08B56C08;
    case 50u: goto L_08B56C34;
    case 51u: goto L_08B56C94;
    case 52u: goto L_08B56CE4;
    case 53u: goto L_08B56CF0;
    case 54u: goto L_08B56CF8;
    case 55u: goto L_08B56D00;
    case 56u: goto L_08B56D6C;
    case 57u: goto L_08B56D80;
    case 58u: goto L_08B56DF0;
    case 59u: goto L_08B57214;
    case 60u: goto L_08B572C0;
    case 61u: goto L_08B572C8;
    case 62u: goto L_08B572CC;
    case 63u: goto L_08B57400;
    case 64u: goto L_08B57408;
    case 65u: goto L_08B57424;
    case 66u: goto L_08B57448;
    case 67u: goto L_08B57458;
    case 68u: goto L_08B574AC;
    case 69u: goto L_08B574BC;
    case 70u: goto L_08B574C8;
    case 71u: goto L_08B574E4;
    case 72u: goto L_08B574EC;
    case 73u: goto L_08B574F8;
    case 74u: goto L_08B5754C;
    case 75u: goto L_08B57554;
    case 76u: goto L_08B5755C;
    case 77u: goto L_08B57578;
    case 78u: goto L_08B57598;
    case 79u: goto L_08B575A8;
    case 80u: goto L_08B575B8;
    case 81u: goto L_08B575F4;
    case 82u: goto L_08B575FC;
    case 83u: goto L_08B57614;
    case 84u: goto L_08B5762C;
    case 85u: goto L_08B57634;
    case 86u: goto L_08B57640;
    case 87u: goto L_08B57650;
    case 88u: goto L_08B57658;
    case 89u: goto L_08B5765C;
    case 90u: goto L_08B57668;
    case 91u: goto L_08B5767C;
    case 92u: goto L_08B5769C;
    case 93u: goto L_08B576B0;
    case 94u: goto L_08B576C0;
    case 95u: goto L_08B576D0;
    case 96u: goto L_08B576E0;
    case 97u: goto L_08B576EC;
    case 98u: goto L_08B57704;
    case 99u: goto L_08B57710;
    case 100u: goto L_08B57724;
    case 101u: goto L_08B57750;
    case 102u: goto L_08B57760;
    case 103u: goto L_08B57768;
    case 104u: goto L_08B57774;
    case 105u: goto L_08B5778C;
    case 106u: goto L_08B57794;
    case 107u: goto L_08B5779C;
    case 108u: goto L_08B577A8;
    case 109u: goto L_08B577B8;
    case 110u: goto L_08B577C8;
    case 111u: goto L_08B577E4;
    case 112u: goto L_08B577F4;
    case 113u: goto L_08B57810;
    case 114u: goto L_08B57818;
    case 115u: goto L_08B57834;
    case 116u: goto L_08B5785C;
    case 117u: goto L_08B57864;
    case 118u: goto L_08B5786C;
    case 119u: goto L_08B578A0;
    case 120u: goto L_08B578B8;
    case 121u: goto L_08B578C4;
    case 122u: goto L_08B578F0;
    case 123u: goto L_08B578FC;
    case 124u: goto L_08B57934;
    case 125u: goto L_08B57958;
    case 126u: goto L_08B57960;
    case 127u: goto L_08B57974;
    case 128u: goto L_08B57984;
    case 129u: goto L_08B57994;
    case 130u: goto L_08B579B4;
    case 131u: goto L_08B579C4;
    case 132u: goto L_08B579D4;
    case 133u: goto L_08B579E0;
    case 134u: goto L_08B57A0C;
    case 135u: goto L_08B57A1C;
    case 136u: goto L_08B57A24;
    case 137u: goto L_08B57A38;
    case 138u: goto L_08B57A54;
    case 139u: goto L_08B57A68;
    case 140u: goto L_08B57A74;
    case 141u: goto L_08B57A80;
    case 142u: goto L_08B57A98;
    case 143u: goto L_08B57AAC;
    case 144u: goto L_08B57AC8;
    case 145u: goto L_08B57AD8;
    case 146u: goto L_08B57AE0;
    case 147u: goto L_08B57AE8;
    case 148u: goto L_08B57B08;
    case 149u: goto L_08B57B14;
    case 150u: goto L_08B57B20;
    case 151u: goto L_08B57B30;
    case 152u: goto L_08B57B54;
    case 153u: goto L_08B57B60;
    case 154u: goto L_08B57B74;
    case 155u: goto L_08B57B88;
    case 156u: goto L_08B57B90;
    case 157u: goto L_08B57B9C;
    case 158u: goto L_08B57BAC;
    case 159u: goto L_08B57BB4;
    case 160u: goto L_08B57BC4;
    case 161u: goto L_08B57BD4;
    case 162u: goto L_08B57BF4;
    case 163u: goto L_08B57BFC;
    case 164u: goto L_08B57C08;
    case 165u: goto L_08B57C40;
    case 166u: goto L_08B57C68;
    case 167u: goto L_08B57C70;
    case 168u: goto L_08B57CAC;
    case 169u: goto L_08B57CC8;
    case 170u: goto L_08B57CE0;
    case 171u: goto L_08B57CEC;
    case 172u: goto L_08B57D00;
    case 173u: goto L_08B57D08;
    case 174u: goto L_08B57D48;
    case 175u: goto L_08B57D58;
    case 176u: goto L_08B57D70;
    case 177u: goto L_08B57D94;
    case 178u: goto L_08B57DB8;
    case 179u: goto L_08B57DD8;
    case 180u: goto L_08B57DE4;
    case 181u: goto L_08B57DEC;
    case 182u: goto L_08B57E08;
    case 183u: goto L_08B57E18;
    case 184u: goto L_08B57E2C;
    case 185u: goto L_08B57E44;
    case 186u: goto L_08B57E50;
    case 187u: goto L_08B57E70;
    case 188u: goto L_08B57E7C;
    case 189u: goto L_08B57E84;
    case 190u: goto L_08B57E9C;
    case 191u: goto L_08B57EA4;
    case 192u: goto L_08B57EB4;
    case 193u: goto L_08B57EBC;
    case 194u: goto L_08B57EDC;
    case 195u: goto L_08B57F1C;
    case 196u: goto L_08B57F2C;
    case 197u: goto L_08B57F3C;
    case 198u: goto L_08B57F48;
    case 199u: goto L_08B57F50;
    case 200u: goto L_08B57F70;
    case 201u: goto L_08B57FA8;
    case 202u: goto L_08B57FD0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B54000:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D4B500u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B55940:
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    rt.unsupported(0x08B5594Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B55980:
    (void)(0u << 16u);
    // nop
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    // nop
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    // nop
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    rt.unsupported(0x08B559C0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B559E4:
    (void)(ctx.gpr[1] << 0u);
    rt.unsupported(0x08B559E8u, 0x00010001u, "special? not lowered yet"); return;
L_08B55A78:
    (void)(ctx.gpr[10] << 0u);
    if (ctx.gpr[10] == 0u) (void)(0u);
    if (ctx.gpr[10] == 0u) (void)(0u);
    if (ctx.gpr[10] == 0u) (void)(0u);
    if (ctx.gpr[10] == 0u) (void)(0u);
    if (ctx.gpr[10] == 0u) (void)(0u);
    rt.unsupported(0x08B55A90u, 0x03E80168u, "special? not lowered yet"); return;
L_08B55AA8:
    rt.unsupported(0x08B55AACu, 0x10681518u, "control flow in delay slot"); return;
L_08B55AB0:
    ctx.gpr[16] = (ctx.gpr[24] + static_cast<std::uint32_t>(6000));
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[28];
    ctx.gpr[16] = (ctx.gpr[24] + static_cast<std::uint32_t>(8000));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214, 214u>(ctx, &aot_mem); return;
      }
      goto L_08B55ABC;
    }
L_08B55ABC:
    ctx.gpr[24] = (static_cast<std::int32_t>(ctx.gpr[23]) < 1000 ? 1u : 0u);
    rt.unsupported(0x08B55AC0u, 0x001401F4u, "special? not lowered yet"); return;
L_08B55ACC:
    ctx.gpr[16] = (0u << 2u);
    (void)(0u << 16u);
    ctx.gpr[16] = (0u << 2u);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    ctx.gpr[24] = (ctx.gpr[7] + ctx.gpr[23]);
    (void)(0u << 16u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[2]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    (void)(0u << 16u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[2]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    (void)(0u << 16u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[2]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    (void)(0u << 16u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[2]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    (void)(0u << 16u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[2]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    (void)(0u << 16u);
    rt.unsupported(0x08B55B54u, 0x0018C295u, "special? not lowered yet"); return;
L_08B55C40:
    rt.unsupported(0x08B55C40u, 0x00000068u, "special? not lowered yet"); return;
L_08B55C44:
    rt.unsupported(0x08B55C48u, 0x08A87C3Cu, "control flow in delay slot"); return;
L_08B55C94:
    rt.unsupported(0x08B55C98u, 0x08B2A908u, "control flow in delay slot"); return;
L_08B55CCC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    (void)(0u << 16u);
    ctx.gpr[23] = (2621u << 16u);
    ctx.gpr[17] = (60293u << 16u);
    ctx.gpr[14] = (5243u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[28] = (10486u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[14] = (5243u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[24] = (20972u << 16u);
    ctx.gpr[26] = (57672u << 16u);
    ctx.gpr[29] = (28836u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    (void)(0u << 16u);
    ctx.gpr[23] = (2621u << 16u);
    ctx.gpr[17] = (60293u << 16u);
    ctx.gpr[14] = (5243u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[23] = (2621u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // nop
    // nop
    rt.unsupported(0x08B55E68u, 0x40666666u, "unknown not lowered yet"); return;
L_08B55EC4:
    // nop
    rt.unsupported(0x08B55ECCu, 0x08B00D9Cu, "control flow in delay slot"); return;
L_08B55F1C:
    rt.unsupported(0x08B55F1Cu, 0x00726C70u, "special? not lowered yet"); return;
L_08B55F54:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B56280u, 0x00FFFFFFu, "special? not lowered yet"); return;
L_08B56444:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 20u));
    if (static_cast<std::int32_t>(ctx.gpr[8]) >= 0) {
    (void)(ctx.gpr[1] >> 8u);
        goto L_08B5786C;
    }
    goto L_08B5645C;
L_08B5645C:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 4u));
    rt.unsupported(0x08B56460u, 0x00010101u, "special? not lowered yet"); return;
L_08B564D4:
    (void)(ctx.gpr[2] >> 8u);
    rt.unsupported(0x08B564D8u, 0x03010201u, "special? not lowered yet"); return;
L_08B56514:
    rt.unsupported(0x08B56518u, 0x18161310u, "control flow in delay slot"); return;
L_08B5651C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[24]) > 0;
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(8737));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214, 214u>(ctx, &aot_mem); return;
      }
      goto L_08B56524;
    }
L_08B56524:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10279 ? 1u : 0u);
    ctx.gpr[14] = (ctx.gpr[25] < static_cast<std::uint32_t>(11564) ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[17] & 12592u);
    ctx.gpr[21] = (ctx.gpr[9] | 13363u);
    ctx.gpr[23] = (ctx.gpr[1] ^ 14134u);
    ctx.gpr[25] = (ctx.gpr[17] ^ 14648u);
    ctx.gpr[27] = (ctx.gpr[25] ^ 14906u);
    ctx.gpr[28] = (15419u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[30] = (15934u << 16u);
    ctx.gpr[31] = (16191u << 16u);
    ctx.gpr[31] = (16191u << 16u);
    rt.unsupported(0x08B56554u, 0x00000001u, "special? not lowered yet"); return;
L_08B5655C:
    // nop
    rt.unsupported(0x08B56564u, 0x08A9A4D8u, "control flow in delay slot"); return;
L_08B565F0:
    (void)(ctx.hi);
    (void)(ctx.hi);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B56608u, 0x40666666u, "unknown not lowered yet"); return;
L_08B56658:
    rt.unsupported(0x08B5665Cu, 0x08B2B6BCu, "control flow in delay slot"); return;
L_08B5667C:
    rt.unsupported(0x08B56680u, 0x08B2B704u, "control flow in delay slot"); return;
L_08B56704:
    (void)(0u << 16u);
    // nop
    // nop
    goto L_08B56710;
L_08B56710:
    // nop
    (void)(0u << 16u);
    // nop
    goto L_08B5671C;
L_08B5671C:
    // nop
    // nop
    (void)(0u << 16u);
    rt.unsupported(0x08B56728u, 0x42340000u, "unknown not lowered yet"); return;
L_08B56750:
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[6] = (2706u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[14] = (64053u << 16u);
    goto L_08B56768;
L_08B56768:
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    goto L_08B56780;
L_08B56780:
    ctx.gpr[31] = (26355u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[14] = (64053u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    goto L_08B56798;
L_08B56798:
    ctx.gpr[18] = (47299u << 16u);
    rt.unsupported(0x08B5679Cu, 0xC0060A92u, "unknown not lowered yet"); return;
L_08B567B0:
    ctx.gpr[6] = (2706u << 16u);
    // nop
    ctx.gpr[6] = (2706u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    ctx.gpr[14] = (5243u << 16u);
    // nop
    rt.unsupported(0x08B567D0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B567F4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[12] = (52430u << 16u);
    // nop
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    // nop
    if (ctx.gpr[2] != ctx.gpr[4]) {
    rt.unsupported(0x08B5685Cu, 0x401921FBu, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B61CBCu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B56860;
L_08B56860:
    // nop
    (void)(0u << 16u);
    goto L_08B56868;
L_08B56868:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B568DCu, 0x40500000u, "unknown not lowered yet"); return;
L_08B568E0:
    rt.unsupported(0x08B568E4u, 0x08B2B7C4u, "control flow in delay slot"); return;
L_08B569C4:
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    goto L_08B569D4;
L_08B569D4:
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    goto L_08B569EC;
L_08B569EC:
    (void)(ctx.hi);
    // nop
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B56A18;
L_08B56A18:
    // nop
    // nop
    goto L_08B56A20;
L_08B56A20:
    // nop
    // nop
    // nop
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    // nop
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    goto L_08B56A6C;
L_08B56A6C:
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    goto L_08B56A74;
L_08B56A74:
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    (void)(0u >> 0u);
    // nop
    // nop
    // nop
    rt.unsupported(0x08B56A90u, 0x40666666u, "unknown not lowered yet"); return;
L_08B56AAC:
    rt.unsupported(0x08B56AACu, 0x00000085u, "special? not lowered yet"); return;
L_08B56B40:
    // nop
    // nop
    // nop
    // nop
    goto L_08B56B50;
L_08B56B50:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    // nop
    // nop
    // nop
    rt.unsupported(0x08B56BA0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B56C08:
    // nop
    rt.unsupported(0x08B56C10u, 0x088A7300u, "control flow in delay slot"); return;
L_08B56C34:
    rt.unsupported(0x08B56C38u, 0x08AB849Cu, "control flow in delay slot"); return;
L_08B56C94:
    rt.unsupported(0x08B56C98u, 0x08AB7A64u, "control flow in delay slot"); return;
L_08B56CE4:
    // nop
    rt.unsupported(0x08B56CECu, 0x08AB8830u, "control flow in delay slot"); return;
L_08B56CF0:
    // nop
    // nop
    ctx.pc = 0x02AE4B40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B56CF8:
    // nop
    // nop
    ctx.pc = 0x02AE5570u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B56D00:
    // nop
    rt.unsupported(0x08B56D08u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x02AE5630u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B56D6C:
    rt.unsupported(0x08B56D6Cu, 0x42C80000u, "unknown not lowered yet"); return;
L_08B56D80:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B56DF0;
L_08B56DF0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B57214;
L_08B57214:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B572C0;
L_08B572C0:
    // nop
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) > 0;
    // nop
      if (branch_taken) {
          goto L_08B572C8;
      }
      goto L_08B572CC;
    }
L_08B572C8:
    // nop
    goto L_08B572CC;
L_08B572CC:
    rt.unsupported(0x08B572D0u, 0x0A1F0A1Fu, "control flow in delay slot"); return;
L_08B57400:
    if (ctx.gpr[18] == ctx.gpr[1]) {
    rt.unsupported(0x08B57404u, 0x44205345u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B69550u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57408;
L_08B57408:
    ctx.gpr[28] = (ctx.gpr[9] & 22081u);
    rt.unsupported(0x08B5740Cu, 0x4A202535u, "cop2/vfpu not lowered yet"); return;
L_08B57424:
    rt.unsupported(0x08B57424u, 0x202E2530u, "unknown not lowered yet"); return;
L_08B57448:
    rt.unsupported(0x08B57448u, 0x20595449u, "unknown not lowered yet"); return;
L_08B57458:
    rt.unsupported(0x08B57458u, 0x4A4D2053u, "cop2/vfpu not lowered yet"); return;
L_08B574AC:
    rt.unsupported(0x08B574ACu, 0x20595449u, "unknown not lowered yet"); return;
L_08B574BC:
    rt.unsupported(0x08B574BCu, 0x45505845u, "cop1? not lowered yet"); return;
L_08B574C8:
    rt.unsupported(0x08B574C8u, 0x44414F52u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B574CCu, 0x41454420u, "unknown not lowered yet"); return;
L_08B574E4:
    if (ctx.gpr[18] == ctx.gpr[4]) {
    rt.unsupported(0x08B574E8u, 0x20455649u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0214, 214u>(ctx, &aot_mem); return;
    }
    goto L_08B574EC;
L_08B574EC:
    rt.unsupported(0x08B574ECu, 0x4543494Eu, "cop1? not lowered yet"); return;
L_08B574F8:
    rt.unsupported(0x08B574F8u, 0x45455053u, "cop1? not lowered yet"); return;
L_08B5754C:
    if (ctx.gpr[2] != ctx.gpr[21]) {
    ctx.gpr[14] = (ctx.gpr[18] ^ 20297u);
        (void)(ctx.pc = 0x08B67A5Cu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57554;
L_08B57554:
    if (ctx.gpr[18] == ctx.gpr[1]) {
    rt.unsupported(0x08B57558u, 0x4B43414Au, "cop2/vfpu not lowered yet"); return;
        (void)(ctx.pc = 0x08B681D8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5755C;
L_08B5755C:
    rt.unsupported(0x08B5755Cu, 0x20474E49u, "unknown not lowered yet"); return;
L_08B57578:
    rt.unsupported(0x08B57578u, 0x48202E20u, "cop2/vfpu not lowered yet"); return;
L_08B57598:
    rt.unsupported(0x08B57598u, 0x4E484345u, "unknown not lowered yet"); return;
L_08B575A8:
    rt.unsupported(0x08B575A8u, 0x4C554341u, "unknown not lowered yet"); return;
L_08B575B8:
    rt.unsupported(0x08B575B8u, 0x20595241u, "unknown not lowered yet"); return;
L_08B575F4:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B575F8u, 0x4D204548u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B62704u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B575FC;
L_08B575FC:
    rt.unsupported(0x08B575FCu, 0x43495355u, "unknown not lowered yet"); return;
L_08B57614:
    rt.unsupported(0x08B57614u, 0x46204F54u, "cop1? not lowered yet"); return;
L_08B5762C:
    rt.unsupported(0x08B57630u, 0x52412045u, "control flow in delay slot"); return;
L_08B57634:
    rt.unsupported(0x08B57634u, 0x4F532045u, "unknown not lowered yet"); return;
L_08B57640:
    rt.unsupported(0x08B57640u, 0x41542D4Cu, "unknown not lowered yet"); return;
L_08B57650:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B57654u, 0x45524548u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6AF78u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57658;
L_08B57658:
    { const bool signed_ok = ctx.execute_signed_add(4u, 1u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B57658u, 0x00202120u); return; } }
    goto L_08B5765C;
L_08B5765C:
    rt.unsupported(0x08B5765Cu, 0x45485420u, "cop1? not lowered yet"); return;
L_08B57668:
    rt.unsupported(0x08B57668u, 0x49572920u, "cop2/vfpu not lowered yet"); return;
L_08B5767C:
    rt.unsupported(0x08B5767Cu, 0x49422041u, "cop2/vfpu not lowered yet"); return;
L_08B5769C:
    rt.unsupported(0x08B5769Cu, 0x4D454854u, "unknown not lowered yet"); return;
L_08B576B0:
    rt.unsupported(0x08B576B0u, 0x2053534Fu, "unknown not lowered yet"); return;
L_08B576C0:
    rt.unsupported(0x08B576C0u, 0x41482053u, "unknown not lowered yet"); return;
L_08B576D0:
    rt.unsupported(0x08B576D0u, 0x20544920u, "unknown not lowered yet"); return;
L_08B576E0:
    rt.unsupported(0x08B576E0u, 0x20454854u, "unknown not lowered yet"); return;
L_08B576EC:
    rt.unsupported(0x08B576ECu, 0x2046464Fu, "unknown not lowered yet"); return;
L_08B57704:
    rt.unsupported(0x08B57704u, 0x4120454Bu, "unknown not lowered yet"); return;
L_08B57710:
    rt.unsupported(0x08B57710u, 0x444E4957u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B57714u, 0x202E2029u, "unknown not lowered yet"); return;
L_08B57724:
    rt.unsupported(0x08B57724u, 0x4E455645u, "unknown not lowered yet"); return;
L_08B57750:
    rt.unsupported(0x08B57750u, 0x20214E4Fu, "unknown not lowered yet"); return;
L_08B57760:
    if (ctx.gpr[2] != ctx.gpr[9]) {
    rt.unsupported(0x08B57764u, 0x4E4F5320u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B697E4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57768;
L_08B57768:
    rt.unsupported(0x08B57768u, 0x41292047u, "unknown not lowered yet"); return;
L_08B57774:
    rt.unsupported(0x08B57774u, 0x45534142u, "cop1? not lowered yet"); return;
L_08B5778C:
    if (ctx.gpr[10] != ctx.gpr[15]) {
    rt.unsupported(0x08B57790u, 0x45524120u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6DC10u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57794;
L_08B57794:
    if (ctx.gpr[18] == ctx.gpr[21]) {
    rt.unsupported(0x08B57798u, 0x4F542045u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6C418u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5779C;
L_08B5779C:
    rt.unsupported(0x08B5779Cu, 0x41454C20u, "unknown not lowered yet"); return;
L_08B577A8:
    rt.unsupported(0x08B577A8u, 0x4D532041u, "unknown not lowered yet"); return;
L_08B577B8:
    rt.unsupported(0x08B577B8u, 0x20544146u, "unknown not lowered yet"); return;
L_08B577C8:
    rt.unsupported(0x08B577C8u, 0x45485420u, "cop1? not lowered yet"); return;
L_08B577E4:
    rt.unsupported(0x08B577E4u, 0x43495355u, "unknown not lowered yet"); return;
L_08B577F4:
    rt.unsupported(0x08B577F4u, 0x4E555220u, "unknown not lowered yet"); return;
L_08B57810:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    rt.unsupported(0x08B57814u, 0x46412053u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6C918u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57818;
L_08B57818:
    rt.unsupported(0x08B57818u, 0x20524554u, "unknown not lowered yet"); return;
L_08B57834:
    rt.unsupported(0x08B57834u, 0x20595352u, "unknown not lowered yet"); return;
L_08B5785C:
    rt.unsupported(0x08B57860u, 0x52472045u, "control flow in delay slot"); return;
L_08B57864:
    if (ctx.gpr[26] == ctx.gpr[16]) {
    rt.unsupported(0x08B57868u, 0x47525520u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6CDA4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5786C;
L_08B5786C:
    rt.unsupported(0x08B5786Cu, 0x43204445u, "unknown not lowered yet"); return;
L_08B578A0:
    rt.unsupported(0x08B578A0u, 0x2059414Cu, "unknown not lowered yet"); return;
L_08B578B8:
    rt.unsupported(0x08B578B8u, 0x444C524Fu, "unsupported CFC1 control register"); return;
    (void)(ctx.gpr[17] < static_cast<std::uint32_t>(11808) ? 1u : 0u);
    { const bool signed_ok = ctx.execute_signed_add(5u, 1u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B578C0u, 0x00202E20u); return; } }
    goto L_08B578C4;
L_08B578C4:
    rt.unsupported(0x08B578C4u, 0x45485420u, "cop1? not lowered yet"); return;
L_08B578F0:
    rt.unsupported(0x08B578F0u, 0x20595449u, "unknown not lowered yet"); return;
L_08B578FC:
    rt.unsupported(0x08B578FCu, 0x45524120u, "cop1? not lowered yet"); return;
L_08B57934:
    rt.unsupported(0x08B57934u, 0x4C4B4345u, "unknown not lowered yet"); return;
L_08B57958:
    if (ctx.gpr[26] == ctx.gpr[9]) {
    rt.unsupported(0x08B5795Cu, 0x41455220u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0214, 214u>(ctx, &aot_mem); return;
    }
    goto L_08B57960;
L_08B57960:
    rt.unsupported(0x08B57960u, 0x20594C4Cu, "unknown not lowered yet"); return;
L_08B57974:
    rt.unsupported(0x08B57974u, 0x20534543u, "unknown not lowered yet"); return;
L_08B57984:
    rt.unsupported(0x08B57984u, 0x20464F20u, "unknown not lowered yet"); return;
L_08B57994:
    rt.unsupported(0x08B57994u, 0x20544148u, "unknown not lowered yet"); return;
L_08B579B4:
    rt.unsupported(0x08B579B4u, 0x202E5345u, "unknown not lowered yet"); return;
L_08B579C4:
    rt.unsupported(0x08B579C4u, 0x4147524Fu, "unknown not lowered yet"); return;
L_08B579D4:
    rt.unsupported(0x08B579D4u, 0x44205245u, "cop1? not lowered yet"); return;
L_08B579E0:
    rt.unsupported(0x08B579E0u, 0x20544920u, "unknown not lowered yet"); return;
L_08B57A0C:
    rt.unsupported(0x08B57A0Cu, 0x49534120u, "cop2/vfpu not lowered yet"); return;
L_08B57A1C:
    if (ctx.gpr[10] != ctx.gpr[4]) {
    rt.unsupported(0x08B57A20u, 0x4E45474Cu, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6B344u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57A24;
L_08B57A24:
    rt.unsupported(0x08B57A24u, 0x4F204543u, "unknown not lowered yet"); return;
L_08B57A38:
    rt.unsupported(0x08B57A38u, 0x4E454D52u, "unknown not lowered yet"); return;
L_08B57A54:
    (void)(static_cast<std::int32_t>(ctx.gpr[9]) < 11347 ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[10]) < 18515 ? 1u : 0u);
    rt.unsupported(0x08B57A5Cu, 0x20412053u, "unknown not lowered yet"); return;
L_08B57A68:
    rt.unsupported(0x08B57A68u, 0x4E200020u, "unknown not lowered yet"); return;
L_08B57A74:
    (void)(static_cast<std::int32_t>(ctx.gpr[9]) < 18254 ? 1u : 0u);
    if (ctx.gpr[18] != ctx.gpr[1]) {
    rt.unsupported(0x08B57A7Cu, 0x45572059u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B68F9Cu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57A80;
L_08B57A80:
    rt.unsupported(0x08B57A80u, 0x4E4F5041u, "unknown not lowered yet"); return;
L_08B57A98:
    rt.unsupported(0x08B57A98u, 0x20444C49u, "unknown not lowered yet"); return;
L_08B57AAC:
    rt.unsupported(0x08B57AACu, 0x45555145u, "cop1? not lowered yet"); return;
L_08B57AC8:
    rt.unsupported(0x08B57AC8u, 0x43415254u, "unknown not lowered yet"); return;
L_08B57AD8:
    if (ctx.gpr[26] == ctx.gpr[16]) {
    rt.unsupported(0x08B57ADCu, 0x45524120u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B69FFCu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57AE0;
L_08B57AE0:
    if (ctx.gpr[26] != ctx.gpr[15]) {
    rt.unsupported(0x08B57AE4u, 0x4E41204Eu, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B68B64u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57AE8;
L_08B57AE8:
    rt.unsupported(0x08B57AE8u, 0x4F532044u, "unknown not lowered yet"); return;
L_08B57B08:
    rt.unsupported(0x08B57B08u, 0x4D205329u, "unknown not lowered yet"); return;
L_08B57B14:
    rt.unsupported(0x08B57B14u, 0x4B434F4Cu, "cop2/vfpu not lowered yet"); return;
L_08B57B20:
    rt.unsupported(0x08B57B20u, 0x202E202Eu, "unknown not lowered yet"); return;
L_08B57B30:
    rt.unsupported(0x08B57B30u, 0x20532954u, "unknown not lowered yet"); return;
L_08B57B54:
    rt.unsupported(0x08B57B54u, 0x204E414Cu, "unknown not lowered yet"); return;
L_08B57B60:
    rt.unsupported(0x08B57B60u, 0x45455246u, "cop1? not lowered yet"); return;
L_08B57B74:
    rt.unsupported(0x08B57B74u, 0x20594220u, "unknown not lowered yet"); return;
L_08B57B88:
    rt.unsupported(0x08B57B8Cu, 0x55422050u, "control flow in delay slot"); return;
L_08B57B90:
    rt.unsupported(0x08B57B90u, 0x41204646u, "unknown not lowered yet"); return;
L_08B57B9C:
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[10]) < 18720 ? 1u : 0u);
    rt.unsupported(0x08B57BA0u, 0x49542053u, "cop2/vfpu not lowered yet"); return;
L_08B57BAC:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B57BB0u, 0x48542048u, "cop2/vfpu not lowered yet"); return;
        (void)(ctx.pc = 0x08B690E0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57BB4;
L_08B57BB4:
    rt.unsupported(0x08B57BB4u, 0x45482045u, "cop1? not lowered yet"); return;
L_08B57BC4:
    rt.unsupported(0x08B57BC4u, 0x20444E41u, "unknown not lowered yet"); return;
L_08B57BD4:
    rt.unsupported(0x08B57BD4u, 0x214D4529u, "unknown not lowered yet"); return;
L_08B57BF4:
    if (ctx.gpr[1] == 0u) {
    rt.unsupported(0x08B57BF8u, 0x49564552u, "cop2/vfpu not lowered yet"); return;
        (void)(ctx.pc = 0x08B6ACFCu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57BFC;
L_08B57BFC:
    rt.unsupported(0x08B57BFCu, 0x4E205745u, "unknown not lowered yet"); return;
L_08B57C08:
    rt.unsupported(0x08B57C08u, 0x42554629u, "unknown not lowered yet"); return;
L_08B57C40:
    rt.unsupported(0x08B57C40u, 0x204E4548u, "unknown not lowered yet"); return;
L_08B57C68:
    rt.unsupported(0x08B57C6Cu, 0x59525420u, "control flow in delay slot"); return;
L_08B57C70:
    rt.unsupported(0x08B57C70u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B57CAC:
    rt.unsupported(0x08B57CACu, 0x4C422044u, "unknown not lowered yet"); return;
L_08B57CC8:
    rt.unsupported(0x08B57CC8u, 0x49545320u, "cop2/vfpu not lowered yet"); return;
L_08B57CE0:
    rt.unsupported(0x08B57CE0u, 0x49545320u, "cop2/vfpu not lowered yet"); return;
L_08B57CEC:
    rt.unsupported(0x08B57CECu, 0x203A474Eu, "unknown not lowered yet"); return;
L_08B57D00:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B57D04u, 0x20534948u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B63184u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57D08;
L_08B57D08:
    rt.unsupported(0x08B57D08u, 0x454D4954u, "cop1? not lowered yet"); return;
L_08B57D48:
    rt.unsupported(0x08B57D48u, 0x41525420u, "unknown not lowered yet"); return;
L_08B57D58:
    rt.unsupported(0x08B57D58u, 0x4C494D20u, "unknown not lowered yet"); return;
L_08B57D70:
    rt.unsupported(0x08B57D70u, 0x4C204554u, "unknown not lowered yet"); return;
L_08B57D94:
    rt.unsupported(0x08B57D94u, 0x45444153u, "cop1? not lowered yet"); return;
L_08B57DB8:
    rt.unsupported(0x08B57DB8u, 0x4F442053u, "unknown not lowered yet"); return;
L_08B57DD8:
    rt.unsupported(0x08B57DD8u, 0x202E202Eu, "unknown not lowered yet"); return;
L_08B57DE4:
    rt.unsupported(0x08B57DE8u, 0x554C4620u, "control flow in delay slot"); return;
L_08B57DEC:
    rt.unsupported(0x08B57DECu, 0x202C4853u, "unknown not lowered yet"); return;
L_08B57E08:
    rt.unsupported(0x08B57E08u, 0x4B454557u, "cop2/vfpu not lowered yet"); return;
L_08B57E18:
    rt.unsupported(0x08B57E18u, 0x4D204545u, "unknown not lowered yet"); return;
L_08B57E2C:
    rt.unsupported(0x08B57E2Cu, 0x20454B41u, "unknown not lowered yet"); return;
L_08B57E44:
    rt.unsupported(0x08B57E44u, 0x43555320u, "unknown not lowered yet"); return;
L_08B57E50:
    rt.unsupported(0x08B57E50u, 0x454D4F43u, "cop1? not lowered yet"); return;
L_08B57E70:
    rt.unsupported(0x08B57E70u, 0x4E4F4954u, "unknown not lowered yet"); return;
L_08B57E7C:
    rt.unsupported(0x08B57E7Cu, 0x45495245u, "cop1? not lowered yet"); return;
L_08B57E84:
    rt.unsupported(0x08B57E84u, 0x4E49544Eu, "unknown not lowered yet"); return;
L_08B57E9C:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B57EA0u, 0x4D4C4C41u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6B7C4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57EA4;
L_08B57EA4:
    rt.unsupported(0x08B57EA4u, 0x20544E45u, "unknown not lowered yet"); return;
L_08B57EB4:
    if (ctx.gpr[10] != ctx.gpr[18]) {
    rt.unsupported(0x08B57EB8u, 0x4D204B4Eu, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6A004u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B57EBC;
L_08B57EBC:
    rt.unsupported(0x08B57EBCu, 0x4B532059u, "cop2/vfpu not lowered yet"); return;
L_08B57EDC:
    rt.unsupported(0x08B57EDCu, 0x20464920u, "unknown not lowered yet"); return;
L_08B57F1C:
    rt.unsupported(0x08B57F1Cu, 0x46202E20u, "cop1? not lowered yet"); return;
L_08B57F2C:
    rt.unsupported(0x08B57F2Cu, 0x20454C44u, "unknown not lowered yet"); return;
L_08B57F3C:
    rt.unsupported(0x08B57F3Cu, 0x45534145u, "cop1? not lowered yet"); return;
L_08B57F48:
    rt.unsupported(0x08B57F4Cu, 0x50535341u, "control flow in delay slot"); return;
L_08B57F50:
    rt.unsupported(0x08B57F50u, 0x2054524Fu, "unknown not lowered yet"); return;
L_08B57F70:
    rt.unsupported(0x08B57F70u, 0x454C4B43u, "cop1? not lowered yet"); return;
L_08B57FA8:
    rt.unsupported(0x08B57FA8u, 0x20594152u, "unknown not lowered yet"); return;
L_08B57FD0:
    rt.unsupported(0x08B57FD0u, 0x414E5245u, "unknown not lowered yet"); return;
}

void recomp_unit_0212(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0212_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_212(Runtime &runtime) {
    runtime.register_generated_unit(212u, 0x08B54000u, 16384u, &recomp_unit_0212, &recomp_unit_0212_entry);
    runtime.register_function(0x08B54000u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55940u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55980u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A78u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55AA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55AB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55ABCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55ACCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55C40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55C44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55C94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55CCCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55EC4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56444u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5645Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B564D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56514u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5651Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56524u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5655Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56658u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5667Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56704u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56710u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5671Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56750u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56768u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56780u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56798u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B567B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B567F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56860u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56868u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B568E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A18u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56AACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56C08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56C34u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56C94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CE4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CF0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CF8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D00u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DF0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57214u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57400u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57408u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57424u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57448u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57458u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574BCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5754Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57554u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5755Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57578u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57598u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57614u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5762Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57634u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57640u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57650u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57658u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5765Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57668u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5767Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5769Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57704u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57710u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57724u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57750u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57760u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57768u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57774u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5778Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57794u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5779Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57810u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57818u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57834u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5785Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57864u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5786Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57934u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57958u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57960u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57974u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57984u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57994u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579B4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A38u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A68u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A98u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AE0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B60u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BB4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BC4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BD4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C68u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C70u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CE0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D00u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D70u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DE4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E18u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E2Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E70u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E7Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E84u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57EA4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57EB4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57EBCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57EDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F2Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F70u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FD0u, &recomp_unit_0212, "recomp_unit_0212");
}
} // namespace psprecomp
