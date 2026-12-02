#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0220[2675] = {
    1, 0, 2, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 6, 0, 0, 0, 7, 0,
    8, 9, 0, 0, 10, 0, 0, 11, 0, 12, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 17, 0, 18, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 21,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 23, 0, 24, 0, 0, 0, 0, 25, 0, 26, 27, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 29, 30, 0, 31, 0, 32, 0, 0, 33, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 37, 38, 0, 0, 0, 0, 0, 39,
    0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 42, 0, 0, 0, 0, 0, 0, 43, 0, 0, 44, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 0, 0,
    52, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0,
    0, 0, 59, 0, 0, 0, 0, 0, 60, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 63,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 0, 0,
    0, 67, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 70, 0,
    0, 0, 0, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 72, 0, 73, 0, 0, 74, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 76, 0, 0, 0, 77, 78, 0, 0, 0, 0, 0, 79, 0, 80, 0, 81, 82, 83, 0, 84, 0, 85, 0, 0, 86, 0, 87, 0, 0, 88,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89,
};
void recomp_unit_0220_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B74000u;
        entry_id = (entry_delta < 10700u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0220[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B74000;
    case 2u: goto L_08B74008;
    case 3u: goto L_08B74010;
    case 4u: goto L_08B74020;
    case 5u: goto L_08B74060;
    case 6u: goto L_08B74068;
    case 7u: goto L_08B74078;
    case 8u: goto L_08B74080;
    case 9u: goto L_08B74084;
    case 10u: goto L_08B74090;
    case 11u: goto L_08B7409C;
    case 12u: goto L_08B740A4;
    case 13u: goto L_08B740AC;
    case 14u: goto L_08B740D0;
    case 15u: goto L_08B740F0;
    case 16u: goto L_08B74124;
    case 17u: goto L_08B74134;
    case 18u: goto L_08B7413C;
    case 19u: goto L_08B74150;
    case 20u: goto L_08B74168;
    case 21u: goto L_08B7417C;
    case 22u: goto L_08B741CC;
    case 23u: goto L_08B74204;
    case 24u: goto L_08B7420C;
    case 25u: goto L_08B74220;
    case 26u: goto L_08B74228;
    case 27u: goto L_08B7422C;
    case 28u: goto L_08B74240;
    case 29u: goto L_08B74258;
    case 30u: goto L_08B7425C;
    case 31u: goto L_08B74264;
    case 32u: goto L_08B7426C;
    case 33u: goto L_08B74278;
    case 34u: goto L_08B742B4;
    case 35u: goto L_08B74330;
    case 36u: goto L_08B7434C;
    case 37u: goto L_08B74360;
    case 38u: goto L_08B74364;
    case 39u: goto L_08B7437C;
    case 40u: goto L_08B7438C;
    case 41u: goto L_08B743CC;
    case 42u: goto L_08B74404;
    case 43u: goto L_08B74420;
    case 44u: goto L_08B7442C;
    case 45u: goto L_08B74434;
    case 46u: goto L_08B74484;
    case 47u: goto L_08B744A8;
    case 48u: goto L_08B744C0;
    case 49u: goto L_08B74590;
    case 50u: goto L_08B745C0;
    case 51u: goto L_08B745EC;
    case 52u: goto L_08B74600;
    case 53u: goto L_08B74618;
    case 54u: goto L_08B7463C;
    case 55u: goto L_08B74658;
    case 56u: goto L_08B7468C;
    case 57u: goto L_08B746BC;
    case 58u: goto L_08B746F4;
    case 59u: goto L_08B74708;
    case 60u: goto L_08B74720;
    case 61u: goto L_08B7473C;
    case 62u: goto L_08B74760;
    case 63u: goto L_08B7477C;
    case 64u: goto L_08B747A8;
    case 65u: goto L_08B747C8;
    case 66u: goto L_08B747E8;
    case 67u: goto L_08B74804;
    case 68u: goto L_08B74818;
    case 69u: goto L_08B74858;
    case 70u: goto L_08B74878;
    case 71u: goto L_08B7488C;
    case 72u: goto L_08B74A10;
    case 73u: goto L_08B74A18;
    case 74u: goto L_08B74A24;
    case 75u: goto L_08B74A2C;
    case 76u: goto L_08B74A88;
    case 77u: goto L_08B74A98;
    case 78u: goto L_08B74A9C;
    case 79u: goto L_08B74AB4;
    case 80u: goto L_08B74ABC;
    case 81u: goto L_08B74AC4;
    case 82u: goto L_08B74AC8;
    case 83u: goto L_08B74ACC;
    case 84u: goto L_08B74AD4;
    case 85u: goto L_08B74ADC;
    case 86u: goto L_08B74AE8;
    case 87u: goto L_08B74AF0;
    case 88u: goto L_08B74AFC;
    case 89u: goto L_08B769C8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B74000:
    rt.unsupported(0x08B74004u, 0x13407F13u, "control flow in delay slot"); return;
L_08B74008:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[26];
    rt.unsupported(0x08B7400Cu, 0x21FF80E4u, "unknown not lowered yet"); return;
      if (branch_taken) {
          ctx.pc = 0x08B73684u; return;
      }
      goto L_08B74010;
    }
L_08B74010:
    ctx.gpr[9] = (ctx.gpr[25] | 24280u);
    rt.unsupported(0x08B74014u, 0x42560F23u, "unknown not lowered yet"); return;
L_08B74020:
    rt.unsupported(0x08B74020u, 0x611E9E11u, "vfpu0 not lowered yet"); return;
L_08B74060:
    ctx.gpr[31] = (0x08B74068u);
    ctx.gpr[29] = (static_cast<std::int32_t>(ctx.gpr[4]) < -32002 ? 1u : 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 81u, 0x0883C5DCu>(ctx, &aot_mem) && ctx.pc == 0x08B74068u) goto L_08B74068;
    return;
L_08B74068:
    ctx.gpr[13] = (ctx.gpr[22] | 64222u);
    rt.unsupported(0x08B7406Cu, 0x4D4E10ECu, "unknown not lowered yet"); return;
L_08B74078:
    rt.unsupported(0x08B7407Cu, 0x1F803938u, "control flow in delay slot"); return;
L_08B74080:
    rt.unsupported(0x08B74080u, 0x6A2774F3u, "unknown not lowered yet"); return;
L_08B74084:
    rt.unsupported(0x08B74084u, 0x05DB22CEu, "regimm? not lowered yet"); return;
L_08B74090:
    rt.memory().aot_store_word_left(ctx.gpr[26] + static_cast<std::uint32_t>(-6294), ctx.gpr[9]);
    rt.unsupported(0x08B74094u, 0xB287BD61u, "unknown not lowered yet"); return;
L_08B7409C:
    ctx.gpr[31] = (0x08B740A4u);
    ctx.gpr[19] = (ctx.gpr[14] < static_cast<std::uint32_t>(-7528) ? 1u : 0u);
    if ((ctx.pc = 0x0EB8DC38u, rt.invoke_chained_call(ctx, &aot_mem)) && ctx.pc == 0x08B740A4u) goto L_08B740A4;
    return;
L_08B740A4:
    if (static_cast<std::int32_t>(ctx.gpr[9]) > 0) {
    rt.unsupported(0x08B740A8u, 0x61EB33F5u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 472u, 0x08B55CC4u>(ctx, &aot_mem); return;
    }
    goto L_08B740AC;
L_08B740AC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<86u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<78u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<7u, 1u>(vfpu_d); }
    rt.unsupported(0x08B740B0u, 0x6A8C3CD5u, "unknown not lowered yet"); return;
L_08B740D0:
    ctx.gpr[4] = (ctx.gpr[12] < ctx.gpr[27] ? 1u : 0u);
    ctx.gpr[26] = (ctx.gpr[19] + static_cast<std::uint32_t>(28114));
    ctx.gpr[14] = (ctx.gpr[4] < static_cast<std::uint32_t>(27315) ? 1u : 0u);
    ctx.gpr[20] = (ctx.gpr[30] & 43831u);
    rt.unsupported(0x08B740E0u, 0x42778A9Fu, "unknown not lowered yet"); return;
L_08B740F0:
    rt.unsupported(0x08B740F0u, 0x68A46B95u, "unknown not lowered yet"); return;
L_08B74124:
    ctx.gpr[5] = (ctx.gpr[10] - ctx.gpr[22]);
    ctx.gpr[19] = (ctx.gpr[10] < static_cast<std::uint32_t>(-3218) ? 1u : 0u);
    rt.unsupported(0x08B74130u, 0x13F592BCu, "control flow in delay slot"); return;
L_08B74134:
    if (static_cast<std::int32_t>(ctx.gpr[22]) > 0) {
    ctx.execute_vfpu_compare3(83u, 104u, 68u, 1u, 7u);
        (void)rt.invoke_chained_direct<&recomp_unit_0221_entry, 221u, 98u, 0x08B7B28Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7413C;
L_08B7413C:
    ctx.gpr[29] = (aot_mem.aot_load16(ctx.gpr[15] + static_cast<std::uint32_t>(3117)));
    rt.unsupported(0x08B74140u, 0xB011922Fu, "unknown not lowered yet"); return;
L_08B74150:
    rt.unsupported(0x08B74150u, 0x6AD345D7u, "unknown not lowered yet"); return;
L_08B74168:
    rt.unsupported(0x08B74168u, 0xCEADEB47u, "unknown not lowered yet"); return;
L_08B7417C:
    { const std::uint32_t vfpu_address = ctx.gpr[27] + static_cast<std::uint32_t>(-28876);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<51u, 4u>(vfpu_value); }
    rt.unsupported(0x08B74180u, 0xE1619D7Cu, "unknown not lowered yet"); return;
L_08B741CC:
    ctx.execute_vfpu_vdot_ct<14u, 84u, 84u, 1u>();
    rt.unsupported(0x08B741D0u, 0x68DA9E36u, "unknown not lowered yet"); return;
L_08B74204:
    { const bool branch_taken = ctx.gpr[29] == ctx.gpr[5];
    rt.unsupported(0x08B74208u, 0x237DBD4Fu, "unknown not lowered yet"); return;
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 718u, 0x08B5F1C4u>(ctx, &aot_mem); return;
      }
      goto L_08B7420C;
    }
L_08B7420C:
    rt.unsupported(0x08B7420Cu, 0x7591C7DBu, "unknown not lowered yet"); return;
L_08B74220:
    { const bool branch_taken = ctx.gpr[25] != ctx.gpr[13];
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(-19735), static_cast<std::uint16_t>(ctx.gpr[26]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0223_entry, 223u, 86u, 0x08B807DCu>(ctx, &aot_mem); return;
      }
      goto L_08B74228;
    }
L_08B74228:
    rt.unsupported(0x08B74228u, 0xF78BA90Au, "vfpu not lowered yet"); return;
L_08B7422C:
    ctx.gpr[14] = (ctx.gpr[23] ^ 29281u);
    ctx.pc = 0x04332CFCu; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B74240:
    rt.unsupported(0x08B74240u, 0xD1FF982Au, "vfpu4 not lowered yet"); return;
L_08B74258:
    rt.unsupported(0x08B74258u, 0xB7F46618u, "unknown not lowered yet"); return;
L_08B7425C:
    rt.unsupported(0x08B7425Cu, 0x05572A5Fu, "regimm? not lowered yet"); return;
L_08B74264:
    rt.unsupported(0x08B74268u, 0x5F10D406u, "control flow in delay slot"); return;
L_08B7426C:
    rt.unsupported(0x08B7426Cu, 0x42EC03ACu, "unknown not lowered yet"); return;
L_08B74278:
    rt.unsupported(0x08B74278u, 0x71B19E77u, "unknown not lowered yet"); return;
L_08B742B4:
    ctx.gpr[17] = (ctx.gpr[18] & 59990u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B742C8u, 0x00000054u, "special? not lowered yet"); return;
L_08B74330:
    rt.unsupported(0x08B74330u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B7434C:
    rt.unsupported(0x08B7434Cu, 0x74696E49u, "unknown not lowered yet"); return;
L_08B74360:
    // nop
    goto L_08B74364;
L_08B74364:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 2570 ? 1u : 0u);
    rt.unsupported(0x08B74368u, 0x7361730Au, "unknown not lowered yet"); return;
L_08B7437C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B74380u, 0x756F5320u, "unknown not lowered yet"); return;
L_08B7438C:
    rt.unsupported(0x08B7438Cu, 0x63206563u, "vfpu0 not lowered yet"); return;
