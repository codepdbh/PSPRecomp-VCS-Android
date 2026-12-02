#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0231[4080] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 8, 9, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0,
    0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 20, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0,
    0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 30, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 34, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0,
    38, 0, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0,
    0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 55,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 60, 0,
    0, 0, 0, 0, 61, 0, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 63, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 65, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    68, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 73, 0, 74, 0, 0, 75, 76, 77, 0, 0, 0, 78, 79, 80, 81,
    0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 0, 0,
    105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    109, 0, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 117, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 118, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 121, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 0, 0, 0, 123, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 129, 0, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 132,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 139, 0, 0, 0,
    0, 0, 140, 0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143,
};
void recomp_unit_0231_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08BA0000u;
        entry_id = (entry_delta < 16320u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0231[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08BA0000;
    case 2u: goto L_08BA00B4;
    case 3u: goto L_08BA0430;
    case 4u: goto L_08BA0448;
    case 5u: goto L_08BA0460;
    case 6u: goto L_08BA085C;
    case 7u: goto L_08BA08D0;
    case 8u: goto L_08BA091C;
    case 9u: goto L_08BA0920;
    case 10u: goto L_08BA0944;
    case 11u: goto L_08BA0970;
    case 12u: goto L_08BA0988;
    case 13u: goto L_08BA0C70;
    case 14u: goto L_08BA0CB0;
    case 15u: goto L_08BA0CF0;
    case 16u: goto L_08BA0D30;
    case 17u: goto L_08BA0D50;
    case 18u: goto L_08BA0D80;
    case 19u: goto L_08BA0DC0;
    case 20u: goto L_08BA0DC8;
    case 21u: goto L_08BA0DCC;
    case 22u: goto L_08BA1130;
    case 23u: goto L_08BA1170;
    case 24u: goto L_08BA11A4;
    case 25u: goto L_08BA1468;
    case 26u: goto L_08BA148C;
    case 27u: goto L_08BA14DC;
    case 28u: goto L_08BA1514;
    case 29u: goto L_08BA152C;
    case 30u: goto L_08BA1540;
    case 31u: goto L_08BA154C;
    case 32u: goto L_08BA15AC;
    case 33u: goto L_08BA1624;
    case 34u: goto L_08BA1638;
    case 35u: goto L_08BA164C;
    case 36u: goto L_08BA1728;
    case 37u: goto L_08BA1760;
    case 38u: goto L_08BA1780;
    case 39u: goto L_08BA1794;
    case 40u: goto L_08BA17E4;
    case 41u: goto L_08BA1838;
    case 42u: goto L_08BA188C;
    case 43u: goto L_08BA18B8;
    case 44u: goto L_08BA1940;
    case 45u: goto L_08BA1B10;
    case 46u: goto L_08BA1B20;
    case 47u: goto L_08BA1B40;
    case 48u: goto L_08BA1B58;
    case 49u: goto L_08BA1BBC;
    case 50u: goto L_08BA1BDC;
    case 51u: goto L_08BA1C38;
    case 52u: goto L_08BA1C70;
    case 53u: goto L_08BA1D70;
    case 54u: goto L_08BA1D84;
    case 55u: goto L_08BA1DFC;
    case 56u: goto L_08BA1EB0;
    case 57u: goto L_08BA1EE0;
    case 58u: goto L_08BA1F88;
    case 59u: goto L_08BA1FE0;
    case 60u: goto L_08BA1FF8;
    case 61u: goto L_08BA2010;
    case 62u: goto L_08BA2028;
    case 63u: goto L_08BA2040;
    case 64u: goto L_08BA2058;
    case 65u: goto L_08BA2070;
    case 66u: goto L_08BA20B0;
    case 67u: goto L_08BA20C0;
    case 68u: goto L_08BA2100;
    case 69u: goto L_08BA2110;
    case 70u: goto L_08BA2140;
    case 71u: goto L_08BA217C;
    case 72u: goto L_08BA21A8;
    case 73u: goto L_08BA21C4;
    case 74u: goto L_08BA21CC;
    case 75u: goto L_08BA21D8;
    case 76u: goto L_08BA21DC;
    case 77u: goto L_08BA21E0;
    case 78u: goto L_08BA21F0;
    case 79u: goto L_08BA21F4;
    case 80u: goto L_08BA21F8;
    case 81u: goto L_08BA21FC;
    case 82u: goto L_08BA2220;
    case 83u: goto L_08BA2248;
    case 84u: goto L_08BA2260;
    case 85u: goto L_08BA22A4;
    case 86u: goto L_08BA22C0;
    case 87u: goto L_08BA2310;
    case 88u: goto L_08BA2338;
    case 89u: goto L_08BA2710;
    case 90u: goto L_08BA27C4;
    case 91u: goto L_08BA28A8;
    case 92u: goto L_08BA2A34;
    case 93u: goto L_08BA2AC4;
    case 94u: goto L_08BA2B00;
    case 95u: goto L_08BA2B60;
    case 96u: goto L_08BA2BFC;
    case 97u: goto L_08BA2DB8;
    case 98u: goto L_08BA2E3C;
    case 99u: goto L_08BA2F68;
    case 100u: goto L_08BA3040;
    case 101u: goto L_08BA30E4;
    case 102u: goto L_08BA3124;
    case 103u: goto L_08BA318C;
    case 104u: goto L_08BA325C;
    case 105u: goto L_08BA3280;
    case 106u: goto L_08BA346C;
    case 107u: goto L_08BA3498;
    case 108u: goto L_08BA354C;
    case 109u: goto L_08BA3600;
    case 110u: goto L_08BA3608;
    case 111u: goto L_08BA3680;
    case 112u: goto L_08BA36B0;
    case 113u: goto L_08BA36F0;
    case 114u: goto L_08BA3720;
    case 115u: goto L_08BA3764;
    case 116u: goto L_08BA37A8;
    case 117u: goto L_08BA37D0;
    case 118u: goto L_08BA3820;
    case 119u: goto L_08BA3840;
    case 120u: goto L_08BA38E0;
    case 121u: goto L_08BA3930;
    case 122u: goto L_08BA3950;
    case 123u: goto L_08BA3968;
    case 124u: goto L_08BA3A50;
    case 125u: goto L_08BA3C18;
    case 126u: goto L_08BA3C34;
    case 127u: goto L_08BA3C78;
    case 128u: goto L_08BA3CA0;
    case 129u: goto L_08BA3CA8;
    case 130u: goto L_08BA3CB8;
    case 131u: goto L_08BA3CDC;
    case 132u: goto L_08BA3CFC;
    case 133u: goto L_08BA3D80;
    case 134u: goto L_08BA3E18;
    case 135u: goto L_08BA3E30;
    case 136u: goto L_08BA3E44;
    case 137u: goto L_08BA3EA0;
    case 138u: goto L_08BA3ED8;
    case 139u: goto L_08BA3EF0;
    case 140u: goto L_08BA3F08;
    case 141u: goto L_08BA3F20;
    case 142u: goto L_08BA3F64;
    case 143u: goto L_08BA3FBC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08BA0000:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA00B4;
L_08BA00B4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0430;
L_08BA0430:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0448;
L_08BA0448:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0460;
L_08BA0460:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA085C;
L_08BA085C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA08D0;
L_08BA08D0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA091C;
L_08BA091C:
    // nop
    goto L_08BA0920;
L_08BA0920:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0944;
L_08BA0944:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0970;
L_08BA0970:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0988;
L_08BA0988:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0C70;
L_08BA0C70:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0CB0;
L_08BA0CB0:
    rt.unsupported(0x08BA0CB0u, 0x40800000u, "unknown not lowered yet"); return;
L_08BA0CF0:
    rt.unsupported(0x08BA0CF0u, 0x40800000u, "unknown not lowered yet"); return;
L_08BA0D30:
    rt.unsupported(0x08BA0D30u, 0x42C80000u, "unknown not lowered yet"); return;
L_08BA0D50:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0D80;
L_08BA0D80:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA0DC0;
L_08BA0DC0:
    // nop
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) > 0;
    // nop
      if (branch_taken) {
          goto L_08BA0DC8;
      }
      goto L_08BA0DCC;
    }
