#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0224[3893] = {
    1, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 5, 0, 6, 0, 7, 0, 8, 0, 9, 0, 0, 10, 0, 11,
    0, 0, 0, 12, 0, 13, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 16, 0, 17, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 19, 0, 0, 0, 0, 20, 0, 0, 21, 0, 0, 22, 23, 24, 25, 0, 0, 0,
    26, 0, 27, 0, 0, 28, 29, 0, 0, 0, 30, 31, 0, 32, 0, 33, 34, 0, 35, 0, 36, 37, 0, 38, 0, 39, 0, 40, 0, 41, 0, 42,
    0, 0, 43, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    47, 0, 0, 0, 48, 0, 0, 49, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    59, 0, 0, 60, 0, 0, 61, 0, 0, 62, 0, 63, 64, 0, 0, 65, 0, 66, 0, 0, 67, 0, 0, 68, 0, 0, 69, 0, 70, 0, 0, 71,
    0, 72, 73, 0, 0, 74, 0, 0, 75, 0, 0, 0, 0, 76, 0, 77, 0, 78, 0, 0, 0, 79, 0, 80, 0, 0, 81, 0, 82, 83, 0, 0,
    84, 0, 85, 86, 0, 0, 0, 87, 0, 88, 89, 0, 0, 0, 90, 0, 0, 91, 0, 0, 0, 92, 0, 93, 94, 0, 0, 95, 0, 96, 0, 97,
    0, 0, 0, 98, 99, 0, 0, 0, 100, 101, 0, 0, 102, 0, 103, 0, 0, 104, 0, 105, 0, 0, 0, 106, 0, 0, 107, 0, 0, 0, 108, 0,
    109, 0, 0, 110, 0, 0, 111, 0, 0, 112, 0, 113, 0, 0, 0, 114, 0, 0, 0, 115, 0, 0, 0, 116, 0, 0, 117, 0, 0, 118, 0, 0,
    0, 119, 0, 0, 120, 0, 0, 121, 122, 0, 0, 123, 0, 124, 0, 0, 0, 125, 126, 0, 0, 0, 0, 0, 127, 0, 0, 0, 128, 0, 129, 0,
    0, 0, 0, 0, 0, 0, 130, 0, 0, 0, 0, 0, 131, 132, 0, 0, 133, 0, 134, 0, 0, 0, 135, 136, 0, 0, 137, 0, 138, 0, 139, 0,
    140, 141, 0, 142, 0, 143, 0, 0, 144, 0, 145, 0, 146, 0, 0, 147, 0, 148, 0, 149, 0, 0, 0, 150, 0, 0, 151, 0, 0, 0, 152, 0,
    0, 0, 0, 153, 0, 0, 0, 0, 154, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 158, 0, 0, 0, 159, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 162, 0, 0, 0, 0, 0, 163, 0, 0, 0, 0, 0,
    164, 0, 0, 165, 0, 0, 0, 166, 0, 167, 0, 0, 0, 168, 0, 169, 0, 0, 170, 0, 171,
};
void recomp_unit_0224_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B84328u;
        entry_id = (entry_delta < 15572u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0224[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B84328;
    case 2u: goto L_08B84334;
    case 3u: goto L_08B84344;
    case 4u: goto L_08B84354;
    case 5u: goto L_08B84370;
    case 6u: goto L_08B84378;
    case 7u: goto L_08B84380;
    case 8u: goto L_08B84388;
    case 9u: goto L_08B84390;
    case 10u: goto L_08B8439C;
    case 11u: goto L_08B843A4;
    case 12u: goto L_08B843B4;
    case 13u: goto L_08B843BC;
    case 14u: goto L_08B843C4;
    case 15u: goto L_08B843F0;
    case 16u: goto L_08B84410;
    case 17u: goto L_08B84418;
    case 18u: goto L_08B844D8;
    case 19u: goto L_08B844E0;
    case 20u: goto L_08B844F4;
    case 21u: goto L_08B84500;
    case 22u: goto L_08B8450C;
    case 23u: goto L_08B84510;
    case 24u: goto L_08B84514;
    case 25u: goto L_08B84518;
    case 26u: goto L_08B84528;
    case 27u: goto L_08B84530;
    case 28u: goto L_08B8453C;
    case 29u: goto L_08B84540;
    case 30u: goto L_08B84550;
    case 31u: goto L_08B84554;
    case 32u: goto L_08B8455C;
    case 33u: goto L_08B84564;
    case 34u: goto L_08B84568;
    case 35u: goto L_08B84570;
    case 36u: goto L_08B84578;
    case 37u: goto L_08B8457C;
    case 38u: goto L_08B84584;
    case 39u: goto L_08B8458C;
    case 40u: goto L_08B84594;
    case 41u: goto L_08B8459C;
    case 42u: goto L_08B845A4;
    case 43u: goto L_08B845B0;
    case 44u: goto L_08B845C4;
    case 45u: goto L_08B845E4;
    case 46u: goto L_08B845F8;
    case 47u: goto L_08B84628;
    case 48u: goto L_08B84638;
    case 49u: goto L_08B84644;
    case 50u: goto L_08B8464C;
    case 51u: goto L_08B848C8;
    case 52u: goto L_08B84AB0;
    case 53u: goto L_08B84FE4;
    case 54u: goto L_08B85D1C;
    case 55u: goto L_08B85E28;
    case 56u: goto L_08B85F60;
    case 57u: goto L_08B86AA4;
    case 58u: goto L_08B86CFC;
    case 59u: goto L_08B875A8;
    case 60u: goto L_08B875B4;
    case 61u: goto L_08B875C0;
    case 62u: goto L_08B875CC;
    case 63u: goto L_08B875D4;
    case 64u: goto L_08B875D8;
    case 65u: goto L_08B875E4;
    case 66u: goto L_08B875EC;
    case 67u: goto L_08B875F8;
    case 68u: goto L_08B87604;
    case 69u: goto L_08B87610;
    case 70u: goto L_08B87618;
    case 71u: goto L_08B87624;
    case 72u: goto L_08B8762C;
    case 73u: goto L_08B87630;
    case 74u: goto L_08B8763C;
    case 75u: goto L_08B87648;
    case 76u: goto L_08B8765C;
    case 77u: goto L_08B87664;
    case 78u: goto L_08B8766C;
    case 79u: goto L_08B8767C;
    case 80u: goto L_08B87684;
    case 81u: goto L_08B87690;
    case 82u: goto L_08B87698;
    case 83u: goto L_08B8769C;
    case 84u: goto L_08B876A8;
    case 85u: goto L_08B876B0;
    case 86u: goto L_08B876B4;
    case 87u: goto L_08B876C4;
    case 88u: goto L_08B876CC;
    case 89u: goto L_08B876D0;
    case 90u: goto L_08B876E0;
    case 91u: goto L_08B876EC;
    case 92u: goto L_08B876FC;
    case 93u: goto L_08B87704;
    case 94u: goto L_08B87708;
    case 95u: goto L_08B87714;
    case 96u: goto L_08B8771C;
    case 97u: goto L_08B87724;
    case 98u: goto L_08B87734;
    case 99u: goto L_08B87738;
    case 100u: goto L_08B87748;
    case 101u: goto L_08B8774C;
    case 102u: goto L_08B87758;
    case 103u: goto L_08B87760;
    case 104u: goto L_08B8776C;
    case 105u: goto L_08B87774;
    case 106u: goto L_08B87784;
    case 107u: goto L_08B87790;
    case 108u: goto L_08B877A0;
    case 109u: goto L_08B877A8;
    case 110u: goto L_08B877B4;
    case 111u: goto L_08B877C0;
    case 112u: goto L_08B877CC;
    case 113u: goto L_08B877D4;
    case 114u: goto L_08B877E4;
    case 115u: goto L_08B877F4;
    case 116u: goto L_08B87804;
    case 117u: goto L_08B87810;
    case 118u: goto L_08B8781C;
    case 119u: goto L_08B8782C;
    case 120u: goto L_08B87838;
    case 121u: goto L_08B87844;
    case 122u: goto L_08B87848;
    case 123u: goto L_08B87854;
    case 124u: goto L_08B8785C;
    case 125u: goto L_08B8786C;
    case 126u: goto L_08B87870;
    case 127u: goto L_08B87888;
    case 128u: goto L_08B87898;
    case 129u: goto L_08B878A0;
    case 130u: goto L_08B878C0;
    case 131u: goto L_08B878D8;
    case 132u: goto L_08B878DC;
    case 133u: goto L_08B878E8;
    case 134u: goto L_08B878F0;
    case 135u: goto L_08B87900;
    case 136u: goto L_08B87904;
    case 137u: goto L_08B87910;
    case 138u: goto L_08B87918;
    case 139u: goto L_08B87920;
    case 140u: goto L_08B87928;
    case 141u: goto L_08B8792C;
    case 142u: goto L_08B87934;
    case 143u: goto L_08B8793C;
    case 144u: goto L_08B87948;
    case 145u: goto L_08B87950;
    case 146u: goto L_08B87958;
    case 147u: goto L_08B87964;
    case 148u: goto L_08B8796C;
    case 149u: goto L_08B87974;
    case 150u: goto L_08B87984;
    case 151u: goto L_08B87990;
    case 152u: goto L_08B879A0;
    case 153u: goto L_08B879B4;
    case 154u: goto L_08B879C8;
    case 155u: goto L_08B879DC;
    case 156u: goto L_08B87AC8;
    case 157u: goto L_08B87AF0;
    case 158u: goto L_08B87AF8;
    case 159u: goto L_08B87B08;
    case 160u: goto L_08B87DF8;
    case 161u: goto L_08B87E58;
    case 162u: goto L_08B87F78;
    case 163u: goto L_08B87F90;
    case 164u: goto L_08B87FA8;
    case 165u: goto L_08B87FB4;
    case 166u: goto L_08B87FC4;
    case 167u: goto L_08B87FCC;
    case 168u: goto L_08B87FDC;
    case 169u: goto L_08B87FE4;
    case 170u: goto L_08B87FF0;
    case 171u: goto L_08B87FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B84328:
    rt.unsupported(0x08B84328u, 0x43534944u, "unknown not lowered yet"); return;
L_08B84334:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B84338u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B84340u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 31u, 0x08B98C64u>(ctx, &aot_mem); return;
    }
    goto L_08B84344;
L_08B84344:
    rt.unsupported(0x08B84344u, 0x472F4154u, "cop1? not lowered yet"); return;
L_08B84354:
    rt.unsupported(0x08B84354u, 0x4F4C4E55u, "unknown not lowered yet"); return;
L_08B84370:
    if (ctx.gpr[2] != ctx.gpr[20]) {
    rt.unsupported(0x08B84374u, 0x20474E49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 18u, 0x08B958C0u>(ctx, &aot_mem); return;
    }
    goto L_08B84378;
L_08B84378:
    if (ctx.gpr[26] == ctx.gpr[19]) {
    rt.unsupported(0x08B8437Cu, 0x204E4F49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 45u, 0x08B968B0u>(ctx, &aot_mem); return;
    }
    goto L_08B84380;
L_08B84380:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    rt.unsupported(0x08B84384u, 0x2054274Eu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 4u, 0x08B98094u>(ctx, &aot_mem); return;
    }
    goto L_08B84388;
L_08B84388:
    if (ctx.gpr[10] != ctx.gpr[17]) {
    rt.unsupported(0x08B8438Cu, 0x20455249u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 19u, 0x08B958D4u>(ctx, &aot_mem); return;
    }
    goto L_08B84390;
L_08B84390:
    rt.unsupported(0x08B84390u, 0x45444F4Du, "cop1? not lowered yet"); return;
L_08B8439C:
    if (ctx.gpr[2] != ctx.gpr[20]) {
    rt.unsupported(0x08B843A0u, 0x20474E49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 20u, 0x08B958ECu>(ctx, &aot_mem); return;
    }
    goto L_08B843A4;
L_08B843A4:
    rt.unsupported(0x08B843A4u, 0x49424D41u, "cop2/vfpu not lowered yet"); return;
L_08B843B4:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    rt.unsupported(0x08B843B8u, 0x2054274Eu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 5u, 0x08B980C8u>(ctx, &aot_mem); return;
    }
    goto L_08B843BC;
L_08B843BC:
    if (ctx.gpr[10] != ctx.gpr[17]) {
    rt.unsupported(0x08B843C0u, 0x20455249u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 21u, 0x08B95908u>(ctx, &aot_mem); return;
    }
    goto L_08B843C4;
L_08B843C4:
    rt.unsupported(0x08B843C4u, 0x45444F4Du, "cop1? not lowered yet"); return;
L_08B843F0:
    ctx.execute_vfpu_vscl_ct<99u, 111u, 114u, 1u>();
    ctx.gpr[2] = (ctx.gpr[19] ^ 26956u);
    ctx.execute_vfpu_vminmax(67u, 111u, 109u, 1u, false);
    rt.unsupported(0x08B843FCu, 0x61746E65u, "vfpu0 not lowered yet"); return;
L_08B84410:
    ctx.gpr[20] = (ctx.gpr[26] + static_cast<std::uint32_t>(17989));
    rt.unsupported(0x08B84414u, 0x00000029u, "special? not lowered yet"); return;
L_08B84418:
    rt.unsupported(0x08B84418u, 0x69676552u, "unknown not lowered yet"); return;
L_08B844D8:
    rt.unsupported(0x08B844DCu, 0x5441444Eu, "control flow in delay slot"); return;
L_08B844E0:
    rt.unsupported(0x08B844E0u, 0x72462F41u, "unknown not lowered yet"); return;
L_08B844F4:
    rt.unsupported(0x08B844F4u, 0x43534944u, "unknown not lowered yet"); return;
L_08B84500:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B84504u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B8450Cu, 0x55527325u, "control flow in delay slot"); return;
L_08B8450C:
    rt.unsupported(0x08B84510u, 0x5441444Eu, "control flow in delay slot"); return;
L_08B84510:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B84514u, 0x72462F41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 17u, 0x08B9564Cu>(ctx, &aot_mem); return;
    }
    goto L_08B84518;
L_08B84514:
    rt.unsupported(0x08B84514u, 0x72462F41u, "unknown not lowered yet"); return;
L_08B84518:
    rt.unsupported(0x08B84518u, 0x45746E6Fu, "cop1? not lowered yet"); return;
L_08B84528:
    if (ctx.gpr[2] != ctx.gpr[12]) {
    rt.unsupported(0x08B8452Cu, 0x41545349u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 49u, 0x08B99A60u>(ctx, &aot_mem); return;
    }
    goto L_08B84530;
L_08B84530:
    rt.unsupported(0x08B84530u, 0x4D5F4554u, "unknown not lowered yet"); return;
L_08B8453C:
    // nop
    goto L_08B84540;
L_08B84540:
    rt.unsupported(0x08B84540u, 0x44494C53u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B84544u, 0x4D5F5245u, "unknown not lowered yet"); return;
L_08B84550:
    // nop
    goto L_08B84554;
L_08B84554:
    rt.unsupported(0x08B84558u, 0x5F4C4F52u, "control flow in delay slot"); return;
L_08B8455C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B84560u, 0x4D455449u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 11u, 0x08B94AA0u>(ctx, &aot_mem); return;
    }
    goto L_08B84564;
L_08B84564:
    // nop
    goto L_08B84568;
L_08B84568:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B8456Cu, 0x495F4D4Fu, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 50u, 0x08B99A78u>(ctx, &aot_mem); return;
    }
    goto L_08B84570;
L_08B84570:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B84574u, 0x43415254u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 22u, 0x08B95AC4u>(ctx, &aot_mem); return;
    }
    goto L_08B84578;
L_08B84578:
    if (0u != 0u) ctx.gpr[10] = (0u);
    goto L_08B8457C;
L_08B8457C:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B84580u, 0x495F4D4Fu, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 51u, 0x08B99A8Cu>(ctx, &aot_mem); return;
    }
    goto L_08B84584;
L_08B84584:
    rt.unsupported(0x08B84588u, 0x544C554Du, "control flow in delay slot"); return;
L_08B8458C:
    rt.unsupported(0x08B8458Cu, 0x414C5049u, "unknown not lowered yet"); return;
L_08B84594:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B84598u, 0x495F4D4Fu, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 52u, 0x08B99AA4u>(ctx, &aot_mem); return;
    }
    goto L_08B8459C;
