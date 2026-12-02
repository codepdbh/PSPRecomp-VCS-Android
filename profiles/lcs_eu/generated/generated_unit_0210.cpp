#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0210[4024] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0,
    3, 4, 0, 5, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 10, 0, 11, 0, 12, 0, 13, 0, 14, 0, 15, 0, 16, 0, 17, 0, 18, 0,
    19, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 34, 0, 0,
    0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 39, 0, 0,
    0, 40, 0, 0, 0, 41, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 47, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    49, 0, 0, 0, 0, 0, 0, 0, 50, 0, 51, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59,
};
void recomp_unit_0210_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B4C000u;
        entry_id = (entry_delta < 16096u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0210[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B4C000;
    case 2u: goto L_08B4C070;
    case 3u: goto L_08B4C080;
    case 4u: goto L_08B4C084;
    case 5u: goto L_08B4C08C;
    case 6u: goto L_08B4C098;
    case 7u: goto L_08B4C1E4;
    case 8u: goto L_08B4C2EC;
    case 9u: goto L_08B4C530;
    case 10u: goto L_08B4C538;
    case 11u: goto L_08B4C540;
    case 12u: goto L_08B4C548;
    case 13u: goto L_08B4C550;
    case 14u: goto L_08B4C558;
    case 15u: goto L_08B4C560;
    case 16u: goto L_08B4C568;
    case 17u: goto L_08B4C570;
    case 18u: goto L_08B4C578;
    case 19u: goto L_08B4C580;
    case 20u: goto L_08B4C598;
    case 21u: goto L_08B4C5F4;
    case 22u: goto L_08B4C620;
    case 23u: goto L_08B4C6AC;
    case 24u: goto L_08B4CC58;
    case 25u: goto L_08B4D030;
    case 26u: goto L_08B4D0F0;
    case 27u: goto L_08B4D378;
    case 28u: goto L_08B4D4A8;
    case 29u: goto L_08B4D4B8;
    case 30u: goto L_08B4D4D8;
    case 31u: goto L_08B4D504;
    case 32u: goto L_08B4D594;
    case 33u: goto L_08B4D758;
    case 34u: goto L_08B4D774;
    case 35u: goto L_08B4D790;
    case 36u: goto L_08B4D7AC;
    case 37u: goto L_08B4D7C4;
    case 38u: goto L_08B4D7DC;
    case 39u: goto L_08B4D7F4;
    case 40u: goto L_08B4D804;
    case 41u: goto L_08B4D814;
    case 42u: goto L_08B4D824;
    case 43u: goto L_08B4D840;
    case 44u: goto L_08B4D85C;
    case 45u: goto L_08B4D91C;
    case 46u: goto L_08B4D954;
    case 47u: goto L_08B4DA08;
    case 48u: goto L_08B4DA14;
    case 49u: goto L_08B4E400;
    case 50u: goto L_08B4E420;
    case 51u: goto L_08B4E428;
    case 52u: goto L_08B4E43C;
    case 53u: goto L_08B4E560;
    case 54u: goto L_08B4E5BC;
    case 55u: goto L_08B4EE94;
    case 56u: goto L_08B4F044;
    case 57u: goto L_08B4FCEC;
    case 58u: goto L_08B4FE4C;
    case 59u: goto L_08B4FEDC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B4C000:
    rt.unsupported(0x08B4C000u, 0x00320032u, "special? not lowered yet"); return;
L_08B4C070:
    ctx.gpr[6] = (26214u << 16u);
    rt.unsupported(0x08B4C074u, 0x40F00000u, "unknown not lowered yet"); return;
L_08B4C080:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    goto L_08B4C084;
L_08B4C084:
    // nop
    // nop
    goto L_08B4C08C;
L_08B4C08C:
    rt.unsupported(0x08B4C08Cu, 0x00FF00FFu, "special? not lowered yet"); return;
L_08B4C098:
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08B4C09Cu, 0x41780000u, "unknown not lowered yet"); return;
L_08B4C1E4:
    rt.unsupported(0x08B4C1E8u, 0x08A02190u, "control flow in delay slot"); return;
L_08B4C2EC:
    rt.unsupported(0x08B4C2F0u, 0x08A03064u, "control flow in delay slot"); return;
L_08B4C530:
    // nop
    // nop
    ctx.pc = 0x028263C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C538:
    // nop
    // nop
    ctx.pc = 0x028263A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C540:
    // nop
    // nop
    ctx.pc = 0x0282B8E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C548:
    // nop
    // nop
    ctx.pc = 0x028287F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C550:
    // nop
    // nop
    ctx.pc = 0x02827850u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C558:
    // nop
    // nop
    ctx.pc = 0x028275D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C560:
    // nop
    // nop
    ctx.pc = 0x02826DE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C568:
    // nop
    // nop
    ctx.pc = 0x028279B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C570:
    // nop
    // nop
    ctx.pc = 0x02827CA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C578:
    // nop
    // nop
    ctx.pc = 0x028287D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C580:
    // nop
    // nop
    ctx.pc = 0x02827870u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C598:
    // nop
    { const std::uint64_t product = static_cast<std::uint64_t>(0u) * static_cast<std::uint64_t>(0u); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.pc = 0x028263A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4C5F4:
    // nop
    rt.unsupported(0x08B4C5FCu, 0x08B05A30u, "control flow in delay slot"); return;
L_08B4C620:
    rt.unsupported(0x08B4C624u, 0x08B4C620u, "control flow in delay slot"); return;
L_08B4C6AC:
    (void)(static_cast<std::uint32_t>(std::countl_zero(0u)));
    rt.unsupported(0x08B4C6B0u, 0x00000005u, "special? not lowered yet"); return;
L_08B4CC58:
    // nop
    (void)(static_cast<std::uint32_t>(std::countl_one(0u)));
    (void)(0u >> (0u & 31u));
    (void)(static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B4CC68u, 0x0000476Eu, "special? not lowered yet"); return;
L_08B4D030:
    rt.unsupported(0x08B4D030u, 0x0000003Bu, "special? not lowered yet"); return;
L_08B4D0F0:
    // nop
    // nop
    // nop
    // nop
    // nop
    (void)(0u << 0u);
    rt.unsupported(0x08B4D108u, 0x01010101u, "special? not lowered yet"); return;
L_08B4D378:
    rt.unsupported(0x08B4D378u, 0x40200000u, "unknown not lowered yet"); return;
L_08B4D4A8:
    // nop
    rt.unsupported(0x08B4D4B0u, 0x08B065DCu, "control flow in delay slot"); return;
L_08B4D4B8:
    // vflush: architectural no-op that retains VFPU prefixes
    ctx.pc = 0x02C83FA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4D4D8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B4D4DCu, 0x75646F4Du, "unknown not lowered yet"); return;
L_08B4D504:
    rt.unsupported(0x08B4D508u, 0x08A2DFB0u, "control flow in delay slot"); return;
L_08B4D594:
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // nop
    rt.unsupported(0x08B4D5D8u, 0x40666666u, "unknown not lowered yet"); return;
L_08B4D758:
    rt.unsupported(0x08B4D758u, 0xC3EF0000u, "unknown not lowered yet"); return;
L_08B4D774:
    rt.unsupported(0x08B4D774u, 0x43630000u, "unknown not lowered yet"); return;
L_08B4D790:
    rt.unsupported(0x08B4D790u, 0x429A0000u, "unknown not lowered yet"); return;
L_08B4D7AC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8192)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[6] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[27] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-16384)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-16384)));
    goto L_08B4D7C4;