L_08BA0DC8:
    // nop
    goto L_08BA0DCC;
L_08BA0DCC:
    rt.unsupported(0x08BA0DD0u, 0x0A1F0A1Fu, "control flow in delay slot"); return;
L_08BA1130:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA1170;
L_08BA1170:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA11A4;
L_08BA11A4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    { const bool signed_ok = ctx.execute_signed_add(4u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08BA1460u, 0x00002020u); return; } }
    // nop
    goto L_08BA1468;
L_08BA1468:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA148C;
L_08BA148C:
    ctx.execute_vfpu_compare3(99u, 111u, 114u, 1u, 6u);
    rt.unsupported(0x08BA1490u, 0x7473616Eu, "unknown not lowered yet"); return;
L_08BA14DC:
    // nop
    // nop
    // nop
    // nop
    ctx.execute_vfpu_compare3(99u, 111u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<110u, 97u, 114u, 1u>();
    rt.unsupported(0x08BA14F4u, 0x63656C66u, "vfpu0 not lowered yet"); return;
L_08BA1514:
    rt.unsupported(0x08BA1514u, 0x696C6461u, "unknown not lowered yet"); return;
L_08BA152C:
    ctx.execute_vfpu_compare3(99u, 111u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<110u, 97u, 104u, 1u>();
    rt.unsupported(0x08BA1534u, 0x00000078u, "special? not lowered yet"); return;
L_08BA1540:
    // nop
    // nop
    // nop
    goto L_08BA154C;
L_08BA154C:
    ctx.execute_vfpu_compare3(99u, 111u, 114u, 1u, 6u);
    rt.unsupported(0x08BA1550u, 0x6963616Eu, "unknown not lowered yet"); return;
L_08BA15AC:
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08BA15B0u, 0x41700000u, "unknown not lowered yet"); return;
L_08BA1624:
    ctx.gpr[6] = (26214u << 16u);
    rt.unsupported(0x08BA1628u, 0x40F00000u, "unknown not lowered yet"); return;
L_08BA1638:
    // nop
    // nop
    rt.unsupported(0x08BA1640u, 0x00FF00FFu, "special? not lowered yet"); return;
L_08BA164C:
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08BA1650u, 0x41780000u, "unknown not lowered yet"); return;
L_08BA1728:
    rt.unsupported(0x08BA172Cu, 0x08CB27C0u, "control flow in delay slot"); return;