L_08B8459C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B845A0u, 0x49444152u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 24u, 0x08B95AF0u>(ctx, &aot_mem); return;
    }
    goto L_08B845A4;
L_08B845A4:
    rt.unsupported(0x08B845A4u, 0x43495F4Fu, "unknown not lowered yet"); return;
L_08B845B0:
    rt.unsupported(0x08B845B0u, 0x4E414843u, "unknown not lowered yet"); return;
L_08B845C4:
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B845C8u, 0x20737275u, "unknown not lowered yet"); return;
L_08B845E4:
    rt.unsupported(0x08B845E4u, 0x4E414843u, "unknown not lowered yet"); return;
L_08B845F8:
    rt.unsupported(0x08B845F8u, 0x202D2054u, "unknown not lowered yet"); return;
L_08B84628:
    rt.unsupported(0x08B84628u, 0x4E414843u, "unknown not lowered yet"); return;
L_08B84638:
    rt.unsupported(0x08B84638u, 0x4F435F54u, "unknown not lowered yet"); return;
L_08B84644:
    if (ctx.gpr[1] != 0u) {
    ctx.execute_vfpu_vscl_ct<104u, 101u, 114u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 177u, 0x08B8FAC8u>(ctx, &aot_mem); return;
    }
    goto L_08B8464C;