L_08B4D7C4:
    rt.unsupported(0x08B4D7C4u, 0x43AF0000u, "unknown not lowered yet"); return;
L_08B4D7DC:
    rt.unsupported(0x08B4D7DCu, 0x42280000u, "unknown not lowered yet"); return;
L_08B4D7F4:
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-32768)));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-32768)));
    ctx.fpr[11] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-24576)));
    goto L_08B4D804;
L_08B4D804:
    rt.unsupported(0x08B4D804u, 0x43AA0000u, "unknown not lowered yet"); return;
L_08B4D814:
    rt.unsupported(0x08B4D814u, 0x42240000u, "unknown not lowered yet"); return;
L_08B4D824:
    ctx.fpr[9] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-32768)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(16384)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-32768)));
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8192)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-32768)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8192)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8192)));
    goto L_08B4D840;
L_08B4D840:
    rt.unsupported(0x08B4D840u, 0x43B98000u, "unknown not lowered yet"); return;
L_08B4D85C:
    rt.unsupported(0x08B4D85Cu, 0x42640000u, "unknown not lowered yet"); return;
L_08B4D91C:
    // nop
    rt.unsupported(0x08B4D924u, 0x08B02FDCu, "control flow in delay slot"); return;
L_08B4D954:
    rt.unsupported(0x08B4D958u, 0x08A4CAC0u, "control flow in delay slot"); return;
