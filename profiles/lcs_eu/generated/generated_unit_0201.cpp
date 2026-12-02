#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0201[3984] = {
    1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 16, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 18, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22,
    0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 28, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0,
    0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 35, 0, 36, 0, 0, 0,
    0, 0, 37, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 47, 0, 48,
    0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 51, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 55, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0,
    61, 0, 62, 0, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 65, 0, 0, 0, 66, 0, 0,
    0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 79, 0, 0, 0, 80, 0, 81,
    0, 0, 0, 82, 0, 0, 83, 84, 0, 0, 85, 0, 0, 0, 86, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 89,
    0, 0, 0, 90, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 93, 0, 94, 95, 0, 96, 0, 97, 0, 98, 0, 99, 0, 100,
    0, 101, 0, 102, 0, 103, 0, 104, 105, 106, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0, 0, 114, 115, 116, 0, 0, 117,
    0, 118, 0, 119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 123, 0, 124, 0, 125, 0, 0, 126, 0, 127, 0, 0, 128, 0, 0, 129, 0, 130, 0, 0,
    131, 0, 132, 133, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 135, 0, 0, 136, 0, 0, 137, 0, 138, 0, 0, 139, 0, 140, 0, 141,
    0, 0, 142, 0, 143, 0, 0, 0, 0, 144, 0, 145, 0, 146, 0, 147, 0, 148, 0, 0, 149, 0, 0, 0, 150, 0, 151, 152, 0, 153, 154, 155,
    0, 0, 0, 0, 156, 0, 157, 158, 159, 160, 161, 0, 0, 0, 0, 162, 0, 0, 0, 163, 164, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 166, 167, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 169, 0, 0, 170, 0, 0, 0, 171, 0, 0, 0, 172, 0, 0, 0, 173, 0, 174, 0, 175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 179,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0, 0, 181, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 184, 185,
    0, 0, 0, 0, 0, 0, 0, 0, 186, 187, 188, 0, 0, 189, 0, 0, 190, 191, 0, 0, 192, 193, 0, 194, 0, 0, 195, 0, 196, 0, 0, 197,
    198, 0, 0, 0, 199, 0, 200, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 203, 204, 0, 0, 0, 205, 0, 206, 0, 0, 0, 0,
    207, 208, 0, 0, 0, 0, 209, 0, 0, 210, 0, 0, 0, 211, 212, 213, 0, 214, 0, 215, 0, 216, 0, 0, 0, 0, 0, 0, 217, 218, 219, 0,
    220, 0, 221, 0, 0, 0, 0, 0, 222, 223, 0, 0, 0, 0, 224, 0, 0, 0, 0, 225, 0, 0, 0, 226, 0, 0, 227, 228, 229, 0, 0, 230,
    231, 232, 233, 0, 0, 0, 0, 0, 0, 234, 0, 235, 0, 0, 236, 0, 237, 238, 0, 0, 0, 0, 0, 0, 239, 0, 0, 240, 0, 0, 241, 0,
    242, 0, 0, 243, 244, 0, 0, 0, 0, 0, 245, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 247,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 0, 249, 0, 0, 0, 250, 0, 0, 251, 0, 252, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 257, 0,
    0, 0, 0, 0, 258, 0, 0, 0, 0, 0, 0, 259, 0, 260, 0, 0, 0, 0, 0, 0, 0, 0, 261, 0, 0, 262, 0, 263, 0, 264, 0, 265,
    266, 267, 0, 268, 0, 269, 0, 270, 0, 271, 0, 0, 0, 0, 0, 272, 0, 0, 273, 0, 274, 0, 275, 0, 276, 0, 0, 0, 0, 0, 277, 0,
    278, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 280, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 0, 0, 0, 0, 282, 0, 283, 0, 0,
    0, 0, 0, 284, 0, 0, 285, 0, 0, 286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 287, 0, 0, 0, 0, 0, 0,
    0, 288, 0, 0, 0, 0, 0, 289, 0, 0, 0, 0, 0, 290, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 292, 0, 0, 293, 294, 0, 295,
    0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 0, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 300, 0, 301, 0, 0, 302, 0, 0, 303, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 0, 0,
    306, 0, 307, 0, 308, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0,
    0, 312, 0, 0, 313, 0, 0, 314, 315, 0, 0, 0, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 317, 0, 0, 318, 0, 0, 0, 0, 0, 0,
    319, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 321, 322, 0, 0, 0, 0, 323, 0, 0, 0, 0,
    324, 0, 0, 0, 0, 325, 0, 0, 326, 0, 327, 0, 328, 0, 0, 0, 0, 0, 0, 329, 0, 0, 0, 330, 0, 0, 0, 331, 0, 0, 0, 0,
    332, 0, 0, 333, 0, 0, 334, 0, 0, 0, 335, 0, 0, 0, 0, 0, 336, 0, 0, 0, 0, 0, 0, 337, 338, 0, 339, 0, 0, 340, 0, 341,
    0, 342, 0, 343, 0, 0, 344, 0, 345, 0, 346, 0, 0, 347, 0, 0, 348, 0, 349, 0, 350, 0, 351, 0, 352, 0, 353, 0, 354, 0, 355, 0,
    356, 0, 357, 0, 358, 0, 359, 0, 0, 360, 0, 0, 0, 361, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 362, 363, 0, 364, 365, 366, 367,
    0, 368, 369, 0, 370, 371, 0, 0, 372, 373, 374, 0, 375, 376, 377, 378, 0, 379, 0, 380, 0, 381, 0, 382, 0, 383, 0, 384, 0, 385, 386, 387,
    388, 389, 390, 391, 392, 0, 393, 0, 394, 0, 395, 0, 0, 0, 0, 0, 396, 0, 0, 0, 0, 397, 398, 0, 0, 0, 0, 399, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 402, 0, 0, 0, 0, 0, 403, 0, 0, 0, 0, 404,
    0, 0, 0, 0, 0, 0, 405, 0, 0, 0, 0, 0, 406, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 407, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 408, 0,
    0, 0, 409, 0, 0, 0, 410, 0, 0, 0, 411, 0, 0, 0, 412, 0, 0, 0, 413, 0, 0, 0, 414, 0, 0, 415, 0, 0, 0, 0, 0, 0,
    0, 416, 0, 0, 417, 0, 0, 0, 0, 0, 0, 418, 419, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 0, 0, 0,
    0, 0, 0, 423, 0, 0, 0, 424, 0, 0, 0, 425, 0, 426, 0, 427, 0, 428, 0, 429, 0, 430, 0, 431, 0, 432, 0, 433, 434, 0, 435, 0,
    436, 0, 0, 437, 0, 0, 438, 0, 0, 0, 0, 0, 439, 0, 0, 440, 0, 0, 441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 442, 0, 0, 0, 0, 0, 443, 0, 444, 445, 446, 0, 447, 448, 0, 449, 450,
    451, 0, 0, 0, 0, 0, 0, 452, 0, 453, 0, 0, 0, 0, 454, 455,
};
void recomp_unit_0201_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B2815Cu;
        entry_id = (entry_delta < 15936u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0201[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B2815C;
    case 2u: goto L_08B2817C;
    case 3u: goto L_08B28280;
    case 4u: goto L_08B2832C;
    case 5u: goto L_08B28354;
    case 6u: goto L_08B2837C;
    case 7u: goto L_08B283F4;
    case 8u: goto L_08B28480;
    case 9u: goto L_08B285A4;
    case 10u: goto L_08B28618;
    case 11u: goto L_08B2864C;
    case 12u: goto L_08B28680;
    case 13u: goto L_08B286B8;
    case 14u: goto L_08B286F0;
    case 15u: goto L_08B28720;
    case 16u: goto L_08B28724;
    case 17u: goto L_08B28744;
    case 18u: goto L_08B28754;
    case 19u: goto L_08B287A0;
    case 20u: goto L_08B28874;
    case 21u: goto L_08B28A24;
    case 22u: goto L_08B28AD8;
    case 23u: goto L_08B28AE8;
    case 24u: goto L_08B28B0C;
    case 25u: goto L_08B28B30;
    case 26u: goto L_08B28B44;
    case 27u: goto L_08B28BF4;
    case 28u: goto L_08B28C04;
    case 29u: goto L_08B28C14;
    case 30u: goto L_08B28C78;
    case 31u: goto L_08B28CB0;
    case 32u: goto L_08B28CC4;
    case 33u: goto L_08B28CE8;
    case 34u: goto L_08B28E34;
    case 35u: goto L_08B28E44;
    case 36u: goto L_08B28E4C;
    case 37u: goto L_08B28E64;
    case 38u: goto L_08B28E7C;
    case 39u: goto L_08B28FA8;
    case 40u: goto L_08B29074;
    case 41u: goto L_08B291D8;
    case 42u: goto L_08B292E4;
    case 43u: goto L_08B29340;
    case 44u: goto L_08B2936C;
    case 45u: goto L_08B29388;
    case 46u: goto L_08B293B4;
    case 47u: goto L_08B293D0;
    case 48u: goto L_08B293D8;
    case 49u: goto L_08B293F0;
    case 50u: goto L_08B29404;
    case 51u: goto L_08B29424;
    case 52u: goto L_08B2942C;
    case 53u: goto L_08B29450;
    case 54u: goto L_08B294FC;
    case 55u: goto L_08B29560;
    case 56u: goto L_08B29580;
    case 57u: goto L_08B2959C;
    case 58u: goto L_08B297F8;
    case 59u: goto L_08B298A0;
    case 60u: goto L_08B29A54;
    case 61u: goto L_08B29A5C;
    case 62u: goto L_08B29A64;
    case 63u: goto L_08B29A6C;
    case 64u: goto L_08B29AAC;
    case 65u: goto L_08B29AC0;
    case 66u: goto L_08B29AD0;
    case 67u: goto L_08B29AE8;
    case 68u: goto L_08B29CA0;
    case 69u: goto L_08B29CC4;
    case 70u: goto L_08B29DB4;
    case 71u: goto L_08B2A034;
    case 72u: goto L_08B2A090;
    case 73u: goto L_08B2A0F8;
    case 74u: goto L_08B2A134;
    case 75u: goto L_08B2A2A4;
    case 76u: goto L_08B2A41C;
    case 77u: goto L_08B2A454;
    case 78u: goto L_08B2A488;
    case 79u: goto L_08B2A4C0;
    case 80u: goto L_08B2A4D0;
    case 81u: goto L_08B2A4D8;
    case 82u: goto L_08B2A4E8;
    case 83u: goto L_08B2A4F4;
    case 84u: goto L_08B2A4F8;
    case 85u: goto L_08B2A504;
    case 86u: goto L_08B2A514;
    case 87u: goto L_08B2A51C;
    case 88u: goto L_08B2A550;
    case 89u: goto L_08B2A558;
    case 90u: goto L_08B2A568;
    case 91u: goto L_08B2A574;
    case 92u: goto L_08B2A59C;
    case 93u: goto L_08B2A5A4;
    case 94u: goto L_08B2A5AC;
    case 95u: goto L_08B2A5B0;
    case 96u: goto L_08B2A5B8;
    case 97u: goto L_08B2A5C0;
    case 98u: goto L_08B2A5C8;
    case 99u: goto L_08B2A5D0;
    case 100u: goto L_08B2A5D8;
    case 101u: goto L_08B2A5E0;
    case 102u: goto L_08B2A5E8;
    case 103u: goto L_08B2A5F0;
    case 104u: goto L_08B2A5F8;
    case 105u: goto L_08B2A5FC;
    case 106u: goto L_08B2A600;
    case 107u: goto L_08B2A608;
    case 108u: goto L_08B2A610;
    case 109u: goto L_08B2A618;
    case 110u: goto L_08B2A620;
    case 111u: goto L_08B2A628;
    case 112u: goto L_08B2A630;
    case 113u: goto L_08B2A638;
    case 114u: goto L_08B2A644;
    case 115u: goto L_08B2A648;
    case 116u: goto L_08B2A64C;
    case 117u: goto L_08B2A658;
    case 118u: goto L_08B2A660;
    case 119u: goto L_08B2A668;
    case 120u: goto L_08B2A6EC;
    case 121u: goto L_08B2A734;
    case 122u: goto L_08B2A800;
    case 123u: goto L_08B2A80C;
    case 124u: goto L_08B2A814;
    case 125u: goto L_08B2A81C;
    case 126u: goto L_08B2A828;
    case 127u: goto L_08B2A830;
    case 128u: goto L_08B2A83C;
    case 129u: goto L_08B2A848;
    case 130u: goto L_08B2A850;
    case 131u: goto L_08B2A85C;
    case 132u: goto L_08B2A864;
    case 133u: goto L_08B2A868;
    case 134u: goto L_08B2A884;
    case 135u: goto L_08B2A89C;
    case 136u: goto L_08B2A8A8;
    case 137u: goto L_08B2A8B4;
    case 138u: goto L_08B2A8BC;
    case 139u: goto L_08B2A8C8;
    case 140u: goto L_08B2A8D0;
    case 141u: goto L_08B2A8D8;
    case 142u: goto L_08B2A8E4;
    case 143u: goto L_08B2A8EC;
    case 144u: goto L_08B2A900;
    case 145u: goto L_08B2A908;
    case 146u: goto L_08B2A910;
    case 147u: goto L_08B2A918;
    case 148u: goto L_08B2A920;
    case 149u: goto L_08B2A92C;
    case 150u: goto L_08B2A93C;
    case 151u: goto L_08B2A944;
    case 152u: goto L_08B2A948;
    case 153u: goto L_08B2A950;
    case 154u: goto L_08B2A954;
    case 155u: goto L_08B2A958;
    case 156u: goto L_08B2A96C;
    case 157u: goto L_08B2A974;
    case 158u: goto L_08B2A978;
    case 159u: goto L_08B2A97C;
    case 160u: goto L_08B2A980;
    case 161u: goto L_08B2A984;
    case 162u: goto L_08B2A998;
    case 163u: goto L_08B2A9A8;
    case 164u: goto L_08B2A9AC;
    case 165u: goto L_08B2A9C4;
    case 166u: goto L_08B2A9EC;
    case 167u: goto L_08B2A9F0;
    case 168u: goto L_08B2AA28;
    case 169u: goto L_08B2AA60;
    case 170u: goto L_08B2AA6C;
    case 171u: goto L_08B2AA7C;
    case 172u: goto L_08B2AA8C;
    case 173u: goto L_08B2AA9C;
    case 174u: goto L_08B2AAA4;
    case 175u: goto L_08B2AAAC;
    case 176u: goto L_08B2AAF8;
    case 177u: goto L_08B2AB1C;
    case 178u: goto L_08B2AB48;
    case 179u: goto L_08B2AB58;
    case 180u: goto L_08B2AB80;
    case 181u: goto L_08B2AB8C;
    case 182u: goto L_08B2AB98;
    case 183u: goto L_08B2ABC0;
    case 184u: goto L_08B2ABD4;
    case 185u: goto L_08B2ABD8;
    case 186u: goto L_08B2ABFC;
    case 187u: goto L_08B2AC00;
    case 188u: goto L_08B2AC04;
    case 189u: goto L_08B2AC10;
    case 190u: goto L_08B2AC1C;
    case 191u: goto L_08B2AC20;
    case 192u: goto L_08B2AC2C;
    case 193u: goto L_08B2AC30;
    case 194u: goto L_08B2AC38;
    case 195u: goto L_08B2AC44;
    case 196u: goto L_08B2AC4C;
    case 197u: goto L_08B2AC58;
    case 198u: goto L_08B2AC5C;
    case 199u: goto L_08B2AC6C;
    case 200u: goto L_08B2AC74;
    case 201u: goto L_08B2AC7C;
    case 202u: goto L_08B2ACA4;
    case 203u: goto L_08B2ACAC;
    case 204u: goto L_08B2ACB0;
    case 205u: goto L_08B2ACC0;
    case 206u: goto L_08B2ACC8;
    case 207u: goto L_08B2ACDC;
    case 208u: goto L_08B2ACE0;
    case 209u: goto L_08B2ACF4;
    case 210u: goto L_08B2AD00;
    case 211u: goto L_08B2AD10;
    case 212u: goto L_08B2AD14;
    case 213u: goto L_08B2AD18;
    case 214u: goto L_08B2AD20;
    case 215u: goto L_08B2AD28;
    case 216u: goto L_08B2AD30;
    case 217u: goto L_08B2AD4C;
    case 218u: goto L_08B2AD50;
    case 219u: goto L_08B2AD54;
    case 220u: goto L_08B2AD5C;
    case 221u: goto L_08B2AD64;
    case 222u: goto L_08B2AD7C;
    case 223u: goto L_08B2AD80;
    case 224u: goto L_08B2AD94;
    case 225u: goto L_08B2ADA8;
    case 226u: goto L_08B2ADB8;
    case 227u: goto L_08B2ADC4;
    case 228u: goto L_08B2ADC8;
    case 229u: goto L_08B2ADCC;
    case 230u: goto L_08B2ADD8;
    case 231u: goto L_08B2ADDC;
    case 232u: goto L_08B2ADE0;
    case 233u: goto L_08B2ADE4;
    case 234u: goto L_08B2AE00;
    case 235u: goto L_08B2AE08;
    case 236u: goto L_08B2AE14;
    case 237u: goto L_08B2AE1C;
    case 238u: goto L_08B2AE20;
    case 239u: goto L_08B2AE3C;
    case 240u: goto L_08B2AE48;
    case 241u: goto L_08B2AE54;
    case 242u: goto L_08B2AE5C;
    case 243u: goto L_08B2AE68;
    case 244u: goto L_08B2AE6C;
    case 245u: goto L_08B2AE84;
    case 246u: goto L_08B2AEA0;
    case 247u: goto L_08B2AED8;
    case 248u: goto L_08B2AF0C;
    case 249u: goto L_08B2AF18;
    case 250u: goto L_08B2AF28;
    case 251u: goto L_08B2AF34;
    case 252u: goto L_08B2AF3C;
    case 253u: goto L_08B2AF74;
    case 254u: goto L_08B2AF88;
    case 255u: goto L_08B2AFA8;
    case 256u: goto L_08B2AFB8;
    case 257u: goto L_08B2AFD4;
    case 258u: goto L_08B2AFEC;
    case 259u: goto L_08B2B008;
    case 260u: goto L_08B2B010;
    case 261u: goto L_08B2B034;
    case 262u: goto L_08B2B040;
    case 263u: goto L_08B2B048;
    case 264u: goto L_08B2B050;
    case 265u: goto L_08B2B058;
    case 266u: goto L_08B2B05C;
    case 267u: goto L_08B2B060;
    case 268u: goto L_08B2B068;
    case 269u: goto L_08B2B070;
    case 270u: goto L_08B2B078;
    case 271u: goto L_08B2B080;
    case 272u: goto L_08B2B098;
    case 273u: goto L_08B2B0A4;
    case 274u: goto L_08B2B0AC;
    case 275u: goto L_08B2B0B4;
    case 276u: goto L_08B2B0BC;
    case 277u: goto L_08B2B0D4;
    case 278u: goto L_08B2B0DC;
    case 279u: goto L_08B2B0F0;
    case 280u: goto L_08B2B108;
    case 281u: goto L_08B2B128;
    case 282u: goto L_08B2B148;
    case 283u: goto L_08B2B150;
    case 284u: goto L_08B2B168;
    case 285u: goto L_08B2B174;
    case 286u: goto L_08B2B180;
    case 287u: goto L_08B2B1C0;
    case 288u: goto L_08B2B1E0;
    case 289u: goto L_08B2B1F8;
    case 290u: goto L_08B2B210;
    case 291u: goto L_08B2B22C;
    case 292u: goto L_08B2B240;
    case 293u: goto L_08B2B24C;
    case 294u: goto L_08B2B250;
    case 295u: goto L_08B2B258;
    case 296u: goto L_08B2B268;
    case 297u: goto L_08B2B2B0;
    case 298u: goto L_08B2B308;
    case 299u: goto L_08B2B330;
    case 300u: goto L_08B2B3F0;
    case 301u: goto L_08B2B3F8;
    case 302u: goto L_08B2B404;
    case 303u: goto L_08B2B410;
    case 304u: goto L_08B2B424;
    case 305u: goto L_08B2B440;
    case 306u: goto L_08B2B45C;
    case 307u: goto L_08B2B464;
    case 308u: goto L_08B2B46C;
    case 309u: goto L_08B2B480;
    case 310u: goto L_08B2B4B0;
    case 311u: goto L_08B2B4C4;
    case 312u: goto L_08B2B4E0;
    case 313u: goto L_08B2B4EC;
    case 314u: goto L_08B2B4F8;
    case 315u: goto L_08B2B4FC;
    case 316u: goto L_08B2B51C;
    case 317u: goto L_08B2B534;
    case 318u: goto L_08B2B540;
    case 319u: goto L_08B2B55C;
    case 320u: goto L_08B2B5A8;
    case 321u: goto L_08B2B5B0;
    case 322u: goto L_08B2B5B4;
    case 323u: goto L_08B2B5C8;
    case 324u: goto L_08B2B5DC;
    case 325u: goto L_08B2B5F0;
    case 326u: goto L_08B2B5FC;
    case 327u: goto L_08B2B604;
    case 328u: goto L_08B2B60C;
    case 329u: goto L_08B2B628;
    case 330u: goto L_08B2B638;
    case 331u: goto L_08B2B648;
    case 332u: goto L_08B2B65C;
    case 333u: goto L_08B2B668;
    case 334u: goto L_08B2B674;
    case 335u: goto L_08B2B684;
    case 336u: goto L_08B2B69C;
    case 337u: goto L_08B2B6B8;
    case 338u: goto L_08B2B6BC;
    case 339u: goto L_08B2B6C4;
    case 340u: goto L_08B2B6D0;
    case 341u: goto L_08B2B6D8;
    case 342u: goto L_08B2B6E0;
    case 343u: goto L_08B2B6E8;
    case 344u: goto L_08B2B6F4;
    case 345u: goto L_08B2B6FC;
    case 346u: goto L_08B2B704;
    case 347u: goto L_08B2B710;
    case 348u: goto L_08B2B71C;
    case 349u: goto L_08B2B724;
    case 350u: goto L_08B2B72C;
    case 351u: goto L_08B2B734;
    case 352u: goto L_08B2B73C;
    case 353u: goto L_08B2B744;
    case 354u: goto L_08B2B74C;
    case 355u: goto L_08B2B754;
    case 356u: goto L_08B2B75C;
    case 357u: goto L_08B2B764;
    case 358u: goto L_08B2B76C;
    case 359u: goto L_08B2B774;
    case 360u: goto L_08B2B780;
    case 361u: goto L_08B2B790;
    case 362u: goto L_08B2B7C0;
    case 363u: goto L_08B2B7C4;
    case 364u: goto L_08B2B7CC;
    case 365u: goto L_08B2B7D0;
    case 366u: goto L_08B2B7D4;
    case 367u: goto L_08B2B7D8;
    case 368u: goto L_08B2B7E0;
    case 369u: goto L_08B2B7E4;
    case 370u: goto L_08B2B7EC;
    case 371u: goto L_08B2B7F0;
    case 372u: goto L_08B2B7FC;
    case 373u: goto L_08B2B800;
    case 374u: goto L_08B2B804;
    case 375u: goto L_08B2B80C;
    case 376u: goto L_08B2B810;
    case 377u: goto L_08B2B814;
    case 378u: goto L_08B2B818;
    case 379u: goto L_08B2B820;
    case 380u: goto L_08B2B828;
    case 381u: goto L_08B2B830;
    case 382u: goto L_08B2B838;
    case 383u: goto L_08B2B840;
    case 384u: goto L_08B2B848;
    case 385u: goto L_08B2B850;
    case 386u: goto L_08B2B854;
    case 387u: goto L_08B2B858;
    case 388u: goto L_08B2B85C;
    case 389u: goto L_08B2B860;
    case 390u: goto L_08B2B864;
    case 391u: goto L_08B2B868;
    case 392u: goto L_08B2B86C;
    case 393u: goto L_08B2B874;
    case 394u: goto L_08B2B87C;
    case 395u: goto L_08B2B884;
    case 396u: goto L_08B2B89C;
    case 397u: goto L_08B2B8B0;
    case 398u: goto L_08B2B8B4;
    case 399u: goto L_08B2B8C8;
    case 400u: goto L_08B2B900;
    case 401u: goto L_08B2B914;
    case 402u: goto L_08B2B92C;
    case 403u: goto L_08B2B944;
    case 404u: goto L_08B2B958;
    case 405u: goto L_08B2B974;
    case 406u: goto L_08B2B98C;
    case 407u: goto L_08B2BA28;
    case 408u: goto L_08B2BA54;
    case 409u: goto L_08B2BA64;
    case 410u: goto L_08B2BA74;
    case 411u: goto L_08B2BA84;
    case 412u: goto L_08B2BA94;
    case 413u: goto L_08B2BAA4;
    case 414u: goto L_08B2BAB4;
    case 415u: goto L_08B2BAC0;
    case 416u: goto L_08B2BAE0;
    case 417u: goto L_08B2BAEC;
    case 418u: goto L_08B2BB08;
    case 419u: goto L_08B2BB0C;
    case 420u: goto L_08B2BC98;
    case 421u: goto L_08B2BD98;
    case 422u: goto L_08B2BDC8;
    case 423u: goto L_08B2BDE8;
    case 424u: goto L_08B2BDF8;
    case 425u: goto L_08B2BE08;
    case 426u: goto L_08B2BE10;
    case 427u: goto L_08B2BE18;
    case 428u: goto L_08B2BE20;
    case 429u: goto L_08B2BE28;
    case 430u: goto L_08B2BE30;
    case 431u: goto L_08B2BE38;
    case 432u: goto L_08B2BE40;
    case 433u: goto L_08B2BE48;
    case 434u: goto L_08B2BE4C;
    case 435u: goto L_08B2BE54;
    case 436u: goto L_08B2BE5C;
    case 437u: goto L_08B2BE68;
    case 438u: goto L_08B2BE74;
    case 439u: goto L_08B2BE8C;
    case 440u: goto L_08B2BE98;
    case 441u: goto L_08B2BEA4;
    case 442u: goto L_08B2BF18;
    case 443u: goto L_08B2BF30;
    case 444u: goto L_08B2BF38;
    case 445u: goto L_08B2BF3C;
    case 446u: goto L_08B2BF40;
    case 447u: goto L_08B2BF48;
    case 448u: goto L_08B2BF4C;
    case 449u: goto L_08B2BF54;
    case 450u: goto L_08B2BF58;
    case 451u: goto L_08B2BF5C;
    case 452u: goto L_08B2BF78;
    case 453u: goto L_08B2BF80;
    case 454u: goto L_08B2BF94;
    case 455u: goto L_08B2BF98;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B2815C:
    rt.unsupported(0x08B28160u, 0x08A69260u, "control flow in delay slot"); return;
L_08B2817C:
    rt.unsupported(0x08B28180u, 0x08A69438u, "control flow in delay slot"); return;
L_08B28280:
    rt.unsupported(0x08B28284u, 0x08A69600u, "control flow in delay slot"); return;
L_08B2832C:
    rt.unsupported(0x08B28330u, 0x08A697A4u, "control flow in delay slot"); return;
L_08B28354:
    rt.unsupported(0x08B28358u, 0x08A6996Cu, "control flow in delay slot"); return;
L_08B2837C:
    rt.unsupported(0x08B28380u, 0x08A6996Cu, "control flow in delay slot"); return;
L_08B283F4:
    rt.unsupported(0x08B283F8u, 0x08A69B34u, "control flow in delay slot"); return;
L_08B28480:
    rt.unsupported(0x08B28484u, 0x08A69B34u, "control flow in delay slot"); return;
L_08B285A4:
    rt.unsupported(0x08B285A8u, 0x08A69EC4u, "control flow in delay slot"); return;
L_08B28618:
    rt.unsupported(0x08B2861Cu, 0x08A6A08Cu, "control flow in delay slot"); return;
L_08B2864C:
    rt.unsupported(0x08B28650u, 0x08A6A08Cu, "control flow in delay slot"); return;
L_08B28680:
    rt.unsupported(0x08B28684u, 0x08A6A230u, "control flow in delay slot"); return;
L_08B286B8:
    rt.unsupported(0x08B286BCu, 0x08A6A254u, "control flow in delay slot"); return;
L_08B286F0:
    rt.unsupported(0x08B286F4u, 0x08A6A254u, "control flow in delay slot"); return;
L_08B28720:
    rt.unsupported(0x08B28724u, 0x08A6A3F8u, "control flow in delay slot"); return;
L_08B28724:
    rt.unsupported(0x08B28728u, 0x08A6A41Cu, "control flow in delay slot"); return;
L_08B28744:
    rt.unsupported(0x08B28748u, 0x08A6A41Cu, "control flow in delay slot"); return;
L_08B28754:
    rt.unsupported(0x08B28758u, 0x08A6A41Cu, "control flow in delay slot"); return;
L_08B287A0:
    rt.unsupported(0x08B287A4u, 0x08A6A41Cu, "control flow in delay slot"); return;
L_08B28874:
    rt.unsupported(0x08B28878u, 0x08A6A7ACu, "control flow in delay slot"); return;
L_08B28A24:
    rt.unsupported(0x08B28A28u, 0x08A6A9D0u, "control flow in delay slot"); return;
L_08B28AD8:
    rt.unsupported(0x08B28ADCu, 0x08A6AE18u, "control flow in delay slot"); return;
L_08B28AE8:
    rt.unsupported(0x08B28AECu, 0x08A6AECCu, "control flow in delay slot"); return;
L_08B28B0C:
    rt.unsupported(0x08B28B10u, 0x08A6AECCu, "control flow in delay slot"); return;
L_08B28B30:
    rt.unsupported(0x08B28B34u, 0x08A6AECCu, "control flow in delay slot"); return;
L_08B28B44:
    rt.unsupported(0x08B28B48u, 0x08A6AECCu, "control flow in delay slot"); return;
L_08B28BF4:
    rt.unsupported(0x08B28BF8u, 0x08A6B094u, "control flow in delay slot"); return;
L_08B28C04:
    rt.unsupported(0x08B28C08u, 0x08A6AF28u, "control flow in delay slot"); return;
L_08B28C14:
    rt.unsupported(0x08B28C18u, 0x08A6B25Cu, "control flow in delay slot"); return;
L_08B28C78:
    rt.unsupported(0x08B28C7Cu, 0x08A6B25Cu, "control flow in delay slot"); return;
L_08B28CB0:
    rt.unsupported(0x08B28CB4u, 0x08A6B354u, "control flow in delay slot"); return;
L_08B28CC4:
    rt.unsupported(0x08B28CC8u, 0x08A6B354u, "control flow in delay slot"); return;
L_08B28CE8:
    rt.unsupported(0x08B28CECu, 0x08A6B354u, "control flow in delay slot"); return;
L_08B28E34:
    rt.unsupported(0x08B28E38u, 0x08A6B53Cu, "control flow in delay slot"); return;
L_08B28E44:
    // nop
    rt.unsupported(0x08B28E4Cu, 0x08A6B630u, "control flow in delay slot"); return;
L_08B28E4C:
    rt.unsupported(0x08B28E50u, 0x08A6B630u, "control flow in delay slot"); return;
L_08B28E64:
    rt.unsupported(0x08B28E68u, 0x08A6B630u, "control flow in delay slot"); return;
L_08B28E7C:
    rt.unsupported(0x08B28E80u, 0x08A6B630u, "control flow in delay slot"); return;
L_08B28FA8:
    rt.unsupported(0x08B28FACu, 0x08A6B9A8u, "control flow in delay slot"); return;
L_08B29074:
    rt.unsupported(0x08B29078u, 0x08A6BB28u, "control flow in delay slot"); return;
L_08B291D8:
    rt.unsupported(0x08B291DCu, 0x08A6BFCCu, "control flow in delay slot"); return;
L_08B292E4:
    rt.unsupported(0x08B292E8u, 0x08A6C170u, "control flow in delay slot"); return;
L_08B29340:
    rt.unsupported(0x08B29344u, 0x08A6C314u, "control flow in delay slot"); return;
L_08B2936C:
    rt.unsupported(0x08B29370u, 0x08A6C314u, "control flow in delay slot"); return;
L_08B29388:
    rt.unsupported(0x08B2938Cu, 0x08A6C314u, "control flow in delay slot"); return;
L_08B293B4:
    // nop
    rt.unsupported(0x08B293BCu, 0x08A6C6A4u, "control flow in delay slot"); return;
L_08B293D0:
    rt.unsupported(0x08B293D4u, 0x08A6C5F4u, "control flow in delay slot"); return;
L_08B293D8:
    rt.unsupported(0x08B293DCu, 0x08A6C6A4u, "control flow in delay slot"); return;
L_08B293F0:
    rt.unsupported(0x08B293F4u, 0x08A6C6A4u, "control flow in delay slot"); return;
L_08B29404:
    rt.unsupported(0x08B29408u, 0x08A6C6A4u, "control flow in delay slot"); return;
L_08B29424:
    rt.unsupported(0x08B29428u, 0x08A6C694u, "control flow in delay slot"); return;
L_08B2942C:
    rt.unsupported(0x08B29430u, 0x08A6C6A4u, "control flow in delay slot"); return;
L_08B29450:
    // nop
    ctx.pc = 0x029B13E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B294FC:
    rt.unsupported(0x08B29500u, 0x08A6CCF4u, "control flow in delay slot"); return;
L_08B29560:
    rt.unsupported(0x08B29564u, 0x08A6CCF4u, "control flow in delay slot"); return;
L_08B29580:
    rt.unsupported(0x08B29584u, 0x08A6CCF4u, "control flow in delay slot"); return;
L_08B2959C:
    rt.unsupported(0x08B295A0u, 0x08A6CD48u, "control flow in delay slot"); return;
L_08B297F8:
    rt.unsupported(0x08B297FCu, 0x08A73A60u, "control flow in delay slot"); return;
L_08B298A0:
    rt.unsupported(0x08B298A4u, 0x08A7580Cu, "control flow in delay slot"); return;
L_08B29A54:
    rt.unsupported(0x08B29A58u, 0x08A7640Cu, "control flow in delay slot"); return;
L_08B29A5C:
    // nop
    rt.unsupported(0x08B29A64u, 0x08A766B4u, "control flow in delay slot"); return;
L_08B29A64:
    rt.unsupported(0x08B29A68u, 0x08A76594u, "control flow in delay slot"); return;
L_08B29A6C:
    rt.unsupported(0x08B29A70u, 0x08A77AD8u, "control flow in delay slot"); return;
L_08B29AAC:
    rt.unsupported(0x08B29AB0u, 0x08A77784u, "control flow in delay slot"); return;
L_08B29AC0:
    rt.unsupported(0x08B29AC4u, 0x08A76BF8u, "control flow in delay slot"); return;
L_08B29AD0:
    // nop
    ctx.pc = 0x029DD6C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B29AE8:
    rt.unsupported(0x08B29AECu, 0x08A76220u, "control flow in delay slot"); return;
L_08B29CA0:
    // nop
    ctx.pc = 0x029DE5A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B29CC4:
    rt.unsupported(0x08B29CC8u, 0x08A77EBCu, "control flow in delay slot"); return;
L_08B29DB4:
    rt.unsupported(0x08B29DB8u, 0x08A78A94u, "control flow in delay slot"); return;
L_08B2A034:
    rt.unsupported(0x08B2A038u, 0x08A7AA2Cu, "control flow in delay slot"); return;
L_08B2A090:
    rt.unsupported(0x08B2A094u, 0x08A79DECu, "control flow in delay slot"); return;
L_08B2A0F8:
    rt.unsupported(0x08B2A0FCu, 0x08A7A838u, "control flow in delay slot"); return;
L_08B2A134:
    rt.unsupported(0x08B2A138u, 0x08A7A5FCu, "control flow in delay slot"); return;
L_08B2A2A4:
    rt.unsupported(0x08B2A2A8u, 0x08A7BC28u, "control flow in delay slot"); return;
L_08B2A41C:
    rt.unsupported(0x08B2A420u, 0x08A7BB9Cu, "control flow in delay slot"); return;
L_08B2A454:
    rt.unsupported(0x08B2A458u, 0x08A7BCE4u, "control flow in delay slot"); return;
L_08B2A488:
    rt.unsupported(0x08B2A48Cu, 0x08A7BAF8u, "control flow in delay slot"); return;
L_08B2A4C0:
    ctx.gpr[1] = (0u ^ 0u);
    // nop
    rt.unsupported(0x08B2A4C8u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B2A4D0:
    rt.unsupported(0x08B2A4D0u, 0x435F5550u, "unknown not lowered yet"); return;
L_08B2A4D8:
    rt.unsupported(0x08B2A4D8u, 0x7473614Cu, "unknown not lowered yet"); return;
L_08B2A4E8:
    ctx.execute_vfpu_vscl_ct<121u, 32u, 115u, 1u>();
    ctx.execute_vfpu_compare3(116u, 32u, 116u, 1u, 6u);
    // nop
    (void)(ctx.pc = 0x09909480u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B2A4F4:
    // nop
    goto L_08B2A4F8;
L_08B2A4F8:
    rt.unsupported(0x08B2A4F8u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B2A504:
    rt.unsupported(0x08B2A504u, 0x20642520u, "unknown not lowered yet"); return;
L_08B2A514:
    rt.unsupported(0x08B2A514u, 0x7469206Eu, "unknown not lowered yet"); return;
L_08B2A51C:
    ctx.execute_vfpu_vscl_ct<83u, 111u, 109u, 1u>();
    rt.unsupported(0x08B2A520u, 0x6E696874u, "vfpu3 not lowered yet"); return;
L_08B2A550:
    rt.unsupported(0x08B2A550u, 0x4D5F5550u, "unknown not lowered yet"); return;
L_08B2A558:
    rt.unsupported(0x08B2A558u, 0x4F4D4552u, "unknown not lowered yet"); return;
L_08B2A568:
    rt.unsupported(0x08B2A568u, 0x204D4F52u, "unknown not lowered yet"); return;
L_08B2A574:
    rt.unsupported(0x08B2A574u, 0x206C6C41u, "unknown not lowered yet"); return;
L_08B2A59C:
    rt.unsupported(0x08B2A59Cu, 0x415F4F43u, "unknown not lowered yet"); return;
L_08B2A5A4:
    rt.unsupported(0x08B2A5A4u, 0x4F5F4F43u, "unknown not lowered yet"); return;
L_08B2A5AC:
    ctx.gpr[4] = (ctx.gpr[3] & ctx.gpr[4]);
    goto L_08B2A5B0;
L_08B2A5B0:
    if (ctx.gpr[2] == ctx.gpr[15]) {
    rt.unsupported(0x08B2A5B4u, 0x0000325Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 70u, 0x08B3EEF4u>(ctx, &aot_mem); return;
    }
    goto L_08B2A5B8;
L_08B2A5B8:
    if (ctx.gpr[2] == ctx.gpr[15]) {
    rt.unsupported(0x08B2A5BCu, 0x0000315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 71u, 0x08B3EEFCu>(ctx, &aot_mem); return;
    }
    goto L_08B2A5C0;
L_08B2A5C0:
    rt.unsupported(0x08B2A5C0u, 0x434F5453u, "unknown not lowered yet"); return;
L_08B2A5C8:
    rt.unsupported(0x08B2A5C8u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A5D0:
    rt.unsupported(0x08B2A5D0u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A5D8:
    rt.unsupported(0x08B2A5D8u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A5E0:
    rt.unsupported(0x08B2A5E0u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A5E8:
    rt.unsupported(0x08B2A5E8u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A5F0:
    rt.unsupported(0x08B2A5F0u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A5F8:
    rt.unsupported(0x08B2A5F8u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A5FC:
    rt.unsupported(0x08B2A5FCu, 0x00003754u, "special? not lowered yet"); return;
L_08B2A600:
    rt.unsupported(0x08B2A600u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A608:
    rt.unsupported(0x08B2A608u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A610:
    rt.unsupported(0x08B2A610u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A618:
    rt.unsupported(0x08B2A618u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A620:
    rt.unsupported(0x08B2A620u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A628:
    rt.unsupported(0x08B2A628u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B2A630:
    rt.unsupported(0x08B2A630u, 0x444F4F47u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2A634u, 0x43415220u, "unknown not lowered yet"); return;
L_08B2A638:
    rt.unsupported(0x08B2A638u, 0x49502045u, "cop2/vfpu not lowered yet"); return;
L_08B2A644:
    if (ctx.gpr[2] == ctx.gpr[3]) {
    rt.unsupported(0x08B2A648u, 0x00313055u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 72u, 0x08B3EF7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2A64C;
L_08B2A648:
    rt.unsupported(0x08B2A648u, 0x00313055u, "special? not lowered yet"); return;
L_08B2A64C:
    rt.unsupported(0x08B2A64Cu, 0x20444142u, "unknown not lowered yet"); return;
L_08B2A658:
    // nop
    (void)(ctx.pc = 0x0941552Cu, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B2A660:
    if (ctx.gpr[2] == ctx.gpr[3]) {
    rt.unsupported(0x08B2A664u, 0x00363055u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 73u, 0x08B3EF98u>(ctx, &aot_mem); return;
    }
    goto L_08B2A668;
L_08B2A668:
    rt.unsupported(0x08B2A66Cu, 0x08A842F0u, "control flow in delay slot"); return;
L_08B2A6EC:
    rt.unsupported(0x08B2A6F0u, 0x08A84668u, "control flow in delay slot"); return;
L_08B2A734:
    rt.unsupported(0x08B2A738u, 0x08A86940u, "control flow in delay slot"); return;
L_08B2A800:
    ctx.execute_vfpu_vcmp_ct<101u, 116u, 1u, 7u>();
    ctx.execute_vfpu_vcmp_ct<99u, 97u, 1u, 15u>();
    // nop
    goto L_08B2A80C;
L_08B2A80C:
    rt.unsupported(0x08B2A80Cu, 0x69746567u, "unknown not lowered yet"); return;
L_08B2A814:
    rt.unsupported(0x08B2A814u, 0x68746567u, "unknown not lowered yet"); return;
L_08B2A81C:
    rt.unsupported(0x08B2A81Cu, 0x75746567u, "unknown not lowered yet"); return;
L_08B2A828:
    rt.unsupported(0x08B2A828u, 0x68746573u, "unknown not lowered yet"); return;
L_08B2A830:
    ctx.execute_vfpu_vcmp_ct<101u, 116u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<99u, 97u, 1u, 15u>();
    // nop
    goto L_08B2A83C;
L_08B2A83C:
    rt.unsupported(0x08B2A83Cu, 0x75746573u, "unknown not lowered yet"); return;
L_08B2A848:
    rt.unsupported(0x08B2A848u, 0x75626564u, "unknown not lowered yet"); return;
L_08B2A850:
    rt.unsupported(0x08B2A850u, 0x63617274u, "vfpu0 not lowered yet"); return;
L_08B2A85C:
    if (ctx.gpr[27] == ctx.gpr[14]) {
    rt.unsupported(0x08B2A860u, 0x00000075u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 16u, 0x08B459F8u>(ctx, &aot_mem); return;
    }
    goto L_08B2A864;
L_08B2A864:
    rt.unsupported(0x08B2A864u, 0x0073253Eu, "special? not lowered yet"); return;
L_08B2A868:
    rt.unsupported(0x08B2A868u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B2A884:
    rt.unsupported(0x08B2A884u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2A89C:
    rt.unsupported(0x08B2A89Cu, 0x726F6873u, "unknown not lowered yet"); return;
L_08B2A8A8:
    ctx.execute_vfpu_vscl_ct<108u, 105u, 110u, 1u>();
    rt.unsupported(0x08B2A8ACu, 0x69666564u, "unknown not lowered yet"); return;
L_08B2A8B4:
    rt.unsupported(0x08B2A8B4u, 0x74616877u, "unknown not lowered yet"); return;
L_08B2A8BC:
    rt.unsupported(0x08B2A8BCu, 0x72727563u, "unknown not lowered yet"); return;
L_08B2A8C8:
    rt.unsupported(0x08B2A8C8u, 0x7370756Eu, "unknown not lowered yet"); return;
L_08B2A8D0:
    ctx.execute_vfpu_vscl_ct<110u, 97u, 109u, 1u>();
    // nop
    goto L_08B2A8D8;
L_08B2A8D8:
    ctx.execute_vfpu_vscl_ct<110u, 97u, 109u, 1u>();
    rt.unsupported(0x08B2A8DCu, 0x74616877u, "unknown not lowered yet"); return;
L_08B2A8E4:
    rt.unsupported(0x08B2A8E4u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B2A8EC:
    ctx.execute_vfpu_vscl_ct<108u, 101u, 118u, 1u>();
    rt.unsupported(0x08B2A8F0u, 0x756F206Cu, "unknown not lowered yet"); return;
L_08B2A900:
    ctx.execute_vfpu_vcmp_ct<97u, 108u, 1u, 3u>();
    // nop
    goto L_08B2A908;
L_08B2A908:
    rt.unsupported(0x08B2A908u, 0x75746572u, "unknown not lowered yet"); return;
L_08B2A910:
    ctx.execute_vfpu_vscl_ct<108u, 105u, 110u, 1u>();
    // nop
    goto L_08B2A918;
L_08B2A918:
    rt.unsupported(0x08B2A918u, 0x6E756F63u, "vfpu3 not lowered yet"); return;
L_08B2A920:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 4u>();
    rt.unsupported(0x08B2A924u, 0x74657220u, "unknown not lowered yet"); return;
L_08B2A92C:
    ctx.execute_vfpu_vscl_ct<101u, 120u, 116u, 1u>();
    ctx.execute_vfpu_vcmp_ct<110u, 97u, 1u, 2u>();
    ctx.execute_vfpu_compare3(32u, 104u, 111u, 1u, 6u);
    (void)(0u < 0u ? 1u : 0u);
    goto L_08B2A93C;
L_08B2A93C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2A940u, 0x75626564u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 57u, 0x08B47EF0u>(ctx, &aot_mem); return;
    }
    goto L_08B2A944;
L_08B2A944:
    ctx.gpr[7] = (~(ctx.gpr[1] | 0u));
    goto L_08B2A948;
L_08B2A948:
    rt.unsupported(0x08B2A948u, 0x746E6F63u, "unknown not lowered yet"); return;
L_08B2A950:
    // nop
    goto L_08B2A954;
L_08B2A954:
    if (0u == 0u) (void)(0u);
    goto L_08B2A958;
L_08B2A958:
    rt.unsupported(0x08B2A958u, 0x63617473u, "vfpu0 not lowered yet"); return;
L_08B2A96C:
    ctx.gpr[14] = (ctx.gpr[17] < static_cast<std::uint32_t>(2314) ? 1u : 0u);
    rt.unsupported(0x08B2A970u, 0x0000002Eu, "special? not lowered yet"); return;
L_08B2A974:
    if (0u == 0u) ctx.gpr[1] = (0u);
    goto L_08B2A978;
L_08B2A978:
    ctx.lo = ctx.gpr[3];
    goto L_08B2A97C;
L_08B2A97C:
    ctx.gpr[14] = (ctx.gpr[1] | ctx.gpr[26]);
    goto L_08B2A980;
L_08B2A980:
    ctx.gpr[12] = (ctx.gpr[1] | ctx.gpr[26]);
    goto L_08B2A984;
L_08B2A984:
    rt.unsupported(0x08B2A984u, 0x206E6920u, "unknown not lowered yet"); return;
L_08B2A998:
    rt.unsupported(0x08B2A998u, 0x206E6920u, "unknown not lowered yet"); return;
L_08B2A9A8:
    { const bool signed_ok = ctx.execute_signed_add(7u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B2A9A8u, 0x00003F20u); return; } }
    goto L_08B2A9AC;
L_08B2A9AC:
    rt.unsupported(0x08B2A9ACu, 0x206E6920u, "unknown not lowered yet"); return;
L_08B2A9C4:
    rt.unsupported(0x08B2A9C4u, 0x4152545Fu, "unknown not lowered yet"); return;
L_08B2A9EC:
    rt.unsupported(0x08B2A9F0u, 0x08A87BF8u, "control flow in delay slot"); return;
L_08B2A9F0:
    rt.unsupported(0x08B2A9F4u, 0x08A87BF8u, "control flow in delay slot"); return;
L_08B2AA28:
    rt.unsupported(0x08B2AA2Cu, 0x08A87BF8u, "control flow in delay slot"); return;
L_08B2AA60:
    rt.unsupported(0x08B2AA60u, 0x74726170u, "unknown not lowered yet"); return;
L_08B2AA6C:
    ctx.execute_vfpu_vscl_ct<103u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vhdp(108u, 101u, 97u, 1u);
    ctx.gpr[31] = (ctx.gpr[18] | 12592u);
    rt.unsupported(0x08B2AA78u, 0x00000034u, "special? not lowered yet"); return;
L_08B2AA7C:
    ctx.execute_vfpu_vscl_ct<103u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vhdp(108u, 101u, 97u, 1u);
    ctx.gpr[31] = (ctx.gpr[18] | 12848u);
    rt.unsupported(0x08B2AA88u, 0x00000034u, "special? not lowered yet"); return;
L_08B2AA8C:
    rt.unsupported(0x08B2AA8Cu, 0x7377656Eu, "unknown not lowered yet"); return;
L_08B2AA9C:
    rt.unsupported(0x08B2AA9Cu, 0x7377656Eu, "unknown not lowered yet"); return;
L_08B2AAA4:
    if (static_cast<std::int32_t>(ctx.gpr[25]) > 0) {
    rt.unsupported(0x08B2AAA8u, 0x00003436u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 491u, 0x08B36C70u>(ctx, &aot_mem); return;
    }
    goto L_08B2AAAC;
L_08B2AAAC:
    // nop
    rt.unsupported(0x08B2AAB0u, 0x4746432Eu, "cop1? not lowered yet"); return;
L_08B2AAF8:
    rt.unsupported(0x08B2AAF8u, 0x4B415242u, "cop2/vfpu not lowered yet"); return;
L_08B2AB1C:
    rt.unsupported(0x08B2AB1Cu, 0x00006632u, "special? not lowered yet"); return;
L_08B2AB48:
    ctx.gpr[5] = (ctx.gpr[11] < static_cast<std::uint32_t>(28271) ? 1u : 0u);
    ctx.execute_vfpu_vscl_ct<102u, 105u, 118u, 1u>();
    rt.unsupported(0x08B2AB50u, 0x7268742Du, "unknown not lowered yet"); return;
L_08B2AB58:
    rt.unsupported(0x08B2AB58u, 0x203A7325u, "unknown not lowered yet"); return;
L_08B2AB80:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<100u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<118u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2AB84u, 0x7274735Fu, "unknown not lowered yet"); return;
L_08B2AB8C:
    ctx.execute_vfpu_vscl_ct<116u, 104u, 114u, 1u>();
    ctx.execute_vfpu_vscl_ct<97u, 100u, 115u, 1u>();
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B2AB98;
L_08B2AB98:
    rt.unsupported(0x08B2AB98u, 0x203A7325u, "unknown not lowered yet"); return;
L_08B2ABC0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<99u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<101u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<115u, 116u, 114u, 1u>();
    rt.unsupported(0x08B2ABC8u, 0x68546D61u, "unknown not lowered yet"); return;
L_08B2ABD4:
    rt.unsupported(0x08B2ABD4u, 0x203A7325u, "unknown not lowered yet"); return;
L_08B2ABD8:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B2ABDCu, 0x74206465u, "unknown not lowered yet"); return;
L_08B2ABFC:
    rt.unsupported(0x08B2ABFCu, 0x203A7325u, "unknown not lowered yet"); return;
L_08B2AC00:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    goto L_08B2AC04;
L_08B2AC04:
    ctx.execute_vfpu_vhdp(32u, 105u, 110u, 1u);
    rt.unsupported(0x08B2AC08u, 0x7025206Fu, "unknown not lowered yet"); return;
L_08B2AC10:
    rt.unsupported(0x08B2AC10u, 0x75657551u, "unknown not lowered yet"); return;
L_08B2AC1C:
    ctx.gpr[1] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B2AC20;
L_08B2AC20:
    rt.unsupported(0x08B2AC20u, 0x75657551u, "unknown not lowered yet"); return;
L_08B2AC2C:
    rt.unsupported(0x08B2AC2Cu, 0x000A7974u, "special? not lowered yet"); return;
L_08B2AC30:
    rt.unsupported(0x08B2AC30u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B2AC38:
    rt.unsupported(0x08B2AC38u, 0x74736463u, "unknown not lowered yet"); return;
L_08B2AC44:
    // nop
    (void)(ctx.pc = 0x09918594u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B2AC4C:
    rt.unsupported(0x08B2AC4Cu, 0x4F525245u, "unknown not lowered yet"); return;
L_08B2AC58:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    goto L_08B2AC5C;
L_08B2AC5C:
    rt.unsupported(0x08B2AC5Cu, 0x77206465u, "unknown not lowered yet"); return;
L_08B2AC6C:
    rt.unsupported(0x08B2AC6Cu, 0x78383025u, "unknown not lowered yet"); return;
L_08B2AC74:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 32u, 114u, 1u>();
    goto L_08B2AC7C;
L_08B2AC7C:
    rt.unsupported(0x08B2AC7Cu, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B2ACA4:
    rt.unsupported(0x08B2ACA4u, 0x43534944u, "unknown not lowered yet"); return;
L_08B2ACAC:
    rt.unsupported(0x08B2ACACu, 0x475F5053u, "cop1? not lowered yet"); return;
L_08B2ACB0:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B2ACB4u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B2ACC0u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B2ACC0u) goto L_08B2ACC0;
    return;
L_08B2ACC0:
    if (ctx.gpr[2] == ctx.gpr[6]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 14u, 0x08B3D17Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2ACC8;
L_08B2ACC8:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B2ACCCu, 0x676E6976u, "vfpu1 not lowered yet"); return;
L_08B2ACDC:
    { const std::uint64_t product = static_cast<std::uint64_t>(0u) * static_cast<std::uint64_t>(0u); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    goto L_08B2ACE0;
L_08B2ACE0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2ACE4u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2ACF4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2ACF8u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2AD00:
    ctx.execute_vfpu_vminmax(110u, 99u, 111u, 1u, false);
    rt.unsupported(0x08B2AD04u, 0x73657270u, "unknown not lowered yet"); return;
L_08B2AD10:
    if (ctx.gpr[26] == ctx.gpr[20]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 127u, 0x08B3F640u>(ctx, &aot_mem); return;
    }
    goto L_08B2AD18;
L_08B2AD14:
    // nop
    goto L_08B2AD18;
L_08B2AD18:
    ctx.gpr[20] = (ctx.gpr[2] & 21067u);
    // nop
    goto L_08B2AD20;
L_08B2AD20:
    ctx.gpr[16] = (ctx.gpr[1] & 21067u);
    // nop
    goto L_08B2AD28;
L_08B2AD28:
    ctx.execute_vfpu_compare3(76u, 32u, 84u, 1u, 6u);
    (void)(0u | 0u);
    goto L_08B2AD30;
L_08B2AD30:
    ctx.execute_vfpu_vminmax(97u, 110u, 105u, 1u, false);
    rt.unsupported(0x08B2AD34u, 0x20732520u, "unknown not lowered yet"); return;
L_08B2AD4C:
    // nop
    goto L_08B2AD50;
L_08B2AD50:
    rt.unsupported(0x08B2AD50u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B2AD54:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B2AD58u, 0x4E495952u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 354u, 0x08B332A0u>(ctx, &aot_mem); return;
    }
    goto L_08B2AD5C;
L_08B2AD5C:
    rt.unsupported(0x08B2AD5Cu, 0x4F542047u, "unknown not lowered yet"); return;
L_08B2AD64:
    rt.unsupported(0x08B2AD64u, 0x20455445u, "unknown not lowered yet"); return;
L_08B2AD7C:
    if (0u == 0u) (void)(0u);
    goto L_08B2AD80;
L_08B2AD80:
    ctx.execute_vfpu_vminmax(67u, 83u, 105u, 1u, false);
    rt.unsupported(0x08B2AD84u, 0x4D656C70u, "unknown not lowered yet"); return;
L_08B2AD94:
    // nop
    ctx.gpr[14] = (0u | ctx.gpr[10]);
    rt.unsupported(0x08B2AD9Cu, 0x00006272u, "special? not lowered yet"); return;
L_08B2ADA8:
    ctx.gpr[12] = (0u | 0u);
    ctx.gpr[13] = (0u | 0u);
    rt.unsupported(0x08B2ADB0u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B2ADB8:
    rt.unsupported(0x08B2ADB8u, 0x74737562u, "unknown not lowered yet"); return;
L_08B2ADC4:
    rt.unsupported(0x08B2ADC4u, 0x74737562u, "unknown not lowered yet"); return;
L_08B2ADC8:
    rt.unsupported(0x08B2ADC8u, 0x0064255Fu, "special? not lowered yet"); return;
L_08B2ADCC:
    ctx.execute_vfpu_vminmax(67u, 71u, 97u, 1u, false);
    rt.unsupported(0x08B2ADD0u, 0x676F4C65u, "vfpu1 not lowered yet"); return;
L_08B2ADD8:
    rt.unsupported(0x08B2ADD8u, 0x74736552u, "unknown not lowered yet"); return;
L_08B2ADDC:
    if (ctx.gpr[3] == ctx.gpr[5]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 38u, 0x08B4779Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2ADE4;
L_08B2ADE0:
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
    goto L_08B2ADE4;
L_08B2ADE4:
    rt.unsupported(0x08B2ADE4u, 0x75745372u, "unknown not lowered yet"); return;
L_08B2AE00:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B2AE04u, 0x4E49524Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 3u, 0x08B3C34Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2AE08;
L_08B2AE08:
    rt.unsupported(0x08B2AE08u, 0x4C502047u, "unknown not lowered yet"); return;
L_08B2AE14:
    if (ctx.gpr[2] != ctx.gpr[9]) {
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(14880));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 8u, 0x08B3C768u>(ctx, &aot_mem); return;
    }
    goto L_08B2AE1C;
L_08B2AE1C:
    rt.unsupported(0x08B2AE1Cu, 0x00000A73u, "special? not lowered yet"); return;
L_08B2AE20:
    rt.unsupported(0x08B2AE20u, 0x49584154u, "cop2/vfpu not lowered yet"); return;
L_08B2AE3C:
    rt.unsupported(0x08B2AE40u, 0x08A8E118u, "control flow in delay slot"); return;
L_08B2AE48:
    ctx.gpr[5] = (ctx.gpr[1] & 21059u);
    ctx.gpr[31] = (ctx.gpr[10] + static_cast<std::uint32_t>(25650));
    rt.unsupported(0x08B2AE50u, 0x00643230u, "special? not lowered yet"); return;
L_08B2AE54:
    if (ctx.gpr[2] == ctx.gpr[15]) {
    rt.unsupported(0x08B2AE58u, 0x474E4950u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 129u, 0x08B3FFA4u>(ctx, &aot_mem); return;
    }
    goto L_08B2AE5C;
L_08B2AE5C:
    rt.unsupported(0x08B2AE5Cu, 0x45524320u, "cop1? not lowered yet"); return;
L_08B2AE68:
    rt.unsupported(0x08B2AE68u, 0x72617453u, "unknown not lowered yet"); return;
L_08B2AE6C:
    rt.unsupported(0x08B2AE6Cu, 0x676E6974u, "vfpu1 not lowered yet"); return;
L_08B2AE84:
    rt.unsupported(0x08B2AE84u, 0x44455243u, "unsupported CFC1 control register"); return;
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<48u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<50u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<37u, 1u>(vfpu_d); }
    // nop
    rt.unsupported(0x08B2AE90u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B2AEA0:
    rt.unsupported(0x08B2AEA4u, 0x08A8FAC0u, "control flow in delay slot"); return;
L_08B2AED8:
    rt.unsupported(0x08B2AEDCu, 0x08A9069Cu, "control flow in delay slot"); return;
L_08B2AF0C:
    rt.unsupported(0x08B2AF10u, 0x08A9069Cu, "control flow in delay slot"); return;
L_08B2AF18:
    rt.unsupported(0x08B2AF1Cu, 0x08A9069Cu, "control flow in delay slot"); return;
L_08B2AF28:
    rt.unsupported(0x08B2AF2Cu, 0x08A9069Cu, "control flow in delay slot"); return;
L_08B2AF34:
    rt.unsupported(0x08B2AF38u, 0x08A9069Cu, "control flow in delay slot"); return;
L_08B2AF3C:
    rt.unsupported(0x08B2AF40u, 0x08A9069Cu, "control flow in delay slot"); return;
L_08B2AF74:
    rt.unsupported(0x08B2AF78u, 0x08A9069Cu, "control flow in delay slot"); return;
L_08B2AF88:
    rt.unsupported(0x08B2AF88u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2AFA8:
    rt.unsupported(0x08B2AFA8u, 0x6E776F64u, "vfpu3 not lowered yet"); return;
L_08B2AFB8:
    ctx.execute_vfpu_vscl_ct<85u, 110u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<102u, 105u, 110u, 1u>();
    rt.unsupported(0x08B2AFC0u, 0x6E652064u, "vfpu3 not lowered yet"); return;
L_08B2AFD4:
    rt.unsupported(0x08B2AFD4u, 0x45726574u, "cop1? not lowered yet"); return;
L_08B2AFEC:
    rt.unsupported(0x08B2AFECu, 0x444F4F47u, "unsupported CFC1 control register"); return;
    ctx.gpr[9] = (ctx.gpr[25] >> 29u);
    // nop
    rt.unsupported(0x08B2AFFCu, 0x08A92A7Cu, "control flow in delay slot"); return;
L_08B2B008:
    rt.unsupported(0x08B2B00Cu, 0x08A92AF4u, "control flow in delay slot"); return;
L_08B2B010:
    rt.unsupported(0x08B2B014u, 0x08A92A94u, "control flow in delay slot"); return;
L_08B2B034:
    rt.unsupported(0x08B2B038u, 0x08A92AE4u, "control flow in delay slot"); return;
L_08B2B040:
    rt.unsupported(0x08B2B040u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2B048:
    rt.unsupported(0x08B2B048u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2B050:
    rt.unsupported(0x08B2B050u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2B058:
    rt.unsupported(0x08B2B058u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B2B05C:
    ctx.gpr[14] = (0u | 0u);
    goto L_08B2B060;
L_08B2B060:
    rt.unsupported(0x08B2B060u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2B068:
    rt.unsupported(0x08B2B068u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2B070:
    rt.unsupported(0x08B2B070u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2B078:
    rt.unsupported(0x08B2B078u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2B080:
    rt.unsupported(0x08B2B080u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2B098:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<80u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<67u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2B09Cu, 0x61657220u, "vfpu0 not lowered yet"); return;
L_08B2B0A4:
    rt.unsupported(0x08B2B0A4u, 0x4F434F4Eu, "unknown not lowered yet"); return;
L_08B2B0AC:
    rt.unsupported(0x08B2B0ACu, 0x4F435257u, "unknown not lowered yet"); return;
L_08B2B0B4:
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    ctx.execute_vfpu_vscl_ct<32u, 119u, 104u, 1u>();
    goto L_08B2B0BC;
L_08B2B0BC:
    rt.unsupported(0x08B2B0BCu, 0x756A206Eu, "unknown not lowered yet"); return;
L_08B2B0D4:
    rt.unsupported(0x08B2B0D4u, 0x62756F44u, "vfpu0 not lowered yet"); return;
L_08B2B0DC:
    ctx.execute_vfpu_vhdp(68u, 105u, 102u, 1u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<49u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vhdp(32u, 68u, 105u, 1u);
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(12902));
    ctx.gpr[1] = (0u & 0u);
    goto L_08B2B0F0;
L_08B2B0F0:
    ctx.execute_vfpu_vminmax(78u, 111u, 114u, 1u, false);
    rt.unsupported(0x08B2B0F4u, 0x203A6C61u, "unknown not lowered yet"); return;
L_08B2B108:
    ctx.gpr[1] = (0u & 0u);
    rt.unsupported(0x08B2B10Cu, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B2B128:
    rt.unsupported(0x08B2B12Cu, 0x08A96278u, "control flow in delay slot"); return;
L_08B2B148:
    rt.unsupported(0x08B2B148u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2B150:
    rt.unsupported(0x08B2B150u, 0x676E6973u, "vfpu1 not lowered yet"); return;
L_08B2B168:
    rt.unsupported(0x08B2B168u, 0x454C4C49u, "cop1? not lowered yet"); return;
L_08B2B174:
    rt.unsupported(0x08B2B174u, 0x4944202Du, "cop2/vfpu not lowered yet"); return;
L_08B2B180:
    if (0u == 0u) (void)(0u);
    rt.unsupported(0x08B2B184u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B2B1C0:
    rt.unsupported(0x08B2B1C0u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2B1E0:
    rt.unsupported(0x08B2B1E0u, 0x706F5043u, "unknown not lowered yet"); return;
L_08B2B1F8:
    if (0u == 0u) (void)(0u);
    rt.unsupported(0x08B2B1FCu, 0x776F6420u, "unknown not lowered yet"); return;
L_08B2B210:
    rt.unsupported(0x08B2B210u, 0x6E6B6E55u, "vfpu3 not lowered yet"); return;
L_08B2B22C:
    rt.unsupported(0x08B2B22Cu, 0x746E756Fu, "unknown not lowered yet"); return;
L_08B2B240:
    // nop
    rt.unsupported(0x08B2B244u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B2B24C:
    rt.unsupported(0x08B2B24Cu, 0x20646570u, "unknown not lowered yet"); return;
L_08B2B250:
    rt.unsupported(0x08B2B250u, 0x736E6564u, "unknown not lowered yet"); return;
L_08B2B258:
    rt.unsupported(0x08B2B258u, 0x20746F6Eu, "unknown not lowered yet"); return;
L_08B2B268:
    rt.unsupported(0x08B2B268u, 0x6E6B6E55u, "vfpu3 not lowered yet"); return;
L_08B2B2B0:
    rt.unsupported(0x08B2B2B4u, 0x08A9ED38u, "control flow in delay slot"); return;
L_08B2B308:
    rt.unsupported(0x08B2B30Cu, 0x08A9EEACu, "control flow in delay slot"); return;
L_08B2B330:
    rt.unsupported(0x08B2B334u, 0x08A9EFB4u, "control flow in delay slot"); return;
L_08B2B3F0:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B2B3F4u, 0x46454420u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 9u, 0x08B3C914u>(ctx, &aot_mem); return;
    }
    goto L_08B2B3F8;
L_08B2B3F8:
    ctx.gpr[7] = (ctx.gpr[18] ^ 16722u);
    if (ctx.gpr[18] != ctx.gpr[15]) {
    rt.unsupported(0x08B2B400u, 0x20474E49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 62u, 0x08B3E880u>(ctx, &aot_mem); return;
    }
    goto L_08B2B404;
L_08B2B404:
    rt.unsupported(0x08B2B404u, 0x42206925u, "unknown not lowered yet"); return;
L_08B2B410:
    rt.unsupported(0x08B2B410u, 0x4F4C4C41u, "unknown not lowered yet"); return;
L_08B2B424:
    rt.unsupported(0x08B2B424u, 0x4C494146u, "unknown not lowered yet"); return;
L_08B2B440:
    rt.unsupported(0x08B2B440u, 0x204F5420u, "unknown not lowered yet"); return;
L_08B2B45C:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    rt.unsupported(0x08B2B460u, 0x41572054u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 212u, 0x08B3BD00u>(ctx, &aot_mem); return;
    }
    goto L_08B2B464;
L_08B2B464:
    rt.unsupported(0x08B2B464u, 0x69252053u, "unknown not lowered yet"); return;
L_08B2B46C:
    rt.unsupported(0x08B2B46Cu, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B2B480:
    ctx.execute_vfpu_vscl_ct<101u, 113u, 117u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<116u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    ctx.gpr[9] = (ctx.gpr[3] < static_cast<std::uint32_t>(9504) ? 1u : 0u);
    rt.unsupported(0x08B2B48Cu, 0x61766120u, "vfpu0 not lowered yet"); return;
L_08B2B4B0:
    rt.unsupported(0x08B2B4B0u, 0x62206925u, "vfpu0 not lowered yet"); return;
L_08B2B4C4:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 122u, 1u>();
    rt.unsupported(0x08B2B4C8u, 0x20692520u, "unknown not lowered yet"); return;
L_08B2B4E0:
    rt.unsupported(0x08B2B4E0u, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B2B4EC:
    rt.unsupported(0x08B2B4ECu, 0x70252052u, "unknown not lowered yet"); return;
L_08B2B4F8:
    if (0u == 0u) (void)(0u);
    goto L_08B2B4FC;
L_08B2B4FC:
    ctx.execute_vfpu_vscl_ct<77u, 97u, 107u, 1u>();
    rt.unsupported(0x08B2B500u, 0x70616548u, "unknown not lowered yet"); return;
L_08B2B51C:
    rt.unsupported(0x08B2B51Cu, 0x4B656373u, "cop2/vfpu not lowered yet"); return;
L_08B2B534:
    rt.unsupported(0x08B2B534u, 0x73692029u, "unknown not lowered yet"); return;
L_08B2B540:
    rt.unsupported(0x08B2B540u, 0x6E69614Du, "vfpu3 not lowered yet"); return;
L_08B2B55C:
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[25] < static_cast<std::uint32_t>(12079) ? 1u : 0u);
    rt.unsupported(0x08B2B5A4u, 0x00002F2Fu, "special? not lowered yet"); return;
L_08B2B5A8:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B2B5ACu, 0x4D554420u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 11u, 0x08B3CACCu>(ctx, &aot_mem); return;
    }
    goto L_08B2B5B0;
L_08B2B5B0:
    ctx.gpr[1] = (ctx.hi);
    goto L_08B2B5B4;
L_08B2B5B4:
    rt.unsupported(0x08B2B5B4u, 0x70616548u, "unknown not lowered yet"); return;
L_08B2B5C8:
    rt.unsupported(0x08B2B5C8u, 0x70616548u, "unknown not lowered yet"); return;
L_08B2B5DC:
    rt.unsupported(0x08B2B5DCu, 0x70616548u, "unknown not lowered yet"); return;
L_08B2B5F0:
    rt.unsupported(0x08B2B5F0u, 0x74736157u, "unknown not lowered yet"); return;
L_08B2B5FC:
    ctx.gpr[5] = (ctx.gpr[1] ^ 8224u);
    rt.unsupported(0x08B2B600u, 0x00000069u, "special? not lowered yet"); return;
L_08B2B604:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 0u>();
    rt.unsupported(0x08B2B608u, 0x69382520u, "unknown not lowered yet"); return;
L_08B2B60C:
    ctx.gpr[5] = (ctx.gpr[1] ^ 8250u);
    ctx.execute_vfpu_vcmp_ct<32u, 97u, 1u, 9u>();
    rt.unsupported(0x08B2B614u, 0x61636F6Cu, "vfpu0 not lowered yet"); return;
L_08B2B628:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 0u>();
    rt.unsupported(0x08B2B62Cu, 0x7A697320u, "unknown not lowered yet"); return;
L_08B2B638:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 0u>();
    ctx.execute_vfpu_vscl_ct<32u, 102u, 114u, 1u>();
    rt.unsupported(0x08B2B640u, 0x20203A65u, "unknown not lowered yet"); return;
L_08B2B648:
    rt.unsupported(0x08B2B648u, 0x616C7063u, "vfpu0 not lowered yet"); return;
L_08B2B65C:
    rt.unsupported(0x08B2B65Cu, 0x616C7063u, "vfpu0 not lowered yet"); return;
L_08B2B668:
    ctx.execute_vfpu_vcmp_ct<100u, 101u, 1u, 15u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    ctx.gpr[15] = (0u | ctx.gpr[10]);
    goto L_08B2B674;
L_08B2B674:
    rt.unsupported(0x08B2B674u, 0x74696E69u, "unknown not lowered yet"); return;
L_08B2B684:
    rt.unsupported(0x08B2B684u, 0x74746573u, "unknown not lowered yet"); return;
L_08B2B69C:
    rt.unsupported(0x08B2B69Cu, 0x756D2072u, "unknown not lowered yet"); return;
L_08B2B6B8:
    rt.unsupported(0x08B2B6B8u, 0x006C696Eu, "special? not lowered yet"); return;
L_08B2B6BC:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 2u>();
    ctx.gpr[12] = (ctx.gpr[3] | ctx.gpr[14]);
    goto L_08B2B6C4;
L_08B2B6C4:
    rt.unsupported(0x08B2B6C4u, 0x72657375u, "unknown not lowered yet"); return;
L_08B2B6D0:
    rt.unsupported(0x08B2B6D0u, 0x626D756Eu, "vfpu0 not lowered yet"); return;
L_08B2B6D8:
    rt.unsupported(0x08B2B6D8u, 0x69727473u, "unknown not lowered yet"); return;
L_08B2B6E0:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    (void)(0u | 0u);
    goto L_08B2B6E8;
L_08B2B6E8:
    rt.unsupported(0x08B2B6E8u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B2B6F4:
    ctx.execute_vfpu_vscl_ct<116u, 104u, 114u, 1u>();
    ctx.gpr[12] = (0u + 0u);
    goto L_08B2B6FC;
L_08B2B6FC:
    rt.unsupported(0x08B2B6FCu, 0x6E695F5Fu, "vfpu3 not lowered yet"); return;
L_08B2B704:
    ctx.execute_vfpu_vscl_ct<95u, 95u, 110u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<119u, 1u>(vfpu_d); }
    ctx.gpr[15] = (0u | 0u);
    goto L_08B2B710;
L_08B2B710:
    rt.unsupported(0x08B2B710u, 0x73755F5Fu, "unknown not lowered yet"); return;
L_08B2B71C:
    rt.unsupported(0x08B2B71Cu, 0x63675F5Fu, "vfpu0 not lowered yet"); return;
L_08B2B724:
    ctx.execute_vfpu_compare3(95u, 95u, 109u, 1u, 6u);
    ctx.gpr[12] = (0u & 0u);
    goto L_08B2B72C;
L_08B2B72C:
    rt.unsupported(0x08B2B72Cu, 0x71655F5Fu, "unknown not lowered yet"); return;
L_08B2B734:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<95u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<95u, 1u>(vfpu_d); }
    (void)(0u & 0u);
    goto L_08B2B73C;
L_08B2B73C:
    rt.unsupported(0x08B2B73Cu, 0x75735F5Fu, "unknown not lowered yet"); return;
L_08B2B744:
    rt.unsupported(0x08B2B744u, 0x756D5F5Fu, "unknown not lowered yet"); return;
L_08B2B74C:
    rt.unsupported(0x08B2B74Cu, 0x69645F5Fu, "unknown not lowered yet"); return;
L_08B2B754:
    ctx.execute_vfpu_compare3(95u, 95u, 112u, 1u, 6u);
    rt.unsupported(0x08B2B758u, 0x00000077u, "special? not lowered yet"); return;
L_08B2B75C:
    rt.unsupported(0x08B2B75Cu, 0x6E755F5Fu, "vfpu3 not lowered yet"); return;
L_08B2B764:
    rt.unsupported(0x08B2B764u, 0x746C5F5Fu, "unknown not lowered yet"); return;
L_08B2B76C:
    ctx.execute_vfpu_vscl_ct<95u, 95u, 108u, 1u>();
    // nop
    goto L_08B2B774;
L_08B2B774:
    ctx.execute_vfpu_compare3(95u, 95u, 99u, 1u, 6u);
    rt.unsupported(0x08B2B778u, 0x7461636Eu, "unknown not lowered yet"); return;
L_08B2B780:
    rt.unsupported(0x08B2B780u, 0x61635F5Fu, "vfpu0 not lowered yet"); return;
L_08B2B790:
    rt.unsupported(0x08B2B790u, 0x206E6152u, "unknown not lowered yet"); return;
L_08B2B7C0:
    ctx.gpr[13] = (ctx.gpr[3] + ctx.gpr[4]);
    goto L_08B2B7C4;
L_08B2B7C4:
    rt.unsupported(0x08B2B7C4u, 0x61657262u, "vfpu0 not lowered yet"); return;
L_08B2B7CC:
    ctx.gpr[13] = (0u & 0u);
    goto L_08B2B7D0;
L_08B2B7D0:
    ctx.execute_vfpu_vscl_ct<101u, 108u, 115u, 1u>();
    goto L_08B2B7D4;
L_08B2B7D4:
    // nop
    goto L_08B2B7D8;
L_08B2B7D8:
    ctx.execute_vfpu_vscl_ct<101u, 108u, 115u, 1u>();
    rt.unsupported(0x08B2B7DCu, 0x00006669u, "special? not lowered yet"); return;
L_08B2B7E0:
    ctx.gpr[13] = (ctx.gpr[3] | ctx.gpr[4]);
    goto L_08B2B7E4;
L_08B2B7E4:
    rt.unsupported(0x08B2B7E4u, 0x736C6166u, "unknown not lowered yet"); return;
L_08B2B7EC:
    ctx.gpr[13] = (ctx.gpr[3] ^ ctx.gpr[18]);
    goto L_08B2B7F0;
L_08B2B7F0:
    rt.unsupported(0x08B2B7F0u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B2B7FC:
    rt.unsupported(0x08B2B7FCu, 0x00006669u, "special? not lowered yet"); return;
L_08B2B800:
    rt.unsupported(0x08B2B800u, 0x00006E69u, "special? not lowered yet"); return;
L_08B2B804:
    rt.unsupported(0x08B2B804u, 0x61636F6Cu, "vfpu0 not lowered yet"); return;
L_08B2B80C:
    rt.unsupported(0x08B2B80Cu, 0x006C696Eu, "special? not lowered yet"); return;
L_08B2B810:
    rt.unsupported(0x08B2B810u, 0x00746F6Eu, "special? not lowered yet"); return;
L_08B2B814:
    rt.unsupported(0x08B2B814u, 0x0000726Fu, "special? not lowered yet"); return;
L_08B2B818:
    ctx.execute_vfpu_vscl_ct<114u, 101u, 112u, 1u>();
    ctx.gpr[14] = (0u + 0u);
    goto L_08B2B820;
L_08B2B820:
    rt.unsupported(0x08B2B820u, 0x75746572u, "unknown not lowered yet"); return;
L_08B2B828:
    rt.unsupported(0x08B2B828u, 0x6E656874u, "vfpu3 not lowered yet"); return;
L_08B2B830:
    ctx.execute_vfpu_vscl_ct<116u, 114u, 117u, 1u>();
    // nop
    goto L_08B2B838;
L_08B2B838:
    rt.unsupported(0x08B2B838u, 0x69746E75u, "unknown not lowered yet"); return;
L_08B2B840:
    ctx.execute_vfpu_vcmp_ct<104u, 105u, 1u, 7u>();
    (void)(0u | 0u);
    goto L_08B2B848;
L_08B2B848:
    ctx.execute_vfpu_vminmax(42u, 110u, 97u, 1u, false);
    (void)(0u | 0u);
    goto L_08B2B850;
L_08B2B850:
    rt.unsupported(0x08B2B850u, 0x00002E2Eu, "special? not lowered yet"); return;
L_08B2B854:
    rt.unsupported(0x08B2B854u, 0x002E2E2Eu, "special? not lowered yet"); return;
L_08B2B858:
    rt.unsupported(0x08B2B858u, 0x00003D3Du, "special? not lowered yet"); return;
L_08B2B85C:
    rt.unsupported(0x08B2B85Cu, 0x00003D3Eu, "special? not lowered yet"); return;
L_08B2B860:
    rt.unsupported(0x08B2B860u, 0x00003D3Cu, "special? not lowered yet"); return;
L_08B2B864:
    rt.unsupported(0x08B2B864u, 0x00003D7Eu, "special? not lowered yet"); return;
L_08B2B868:
    ctx.gpr[7] = (0u + 0u);
    goto L_08B2B86C;
L_08B2B86C:
    ctx.execute_vfpu_vminmax(42u, 110u, 117u, 1u, false);
    { const bool signed_ok = ctx.execute_signed_sub(12u, 3u, 18u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B2B870u, 0x00726562u); return; } }
    goto L_08B2B874;
L_08B2B874:
    rt.unsupported(0x08B2B874u, 0x7274732Au, "unknown not lowered yet"); return;
L_08B2B87C:
    ctx.execute_vfpu_vhdp(60u, 101u, 111u, 1u);
    rt.unsupported(0x08B2B880u, 0x0000003Eu, "special? not lowered yet"); return;
L_08B2B884:
    rt.unsupported(0x08B2B884u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B2B89C:
    ctx.gpr[26] = (ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(14948));
    ctx.execute_vfpu_vscl_ct<115u, 32u, 110u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<114u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    ctx.gpr[14] = (ctx.gpr[1] | ctx.gpr[7]);
    goto L_08B2B8B0;
L_08B2B8B0:
    ctx.gpr[12] = (0u | 0u);
    goto L_08B2B8B4;
L_08B2B8B4:
    ctx.execute_vfpu_vscl_ct<108u, 105u, 110u, 1u>();
    rt.unsupported(0x08B2B8B8u, 0x6E692073u, "vfpu3 not lowered yet"); return;
L_08B2B8C8:
    rt.unsupported(0x08B2B8C8u, 0x69626D61u, "unknown not lowered yet"); return;
L_08B2B900:
    ctx.execute_vfpu_vhdp(109u, 97u, 108u, 1u);
    ctx.execute_vfpu_vscl_ct<111u, 114u, 109u, 1u>();
    rt.unsupported(0x08B2B908u, 0x756E2064u, "unknown not lowered yet"); return;
L_08B2B914:
    rt.unsupported(0x08B2B914u, 0x69666E75u, "unknown not lowered yet"); return;
L_08B2B92C:
    rt.unsupported(0x08B2B92Cu, 0x69666E75u, "unknown not lowered yet"); return;
L_08B2B944:
    rt.unsupported(0x08B2B944u, 0x69666E75u, "unknown not lowered yet"); return;
L_08B2B958:
    rt.unsupported(0x08B2B958u, 0x61637365u, "vfpu0 not lowered yet"); return;
L_08B2B974:
    rt.unsupported(0x08B2B974u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2B98C:
    rt.unsupported(0x08B2B98Cu, 0x72616863u, "unknown not lowered yet"); return;
L_08B2BA28:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B2BA2Cu, 0x74206465u, "unknown not lowered yet"); return;
L_08B2BA54:
    rt.unsupported(0x08B2BA54u, 0x70737553u, "unknown not lowered yet"); return;
L_08B2BA64:
    rt.unsupported(0x08B2BA64u, 0x70737553u, "unknown not lowered yet"); return;
L_08B2BA74:
    rt.unsupported(0x08B2BA74u, 0x70737553u, "unknown not lowered yet"); return;
L_08B2BA84:
    rt.unsupported(0x08B2BA84u, 0x70737553u, "unknown not lowered yet"); return;
L_08B2BA94:
    rt.unsupported(0x08B2BA94u, 0x70737553u, "unknown not lowered yet"); return;
L_08B2BAA4:
    rt.unsupported(0x08B2BAA4u, 0x70737553u, "unknown not lowered yet"); return;
L_08B2BAB4:
    ctx.gpr[21] = (ctx.gpr[19] ^ 18275u);
    rt.unsupported(0x08B2BAB8u, 0x6E79533Au, "vfpu3 not lowered yet"); return;
L_08B2BAC0:
    ctx.gpr[21] = (ctx.gpr[19] ^ 18275u);
    rt.unsupported(0x08B2BAC4u, 0x6E79533Au, "vfpu3 not lowered yet"); return;
L_08B2BAE0:
    rt.unsupported(0x08B2BAE0u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2BAEC:
    rt.unsupported(0x08B2BAECu, 0x62206925u, "vfpu0 not lowered yet"); return;
L_08B2BB08:
    rt.unsupported(0x08B2BB08u, 0x61754C1Bu, "vfpu0 not lowered yet"); return;
L_08B2BB0C:
    // nop
    rt.unsupported(0x08B2BB10u, 0x75706E69u, "unknown not lowered yet"); return;
L_08B2BC98:
    rt.unsupported(0x08B2BC9Cu, 0x08AB5C88u, "control flow in delay slot"); return;
L_08B2BD98:
    rt.unsupported(0x08B2BD9Cu, 0x08AB6860u, "control flow in delay slot"); return;
L_08B2BDC8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2BDCCu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2BDE8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B2BDF0u, 0x432A2A2Au, "unknown not lowered yet"); return;
L_08B2BDF8:
    rt.unsupported(0x08B2BDF8u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2BE08:
    rt.unsupported(0x08B2BE08u, 0x73616C46u, "unknown not lowered yet"); return;
L_08B2BE10:
    ctx.execute_vfpu_vscl_ct<79u, 114u, 100u, 1u>();
    rt.unsupported(0x08B2BE14u, 0x00000072u, "special? not lowered yet"); return;
L_08B2BE18:
    ctx.execute_vfpu_vcmp_ct<99u, 97u, 1u, 3u>();
    (void)(0u | 0u);
    goto L_08B2BE20;
L_08B2BE20:
    ctx.execute_vfpu_vcmp_ct<116u, 121u, 1u, 3u>();
    (void)(0u | 0u);
    goto L_08B2BE28;
L_08B2BE28:
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B2BE2Cu, 0x00007275u, "special? not lowered yet"); return;
L_08B2BE30:
    rt.unsupported(0x08B2BE30u, 0x70617257u, "unknown not lowered yet"); return;
L_08B2BE38:
    rt.unsupported(0x08B2BE38u, 0x67696C41u, "vfpu1 not lowered yet"); return;
L_08B2BE40:
    rt.unsupported(0x08B2BE40u, 0x74786554u, "unknown not lowered yet"); return;
L_08B2BE48:
    ctx.gpr[13] = (ctx.hi);
    goto L_08B2BE4C;
L_08B2BE4C:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B2BE50u, 0x00006576u, "special? not lowered yet"); return;
L_08B2BE54:
    rt.unsupported(0x08B2BE54u, 0x63675F5Fu, "vfpu0 not lowered yet"); return;
L_08B2BE5C:
    rt.unsupported(0x08B2BE5Cu, 0x6E697250u, "vfpu3 not lowered yet"); return;
L_08B2BE68:
    rt.unsupported(0x08B2BE68u, 0x74786554u, "unknown not lowered yet"); return;
L_08B2BE74:
    rt.unsupported(0x08B2BE74u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B2BE8C:
    rt.unsupported(0x08B2BE8Cu, 0x74786574u, "unknown not lowered yet"); return;
L_08B2BE98:
    rt.unsupported(0x08B2BE98u, 0x4E495250u, "unknown not lowered yet"); return;
L_08B2BEA4:
    // nop
    ctx.gpr[18] = (ctx.gpr[17] < static_cast<std::uint32_t>(11825) ? 1u : 0u);
    rt.unsupported(0x08B2BEACu, 0x00000032u, "special? not lowered yet"); return;
L_08B2BF18:
    rt.unsupported(0x08B2BF18u, 0x69754243u, "unknown not lowered yet"); return;
L_08B2BF30:
    if (ctx.gpr[26] != ctx.gpr[20]) {
    rt.unsupported(0x08B2BF34u, 0x4F505941u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 19u, 0x08B3D480u>(ctx, &aot_mem); return;
    }
    goto L_08B2BF38;
L_08B2BF38:
    jump_target = ctx.gpr[2];
    ctx.gpr[9] = (0x08B2BF40u);
    rt.unsupported(0x08B2BF3Cu, 0x41454C43u, "unknown not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B2BF40u) goto L_08B2BF40;
    return;
L_08B2BF3C:
    rt.unsupported(0x08B2BF3Cu, 0x41454C43u, "unknown not lowered yet"); return;
L_08B2BF40:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    rt.unsupported(0x08B2BF44u, 0x4E494F50u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 19u, 0x08B41C8Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2BF48;
L_08B2BF48:
    rt.unsupported(0x08B2BF48u, 0x00000054u, "special? not lowered yet"); return;
L_08B2BF4C:
    if (ctx.gpr[26] != ctx.gpr[20]) {
    rt.unsupported(0x08B2BF50u, 0x4F505941u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 55u, 0x08B3E470u>(ctx, &aot_mem); return;
    }
    goto L_08B2BF54;
L_08B2BF54:
    jump_target = ctx.gpr[2];
    ctx.gpr[9] = (0x08B2BF5Cu);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B2BF5Cu) goto L_08B2BF5C;
    return;
L_08B2BF58:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    goto L_08B2BF5C;
L_08B2BF5C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B2BF68u, 0x45454E20u, "cop1? not lowered yet"); return;
L_08B2BF78:
    rt.unsupported(0x08B2BF7Cu, 0x564F4D20u, "control flow in delay slot"); return;
L_08B2BF80:
    rt.unsupported(0x08B2BF80u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B2BF94:
    rt.unsupported(0x08B2BF94u, 0x00000A29u, "special? not lowered yet"); return;
L_08B2BF98:
    rt.unsupported(0x08B2BF98u, 0x61746164u, "vfpu0 not lowered yet"); return;
}

void recomp_unit_0201(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0201_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_201(Runtime &runtime) {
    runtime.register_generated_unit(201u, 0x08B28000u, 16384u, &recomp_unit_0201, &recomp_unit_0201_entry);
    runtime.register_function(0x08B2815Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2817Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28280u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2832Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28354u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2837Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B283F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28480u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B285A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28618u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2864Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28680u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B286B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B286F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28720u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28724u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28744u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28754u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287A0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28874u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28A24u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28AD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28AE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B44u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28BF4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C78u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28CB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28CC4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28CE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E34u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E44u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28FA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29074u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B291D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B292E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29340u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2936Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29388u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29404u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29424u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2942Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29450u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B294FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29560u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29580u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2959Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B297F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B298A0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AC0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AD0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CC4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29DB4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A034u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A090u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A0F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A134u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A2A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A41Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A454u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A488u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A504u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A514u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A51Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A550u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A558u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A568u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A574u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A59Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5C8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A600u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A608u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A610u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A618u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A620u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A628u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A630u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A638u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A644u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A648u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A64Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A658u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A660u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A668u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A6ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A734u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A800u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A80Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A814u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A81Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A828u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A830u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A83Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A848u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A850u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A85Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A864u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A868u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A884u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A89Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8C8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A900u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A908u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A910u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A918u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A920u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A92Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A93Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A944u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A948u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A950u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A954u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A958u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A96Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A974u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A978u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A97Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A980u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A984u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A998u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA60u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA8Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA9Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AAA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AAACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AAF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB80u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB8Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABC0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABD4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABFCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC00u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC2Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC44u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC74u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACC0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACDCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACE0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACF4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD00u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD50u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD80u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADB8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADC4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADCCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADDCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADE0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADE4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE00u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE68u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE84u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AEA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AED8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF34u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF74u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF88u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AFA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AFB8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AFD4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AFECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B008u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B010u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B034u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B040u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B048u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B050u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B058u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B05Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B060u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B068u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B070u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B078u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B080u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B098u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0D4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B108u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B128u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B148u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B150u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B168u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B174u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B180u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B210u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B22Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B240u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B24Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B250u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B258u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B268u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B2B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B308u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B330u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B3F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B3F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B404u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B410u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B424u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B440u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B45Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B464u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B46Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B480u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B51Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B534u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B540u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B55Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5C8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B604u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B60Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B628u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B638u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B648u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B65Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B668u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B674u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B684u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B69Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B704u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B710u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B71Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B724u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B72Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B734u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B73Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B744u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B74Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B754u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B75Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B764u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B76Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B774u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B780u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B790u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7CCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7D4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B800u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B804u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B80Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B810u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B814u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B818u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B820u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B828u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B830u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B838u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B840u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B848u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B850u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B854u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B858u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B85Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B860u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B864u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B868u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B86Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B874u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B87Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B884u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B89Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8C8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B900u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B914u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B92Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B944u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B958u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B974u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B98Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA74u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA84u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAB4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAC0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAE0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE40u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE68u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE74u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE8Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BEA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF40u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF78u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF80u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF98u, &recomp_unit_0201, "recomp_unit_0201");
}
} // namespace psprecomp