L_08B8464C:
    ctx.execute_vfpu_vscl_ct<32u, 97u, 114u, 1u>();
    rt.unsupported(0x08B84650u, 0x20642520u, "unknown not lowered yet"); return;
L_08B848C8:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    rt.unsupported(0x08B848E4u, 0x00000001u, "special? not lowered yet"); return;
L_08B84AB0:
    // nop
    // nop
    ctx.pc = 0x02AECF80u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B84FE4:
    // nop
    ctx.pc = 0x02B93AA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B85D1C:
    // nop
    ctx.pc = 0x02BD09B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B85E28:
    // nop
    // nop
    ctx.pc = 0x0277D350u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B85F60:
    // nop
    // nop
    ctx.pc = 0x02218710u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B86AA4:
    // nop
    ctx.pc = 0x024CBE60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B86CFC:
    // nop
    ctx.pc = 0x02CBFF40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B875A8:
    rt.unsupported(0x08B875A8u, 0x47495254u, "cop1? not lowered yet"); return;
L_08B875B4:
    rt.unsupported(0x08B875B4u, 0x4552505Fu, "cop1? not lowered yet"); return;
L_08B875C0:
    rt.unsupported(0x08B875C0u, 0x47495254u, "cop1? not lowered yet"); return;
L_08B875CC:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B875D0u, 0x45535345u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 36u, 0x08B9F320u>(ctx, &aot_mem); return;
    }
    goto L_08B875D4;
