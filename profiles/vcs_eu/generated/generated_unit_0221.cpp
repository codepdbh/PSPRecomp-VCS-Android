#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0221[3107] = {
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 6, 0, 0, 0, 7, 0,
    0, 8, 0, 9, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 12, 0, 13, 0, 14, 0, 0, 0, 0, 15,
    0, 16, 17, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0,
    21, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0,
    0, 0, 0, 0, 26, 0, 0, 0, 0, 27, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0,
    31, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 36, 0, 0, 0,
    0, 0, 0, 37, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 42, 0, 0,
    0, 0, 0, 0, 0, 0, 43, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 46, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 49, 0, 0, 0, 50, 51, 0, 0, 0, 0, 52, 0, 0, 0,
    0, 0, 53, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 65, 0, 0, 0,
    0, 66, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 71, 0, 0, 0, 0, 72, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0,
    76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0, 78,
    0, 0, 79, 0, 80, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0, 82, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 84, 85, 0, 86, 0,
    0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 89, 0, 0, 0, 0, 90, 0, 0, 0, 0,
    0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 94, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0,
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
    0, 0, 99,
};
void recomp_unit_0221_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B78814u;
        entry_id = (entry_delta < 12428u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0221[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B78814;
    case 2u: goto L_08B79BF0;
    case 3u: goto L_08B79C88;
    case 4u: goto L_08B7A048;
    case 5u: goto L_08B7A070;
    case 6u: goto L_08B7A07C;
    case 7u: goto L_08B7A08C;
    case 8u: goto L_08B7A098;
    case 9u: goto L_08B7A0A0;
    case 10u: goto L_08B7A0AC;
    case 11u: goto L_08B7A0D0;
    case 12u: goto L_08B7A0EC;
    case 13u: goto L_08B7A0F4;
    case 14u: goto L_08B7A0FC;
    case 15u: goto L_08B7A110;
    case 16u: goto L_08B7A118;
    case 17u: goto L_08B7A11C;
    case 18u: goto L_08B7A138;
    case 19u: goto L_08B7A154;
    case 20u: goto L_08B7A174;
    case 21u: goto L_08B7A194;
    case 22u: goto L_08B7A1AC;
    case 23u: goto L_08B7A1C8;
    case 24u: goto L_08B7A1E8;
    case 25u: goto L_08B7A208;
    case 26u: goto L_08B7A224;
    case 27u: goto L_08B7A238;
    case 28u: goto L_08B7A244;
    case 29u: goto L_08B7A268;
    case 30u: goto L_08B7A274;
    case 31u: goto L_08B7A294;
    case 32u: goto L_08B7A2A0;
    case 33u: goto L_08B7A2C4;
    case 34u: goto L_08B7A2D0;
    case 35u: goto L_08B7A2F8;
    case 36u: goto L_08B7A304;
    case 37u: goto L_08B7A320;
    case 38u: goto L_08B7A32C;
    case 39u: goto L_08B7A34C;
    case 40u: goto L_08B7A358;
    case 41u: goto L_08B7A37C;
    case 42u: goto L_08B7A388;
    case 43u: goto L_08B7A3AC;
    case 44u: goto L_08B7A3B8;
    case 45u: goto L_08B7A3D8;
    case 46u: goto L_08B7A3E4;
    case 47u: goto L_08B7A3F8;
    case 48u: goto L_08B7A450;
    case 49u: goto L_08B7A45C;
    case 50u: goto L_08B7A46C;
    case 51u: goto L_08B7A470;
    case 52u: goto L_08B7A484;
    case 53u: goto L_08B7A49C;
    case 54u: goto L_08B7A4B0;
    case 55u: goto L_08B7A4D0;
    case 56u: goto L_08B7A4F8;
    case 57u: goto L_08B7A52C;
    case 58u: goto L_08B7A660;
    case 59u: goto L_08B7A780;
    case 60u: goto L_08B7A7B0;
    case 61u: goto L_08B7A7C8;
    case 62u: goto L_08B7A7E0;
    case 63u: goto L_08B7A7F8;
    case 64u: goto L_08B7A870;
    case 65u: goto L_08B7A884;
    case 66u: goto L_08B7A898;
    case 67u: goto L_08B7A8A4;
    case 68u: goto L_08B7AAA0;
    case 69u: goto L_08B7AAC0;
    case 70u: goto L_08B7AAE0;
    case 71u: goto L_08B7AAF4;
    case 72u: goto L_08B7AB08;
    case 73u: goto L_08B7AC18;
    case 74u: goto L_08B7AC68;
    case 75u: goto L_08B7AC80;
    case 76u: goto L_08B7AC94;
    case 77u: goto L_08B7AD88;
    case 78u: goto L_08B7AD90;
    case 79u: goto L_08B7AD9C;
    case 80u: goto L_08B7ADA4;
    case 81u: goto L_08B7ADB8;
    case 82u: goto L_08B7ADD4;
    case 83u: goto L_08B7ADE8;
    case 84u: goto L_08B7AE00;
    case 85u: goto L_08B7AE04;
    case 86u: goto L_08B7AE0C;
    case 87u: goto L_08B7AE1C;
    case 88u: goto L_08B7AED8;
    case 89u: goto L_08B7AEEC;
    case 90u: goto L_08B7AF00;
    case 91u: goto L_08B7AF18;
    case 92u: goto L_08B7AF44;
    case 93u: goto L_08B7AF6C;
    case 94u: goto L_08B7AF8C;
    case 95u: goto L_08B7B058;
    case 96u: goto L_08B7B080;
    case 97u: goto L_08B7B118;
    case 98u: goto L_08B7B28C;
    case 99u: goto L_08B7B89C;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B78814:
    rt.unsupported(0x08B78818u, 0x0885B8D0u, "control flow in delay slot"); return;
L_08B79BF0:
    ctx.execute_vfpu_vscl_ct<67u, 69u, 108u, 1u>();
    rt.unsupported(0x08B79BF4u, 0x746E656Du, "unknown not lowered yet"); return;
L_08B79C88:
    rt.unsupported(0x08B79C8Cu, 0x08865940u, "control flow in delay slot"); return;
L_08B7A048:
    rt.unsupported(0x08B7A048u, 0x20746F6Eu, "unknown not lowered yet"); return;
L_08B7A070:
    rt.unsupported(0x08B7A070u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A07C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A080u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7A088u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 164u, 0x08B8E9ACu>(ctx, &aot_mem); return;
    }
    goto L_08B7A08C;
L_08B7A08C:
    rt.unsupported(0x08B7A08Cu, 0x452F4154u, "cop1? not lowered yet"); return;
L_08B7A098:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    // nop
    goto L_08B7A0A0;
L_08B7A0A0:
    rt.unsupported(0x08B7A0A0u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A0AC:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A0B0u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A0B4u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A0D0:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A0D4u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A0D8u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A0EC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B7A0F0u, 0x454D4147u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 166u, 0x08B8EE30u>(ctx, &aot_mem); return;
    }
    goto L_08B7A0F4;
L_08B7A0F4:
    if (ctx.gpr[18] == ctx.gpr[19]) {
    ctx.gpr[18] = (ctx.gpr[26] < static_cast<std::uint32_t>(18756) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 175u, 0x08B8F5B4u>(ctx, &aot_mem); return;
    }
    goto L_08B7A0FC;
L_08B7A0FC:
    ctx.gpr[1] = (ctx.gpr[26] < static_cast<std::uint32_t>(21836) ? 1u : 0u);
    rt.unsupported(0x08B7A100u, 0x49443B3Fu, "cop2/vfpu not lowered yet"); return;
L_08B7A110:
    rt.unsupported(0x08B7A114u, 0x52494452u, "control flow in delay slot"); return;
L_08B7A118:
    rt.unsupported(0x08B7A118u, 0x00003F2Fu, "special? not lowered yet"); return;
L_08B7A11C:
    rt.unsupported(0x08B7A11Cu, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A138:
    rt.unsupported(0x08B7A138u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A154:
    rt.unsupported(0x08B7A154u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A174:
    rt.unsupported(0x08B7A174u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A194:
    rt.unsupported(0x08B7A194u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A1AC:
    rt.unsupported(0x08B7A1ACu, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A1C8:
    rt.unsupported(0x08B7A1C8u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A1E8:
    rt.unsupported(0x08B7A1E8u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A208:
    rt.unsupported(0x08B7A208u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A224:
    rt.unsupported(0x08B7A224u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B7A238:
    rt.unsupported(0x08B7A238u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A244:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A248u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A24Cu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A268:
    rt.unsupported(0x08B7A268u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A274:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A278u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A27Cu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A294:
    rt.unsupported(0x08B7A294u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A2A0:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A2A4u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A2A8u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A2C4:
    rt.unsupported(0x08B7A2C4u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A2D0:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A2D4u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A2D8u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A2F8:
    rt.unsupported(0x08B7A2F8u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A304:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A308u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A30Cu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A320:
    rt.unsupported(0x08B7A320u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A32C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A330u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A334u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A34C:
    rt.unsupported(0x08B7A34Cu, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A358:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A35Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A360u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A37C:
    rt.unsupported(0x08B7A37Cu, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A388:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A38Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A390u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A3AC:
    rt.unsupported(0x08B7A3ACu, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A3B8:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A3BCu, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A3C0u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A3D8:
    rt.unsupported(0x08B7A3D8u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A3E4:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A3E8u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A3ECu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B7A3F8:
    ctx.execute_vfpu_vcmp_ct<97u, 46u, 1u, 5u>();
    (void)(0u - 0u);
    rt.unsupported(0x08B7A404u, 0x08870AA0u, "control flow in delay slot"); return;
L_08B7A450:
    rt.unsupported(0x08B7A450u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A45C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A460u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B7A46Cu);
    ctx.gpr[5] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B7A46Cu) goto L_08B7A46C;
    return;
L_08B7A46C:
    // nop
    goto L_08B7A470;
L_08B7A470:
    rt.unsupported(0x08B7A470u, 0x20746F6Eu, "unknown not lowered yet"); return;
L_08B7A484:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B7A488u, 0x6E692072u, "vfpu3 not lowered yet"); return;
L_08B7A49C:
    rt.unsupported(0x08B7A49Cu, 0x74732043u, "unknown not lowered yet"); return;
L_08B7A4B0:
    rt.unsupported(0x08B7A4B0u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B7A4D0:
    rt.unsupported(0x08B7A4D0u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B7A4F8:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B7A4FCu, 0x2074706Du, "unknown not lowered yet"); return;
L_08B7A52C:
    rt.unsupported(0x08B7A52Cu, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B7A660:
    ctx.execute_vfpu_vscl_ct<85u, 110u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<102u, 105u, 110u, 1u>();
    rt.unsupported(0x08B7A668u, 0x72702064u, "unknown not lowered yet"); return;
L_08B7A780:
    rt.unsupported(0x08B7A784u, 0x0880C9FCu, "control flow in delay slot"); return;
L_08B7A7B0:
    rt.unsupported(0x08B7A7B0u, 0x72726528u, "unknown not lowered yet"); return;
L_08B7A7C8:
    rt.unsupported(0x08B7A7C8u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B7A7E0:
    rt.unsupported(0x08B7A7E0u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B7A7F8:
    ctx.gpr[8] = (ctx.gpr[15] << 9u);
    ctx.gpr[28] = (ctx.gpr[4] << 7u);
    ctx.gpr[22] = (ctx.gpr[15] << 6u);
    ctx.gpr[17] = (ctx.gpr[27] << 22u);
    ctx.gpr[29] = (ctx.gpr[1] << 11u);
    ctx.gpr[17] = (ctx.gpr[23] << 9u);
    ctx.gpr[21] = (ctx.gpr[18] << 2u);
    ctx.gpr[23] = (ctx.gpr[12] << 10u);
    ctx.gpr[16] = (ctx.gpr[30] << 18u);
    ctx.gpr[19] = (ctx.gpr[21] << 30u);
    ctx.gpr[16] = (ctx.gpr[26] << 5u);
    ctx.gpr[18] = (ctx.gpr[24] << 26u);
    ctx.gpr[5] = (ctx.gpr[17] << 20u);
    ctx.gpr[25] = (ctx.gpr[6] << 18u);
    ctx.gpr[1] = (ctx.gpr[29] << 4u);
    ctx.gpr[12] = (ctx.gpr[3] << 25u);
    ctx.gpr[15] = (ctx.gpr[29] << 1u);
    (void)(ctx.gpr[25] << 23u);
    ctx.gpr[2] = (ctx.gpr[26] << 8u);
    ctx.gpr[4] = (ctx.gpr[20] << 16u);
    ctx.gpr[9] = (ctx.gpr[12] << 13u);
    ctx.gpr[6] = (ctx.gpr[14] << 24u);
    ctx.gpr[24] = (ctx.gpr[9] << 14u);
    ctx.gpr[25] = (ctx.gpr[10] << 31u);
    ctx.gpr[27] = (ctx.gpr[7] << 3u);
    ctx.gpr[13] = (0u << 29u);
    ctx.gpr[3] = (ctx.gpr[23] << 12u);
    ctx.gpr[24] = (ctx.gpr[13] << 27u);
    ctx.gpr[30] = (ctx.gpr[30] << 15u);
    // nop
    goto L_08B7A870;
L_08B7A870:
    rt.unsupported(0x08B7A870u, 0x6973756Du, "unknown not lowered yet"); return;
L_08B7A884:
    rt.unsupported(0x08B7A884u, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B7A898:
    rt.unsupported(0x08B7A898u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7A8A4:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7A8A8u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7A8ACu, 0x412F5249u, "unknown not lowered yet"); return;
L_08B7AAA0:
    ctx.execute_vfpu_vcmp_ct<97u, 108u, 1u, 3u>();
    rt.unsupported(0x08B7AAA4u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B7AAC0:
    rt.unsupported(0x08B7AAC0u, 0x20646162u, "unknown not lowered yet"); return;
L_08B7AAE0:
    ctx.execute_vfpu_vscl_ct<37u, 115u, 32u, 1u>();
    rt.unsupported(0x08B7AAE4u, 0x63657078u, "vfpu0 not lowered yet"); return;
L_08B7AAF4:
    rt.unsupported(0x08B7AAF4u, 0x63617473u, "vfpu0 not lowered yet"); return;
L_08B7AB08:
    rt.unsupported(0x08B7AB08u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B7AC18:
    rt.unsupported(0x08B7AC18u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B7AC68:
    ctx.gpr[16] = (ctx.gpr[17] ^ 21325u);
    ctx.gpr[16] = (ctx.gpr[26] < static_cast<std::uint32_t>(21328) ? 1u : 0u);
    rt.unsupported(0x08B7AC70u, 0x45564153u, "cop1? not lowered yet"); return;
L_08B7AC80:
    (void)(ctx.gpr[1] << 4u);
    (void)(ctx.gpr[2] >> 8u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    if (static_cast<std::int32_t>(0u) >= 0) {
    rt.unsupported(0x08B7AC90u, 0x04040404u, "regimm? not lowered yet"); return;
        goto L_08B7B89C;
    }
    goto L_08B7AC94;
L_08B7AC94:
    rt.unsupported(0x08B7AC94u, 0x04040404u, "regimm? not lowered yet"); return;
L_08B7AD88:
    if (ctx.gpr[19] != ctx.gpr[20]) {
    rt.unsupported(0x08B7AD8Cu, 0x63696865u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 3u, 0x08B942D8u>(ctx, &aot_mem); return;
    }
    goto L_08B7AD90;
L_08B7AD90:
    ctx.execute_vfpu_compare3(108u, 101u, 70u, 1u, 6u);
    rt.unsupported(0x08B7AD94u, 0x72614772u, "unknown not lowered yet"); return;
L_08B7AD9C:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 4u, 0x08B942ECu>(ctx, &aot_mem); return;
    }
    goto L_08B7ADA4;
L_08B7ADA4:
    ctx.execute_vfpu_vscl_ct<114u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    rt.unsupported(0x08B7ADACu, 0x726F4665u, "unknown not lowered yet"); return;
L_08B7ADB8:
    rt.unsupported(0x08B7ADB8u, 0x47736148u, "cop1? not lowered yet"); return;
L_08B7ADD4:
    ctx.execute_vfpu_vscl_ct<73u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    rt.unsupported(0x08B7ADDCu, 0x476E4965u, "cop1? not lowered yet"); return;
L_08B7ADE8:
    rt.unsupported(0x08B7ADE8u, 0x73656F44u, "unknown not lowered yet"); return;
L_08B7AE00:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B7AE04;
L_08B7AE04:
    if (ctx.gpr[26] == ctx.gpr[19]) {
    rt.unsupported(0x08B7AE08u, 0x61726147u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 78u, 0x08B97B2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7AE0C;
L_08B7AE0C:
    rt.unsupported(0x08B7AE0Cu, 0x74536567u, "unknown not lowered yet"); return;
L_08B7AE1C:
    rt.unsupported(0x08B7AE20u, 0x088B9FCCu, "control flow in delay slot"); return;
L_08B7AED8:
    rt.unsupported(0x08B7AED8u, 0x706F6F6Cu, "unknown not lowered yet"); return;
L_08B7AEEC:
    rt.unsupported(0x08B7AEECu, 0x706F6F6Cu, "unknown not lowered yet"); return;
L_08B7AF00:
    rt.unsupported(0x08B7AF00u, 0x69727473u, "unknown not lowered yet"); return;
L_08B7AF18:
    rt.unsupported(0x08B7AF18u, 0x705F5F60u, "unknown not lowered yet"); return;
L_08B7AF44:
    rt.unsupported(0x08B7AF44u, 0x726F6660u, "unknown not lowered yet"); return;
L_08B7AF6C:
    rt.unsupported(0x08B7AF6Cu, 0x726F6660u, "unknown not lowered yet"); return;
L_08B7AF8C:
    rt.unsupported(0x08B7AF8Cu, 0x726F6660u, "unknown not lowered yet"); return;
L_08B7B058:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    rt.unsupported(0x08B7B05Cu, 0x0000005Eu, "special? not lowered yet"); return;
L_08B7B080:
    rt.unsupported(0x08B7B080u, 0x0000003Fu, "special? not lowered yet"); return;
L_08B7B118:
    rt.unsupported(0x08B7B118u, 0x6B6E6142u, "unknown not lowered yet"); return;
L_08B7B28C:
    rt.unsupported(0x08B7B290u, 0x088C9708u, "control flow in delay slot"); return;
L_08B7B89C:
    rt.unsupported(0x08B7B8A0u, 0x088D658Cu, "control flow in delay slot"); return;
}

void recomp_unit_0221(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0221_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_221(Runtime &runtime) {
    runtime.register_generated_unit(221u, 0x08B78000u, 16384u, &recomp_unit_0221, &recomp_unit_0221_entry);
    runtime.register_function(0x08B78814u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B79BF0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B79C88u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A048u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A070u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A07Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A08Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A098u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A0A0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A0ACu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A0D0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A0ECu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A0F4u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A0FCu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A110u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A118u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A11Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A138u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A154u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A174u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A194u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A1ACu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A1C8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A1E8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A208u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A224u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A238u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A244u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A268u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A274u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A294u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A2A0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A2C4u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A2D0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A2F8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A304u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A320u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A32Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A34Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A358u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A37Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A388u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A3ACu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A3B8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A3D8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A3E4u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A3F8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A450u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A45Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A46Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A470u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A484u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A49Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A4B0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A4D0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A4F8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A52Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A660u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A780u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A7B0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A7C8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A7E0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A7F8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A870u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A884u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A898u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7A8A4u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AAA0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AAC0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AAE0u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AAF4u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AB08u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AC18u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AC68u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AC80u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AC94u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AD88u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AD90u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AD9Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7ADA4u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7ADB8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7ADD4u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7ADE8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AE00u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AE04u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AE0Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AE1Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AED8u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AEECu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AF00u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AF18u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AF44u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AF6Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7AF8Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7B058u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7B080u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7B118u, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7B28Cu, &recomp_unit_0221, "recomp_unit_0221");
    runtime.register_function(0x08B7B89Cu, &recomp_unit_0221, "recomp_unit_0221");
}
} // namespace psprecomp