L_08BA1760:
    rt.unsupported(0x08BA1764u, 0x08C47100u, "control flow in delay slot"); return;
L_08BA1780:
    rt.unsupported(0x08BA1784u, 0x08C47100u, "control flow in delay slot"); return;
L_08BA1794:
    rt.unsupported(0x08BA1798u, 0x08C47100u, "control flow in delay slot"); return;
L_08BA17E4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08BA1820u, 0x08CABFC0u, "control flow in delay slot"); return;
L_08BA1838:
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    // nop
    ctx.gpr[9] = (4059u << 16u);
    ctx.gpr[18] = (47299u << 16u);
    rt.unsupported(0x08BA1854u, 0x40800000u, "unknown not lowered yet"); return;
L_08BA188C:
    ctx.gpr[25] = (39322u << 16u);
    rt.unsupported(0x08BA1890u, 0x40000000u, "unknown not lowered yet"); return;
L_08BA18B8:
    ctx.gpr[3] = (55050u << 16u);
    (void)(0u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    ctx.gpr[29] = (58446u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    rt.unsupported(0x08BA18D4u, 0x40000000u, "unknown not lowered yet"); return;
L_08BA1940:
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    rt.unsupported(0x08BA194Cu, 0x41200000u, "unknown not lowered yet"); return;
L_08BA1B10:
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[18] = (47299u << 16u);
    ctx.gpr[28] = (25003u << 16u);
    goto L_08BA1B20;
L_08BA1B20:
    rt.unsupported(0x08BA1B20u, 0x0000003Fu, "special? not lowered yet"); return;
L_08BA1B40:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 20u));
    if (static_cast<std::int32_t>(ctx.gpr[8]) >= 0) {
    (void)(ctx.gpr[1] >> 8u);
        goto L_08BA2F68;
    }
    goto L_08BA1B58;