L_08B743CC:
    rt.unsupported(0x08B743CCu, 0x20746573u, "unknown not lowered yet"); return;
L_08B74404:
    rt.unsupported(0x08B74404u, 0x20746573u, "unknown not lowered yet"); return;
L_08B74420:
    rt.unsupported(0x08B74420u, 0x2064253Du, "unknown not lowered yet"); return;
L_08B7442C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<61u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    if (0u == 0u) (void)(0u);
    goto L_08B74434;
L_08B74434:
    rt.unsupported(0x08B74434u, 0x20746573u, "unknown not lowered yet"); return;
L_08B74484:
    rt.unsupported(0x08B74484u, 0x75736572u, "unknown not lowered yet"); return;
L_08B744A8:
    rt.unsupported(0x08B744A8u, 0x2079656Bu, "unknown not lowered yet"); return;
L_08B744C0:
    rt.unsupported(0x08B744C4u, 0x0880B208u, "control flow in delay slot"); return;
L_08B74590:
    rt.unsupported(0x08B74594u, 0x0880C720u, "control flow in delay slot"); return;
L_08B745C0:
    rt.unsupported(0x08B745C0u, 0x736F7460u, "unknown not lowered yet"); return;
L_08B745EC:
    ctx.execute_vfpu_vscl_ct<98u, 97u, 115u, 1u>();
    rt.unsupported(0x08B745F0u, 0x74756F20u, "unknown not lowered yet"); return;