L_08B4DA08:
    (void)(0u << (0u & 31u));
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(0u >> 0u);
    goto L_08B4DA14;
L_08B4DA14:
    rt.memory().memory_barrier();
    jump_target = 0u;
    (void)(static_cast<std::uint32_t>(std::countl_zero(0u)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B4E400:
    // nop
    // nop
    // nop
    ctx.pc = 0x02955E60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4E420:
    // nop
    // nop
    goto L_08B4E428;
L_08B4E428:
    (void)(ctx.gpr[1] << 4u);
    (void)(ctx.gpr[2] >> 8u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    if (static_cast<std::int32_t>(0u) >= 0) {
    rt.unsupported(0x08B4E438u, 0x04040404u, "regimm? not lowered yet"); return;
        goto L_08B4F044;
    }
    goto L_08B4E43C;
L_08B4E43C:
    rt.unsupported(0x08B4E43Cu, 0x04040404u, "regimm? not lowered yet"); return;
L_08B4E560:
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B4E560u, 0x000000A0u); return; } }
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B4E564u, 0x000000A0u); return; } }
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B4E580u, 0x40666666u, "unknown not lowered yet"); return;
L_08B4E5BC:
    ctx.gpr[1] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    ctx.pc = 0x02C88BC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4EE94:
    (void)(0u < 0u ? 1u : 0u);
    ctx.pc = 0x02C8AF20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4F044:
    (void)(0u | 0u);
    ctx.pc = 0x02C8B5E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4FCEC:
    rt.unsupported(0x08B4FCF0u, 0x00000AC9u, "control flow in delay slot"); return;
L_08B4FE4C:
    ctx.gpr[1] = (0u << (0u & 31u));
    ctx.pc = 0x02C8EBC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B4FEDC:
    rt.unsupported(0x08B4FEE0u, 0x00000B31u, "special? not lowered yet"); return;
    ctx.pc = 0x02C8EE00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
}

void recomp_unit_0210(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0210_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_210(Runtime &runtime) {
    runtime.register_generated_unit(210u, 0x08B4C000u, 16384u, &recomp_unit_0210, &recomp_unit_0210_entry);
    runtime.register_function(0x08B4C000u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C070u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C080u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C084u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C08Cu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C098u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C1E4u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C2ECu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C530u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C538u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C540u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C548u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C550u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C558u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C560u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C568u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C570u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C578u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C580u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C598u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C5F4u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C620u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4C6ACu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4CC58u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D030u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D0F0u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D378u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D4A8u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D4B8u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D4D8u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D504u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D594u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D758u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D774u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D790u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D7ACu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D7C4u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D7DCu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D7F4u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D804u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D814u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D824u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D840u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D85Cu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D91Cu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4D954u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4DA08u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4DA14u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4E400u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4E420u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4E428u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4E43Cu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4E560u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4E5BCu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4EE94u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4F044u, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4FCECu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4FE4Cu, &recomp_unit_0210, "recomp_unit_0210");
    runtime.register_function(0x08B4FEDCu, &recomp_unit_0210, "recomp_unit_0210");
}
} // namespace psprecomp