L_08BA1B58:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 4u));
    rt.unsupported(0x08BA1B5Cu, 0x00010101u, "special? not lowered yet"); return;
L_08BA1BBC:
    rt.unsupported(0x08BA1BBCu, 0x01020201u, "special? not lowered yet"); return;
L_08BA1BDC:
    (void)(0u >> (0u & 31u));
    // nop
    (void)(ctx.gpr[3] << 0u);
    // nop
    // nop
    // nop
    // nop
    (void)(ctx.gpr[1] << 4u);
    rt.unsupported(0x08BA1BFCu, 0x01030101u, "special? not lowered yet"); return;
L_08BA1C38:
    rt.unsupported(0x08BA1C38u, 0x22211F1Eu, "unknown not lowered yet"); return;
L_08BA1C70:
    rt.unsupported(0x08BA1C74u, 0x08BAEDD0u, "control flow in delay slot"); return;
L_08BA1D70:
    rt.unsupported(0x08BA1D74u, 0x08BAEFF0u, "control flow in delay slot"); return;
L_08BA1D84:
    rt.unsupported(0x08BA1D88u, 0x08BAF008u, "control flow in delay slot"); return;
L_08BA1DFC:
    rt.unsupported(0x08BA1E00u, 0x08BAF054u, "control flow in delay slot"); return;
L_08BA1EB0:
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08BA1EB8u, 0xCFCFFFFFu, "unknown not lowered yet"); return;
L_08BA1EE0:
    rt.unsupported(0x08BA1EE4u, 0x08BAF778u, "control flow in delay slot"); return;
L_08BA1F88:
    rt.unsupported(0x08BA1F8Cu, 0x08BAF778u, "control flow in delay slot"); return;