L_08B74600:
    rt.unsupported(0x08B74600u, 0x206C696Eu, "unknown not lowered yet"); return;
L_08B74618:
    rt.unsupported(0x08B74618u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B7463C:
    ctx.execute_vfpu_vscl_ct<108u, 101u, 118u, 1u>();
    rt.unsupported(0x08B74640u, 0x756D206Cu, "unknown not lowered yet"); return;
L_08B74658:
    ctx.execute_vfpu_vhdp(110u, 111u, 32u, 1u);
    rt.unsupported(0x08B7465Cu, 0x74636E75u, "unknown not lowered yet"); return;
L_08B7468C:
    rt.unsupported(0x08B7468Cu, 0x74657360u, "unknown not lowered yet"); return;
L_08B746BC:
    rt.unsupported(0x08B746BCu, 0x74657360u, "unknown not lowered yet"); return;
L_08B746F4:
    ctx.execute_vfpu_vscl_ct<97u, 115u, 115u, 1u>();
    ctx.execute_vfpu_compare3(114u, 116u, 105u, 1u, 6u);
    rt.unsupported(0x08B746FCu, 0x6166206Eu, "vfpu0 not lowered yet"); return;
L_08B74708:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    ctx.execute_vfpu_compare3(101u, 32u, 116u, 1u, 6u);
    rt.unsupported(0x08B74710u, 0x6962206Fu, "unknown not lowered yet"); return;
L_08B74720:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 2u>();
    rt.unsupported(0x08B74724u, 0x206E6165u, "unknown not lowered yet"); return;
L_08B7473C:
    rt.unsupported(0x08B7473Cu, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B74760:
    rt.unsupported(0x08B74760u, 0x4F4C5F60u, "unknown not lowered yet"); return;
L_08B7477C:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    ctx.execute_vfpu_compare3(100u, 32u, 110u, 1u, 6u);
    ctx.execute_vfpu_compare3(116u, 32u, 108u, 1u, 6u);
    rt.unsupported(0x08B74788u, 0x70206461u, "unknown not lowered yet"); return;
L_08B747A8:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 108u, 1u, 6u);
    rt.unsupported(0x08B747B0u, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B747C8:
    rt.unsupported(0x08B747C8u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B747E8:
    rt.unsupported(0x08B747E8u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B74804:
    ctx.execute_vfpu_compare3(99u, 111u, 114u, 1u, 6u);
    rt.unsupported(0x08B74808u, 0x6E697475u, "vfpu3 not lowered yet"); return;
L_08B74818:
    rt.unsupported(0x08B74818u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B74858:
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    // nop
    goto L_08B74878;
L_08B74878:
    rt.unsupported(0x08B74878u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B7488C:
    rt.unsupported(0x08B7488Cu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B74A10:
    if (ctx.gpr[2] == ctx.gpr[20]) {
    rt.unsupported(0x08B74A14u, 0x4559414Cu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0224_entry, 224u, 56u, 0x08B85F60u>(ctx, &aot_mem); return;
    }
    goto L_08B74A18;
L_08B74A18:
    rt.unsupported(0x08B74A18u, 0x494C4252u, "cop2/vfpu not lowered yet"); return;
L_08B74A24:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B74A28u, 0x00000045u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0225_entry, 225u, 239u, 0x08B89B74u>(ctx, &aot_mem); return;
    }
    goto L_08B74A2C;
L_08B74A2C:
    // nop
    rt.unsupported(0x08B74A34u, 0x08827518u, "control flow in delay slot"); return;
L_08B74A88:
    rt.unsupported(0x08B74A88u, 0x746C754Du, "unknown not lowered yet"); return;
L_08B74A98:
    (void)(0u | 0u);
    goto L_08B74A9C;
L_08B74A9C:
    rt.unsupported(0x08B74A9Cu, 0x746C754Du, "unknown not lowered yet"); return;
L_08B74AB4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B74AB8u, 0x43455053u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0225_entry, 225u, 240u, 0x08B89BC0u>(ctx, &aot_mem); return;
    }
    goto L_08B74ABC;
L_08B74ABC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B74AC0u, 0x464E4F43u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0224_entry, 224u, 53u, 0x08B84FE4u>(ctx, &aot_mem); return;
    }
    goto L_08B74AC4;
L_08B74AC4:
    jump_target = ctx.gpr[2];
    ctx.gpr[10] = (0x08B74ACCu);
    rt.unsupported(0x08B74AC8u, 0x464E4F43u, "cop1? not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B74ACCu) goto L_08B74ACC;
    return;
L_08B74AC8:
    rt.unsupported(0x08B74AC8u, 0x464E4F43u, "cop1? not lowered yet"); return;
L_08B74ACC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B74AD0u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0225_entry, 225u, 168u, 0x08B893F4u>(ctx, &aot_mem); return;
    }
    goto L_08B74AD4;
L_08B74AD4:
    rt.unsupported(0x08B74AD4u, 0x4741505Fu, "cop1? not lowered yet"); return;
L_08B74ADC:
    rt.unsupported(0x08B74ADCu, 0x464E4F43u, "cop1? not lowered yet"); return;
L_08B74AE8:
    rt.unsupported(0x08B74AE8u, 0x45474150u, "cop1? not lowered yet"); return;
L_08B74AF0:
    rt.unsupported(0x08B74AF0u, 0x464E4F43u, "cop1? not lowered yet"); return;
L_08B74AFC:
    rt.unsupported(0x08B74AFCu, 0x41505F54u, "unknown not lowered yet"); return;
L_08B769C8:
    rt.unsupported(0x08B769CCu, 0x08854C1Cu, "control flow in delay slot"); return;
}

void recomp_unit_0220(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0220_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_220(Runtime &runtime) {
    runtime.register_generated_unit(220u, 0x08B74000u, 16384u, &recomp_unit_0220, &recomp_unit_0220_entry);
    runtime.register_function(0x08B74000u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74008u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74010u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74020u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74060u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74068u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74078u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74080u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74084u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74090u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7409Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B740A4u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B740ACu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B740D0u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B740F0u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74124u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74134u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7413Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74150u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74168u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7417Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B741CCu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74204u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7420Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74220u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74228u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7422Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74240u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74258u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7425Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74264u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7426Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74278u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B742B4u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74330u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7434Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74360u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74364u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7437Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7438Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B743CCu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74404u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74420u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7442Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74434u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74484u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B744A8u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B744C0u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74590u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B745C0u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B745ECu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74600u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74618u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7463Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74658u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7468Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B746BCu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B746F4u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74708u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74720u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7473Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74760u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7477Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B747A8u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B747C8u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B747E8u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74804u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74818u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74858u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74878u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B7488Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74A10u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74A18u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74A24u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74A2Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74A88u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74A98u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74A9Cu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74AB4u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74ABCu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74AC4u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74AC8u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74ACCu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74AD4u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74ADCu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74AE8u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74AF0u, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B74AFCu, &recomp_unit_0220, "recomp_unit_0220");
    runtime.register_function(0x08B769C8u, &recomp_unit_0220, "recomp_unit_0220");
}
} // namespace psprecomp