L_08B875D4:
    (void)(0u << (0u & 31u));
    goto L_08B875D8;
L_08B875D8:
    rt.unsupported(0x08B875D8u, 0x47495254u, "cop1? not lowered yet"); return;
L_08B875E4:
    if (ctx.gpr[26] == ctx.gpr[19]) {
    rt.unsupported(0x08B875E8u, 0x00004445u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 22u, 0x08B98B30u>(ctx, &aot_mem); return;
    }
    goto L_08B875EC;
L_08B875EC:
    rt.unsupported(0x08B875ECu, 0x47495254u, "cop1? not lowered yet"); return;
L_08B875F8:
    rt.unsupported(0x08B875F8u, 0x4552505Fu, "cop1? not lowered yet"); return;
L_08B87604:
    rt.unsupported(0x08B87604u, 0x47495254u, "cop1? not lowered yet"); return;
L_08B87610:
    if (ctx.gpr[26] == ctx.gpr[19]) {
    rt.unsupported(0x08B87614u, 0x00004445u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 25u, 0x08B98B5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B87618;
L_08B87618:
    rt.unsupported(0x08B87618u, 0x47495254u, "cop1? not lowered yet"); return;
L_08B87624:
    rt.unsupported(0x08B87628u, 0x53534552u, "control flow in delay slot"); return;
L_08B8762C:
    rt.unsupported(0x08B8762Cu, 0x00004445u, "special? not lowered yet"); return;
L_08B87630:
    rt.unsupported(0x08B87630u, 0x47495254u, "cop1? not lowered yet"); return;
L_08B8763C:
    rt.unsupported(0x08B8763Cu, 0x4C484749u, "unknown not lowered yet"); return;
L_08B87648:
    rt.unsupported(0x08B87648u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B8765C:
    rt.unsupported(0x08B87660u, 0x5F59425Fu, "control flow in delay slot"); return;
L_08B87664:
    rt.unsupported(0x08B87664u, 0x454D414Eu, "cop1? not lowered yet"); return;
L_08B8766C:
    rt.unsupported(0x08B8766Cu, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B8767C:
    rt.unsupported(0x08B8767Cu, 0x4154535Fu, "unknown not lowered yet"); return;
L_08B87684:
    rt.unsupported(0x08B87684u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87690:
    if (ctx.gpr[10] != ctx.gpr[14]) {
    rt.unsupported(0x08B87694u, 0x4154535Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 28u, 0x08B98BC8u>(ctx, &aot_mem); return;
    }
    goto L_08B87698;
L_08B87698:
    rt.unsupported(0x08B87698u, 0x00004554u, "special? not lowered yet"); return;
L_08B8769C:
    rt.unsupported(0x08B8769Cu, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B876A8:
    if (ctx.gpr[18] != ctx.gpr[9]) {
    rt.unsupported(0x08B876ACu, 0x41505F45u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 5u, 0x08B9C7B8u>(ctx, &aot_mem); return;
    }
    goto L_08B876B0;
L_08B876B0:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    goto L_08B876B4;
L_08B876B4:
    rt.unsupported(0x08B876B4u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B876C4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B876C8u, 0x45474150u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 13u, 0x08B9CFECu>(ctx, &aot_mem); return;
    }
    goto L_08B876CC;
L_08B876CC:
    // nop
    goto L_08B876D0;
L_08B876D0:
    rt.unsupported(0x08B876D0u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B876E0:
    rt.unsupported(0x08B876E0u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B876EC:
    rt.unsupported(0x08B876ECu, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B876FC:
    rt.unsupported(0x08B87700u, 0x505F5245u, "control flow in delay slot"); return;
L_08B87704:
    rt.unsupported(0x08B87704u, 0x00454741u, "special? not lowered yet"); return;
L_08B87708:
    rt.unsupported(0x08B87708u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87714:
    if (ctx.gpr[18] == ctx.gpr[3]) {
    rt.unsupported(0x08B87718u, 0x494C4C4Fu, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 3u, 0x08B9C494u>(ctx, &aot_mem); return;
    }
    goto L_08B8771C;
L_08B8771C:
    if (ctx.gpr[2] != ctx.gpr[31]) {
    rt.unsupported(0x08B87720u, 0x00545845u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 46u, 0x08B99458u>(ctx, &aot_mem); return;
    }
    goto L_08B87724;
L_08B87724:
    rt.unsupported(0x08B87724u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87734:
    // nop
    goto L_08B87738;
L_08B87738:
    rt.unsupported(0x08B87738u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87748:
    rt.unsupported(0x08B87748u, 0x0000454Du, "special? not lowered yet"); return;
L_08B8774C:
    rt.unsupported(0x08B8774Cu, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87758:
    if (ctx.gpr[2] == ctx.gpr[31]) {
    rt.unsupported(0x08B8775Cu, 0x00454741u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 48u, 0x08B998A8u>(ctx, &aot_mem); return;
    }
    goto L_08B87760;
L_08B87760:
    rt.unsupported(0x08B87760u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B8776C:
    rt.unsupported(0x08B87770u, 0x5049544Cu, "control flow in delay slot"); return;
L_08B87774:
    rt.unsupported(0x08B87774u, 0x4559414Cu, "cop1? not lowered yet"); return;
L_08B87784:
    rt.unsupported(0x08B87784u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87790:
    rt.unsupported(0x08B87790u, 0x44454D41u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B87794u, 0x454C455Fu, "cop1? not lowered yet"); return;
L_08B877A0:
    rt.unsupported(0x08B877A0u, 0x454C4249u, "cop1? not lowered yet"); return;
L_08B877A8:
    rt.unsupported(0x08B877A8u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B877B4:
    rt.unsupported(0x08B877B4u, 0x4F545F4Eu, "unknown not lowered yet"); return;
L_08B877C0:
    rt.unsupported(0x08B877C0u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B877CC:
    rt.unsupported(0x08B877CCu, 0x454D4147u, "cop1? not lowered yet"); return;
L_08B877D4:
    rt.unsupported(0x08B877D4u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B877E4:
    rt.unsupported(0x08B877E4u, 0x4E4F435Fu, "unknown not lowered yet"); return;
L_08B877F4:
    rt.unsupported(0x08B877F4u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87804:
    rt.unsupported(0x08B87804u, 0x4E4F435Fu, "unknown not lowered yet"); return;
L_08B87810:
    rt.unsupported(0x08B87810u, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B8781C:
    rt.unsupported(0x08B8781Cu, 0x4F545455u, "unknown not lowered yet"); return;
L_08B8782C:
    rt.unsupported(0x08B8782Cu, 0x49544341u, "cop2/vfpu not lowered yet"); return;
L_08B87838:
    rt.unsupported(0x08B87838u, 0x4D41475Fu, "unknown not lowered yet"); return;
L_08B87844:
    ctx.lo = 0u;
    goto L_08B87848;
L_08B87848:
    rt.unsupported(0x08B87848u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B87854:
    rt.unsupported(0x08B87854u, 0x4D554C4Fu, "unknown not lowered yet"); return;
L_08B8785C:
    rt.unsupported(0x08B8785Cu, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B8786C:
    rt.unsupported(0x08B8786Cu, 0x0053454Cu, "syscall not lowered yet"); return;
L_08B87870:
    rt.unsupported(0x08B87870u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B87888:
    rt.unsupported(0x08B87888u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B87898:
    rt.unsupported(0x08B87898u, 0x4B4F4F4Cu, "cop2/vfpu not lowered yet"); return;
L_08B878A0:
    rt.unsupported(0x08B878A0u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B878C0:
    rt.unsupported(0x08B878C0u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B878D8:
    rt.unsupported(0x08B878D8u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B878DC:
    rt.unsupported(0x08B878DCu, 0x4553555Fu, "cop1? not lowered yet"); return;
L_08B878E8:
    rt.unsupported(0x08B878E8u, 0x43415254u, "unknown not lowered yet"); return;
L_08B878F0:
    rt.unsupported(0x08B878F0u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B87900:
    rt.memory().memory_barrier();
    goto L_08B87904;
L_08B87904:
    rt.unsupported(0x08B87904u, 0x4B4F4F48u, "cop2/vfpu not lowered yet"); return;
L_08B87910:
    rt.unsupported(0x08B87910u, 0x474E4952u, "cop1? not lowered yet"); return;
L_08B87918:
    rt.unsupported(0x08B8791Cu, 0x554F535Fu, "control flow in delay slot"); return;
L_08B87920:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B87924u, 0x454E4F4Eu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 12u, 0x08B9866Cu>(ctx, &aot_mem); return;
    }
    goto L_08B87928;
L_08B87928:
    // nop
    goto L_08B8792C;
L_08B8792C:
    rt.unsupported(0x08B87930u, 0x554F535Fu, "control flow in delay slot"); return;
L_08B87934:
    rt.unsupported(0x08B87938u, 0x54415453u, "control flow in delay slot"); return;
L_08B8793C:
    rt.unsupported(0x08B8793Cu, 0x49545F53u, "cop2/vfpu not lowered yet"); return;
L_08B87948:
    rt.unsupported(0x08B8794Cu, 0x554F535Fu, "control flow in delay slot"); return;
L_08B87950:
    rt.unsupported(0x08B87954u, 0x54415453u, "control flow in delay slot"); return;
L_08B87958:
    rt.unsupported(0x08B87958u, 0x41565F53u, "unknown not lowered yet"); return;
L_08B87964:
    rt.unsupported(0x08B87968u, 0x554F535Fu, "control flow in delay slot"); return;
L_08B8796C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B87970u, 0x45495242u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 15u, 0x08B986B8u>(ctx, &aot_mem); return;
    }
    goto L_08B87974;
L_08B87974:
    (void)(std::rotr(0u, static_cast<int>(0u & 31u)));
    if (0u != 0u) ctx.gpr[10] = (0u);
    rt.unsupported(0x08B8797Cu, 0x48534E45u, "cop2/vfpu not lowered yet"); return;
L_08B87984:
    rt.unsupported(0x08B87984u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B87990:
    rt.unsupported(0x08B87990u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B879A0:
    rt.unsupported(0x08B879A0u, 0x756E614Du, "unknown not lowered yet"); return;
L_08B879B4:
    rt.unsupported(0x08B879B4u, 0x436D754Eu, "unknown not lowered yet"); return;
L_08B879C8:
    ctx.execute_vfpu_vhdp(67u, 111u, 110u, 1u);
    rt.unsupported(0x08B879CCu, 0x72416769u, "unknown not lowered yet"); return;
L_08B879DC:
    ctx.execute_vfpu_vhdp(67u, 111u, 110u, 1u);
    rt.unsupported(0x08B879E0u, 0x72416769u, "unknown not lowered yet"); return;
L_08B87AC8:
    ctx.execute_vfpu_vscl_ct<119u, 97u, 116u, 1u>();
    ctx.execute_vfpu_vhdp(114u, 114u, 101u, 1u);
    rt.unsupported(0x08B87AD0u, 0x7463656Cu, "unknown not lowered yet"); return;
L_08B87AF0:
    rt.unsupported(0x08B87AF0u, 0x0000594Eu, "special? not lowered yet"); return;
L_08B87AF8:
    rt.unsupported(0x08B87AF8u, 0x4745504Du, "cop1? not lowered yet"); return;
L_08B87B08:
    (void)(0u & 0u);
    // nop
    rt.unsupported(0x08B87B10u, 0x7070632Eu, "unknown not lowered yet"); return;
L_08B87DF8:
    rt.unsupported(0x08B87DFCu, 0x08B0D7A8u, "control flow in delay slot"); return;
L_08B87E58:
    rt.unsupported(0x08B87E5Cu, 0x08B0CD84u, "control flow in delay slot"); return;
L_08B87F78:
    rt.unsupported(0x08B87F7Cu, 0x08B1146Cu, "control flow in delay slot"); return;
L_08B87F90:
    rt.unsupported(0x08B87F90u, 0x61655743u, "vfpu0 not lowered yet"); return;
L_08B87FA8:
    rt.unsupported(0x08B87FA8u, 0x74696157u, "unknown not lowered yet"); return;
L_08B87FB4:
    rt.unsupported(0x08B87FB4u, 0x43646E41u, "unknown not lowered yet"); return;
L_08B87FC4:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B87FC8u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 28u, 0x08BA1514u>(ctx, &aot_mem); return;
    }
    goto L_08B87FCC;
L_08B87FCC:
    rt.unsupported(0x08B87FCCu, 0x70696C42u, "unknown not lowered yet"); return;
L_08B87FDC:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B87FE0u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 29u, 0x08BA152Cu>(ctx, &aot_mem); return;
    }
    goto L_08B87FE4;
L_08B87FE4:
    rt.unsupported(0x08B87FE4u, 0x70696C42u, "unknown not lowered yet"); return;
L_08B87FF0:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B87FF4u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 30u, 0x08BA1540u>(ctx, &aot_mem); return;
    }
    goto L_08B87FF8;
L_08B87FF8:
    rt.unsupported(0x08B87FF8u, 0x70696C42u, "unknown not lowered yet"); return;
}

void recomp_unit_0224(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0224_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_224(Runtime &runtime) {
    runtime.register_generated_unit(224u, 0x08B84000u, 16384u, &recomp_unit_0224, &recomp_unit_0224_entry);
    runtime.register_function(0x08B84328u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84334u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84344u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84354u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84370u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84378u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84380u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84388u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84390u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8439Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B843A4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B843B4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B843BCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B843C4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B843F0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84410u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84418u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B844D8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B844E0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B844F4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84500u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8450Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84510u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84514u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84518u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84528u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84530u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8453Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84540u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84550u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84554u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8455Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84564u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84568u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84570u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84578u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8457Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84584u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8458Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84594u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8459Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B845A4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B845B0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B845C4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B845E4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B845F8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84628u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84638u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84644u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8464Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B848C8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84AB0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B84FE4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B85D1Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B85E28u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B85F60u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B86AA4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B86CFCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875A8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875B4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875C0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875CCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875D4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875D8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875E4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875ECu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B875F8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87604u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87610u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87618u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87624u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8762Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87630u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8763Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87648u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8765Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87664u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8766Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8767Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87684u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87690u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87698u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8769Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876A8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876B0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876B4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876C4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876CCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876D0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876E0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876ECu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B876FCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87704u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87708u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87714u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8771Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87724u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87734u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87738u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87748u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8774Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87758u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87760u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8776Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87774u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87784u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87790u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877A0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877A8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877B4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877C0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877CCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877D4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877E4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B877F4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87804u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87810u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8781Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8782Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87838u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87844u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87848u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87854u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8785Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8786Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87870u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87888u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87898u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B878A0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B878C0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B878D8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B878DCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B878E8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B878F0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87900u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87904u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87910u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87918u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87920u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87928u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8792Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87934u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8793Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87948u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87950u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87958u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87964u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B8796Cu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87974u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87984u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87990u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B879A0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B879B4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B879C8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B879DCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87AC8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87AF0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87AF8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87B08u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87DF8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87E58u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87F78u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87F90u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FA8u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FB4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FC4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FCCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FDCu, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FE4u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FF0u, &recomp_unit_0224, "recomp_unit_0224");
    runtime.register_function(0x08B87FF8u, &recomp_unit_0224, "recomp_unit_0224");
}
} // namespace psprecomp