L_08BA1FE0:
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[6] = (2706u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[14] = (64053u << 16u);
    goto L_08BA1FF8;
L_08BA1FF8:
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    goto L_08BA2010;
L_08BA2010:
    ctx.gpr[31] = (26355u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[14] = (64053u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    goto L_08BA2028;
L_08BA2028:
    ctx.gpr[18] = (47299u << 16u);
    rt.unsupported(0x08BA202Cu, 0xC0060A92u, "unknown not lowered yet"); return;
L_08BA2040:
    ctx.gpr[6] = (2706u << 16u);
    // nop
    ctx.gpr[6] = (2706u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[18] = (47299u << 16u);
    goto L_08BA2058;
L_08BA2058:
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08BA2070;
L_08BA2070:
    rt.unsupported(0x08BA2074u, 0x08BAFE5Cu, "control flow in delay slot"); return;
L_08BA20B0:
    // nop
    // nop
    // nop
    // nop
    goto L_08BA20C0;
L_08BA20C0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA2100;
L_08BA2100:
    // nop
    // nop
    // nop
    // nop
    goto L_08BA2110;
L_08BA2110:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA2140;
L_08BA2140:
    // nop
    rt.unsupported(0x08BA2144u, 0x00000015u, "special? not lowered yet"); return;
L_08BA217C:
    rt.unsupported(0x08BA217Cu, 0x00000005u, "special? not lowered yet"); return;
L_08BA21A8:
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::uint32_t dividend = 0u; ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; }
    (void)(static_cast<std::uint32_t>(std::countl_one(0u)));
    rt.unsupported(0x08BA21B4u, 0x00000014u, "special? not lowered yet"); return;
L_08BA21C4:
    jump_target = 0u;
    ctx.gpr[31] = (0x08BA21CCu);
    if (0u == 0u) (void)(0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08BA21CCu) goto L_08BA21CC;
    return;
L_08BA21CC:
    if (0u != 0u) (void)(0u);
    rt.unsupported(0x08BA21D0u, 0x0000000Cu, "syscall not lowered yet"); return;
L_08BA21D8:
    { const bool signed_ok = ctx.execute_signed_add(9u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08BA21D8u, 0x00004E20u); return; } }
    goto L_08BA21DC;
L_08BA21DC:
    ctx.gpr[4] = (ctx.hi);
    goto L_08BA21E0;
L_08BA21E0:
    jump_target = 0u;
    ctx.gpr[4] = (ctx.hi);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08BA21F0:
    { const bool signed_ok = ctx.execute_signed_add(5u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08BA21F0u, 0x00002EE0u); return; } }
    goto L_08BA21F4;
L_08BA21F4:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08BA21F8;
L_08BA21F8:
    jump_target = 0u;
    rt.unsupported(0x08BA21FCu, 0x40400000u, "unknown not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08BA21FC:
    rt.unsupported(0x08BA21FCu, 0x40400000u, "unknown not lowered yet"); return;
L_08BA2220:
    rt.unsupported(0x08BA2220u, 0x42F00000u, "unknown not lowered yet"); return;
L_08BA2248:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    // nop
    goto L_08BA2260;
L_08BA2260:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA22A4;
L_08BA22A4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA22C0;
L_08BA22C0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA2310;
L_08BA2310:
    // nop
    rt.unsupported(0x08BA2314u, 0x77073096u, "unknown not lowered yet"); return;
L_08BA2338:
    rt.unsupported(0x08BA2338u, 0xE0D5E91Eu, "unknown not lowered yet"); return;
L_08BA2710:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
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
    goto L_08BA27C4;
L_08BA27C4:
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
    goto L_08BA28A8;
L_08BA28A8:
    rt.unsupported(0x08BA28ACu, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC3C60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2A34:
    rt.unsupported(0x08BA2A38u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC4290u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2AC4:
    rt.unsupported(0x08BA2AC8u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC4470u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2B00:
    rt.unsupported(0x08BA2B04u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC4510u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2B60:
    rt.unsupported(0x08BA2B64u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02E0A880u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2BFC:
    rt.unsupported(0x08BA2C00u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC3C60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2DB8:
    if (0u != 0u) (void)(0u);
    ctx.pc = 0x02EC4C30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2E3C:
    rt.unsupported(0x08BA2E40u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC3C60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA2F68:
    (void)(0u >> 0u);
    ctx.pc = 0x02EC4B10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA3040:
    rt.unsupported(0x08BA3044u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC4470u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA30E4:
    rt.unsupported(0x08BA30E4u, 0x00000601u, "special? not lowered yet"); return;
L_08BA3124:
    rt.unsupported(0x08BA3128u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02EC4470u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA318C:
    // nop
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02EC40B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA325C:
    // nop
    ctx.pc = 0x02EC4230u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA3280:
    (void)(0u >> 0u);
    ctx.pc = 0x02EC4FE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA346C:
    rt.unsupported(0x08BA3470u, 0x08BA2A34u, "control flow in delay slot"); return;
L_08BA3498:
    rt.unsupported(0x08BA3498u, 0x46323953u, "cop1? not lowered yet"); return;
L_08BA354C:
    rt.unsupported(0x08BA354Cu, 0x0000304Du, "special? not lowered yet"); return;
L_08BA3600:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    // nop
        (void)(ctx.pc = 0x08BB6750u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08BA3608;
L_08BA3608:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08BA3620u, 0x45464153u, "cop1? not lowered yet"); return;
L_08BA3680:
    rt.unsupported(0x08BA3680u, 0x45464153u, "cop1? not lowered yet"); return;
L_08BA36B0:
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
    goto L_08BA36F0;
L_08BA36F0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3720;
L_08BA3720:
    rt.unsupported(0x08BA3724u, 0x08BB21B8u, "control flow in delay slot"); return;
L_08BA3764:
    rt.unsupported(0x08BA3768u, 0x08BB223Cu, "control flow in delay slot"); return;
L_08BA37A8:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    (void)(0u << 16u);
    // nop
    // nop
    rt.unsupported(0x08BA37BCu, 0x40000000u, "unknown not lowered yet"); return;
L_08BA37D0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3820;
L_08BA3820:
    rt.unsupported(0x08BA3820u, 0x40200000u, "unknown not lowered yet"); return;
L_08BA3840:
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    goto L_08BA38E0;
L_08BA38E0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    (void)(ctx.gpr[26] << 0u);
    rt.unsupported(0x08BA3908u, 0x009600FAu, "special? not lowered yet"); return;
L_08BA3930:
    ctx.gpr[6] = (26214u << 16u);
    rt.unsupported(0x08BA3934u, 0x40000000u, "unknown not lowered yet"); return;
L_08BA3950:
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(0u | 0u);
    rt.unsupported(0x08BA3958u, 0x000000E8u, "special? not lowered yet"); return;
L_08BA3968:
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    rt.unsupported(0x08BA3974u, 0x000000D4u, "special? not lowered yet"); return;
L_08BA3A50:
    rt.unsupported(0x08BA3A54u, 0x00000035u, "special? not lowered yet"); return;
    ctx.pc = 0x02ECCC80u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA3C18:
    rt.unsupported(0x08BA3C18u, 0x000000CDu, "special? not lowered yet"); return;
L_08BA3C34:
    rt.unsupported(0x08BA3C34u, 0x000000FEu, "special? not lowered yet"); return;
L_08BA3C78:
    rt.unsupported(0x08BA3C78u, 0x20202000u, "unknown not lowered yet"); return;
L_08BA3CA0:
    rt.unsupported(0x08BA3CA4u, 0x10101010u, "control flow in delay slot"); return;
L_08BA3CA8:
    rt.unsupported(0x08BA3CA8u, 0x04040410u, "regimm? not lowered yet"); return;
L_08BA3CB8:
    rt.unsupported(0x08BA3CB8u, 0x41411010u, "unknown not lowered yet"); return;
L_08BA3CDC:
    rt.unsupported(0x08BA3CDCu, 0x42424242u, "unknown not lowered yet"); return;
L_08BA3CFC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3D80;
L_08BA3D80:
    // nop
    rt.unsupported(0x08BA3D88u, 0x08BA3FBCu, "control flow in delay slot"); return;
L_08BA3E18:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3E30;
L_08BA3E30:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3E44;
L_08BA3E44:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3EA0;
L_08BA3EA0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3ED8;
L_08BA3ED8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3EF0;
L_08BA3EF0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3F08;
L_08BA3F08:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3F20;
L_08BA3F20:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3F64;
L_08BA3F64:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA3FBC;
L_08BA3FBC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x08BA4000u; return;
}

void recomp_unit_0231(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0231_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_231(Runtime &runtime) {
    runtime.register_generated_unit(231u, 0x08BA0000u, 16384u, &recomp_unit_0231, &recomp_unit_0231_entry);
    runtime.register_function(0x08BA0000u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA00B4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0430u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0448u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0460u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA085Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA08D0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA091Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0920u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0944u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0970u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0988u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0C70u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0CB0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0CF0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0D30u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0D50u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0D80u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0DC0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0DC8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA0DCCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1130u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1170u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA11A4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1468u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA148Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA14DCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1514u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA152Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1540u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA154Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA15ACu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1624u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1638u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA164Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1728u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1760u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1780u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1794u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA17E4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1838u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA188Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA18B8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1940u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1B10u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1B20u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1B40u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1B58u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1BBCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1BDCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1C38u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1C70u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1D70u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1D84u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1DFCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1EB0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1EE0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1F88u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1FE0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA1FF8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2010u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2028u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2040u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2058u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2070u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA20B0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA20C0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2100u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2110u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2140u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA217Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21A8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21C4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21CCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21D8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21DCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21E0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21F0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21F4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21F8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA21FCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2220u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2248u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2260u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA22A4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA22C0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2310u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2338u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2710u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA27C4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA28A8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2A34u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2AC4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2B00u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2B60u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2BFCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2DB8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2E3Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA2F68u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3040u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA30E4u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3124u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA318Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA325Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3280u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA346Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3498u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA354Cu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3600u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3608u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3680u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA36B0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA36F0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3720u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3764u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA37A8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA37D0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3820u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3840u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA38E0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3930u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3950u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3968u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3A50u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3C18u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3C34u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3C78u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3CA0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3CA8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3CB8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3CDCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3CFCu, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3D80u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3E18u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3E30u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3E44u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3EA0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3ED8u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3EF0u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3F08u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3F20u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3F64u, &recomp_unit_0231, "recomp_unit_0231");
    runtime.register_function(0x08BA3FBCu, &recomp_unit_0231, "recomp_unit_0231");
}
} // namespace psprecomp
