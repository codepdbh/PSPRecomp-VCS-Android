#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0222[3889] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 3, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 11, 0, 12, 0, 0, 0, 0, 13, 0, 0, 14, 0, 0, 0, 15, 0, 0, 16, 0, 17, 0,
    0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 19, 0, 20, 0, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 24, 0, 0, 0,
    0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0,
    0, 28, 0, 0, 0, 0, 29, 0, 0, 0, 0, 30, 0, 0, 0, 0, 31, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 36, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0,
    0, 0, 0, 38, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 41, 0, 0, 42, 0, 43,
    0, 44, 0, 0, 0, 45, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 49, 0, 0, 0, 50, 0, 51, 0, 0, 0, 52, 0, 0,
    53, 0, 0, 0, 54, 0, 55, 0, 0, 0, 56, 57, 0, 0, 58, 0, 0, 0, 59, 0, 0, 0, 0, 60, 0, 0, 61, 0, 62, 0, 0, 63,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0,
    0, 0, 66, 0, 0, 0, 0, 0, 0, 0, 67, 0, 68, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 71, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 75, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 0, 77, 0, 0, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0, 0, 79, 0, 0, 0,
    0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 84, 0, 0, 0, 85, 86, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0,
    0, 0, 0, 0, 90, 0, 0, 91, 0, 0, 0, 92, 0, 0, 0, 93, 0, 0, 94, 0, 0, 0, 95, 0, 0, 0, 96, 0, 0, 97, 0, 0,
    0, 98, 0, 0, 0, 99, 0, 0, 100, 0, 0, 0, 101, 0, 0, 0, 102, 0, 0, 103, 0, 0, 0, 104, 0, 0, 105, 0, 0, 106, 0, 0,
    0, 107, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 112, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 117, 0, 0, 0, 118, 119, 0, 120, 0, 0, 0, 121, 0, 0, 0, 122,
    123, 0, 124, 0, 0, 125, 0, 0, 126, 0, 0, 127, 0, 128, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 130, 0, 0, 0, 0, 0, 131, 0,
    0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 134, 0, 135, 0, 0, 0, 0, 136, 0, 0, 137, 0, 0, 0, 0,
    0, 138, 0, 0, 0, 0, 0, 0, 139, 0, 0, 0, 0, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 142,
    0, 0, 0, 143, 0, 0, 144, 0, 0, 0, 145, 0, 0, 146, 0, 0, 0, 147, 0, 0, 148, 0, 0, 0, 149, 0, 0, 150, 0, 0, 0, 151,
    0, 0, 152, 0, 0, 0, 153, 0, 0, 154, 0, 0, 0, 155, 0, 0, 156, 0, 0, 0, 157, 0, 0, 158, 0, 0, 0, 159, 0, 0, 160, 0,
    0, 0, 161, 0, 0, 162, 0, 0, 0, 163, 0, 0, 164, 0, 0, 0, 165, 0, 0, 166, 0, 0, 0, 167, 0, 0, 168, 0, 0, 0, 169, 0,
    0, 170, 0, 0, 0, 171, 0, 0, 172, 0, 0, 0, 173, 0, 0, 174, 0, 0, 0, 175, 0, 0, 176, 0, 0, 0, 177, 0, 0, 178, 0, 0,
    0, 179, 0, 0, 180, 0, 0, 0, 181, 0, 0, 182, 0, 0, 0, 183, 0, 0, 184, 0, 0, 0, 185, 0, 0, 186, 0, 0, 0, 187, 0, 0,
    188, 0, 0, 0, 189, 0, 0, 190, 0, 0, 0, 191, 0, 0, 192, 0, 0, 0, 193, 0, 0, 194, 0, 0, 0, 195, 0, 0, 196, 0, 0, 0,
    197, 0, 0, 198, 0, 0, 0, 199, 0, 0, 200, 0, 0, 0, 201, 0, 0, 202, 0, 0, 0, 203, 0, 0, 204, 0, 0, 0, 205, 0, 0, 206,
    0, 0, 0, 207, 0, 0, 208, 0, 0, 0, 209, 0, 210, 0, 0, 211, 212, 0, 0, 213, 0, 0, 214, 215, 0, 0, 216, 217, 0, 218, 0, 0,
    219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 221, 0, 0, 222, 0, 0, 223, 0, 0, 0, 224, 0,
    0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 229, 0, 0, 230, 0, 231,
    0, 0, 0, 232, 0, 0, 233, 0, 234, 0, 0, 0, 235, 0, 0, 236, 0, 237, 0, 0, 0, 238, 0, 0, 239, 0, 240, 0, 0, 0, 241, 0,
    0, 242, 0, 243, 0, 0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 248, 0, 0, 0, 0, 249, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 0, 254, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 256, 0,
    0, 257, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0, 0, 0, 0, 259, 0, 0, 0, 0, 260, 0, 0, 0, 0, 261, 0, 0, 0, 0, 0, 0,
    262, 0, 0, 0, 0, 263, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 265, 0, 0, 266, 0, 267, 268, 0, 0, 0, 0, 0, 0, 0, 269, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    271, 0, 0, 0, 0, 0, 0, 0, 272, 0, 0, 0, 0, 273, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 274, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 0,
    277, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 0, 280, 0, 0, 0, 0,
    0, 281, 0, 0, 0, 0, 0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 283, 0, 0, 284, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 287, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 288, 0, 0, 0, 0, 0, 0, 0, 289, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 290, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 292, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 295, 0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 298, 0,
    0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 300,
};
void recomp_unit_0222_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B7C2F8u;
        entry_id = (entry_delta < 15556u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0222[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B7C2F8;
    case 2u: goto L_08B7C340;
    case 3u: goto L_08B7C348;
    case 4u: goto L_08B7C350;
    case 5u: goto L_08B7C380;
    case 6u: goto L_08B7C3C0;
    case 7u: goto L_08B7C400;
    case 8u: goto L_08B7C410;
    case 9u: goto L_08B7C618;
    case 10u: goto L_08B7CA18;
    case 11u: goto L_08B7CA24;
    case 12u: goto L_08B7CA2C;
    case 13u: goto L_08B7CA40;
    case 14u: goto L_08B7CA4C;
    case 15u: goto L_08B7CA5C;
    case 16u: goto L_08B7CA68;
    case 17u: goto L_08B7CA70;
    case 18u: goto L_08B7CA8C;
    case 19u: goto L_08B7CAA4;
    case 20u: goto L_08B7CAAC;
    case 21u: goto L_08B7CAB4;
    case 22u: goto L_08B7CAB8;
    case 23u: goto L_08B7CAE0;
    case 24u: goto L_08B7CAE8;
    case 25u: goto L_08B7CAFC;
    case 26u: goto L_08B7CB90;
    case 27u: goto L_08B7CBE0;
    case 28u: goto L_08B7CBFC;
    case 29u: goto L_08B7CC10;
    case 30u: goto L_08B7CC24;
    case 31u: goto L_08B7CC38;
    case 32u: goto L_08B7CC4C;
    case 33u: goto L_08B7CCF8;
    case 34u: goto L_08B7CFF8;
    case 35u: goto L_08B7D040;
    case 36u: goto L_08B7D048;
    case 37u: goto L_08B7D060;
    case 38u: goto L_08B7D084;
    case 39u: goto L_08B7D090;
    case 40u: goto L_08B7D6C8;
    case 41u: goto L_08B7D6E0;
    case 42u: goto L_08B7D6EC;
    case 43u: goto L_08B7D6F4;
    case 44u: goto L_08B7D6FC;
    case 45u: goto L_08B7D70C;
    case 46u: goto L_08B7D720;
    case 47u: goto L_08B7D738;
    case 48u: goto L_08B7D7B8;
    case 49u: goto L_08B7D7C4;
    case 50u: goto L_08B7D7D4;
    case 51u: goto L_08B7D7DC;
    case 52u: goto L_08B7D7EC;
    case 53u: goto L_08B7D7F8;
    case 54u: goto L_08B7D808;
    case 55u: goto L_08B7D810;
    case 56u: goto L_08B7D820;
    case 57u: goto L_08B7D824;
    case 58u: goto L_08B7D830;
    case 59u: goto L_08B7D840;
    case 60u: goto L_08B7D854;
    case 61u: goto L_08B7D860;
    case 62u: goto L_08B7D868;
    case 63u: goto L_08B7D874;
    case 64u: goto L_08B7D8D8;
    case 65u: goto L_08B7D968;
    case 66u: goto L_08B7D980;
    case 67u: goto L_08B7D9A0;
    case 68u: goto L_08B7D9A8;
    case 69u: goto L_08B7D9B8;
    case 70u: goto L_08B7D9D4;
    case 71u: goto L_08B7DA00;
    case 72u: goto L_08B7DA18;
    case 73u: goto L_08B7DA30;
    case 74u: goto L_08B7DA4C;
    case 75u: goto L_08B7DA80;
    case 76u: goto L_08B7DA9C;
    case 77u: goto L_08B7DAB0;
    case 78u: goto L_08B7DAC8;
    case 79u: goto L_08B7DAE8;
    case 80u: goto L_08B7DB00;
    case 81u: goto L_08B7DE10;
    case 82u: goto L_08B7DE30;
    case 83u: goto L_08B7DE44;
    case 84u: goto L_08B7DE5C;
    case 85u: goto L_08B7DE6C;
    case 86u: goto L_08B7DE70;
    case 87u: goto L_08B7DEA8;
    case 88u: goto L_08B7DEC0;
    case 89u: goto L_08B7E070;
    case 90u: goto L_08B7E088;
    case 91u: goto L_08B7E094;
    case 92u: goto L_08B7E0A4;
    case 93u: goto L_08B7E0B4;
    case 94u: goto L_08B7E0C0;
    case 95u: goto L_08B7E0D0;
    case 96u: goto L_08B7E0E0;
    case 97u: goto L_08B7E0EC;
    case 98u: goto L_08B7E0FC;
    case 99u: goto L_08B7E10C;
    case 100u: goto L_08B7E118;
    case 101u: goto L_08B7E128;
    case 102u: goto L_08B7E138;
    case 103u: goto L_08B7E144;
    case 104u: goto L_08B7E154;
    case 105u: goto L_08B7E160;
    case 106u: goto L_08B7E16C;
    case 107u: goto L_08B7E17C;
    case 108u: goto L_08B7E18C;
    case 109u: goto L_08B7E1D0;
    case 110u: goto L_08B7E5B8;
    case 111u: goto L_08B7E6C8;
    case 112u: goto L_08B7E6E8;
    case 113u: goto L_08B7E714;
    case 114u: goto L_08B7E734;
    case 115u: goto L_08B7E77C;
    case 116u: goto L_08B7E7A4;
    case 117u: goto L_08B7E7B8;
    case 118u: goto L_08B7E7C8;
    case 119u: goto L_08B7E7CC;
    case 120u: goto L_08B7E7D4;
    case 121u: goto L_08B7E7E4;
    case 122u: goto L_08B7E7F4;
    case 123u: goto L_08B7E7F8;
    case 124u: goto L_08B7E800;
    case 125u: goto L_08B7E80C;
    case 126u: goto L_08B7E818;
    case 127u: goto L_08B7E824;
    case 128u: goto L_08B7E82C;
    case 129u: goto L_08B7E844;
    case 130u: goto L_08B7E858;
    case 131u: goto L_08B7E870;
    case 132u: goto L_08B7E88C;
    case 133u: goto L_08B7E930;
    case 134u: goto L_08B7E93C;
    case 135u: goto L_08B7E944;
    case 136u: goto L_08B7E958;
    case 137u: goto L_08B7E964;
    case 138u: goto L_08B7E97C;
    case 139u: goto L_08B7E998;
    case 140u: goto L_08B7E9B4;
    case 141u: goto L_08B7E9E8;
    case 142u: goto L_08B7E9F4;
    case 143u: goto L_08B7EA04;
    case 144u: goto L_08B7EA10;
    case 145u: goto L_08B7EA20;
    case 146u: goto L_08B7EA2C;
    case 147u: goto L_08B7EA3C;
    case 148u: goto L_08B7EA48;
    case 149u: goto L_08B7EA58;
    case 150u: goto L_08B7EA64;
    case 151u: goto L_08B7EA74;
    case 152u: goto L_08B7EA80;
    case 153u: goto L_08B7EA90;
    case 154u: goto L_08B7EA9C;
    case 155u: goto L_08B7EAAC;
    case 156u: goto L_08B7EAB8;
    case 157u: goto L_08B7EAC8;
    case 158u: goto L_08B7EAD4;
    case 159u: goto L_08B7EAE4;
    case 160u: goto L_08B7EAF0;
    case 161u: goto L_08B7EB00;
    case 162u: goto L_08B7EB0C;
    case 163u: goto L_08B7EB1C;
    case 164u: goto L_08B7EB28;
    case 165u: goto L_08B7EB38;
    case 166u: goto L_08B7EB44;
    case 167u: goto L_08B7EB54;
    case 168u: goto L_08B7EB60;
    case 169u: goto L_08B7EB70;
    case 170u: goto L_08B7EB7C;
    case 171u: goto L_08B7EB8C;
    case 172u: goto L_08B7EB98;
    case 173u: goto L_08B7EBA8;
    case 174u: goto L_08B7EBB4;
    case 175u: goto L_08B7EBC4;
    case 176u: goto L_08B7EBD0;
    case 177u: goto L_08B7EBE0;
    case 178u: goto L_08B7EBEC;
    case 179u: goto L_08B7EBFC;
    case 180u: goto L_08B7EC08;
    case 181u: goto L_08B7EC18;
    case 182u: goto L_08B7EC24;
    case 183u: goto L_08B7EC34;
    case 184u: goto L_08B7EC40;
    case 185u: goto L_08B7EC50;
    case 186u: goto L_08B7EC5C;
    case 187u: goto L_08B7EC6C;
    case 188u: goto L_08B7EC78;
    case 189u: goto L_08B7EC88;
    case 190u: goto L_08B7EC94;
    case 191u: goto L_08B7ECA4;
    case 192u: goto L_08B7ECB0;
    case 193u: goto L_08B7ECC0;
    case 194u: goto L_08B7ECCC;
    case 195u: goto L_08B7ECDC;
    case 196u: goto L_08B7ECE8;
    case 197u: goto L_08B7ECF8;
    case 198u: goto L_08B7ED04;
    case 199u: goto L_08B7ED14;
    case 200u: goto L_08B7ED20;
    case 201u: goto L_08B7ED30;
    case 202u: goto L_08B7ED3C;
    case 203u: goto L_08B7ED4C;
    case 204u: goto L_08B7ED58;
    case 205u: goto L_08B7ED68;
    case 206u: goto L_08B7ED74;
    case 207u: goto L_08B7ED84;
    case 208u: goto L_08B7ED90;
    case 209u: goto L_08B7EDA0;
    case 210u: goto L_08B7EDA8;
    case 211u: goto L_08B7EDB4;
    case 212u: goto L_08B7EDB8;
    case 213u: goto L_08B7EDC4;
    case 214u: goto L_08B7EDD0;
    case 215u: goto L_08B7EDD4;
    case 216u: goto L_08B7EDE0;
    case 217u: goto L_08B7EDE4;
    case 218u: goto L_08B7EDEC;
    case 219u: goto L_08B7EDF8;
    case 220u: goto L_08B7EE24;
    case 221u: goto L_08B7EE48;
    case 222u: goto L_08B7EE54;
    case 223u: goto L_08B7EE60;
    case 224u: goto L_08B7EE70;
    case 225u: goto L_08B7EE7C;
    case 226u: goto L_08B7EEA0;
    case 227u: goto L_08B7EEB4;
    case 228u: goto L_08B7EED0;
    case 229u: goto L_08B7EEE0;
    case 230u: goto L_08B7EEEC;
    case 231u: goto L_08B7EEF4;
    case 232u: goto L_08B7EF04;
    case 233u: goto L_08B7EF10;
    case 234u: goto L_08B7EF18;
    case 235u: goto L_08B7EF28;
    case 236u: goto L_08B7EF34;
    case 237u: goto L_08B7EF3C;
    case 238u: goto L_08B7EF4C;
    case 239u: goto L_08B7EF58;
    case 240u: goto L_08B7EF60;
    case 241u: goto L_08B7EF70;
    case 242u: goto L_08B7EF7C;
    case 243u: goto L_08B7EF84;
    case 244u: goto L_08B7EF9C;
    case 245u: goto L_08B7EFB4;
    case 246u: goto L_08B7F044;
    case 247u: goto L_08B7F058;
    case 248u: goto L_08B7F108;
    case 249u: goto L_08B7F11C;
    case 250u: goto L_08B7F130;
    case 251u: goto L_08B7F468;
    case 252u: goto L_08B7F49C;
    case 253u: goto L_08B7F650;
    case 254u: goto L_08B7F65C;
    case 255u: goto L_08B7F760;
    case 256u: goto L_08B7F770;
    case 257u: goto L_08B7F77C;
    case 258u: goto L_08B7F798;
    case 259u: goto L_08B7F7B4;
    case 260u: goto L_08B7F7C8;
    case 261u: goto L_08B7F7DC;
    case 262u: goto L_08B7F7F8;
    case 263u: goto L_08B7F80C;
    case 264u: goto L_08B7F820;
    case 265u: goto L_08B7F880;
    case 266u: goto L_08B7F88C;
    case 267u: goto L_08B7F894;
    case 268u: goto L_08B7F898;
    case 269u: goto L_08B7F8B8;
    case 270u: goto L_08B7F8CC;
    case 271u: goto L_08B7F8F8;
    case 272u: goto L_08B7F918;
    case 273u: goto L_08B7F92C;
    case 274u: goto L_08B7F96C;
    case 275u: goto L_08B7F9A4;
    case 276u: goto L_08B7F9DC;
    case 277u: goto L_08B7F9F8;
    case 278u: goto L_08B7FA24;
    case 279u: goto L_08B7FA48;
    case 280u: goto L_08B7FA64;
    case 281u: goto L_08B7FA7C;
    case 282u: goto L_08B7FAA0;
    case 283u: goto L_08B7FC08;
    case 284u: goto L_08B7FC14;
    case 285u: goto L_08B7FC20;
    case 286u: goto L_08B7FD08;
    case 287u: goto L_08B7FD34;
    case 288u: goto L_08B7FD80;
    case 289u: goto L_08B7FDA0;
    case 290u: goto L_08B7FE20;
    case 291u: goto L_08B7FE38;
    case 292u: goto L_08B7FE4C;
    case 293u: goto L_08B7FE60;
    case 294u: goto L_08B7FE98;
    case 295u: goto L_08B7FEAC;
    case 296u: goto L_08B7FEC4;
    case 297u: goto L_08B7FEDC;
    case 298u: goto L_08B7FEF0;
    case 299u: goto L_08B7FF0C;
    case 300u: goto L_08B7FFB8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B7C2F8:
    // nop
    rt.unsupported(0x08B7C2FCu, 0x00000001u, "special? not lowered yet"); return;
L_08B7C340:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B7C344u, 0x454E4F5Au, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 158u, 0x08B8D890u>(ctx, &aot_mem); return;
    }
    goto L_08B7C348;
L_08B7C348:
    if (ctx.gpr[18] == ctx.gpr[1]) {
    rt.unsupported(0x08B7C34Cu, 0x464E495Fu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 155u, 0x08B8D0C8u>(ctx, &aot_mem); return;
    }
    goto L_08B7C350;
L_08B7C350:
    rt.unsupported(0x08B7C350u, 0x202D204Fu, "unknown not lowered yet"); return;
L_08B7C380:
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    rt.unsupported(0x08B7C38Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B7C3C0:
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
    goto L_08B7C400;
L_08B7C400:
    rt.unsupported(0x08B7C400u, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B7C410:
    // nop
    // nop
    rt.unsupported(0x08B7C41Cu, 0x088E8E7Cu, "control flow in delay slot"); return;
L_08B7C618:
    rt.unsupported(0x08B7C618u, 0x00000001u, "special? not lowered yet"); return;
L_08B7CA18:
    rt.unsupported(0x08B7CA18u, 0x796E6974u, "unknown not lowered yet"); return;
L_08B7CA24:
    ctx.gpr[18] = (ctx.gpr[19] < static_cast<std::uint32_t>(29811) ? 1u : 0u);
    rt.unsupported(0x08B7CA28u, 0x00000068u, "special? not lowered yet"); return;
L_08B7CA2C:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 100u, 1u>();
    rt.unsupported(0x08B7CA30u, 0x203C2078u, "unknown not lowered yet"); return;
L_08B7CA40:
    rt.unsupported(0x08B7CA40u, 0x796E6974u, "unknown not lowered yet"); return;
L_08B7CA4C:
    rt.unsupported(0x08B7CA4Cu, 0x706C6D78u, "unknown not lowered yet"); return;
L_08B7CA5C:
    rt.unsupported(0x08B7CA5Cu, 0x796E6974u, "unknown not lowered yet"); return;
L_08B7CA68:
    ctx.gpr[12] = (ctx.gpr[19] < static_cast<std::uint32_t>(28024) ? 1u : 0u);
    rt.unsupported(0x08B7CA6Cu, 0x00000068u, "special? not lowered yet"); return;
L_08B7CA70:
    rt.unsupported(0x08B7CA70u, 0x6E656C2Au, "vfpu3 not lowered yet"); return;
L_08B7CA8C:
    rt.unsupported(0x08B7CA8Cu, 0x20727265u, "unknown not lowered yet"); return;
L_08B7CAA4:
    rt.unsupported(0x08B7CAA8u, 0x5254535Fu, "control flow in delay slot"); return;
L_08B7CAAC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B7CAB0u, 0x4E554F43u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 2u, 0x08B903D4u>(ctx, &aot_mem); return;
    }
    goto L_08B7CAB4;
L_08B7CAB4:
    rt.unsupported(0x08B7CAB4u, 0x00000054u, "special? not lowered yet"); return;
L_08B7CAB8:
    ctx.execute_vfpu_vcmp_ct<116u, 114u, 1u, 3u>();
    rt.unsupported(0x08B7CABCu, 0x20286E65u, "unknown not lowered yet"); return;
L_08B7CAE0:
    rt.unsupported(0x08B7CAE0u, 0x676E654Cu, "vfpu1 not lowered yet"); return;
L_08B7CAE8:
    rt.unsupported(0x08B7CAE8u, 0x73727563u, "unknown not lowered yet"); return;
L_08B7CAFC:
    rt.unsupported(0x08B7CAFCu, 0x73727563u, "unknown not lowered yet"); return;
L_08B7CB90:
    rt.unsupported(0x08B7CB94u, 0x088FC330u, "control flow in delay slot"); return;
L_08B7CBE0:
    rt.unsupported(0x08B7CBE0u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B7CBFC:
    ctx.execute_vfpu_vscl_ct<108u, 101u, 118u, 1u>();
    rt.unsupported(0x08B7CC00u, 0x756F206Cu, "unknown not lowered yet"); return;
L_08B7CC10:
    rt.unsupported(0x08B7CC14u, 0x08BAC94Cu, "control flow in delay slot"); return;
L_08B7CC24:
    rt.unsupported(0x08B7CC24u, 0x63617473u, "vfpu0 not lowered yet"); return;
L_08B7CC38:
    rt.unsupported(0x08B7CC38u, 0x206E6920u, "unknown not lowered yet"); return;
L_08B7CC4C:
    rt.unsupported(0x08B7CC4Cu, 0x206E6920u, "unknown not lowered yet"); return;
L_08B7CCF8:
    rt.unsupported(0x08B7CCFCu, 0x088FD09Cu, "control flow in delay slot"); return;
L_08B7CFF8:
    rt.unsupported(0x08B7CFF8u, 0x000000D4u, "special? not lowered yet"); return;
L_08B7D040:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B7D044u, 0x4D204E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 163u, 0x08B8E5A0u>(ctx, &aot_mem); return;
    }
    goto L_08B7D048;
L_08B7D048:
    rt.unsupported(0x08B7D048u, 0x4C45444Fu, "unknown not lowered yet"); return;
L_08B7D060:
    ctx.gpr[14] = (ctx.gpr[27] + static_cast<std::uint32_t>(24899));
    rt.unsupported(0x08B7D064u, 0x69662074u, "unknown not lowered yet"); return;
L_08B7D084:
    rt.unsupported(0x08B7D084u, 0x74615072u, "unknown not lowered yet"); return;
L_08B7D090:
    rt.unsupported(0x08B7D090u, 0x202E7070u, "unknown not lowered yet"); return;
L_08B7D6C8:
    rt.unsupported(0x08B7D6C8u, 0x74636576u, "unknown not lowered yet"); return;
L_08B7D6E0:
    rt.unsupported(0x08B7D6E0u, 0x76457349u, "unknown not lowered yet"); return;
L_08B7D6EC:
    rt.unsupported(0x08B7D6ECu, 0x74706D45u, "unknown not lowered yet"); return;
L_08B7D6F4:
    rt.unsupported(0x08B7D6F8u, 0x546D6165u, "control flow in delay slot"); return;
L_08B7D6FC:
    rt.unsupported(0x08B7D6FCu, 0x72656D69u, "unknown not lowered yet"); return;
L_08B7D70C:
    rt.unsupported(0x08B7D70Cu, 0x70537349u, "unknown not lowered yet"); return;
L_08B7D720:
    rt.unsupported(0x08B7D720u, 0x706D7544u, "unknown not lowered yet"); return;
L_08B7D738:
    rt.unsupported(0x08B7D73Cu, 0x08932478u, "control flow in delay slot"); return;
L_08B7D7B8:
    rt.unsupported(0x08B7D7B8u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B7D7C4:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7D7C8u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7D7D0u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 42u, 0x08B920F4u>(ctx, &aot_mem); return;
    }
    goto L_08B7D7D4;
L_08B7D7D4:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    rt.unsupported(0x08B7D7D8u, 0x4D2F5053u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 159u, 0x08B8DD28u>(ctx, &aot_mem); return;
    }
    goto L_08B7D7DC;
L_08B7D7DC:
    rt.unsupported(0x08B7D7DCu, 0x4549564Fu, "cop1? not lowered yet"); return;
L_08B7D7EC:
    rt.unsupported(0x08B7D7ECu, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B7D7F8:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7D7FCu, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7D804u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 43u, 0x08B92128u>(ctx, &aot_mem); return;
    }
    goto L_08B7D808;
L_08B7D808:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    rt.unsupported(0x08B7D80Cu, 0x4D2F5053u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 160u, 0x08B8DD5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7D810;
L_08B7D810:
    rt.unsupported(0x08B7D810u, 0x4549564Fu, "cop1? not lowered yet"); return;
L_08B7D820:
    // nop
    goto L_08B7D824;
L_08B7D824:
    rt.unsupported(0x08B7D824u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7D830:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7D834u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7D83Cu, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 44u, 0x08B92160u>(ctx, &aot_mem); return;
    }
    goto L_08B7D840;
L_08B7D840:
    rt.unsupported(0x08B7D840u, 0x002F4154u, "special? not lowered yet"); return;
L_08B7D854:
    rt.unsupported(0x08B7D854u, 0x464E4F43u, "cop1? not lowered yet"); return;
L_08B7D860:
    rt.unsupported(0x08B7D860u, 0x442E4356u, "cop1? not lowered yet"); return;
L_08B7D868:
    rt.unsupported(0x08B7D868u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7D874:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    // nop
    // nop
    rt.unsupported(0x08B7D884u, 0x0893672Cu, "control flow in delay slot"); return;
L_08B7D8D8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B7D914u, 0x00000020u); return; } }
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B7D92Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B7D968:
    ctx.execute_vfpu_vscl_ct<116u, 104u, 114u, 1u>();
    rt.unsupported(0x08B7D96Cu, 0x62206461u, "vfpu0 not lowered yet"); return;
L_08B7D980:
    rt.unsupported(0x08B7D980u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B7D9A0:
    if (ctx.gpr[27] == ctx.gpr[4]) {
    rt.unsupported(0x08B7D9A4u, 0x61657274u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 40u, 0x08B98EF8u>(ctx, &aot_mem); return;
    }
    goto L_08B7D9A8;
L_08B7D9A8:
    ctx.execute_vfpu_vscl_ct<109u, 69u, 118u, 1u>();
    ctx.execute_vfpu_vcmp_ct<116u, 70u, 1u, 14u>();
    ctx.gpr[12] = (0u + 0u);
    // nop
    goto L_08B7D9B8;
L_08B7D9B8:
    rt.unsupported(0x08B7D9B8u, 0x06060606u, "regimm? not lowered yet"); return;
L_08B7D9D4:
    ctx.gpr[19] = (ctx.gpr[27] + static_cast<std::uint32_t>(9568));
    rt.unsupported(0x08B7D9D8u, 0x70786520u, "unknown not lowered yet"); return;
L_08B7DA00:
    rt.unsupported(0x08B7DA00u, 0x736E6F63u, "unknown not lowered yet"); return;
L_08B7DA18:
    ctx.execute_vfpu_vminmax(105u, 116u, 101u, 1u, false);
    rt.unsupported(0x08B7DA1Cu, 0x6E692073u, "vfpu3 not lowered yet"); return;
L_08B7DA30:
    ctx.execute_vfpu_vminmax(60u, 110u, 97u, 1u, false);
    ctx.execute_vfpu_compare3(101u, 62u, 32u, 1u, 6u);
    (void)(ctx.gpr[19] < static_cast<std::uint32_t>(8306) ? 1u : 0u);
    rt.unsupported(0x08B7DA3Cu, 0x20272E2Eu, "unknown not lowered yet"); return;
L_08B7DA4C:
    rt.unsupported(0x08B7DA4Cu, 0x69626D61u, "unknown not lowered yet"); return;
L_08B7DA80:
    rt.unsupported(0x08B7DA80u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B7DA9C:
    rt.unsupported(0x08B7DA9Cu, 0x78656E75u, "unknown not lowered yet"); return;
L_08B7DAB0:
    rt.unsupported(0x08B7DAB0u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B7DAC8:
    rt.unsupported(0x08B7DAC8u, 0x69687760u, "unknown not lowered yet"); return;
L_08B7DAE8:
    rt.unsupported(0x08B7DAE8u, 0x20273D60u, "unknown not lowered yet"); return;
L_08B7DB00:
    ctx.execute_vfpu_vcmp_ct<111u, 32u, 1u, 14u>();
    rt.unsupported(0x08B7DB04u, 0x20706F6Fu, "unknown not lowered yet"); return;
L_08B7DE10:
    rt.unsupported(0x08B7DE14u, 0x08946C18u, "control flow in delay slot"); return;
L_08B7DE30:
    rt.unsupported(0x08B7DE30u, 0x73656F44u, "unknown not lowered yet"); return;
L_08B7DE44:
    ctx.execute_vfpu_vscl_ct<82u, 101u, 103u, 1u>();
    rt.unsupported(0x08B7DE48u, 0x6172656Eu, "vfpu0 not lowered yet"); return;
L_08B7DE5C:
    rt.unsupported(0x08B7DE5Cu, 0x46746547u, "cop1? not lowered yet"); return;
L_08B7DE6C:
    rt.unsupported(0x08B7DE6Cu, 0x006E6F69u, "special? not lowered yet"); return;
L_08B7DE70:
    rt.unsupported(0x08B7DE74u, 0x089468A4u, "control flow in delay slot"); return;
L_08B7DEA8:
    rt.unsupported(0x08B7DEA8u, 0x74636576u, "unknown not lowered yet"); return;
L_08B7DEC0:
    rt.unsupported(0x08B7DEC0u, 0x6E696472u, "vfpu3 not lowered yet"); return;
L_08B7E070:
    ctx.execute_vfpu_vcmp_ct<111u, 114u, 1u, 7u>();
    rt.unsupported(0x08B7E074u, 0x72745364u, "unknown not lowered yet"); return;
L_08B7E088:
    rt.unsupported(0x08B7E088u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7E094:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7E098u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7E0A0u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 66u, 0x08B929C4u>(ctx, &aot_mem); return;
    }
    goto L_08B7E0A4;
L_08B7E0A4:
    rt.unsupported(0x08B7E0A4u, 0x422F4154u, "unknown not lowered yet"); return;
L_08B7E0B4:
    rt.unsupported(0x08B7E0B4u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7E0C0:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7E0C4u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7E0CCu, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 68u, 0x08B929F0u>(ctx, &aot_mem); return;
    }
    goto L_08B7E0D0;
L_08B7E0D0:
    rt.unsupported(0x08B7E0D0u, 0x422F4154u, "unknown not lowered yet"); return;
L_08B7E0E0:
    rt.unsupported(0x08B7E0E0u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7E0EC:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7E0F0u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7E0F8u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 69u, 0x08B92A1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7E0FC;
L_08B7E0FC:
    rt.unsupported(0x08B7E0FCu, 0x4D2F4154u, "unknown not lowered yet"); return;
L_08B7E10C:
    rt.unsupported(0x08B7E10Cu, 0x43534944u, "unknown not lowered yet"); return;
L_08B7E118:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7E11Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7E124u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 70u, 0x08B92A48u>(ctx, &aot_mem); return;
    }
    goto L_08B7E128;
L_08B7E128:
    rt.unsupported(0x08B7E128u, 0x4D2F4154u, "unknown not lowered yet"); return;
L_08B7E138:
    rt.unsupported(0x08B7E138u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7E144:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7E148u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7E150u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 71u, 0x08B92A74u>(ctx, &aot_mem); return;
    }
    goto L_08B7E154;
L_08B7E154:
    rt.unsupported(0x08B7E154u, 0x4D2F4154u, "unknown not lowered yet"); return;
L_08B7E160:
    rt.unsupported(0x08B7E160u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7E16C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7E170u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B7E178u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 72u, 0x08B92A9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7E17C;
L_08B7E17C:
    rt.unsupported(0x08B7E17Cu, 0x4D2F4154u, "unknown not lowered yet"); return;
L_08B7E18C:
    rt.unsupported(0x08B7E190u, 0x08955BE8u, "control flow in delay slot"); return;
L_08B7E1D0:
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
    rt.unsupported(0x08B7E210u, 0x00007070u, "special? not lowered yet"); return;
L_08B7E5B8:
    rt.unsupported(0x08B7E5BCu, 0x08974568u, "control flow in delay slot"); return;
L_08B7E6C8:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B7E6CCu, 0x72724520u, "unknown not lowered yet"); return;
L_08B7E6E8:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B7E6ECu, 0x6E795320u, "vfpu3 not lowered yet"); return;
L_08B7E714:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    ctx.execute_vfpu_vminmax(32u, 77u, 101u, 1u, false);
    rt.unsupported(0x08B7E71Cu, 0x2079726Fu, "unknown not lowered yet"); return;
L_08B7E734:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B7E738u, 0x6E654720u, "vfpu3 not lowered yet"); return;
L_08B7E77C:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B7E780u, 0x72724520u, "unknown not lowered yet"); return;
L_08B7E7A4:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B7E7A8u, 0x6B6E5520u, "unknown not lowered yet"); return;
L_08B7E7B8:
    rt.unsupported(0x08B7E7B8u, 0x435F5349u, "unknown not lowered yet"); return;
L_08B7E7C8:
    rt.unsupported(0x08B7E7C8u, 0x00004445u, "special? not lowered yet"); return;
L_08B7E7CC:
    rt.unsupported(0x08B7E7D0u, 0x53545543u, "control flow in delay slot"); return;
L_08B7E7D4:
    rt.unsupported(0x08B7E7D4u, 0x454E4543u, "cop1? not lowered yet"); return;
L_08B7E7E4:
    rt.unsupported(0x08B7E7E4u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B7E7F4:
    rt.unsupported(0x08B7E7F4u, 0x0000006Eu, "special? not lowered yet"); return;
L_08B7E7F8:
    if (ctx.gpr[27] == ctx.gpr[14]) {
    rt.unsupported(0x08B7E7FCu, 0x70697263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 87u, 0x08B9BD44u>(ctx, &aot_mem); return;
    }
    goto L_08B7E800;
L_08B7E800:
    rt.unsupported(0x08B7E800u, 0x43646574u, "unknown not lowered yet"); return;
L_08B7E80C:
    rt.unsupported(0x08B7E80Cu, 0x636F7250u, "vfpu0 not lowered yet"); return;
L_08B7E818:
    rt.unsupported(0x08B7E818u, 0x43646574u, "unknown not lowered yet"); return;
L_08B7E824:
    if (ctx.gpr[19] != ctx.gpr[20]) {
    ctx.execute_vfpu_compare3(101u, 99u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 84u, 0x08B97D74u>(ctx, &aot_mem); return;
    }
    goto L_08B7E82C;
L_08B7E82C:
    rt.unsupported(0x08B7E82Cu, 0x726F4672u, "unknown not lowered yet"); return;
L_08B7E844:
    rt.unsupported(0x08B7E844u, 0x41746547u, "unknown not lowered yet"); return;
L_08B7E858:
    rt.unsupported(0x08B7E858u, 0x00000073u, "special? not lowered yet"); return;
L_08B7E870:
    ctx.execute_vfpu_vscl_ct<85u, 110u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<102u, 105u, 110u, 1u>();
    rt.unsupported(0x08B7E878u, 0x6E652064u, "vfpu3 not lowered yet"); return;
L_08B7E88C:
    rt.unsupported(0x08B7E88Cu, 0x45726574u, "cop1? not lowered yet"); return;
L_08B7E930:
    rt.unsupported(0x08B7E930u, 0x796E6974u, "unknown not lowered yet"); return;
L_08B7E93C:
    ctx.gpr[18] = (ctx.gpr[19] < static_cast<std::uint32_t>(29811) ? 1u : 0u);
    rt.unsupported(0x08B7E940u, 0x00000068u, "special? not lowered yet"); return;
L_08B7E944:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 100u, 1u>();
    rt.unsupported(0x08B7E948u, 0x203C2078u, "unknown not lowered yet"); return;
L_08B7E958:
    rt.unsupported(0x08B7E958u, 0x796E6974u, "unknown not lowered yet"); return;
L_08B7E964:
    ctx.gpr[12] = (ctx.gpr[19] < static_cast<std::uint32_t>(28024) ? 1u : 0u);
    ctx.gpr[14] = (ctx.gpr[3] - ctx.gpr[16]);
    // nop
    // nop
    rt.unsupported(0x08B7E974u, 0x68547265u, "unknown not lowered yet"); return;
L_08B7E97C:
    rt.unsupported(0x08B7E97Cu, 0x746E6573u, "unknown not lowered yet"); return;
L_08B7E998:
    rt.unsupported(0x08B7E998u, 0x746E6573u, "unknown not lowered yet"); return;
L_08B7E9B4:
    rt.unsupported(0x08B7E9B4u, 0x6E694621u, "vfpu3 not lowered yet"); return;
L_08B7E9E8:
    rt.unsupported(0x08B7E9E8u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B7E9F4:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 74u, 0x08B92B7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7EA04;
L_08B7EA04:
    rt.unsupported(0x08B7EA04u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B7EA10:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 76u, 0x08B92B98u>(ctx, &aot_mem); return;
    }
    goto L_08B7EA20;
L_08B7EA20:
    rt.unsupported(0x08B7EA20u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B7EA2C:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 77u, 0x08B92BB4u>(ctx, &aot_mem); return;
    }
    goto L_08B7EA3C;
L_08B7EA3C:
    rt.unsupported(0x08B7EA3Cu, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B7EA48:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] | 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 78u, 0x08B92BD0u>(ctx, &aot_mem); return;
    }
    goto L_08B7EA58;
L_08B7EA58:
    rt.unsupported(0x08B7EA58u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B7EA64:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] ^ 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 79u, 0x08B92BECu>(ctx, &aot_mem); return;
    }
    goto L_08B7EA74;
L_08B7EA74:
    rt.unsupported(0x08B7EA74u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B7EA80:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 32u, 0x08B96750u>(ctx, &aot_mem); return;
    }
    goto L_08B7EA90;
L_08B7EA90:
    rt.unsupported(0x08B7EA90u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B7EA9C:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 33u, 0x08B96774u>(ctx, &aot_mem); return;
    }
    goto L_08B7EAAC;
L_08B7EAAC:
    rt.unsupported(0x08B7EAACu, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B7EAB8:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 34u, 0x08B96798u>(ctx, &aot_mem); return;
    }
    goto L_08B7EAC8;
L_08B7EAC8:
    rt.unsupported(0x08B7EAC8u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B7EAD4:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 35u, 0x08B967BCu>(ctx, &aot_mem); return;
    }
    goto L_08B7EAE4;
L_08B7EAE4:
    rt.unsupported(0x08B7EAE4u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B7EAF0:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 37u, 0x08B967E0u>(ctx, &aot_mem); return;
    }
    goto L_08B7EB00;
L_08B7EB00:
    rt.unsupported(0x08B7EB00u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B7EB0C:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 36u, 0x08B967DCu>(ctx, &aot_mem); return;
    }
    goto L_08B7EB1C;
L_08B7EB1C:
    rt.unsupported(0x08B7EB1Cu, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B7EB28:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 38u, 0x08B96800u>(ctx, &aot_mem); return;
    }
    goto L_08B7EB38;
L_08B7EB38:
    rt.unsupported(0x08B7EB38u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B7EB44:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 39u, 0x08B96824u>(ctx, &aot_mem); return;
    }
    goto L_08B7EB54;
L_08B7EB54:
    rt.unsupported(0x08B7EB54u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B7EB60:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 40u, 0x08B96848u>(ctx, &aot_mem); return;
    }
    goto L_08B7EB70;
L_08B7EB70:
    rt.unsupported(0x08B7EB70u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B7EB7C:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 42u, 0x08B9686Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7EB8C;
L_08B7EB8C:
    rt.unsupported(0x08B7EB8Cu, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B7EB98:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 41u, 0x08B96868u>(ctx, &aot_mem); return;
    }
    goto L_08B7EBA8;
L_08B7EBA8:
    rt.unsupported(0x08B7EBA8u, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B7EBB4:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 44u, 0x08B9688Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7EBC4;
L_08B7EBC4:
    rt.unsupported(0x08B7EBC4u, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B7EBD0:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 45u, 0x08B968B0u>(ctx, &aot_mem); return;
    }
    goto L_08B7EBE0;
L_08B7EBE0:
    rt.unsupported(0x08B7EBE0u, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B7EBEC:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 48u, 0x08B968D4u>(ctx, &aot_mem); return;
    }
    goto L_08B7EBFC;
L_08B7EBFC:
    rt.unsupported(0x08B7EBFCu, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B7EC08:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 51u, 0x08B968F8u>(ctx, &aot_mem); return;
    }
    goto L_08B7EC18;
L_08B7EC18:
    rt.unsupported(0x08B7EC18u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B7EC24:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 50u, 0x08B968F4u>(ctx, &aot_mem); return;
    }
    goto L_08B7EC34;
L_08B7EC34:
    rt.unsupported(0x08B7EC34u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B7EC40:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 53u, 0x08B96918u>(ctx, &aot_mem); return;
    }
    goto L_08B7EC50;
L_08B7EC50:
    rt.unsupported(0x08B7EC50u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B7EC5C:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 55u, 0x08B9693Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7EC6C;
L_08B7EC6C:
    rt.unsupported(0x08B7EC6Cu, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B7EC78:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 56u, 0x08B96960u>(ctx, &aot_mem); return;
    }
    goto L_08B7EC88;
L_08B7EC88:
    rt.unsupported(0x08B7EC88u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B7EC94:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 58u, 0x08B96984u>(ctx, &aot_mem); return;
    }
    goto L_08B7ECA4;
L_08B7ECA4:
    rt.unsupported(0x08B7ECA4u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B7ECB0:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 57u, 0x08B96980u>(ctx, &aot_mem); return;
    }
    goto L_08B7ECC0;
L_08B7ECC0:
    rt.unsupported(0x08B7ECC0u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B7ECCC:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 59u, 0x08B969A4u>(ctx, &aot_mem); return;
    }
    goto L_08B7ECDC;
L_08B7ECDC:
    rt.unsupported(0x08B7ECDCu, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B7ECE8:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 60u, 0x08B969C8u>(ctx, &aot_mem); return;
    }
    goto L_08B7ECF8;
L_08B7ECF8:
    rt.unsupported(0x08B7ECF8u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B7ED04:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 61u, 0x08B969ECu>(ctx, &aot_mem); return;
    }
    goto L_08B7ED14;
L_08B7ED14:
    rt.unsupported(0x08B7ED14u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B7ED20:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 63u, 0x08B96A10u>(ctx, &aot_mem); return;
    }
    goto L_08B7ED30;
L_08B7ED30:
    rt.unsupported(0x08B7ED30u, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B7ED3C:
    ctx.gpr[22] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 62u, 0x08B96A0Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7ED4C;
L_08B7ED4C:
    rt.unsupported(0x08B7ED4Cu, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B7ED58:
    ctx.gpr[22] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 64u, 0x08B96A30u>(ctx, &aot_mem); return;
    }
    goto L_08B7ED68;
L_08B7ED68:
    rt.unsupported(0x08B7ED68u, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B7ED74:
    ctx.gpr[22] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 65u, 0x08B96A54u>(ctx, &aot_mem); return;
    }
    goto L_08B7ED84;
L_08B7ED84:
    rt.unsupported(0x08B7ED84u, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B7ED90:
    ctx.gpr[22] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 66u, 0x08B96A78u>(ctx, &aot_mem); return;
    }
    goto L_08B7EDA0;
L_08B7EDA0:
    if (ctx.gpr[10] != ctx.gpr[1]) {
    ctx.gpr[15] = (ctx.gpr[26] < static_cast<std::uint32_t>(18756) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 82u, 0x08B9BA38u>(ctx, &aot_mem); return;
    }
    goto L_08B7EDA8;
L_08B7EDA8:
    rt.unsupported(0x08B7EDA8u, 0x4F4C5F4Du, "unknown not lowered yet"); return;
L_08B7EDB4:
    // nop
    goto L_08B7EDB8;
L_08B7EDB8:
    rt.unsupported(0x08B7EDB8u, 0x43534944u, "unknown not lowered yet"); return;
L_08B7EDC4:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B7EDC8u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B7EDD4u);
    rt.unsupported(0x08B7EDD0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B7EDD4u) goto L_08B7EDD4;
    return;
L_08B7EDD0:
    rt.unsupported(0x08B7EDD0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B7EDD4:
    rt.unsupported(0x08B7EDD4u, 0x45532F4Fu, "cop1? not lowered yet"); return;
L_08B7EDE0:
    rt.unsupported(0x08B7EDE0u, 0x00005741u, "special? not lowered yet"); return;
L_08B7EDE4:
    if (ctx.gpr[10] != ctx.gpr[1]) {
    ctx.gpr[15] = (ctx.gpr[26] < static_cast<std::uint32_t>(18756) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 84u, 0x08B9BA7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B7EDEC;
L_08B7EDEC:
    ctx.gpr[20] = (ctx.gpr[10] + static_cast<std::uint32_t>(17747));
    rt.unsupported(0x08B7EDF0u, 0x41522E73u, "unknown not lowered yet"); return;
L_08B7EDF8:
    rt.unsupported(0x08B7EDF8u, 0x6B656573u, "unknown not lowered yet"); return;
L_08B7EE24:
    rt.unsupported(0x08B7EE24u, 0x72646461u, "unknown not lowered yet"); return;
L_08B7EE48:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    if (ctx.gpr[1] == 0u) {
    rt.unsupported(0x08B7EE50u, 0x43206465u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 88u, 0x08B97FE4u>(ctx, &aot_mem); return;
    }
    goto L_08B7EE54;
L_08B7EE54:
    ctx.execute_vfpu_vscl_ct<111u, 109u, 109u, 1u>();
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(29806));
    ctx.gpr[1] = (0u & 0u);
    goto L_08B7EE60;
L_08B7EE60:
    rt.unsupported(0x08B7EE60u, 0x414F4C0Au, "unknown not lowered yet"); return;
L_08B7EE70:
    rt.unsupported(0x08B7EE70u, 0x4E414220u, "unknown not lowered yet"); return;
L_08B7EE7C:
    rt.unsupported(0x08B7EE7Cu, 0x72617453u, "unknown not lowered yet"); return;
L_08B7EEA0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B7EEA4u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B7EEB4:
    rt.unsupported(0x08B7EEB4u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7EEB8u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B7EED0:
    rt.unsupported(0x08B7EED0u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7EED4u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B7EEE0:
    rt.unsupported(0x08B7EEE0u, 0x41494420u, "unknown not lowered yet"); return;
L_08B7EEEC:
    (void)(ctx.gpr[1] & 21583u);
    if (0u == 0u) (void)(0u);
    goto L_08B7EEF4;
L_08B7EEF4:
    rt.unsupported(0x08B7EEF4u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7EEF8u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B7EF04:
    rt.unsupported(0x08B7EF04u, 0x41494420u, "unknown not lowered yet"); return;
L_08B7EF10:
    (void)(ctx.gpr[9] & 21583u);
    if (0u == 0u) (void)(0u);
    goto L_08B7EF18;
L_08B7EF18:
    rt.unsupported(0x08B7EF18u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7EF1Cu, 0x20474E49u, "unknown not lowered yet"); return;
L_08B7EF28:
    rt.unsupported(0x08B7EF28u, 0x41494420u, "unknown not lowered yet"); return;
L_08B7EF34:
    (void)(ctx.gpr[17] & 21583u);
    if (0u == 0u) (void)(0u);
    goto L_08B7EF3C;
L_08B7EF3C:
    rt.unsupported(0x08B7EF3Cu, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7EF40u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B7EF4C:
    rt.unsupported(0x08B7EF4Cu, 0x41494420u, "unknown not lowered yet"); return;
L_08B7EF58:
    (void)(ctx.gpr[25] & 21583u);
    if (0u == 0u) (void)(0u);
    goto L_08B7EF60;
L_08B7EF60:
    rt.unsupported(0x08B7EF60u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B7EF64u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B7EF70:
    rt.unsupported(0x08B7EF70u, 0x41494420u, "unknown not lowered yet"); return;
L_08B7EF7C:
    (void)(ctx.gpr[1] | 21583u);
    if (0u == 0u) (void)(0u);
    goto L_08B7EF84;
L_08B7EF84:
    rt.unsupported(0x08B7EF84u, 0x61647055u, "vfpu0 not lowered yet"); return;
L_08B7EF9C:
    rt.unsupported(0x08B7EF9Cu, 0x20786673u, "unknown not lowered yet"); return;
L_08B7EFB4:
    rt.unsupported(0x08B7EFB4u, 0x20776F6Eu, "unknown not lowered yet"); return;
L_08B7F044:
    ctx.gpr[5] = (ctx.gpr[17] < static_cast<std::uint32_t>(8224) ? 1u : 0u);
    (void)(ctx.gpr[1] + static_cast<std::uint32_t>(26162));
    rt.unsupported(0x08B7F04Cu, 0x20732520u, "unknown not lowered yet"); return;
L_08B7F058:
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(8224));
    rt.unsupported(0x08B7F05Cu, 0x2066322Eu, "unknown not lowered yet"); return;
L_08B7F108:
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B7F11C;
L_08B7F11C:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B7F130;
L_08B7F130:
    ctx.gpr[5] = (7864u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    // nop
    rt.unsupported(0x08B7F14Cu, 0x0899C0B8u, "control flow in delay slot"); return;
L_08B7F468:
    rt.unsupported(0x08B7F468u, 0x6E6B6E55u, "vfpu3 not lowered yet"); return;
L_08B7F49C:
    rt.unsupported(0x08B7F49Cu, 0x6E6B6E55u, "vfpu3 not lowered yet"); return;
L_08B7F650:
    rt.unsupported(0x08B7F650u, 0x45524946u, "cop1? not lowered yet"); return;
L_08B7F65C:
    rt.unsupported(0x08B7F65Cu, 0x41435449u, "unknown not lowered yet"); return;
L_08B7F760:
    rt.unsupported(0x08B7F760u, 0x63656843u, "vfpu0 not lowered yet"); return;
L_08B7F770:
    rt.unsupported(0x08B7F770u, 0x69736F50u, "unknown not lowered yet"); return;
L_08B7F77C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<70u, 1u>(vfpu_d); }
    rt.unsupported(0x08B7F780u, 0x4E68744Eu, "unknown not lowered yet"); return;
L_08B7F798:
    rt.unsupported(0x08B7F798u, 0x4D746553u, "unknown not lowered yet"); return;
L_08B7F7B4:
    rt.unsupported(0x08B7F7B4u, 0x4D746553u, "unknown not lowered yet"); return;
L_08B7F7C8:
    ctx.execute_vfpu_vscl_ct<71u, 101u, 110u, 1u>();
    ctx.execute_vfpu_vscl_ct<114u, 97u, 116u, 1u>();
    rt.unsupported(0x08B7F7D0u, 0x69626D41u, "unknown not lowered yet"); return;
L_08B7F7DC:
    rt.unsupported(0x08B7F7DCu, 0x69726353u, "unknown not lowered yet"); return;
L_08B7F7F8:
    rt.unsupported(0x08B7F7F8u, 0x69747845u, "unknown not lowered yet"); return;
L_08B7F80C:
    rt.unsupported(0x08B7F80Cu, 0x6E696F50u, "vfpu3 not lowered yet"); return;
L_08B7F820:
    rt.unsupported(0x08B7F824u, 0x089E5624u, "control flow in delay slot"); return;
L_08B7F880:
    rt.unsupported(0x08B7F880u, 0x454C4544u, "cop1? not lowered yet"); return;
L_08B7F88C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B7F890u, 0x415F4E49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 5u, 0x08B90DC0u>(ctx, &aot_mem); return;
    }
    goto L_08B7F894;
L_08B7F894:
    ctx.gpr[8] = (ctx.lo);
    goto L_08B7F898;
L_08B7F898:
    rt.unsupported(0x08B7F898u, 0x78656E75u, "unknown not lowered yet"); return;
L_08B7F8B8:
    rt.unsupported(0x08B7F8B8u, 0x20646162u, "unknown not lowered yet"); return;
L_08B7F8CC:
    rt.unsupported(0x08B7F8CCu, 0x20646162u, "unknown not lowered yet"); return;
L_08B7F8F8:
    rt.unsupported(0x08B7F8F8u, 0x20646162u, "unknown not lowered yet"); return;
L_08B7F918:
    rt.unsupported(0x08B7F918u, 0x20646162u, "unknown not lowered yet"); return;
L_08B7F92C:
    rt.unsupported(0x08B7F92Cu, 0x74726976u, "unknown not lowered yet"); return;
L_08B7F96C:
    rt.unsupported(0x08B7F96Cu, 0x74207325u, "unknown not lowered yet"); return;
L_08B7F9A4:
    rt.unsupported(0x08B7F9A4u, 0x74207325u, "unknown not lowered yet"); return;
L_08B7F9DC:
    rt.unsupported(0x08B7F9DCu, 0x6E6B6E75u, "vfpu3 not lowered yet"); return;
L_08B7F9F8:
    rt.unsupported(0x08B7F9F8u, 0x756C6176u, "unknown not lowered yet"); return;
L_08B7FA24:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B7FA28u, 0x2074706Du, "unknown not lowered yet"); return;
L_08B7FA48:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B7FA4Cu, 0x2074706Du, "unknown not lowered yet"); return;
L_08B7FA64:
    ctx.execute_vfpu_vhdp(112u, 101u, 114u, 1u);
    rt.unsupported(0x08B7FA68u, 0x206D726Fu, "unknown not lowered yet"); return;
L_08B7FA7C:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B7FA80u, 0x2074706Du, "unknown not lowered yet"); return;
L_08B7FAA0:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B7FAA4u, 0x2074706Du, "unknown not lowered yet"); return;
L_08B7FC08:
    rt.unsupported(0x08B7FC08u, 0x796E6974u, "unknown not lowered yet"); return;
L_08B7FC14:
    ctx.gpr[18] = (ctx.gpr[19] < static_cast<std::uint32_t>(29811) ? 1u : 0u);
    ctx.gpr[14] = (ctx.gpr[3] - ctx.gpr[16]);
    // nop
    goto L_08B7FC20;
L_08B7FC20:
    ctx.execute_vfpu_vscl_ct<85u, 110u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<102u, 105u, 110u, 1u>();
    rt.unsupported(0x08B7FC28u, 0x78652064u, "unknown not lowered yet"); return;
L_08B7FD08:
    rt.unsupported(0x08B7FD08u, 0x78655443u, "unknown not lowered yet"); return;
L_08B7FD34:
    rt.unsupported(0x08B7FD34u, 0x78655443u, "unknown not lowered yet"); return;
L_08B7FD80:
    rt.unsupported(0x08B7FD80u, 0x72745843u, "unknown not lowered yet"); return;
L_08B7FDA0:
    rt.unsupported(0x08B7FDA4u, 0x08BAFBF4u, "control flow in delay slot"); return;
L_08B7FE20:
    rt.unsupported(0x08B7FE20u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B7FE38:
    ctx.gpr[26] = (ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(14948));
    ctx.execute_vfpu_vscl_ct<115u, 32u, 110u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<114u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    ctx.gpr[14] = (ctx.gpr[1] | ctx.gpr[7]);
    goto L_08B7FE4C;
L_08B7FE4C:
    ctx.execute_vfpu_vscl_ct<108u, 105u, 110u, 1u>();
    rt.unsupported(0x08B7FE50u, 0x6E692073u, "vfpu3 not lowered yet"); return;
L_08B7FE60:
    rt.unsupported(0x08B7FE60u, 0x69626D61u, "unknown not lowered yet"); return;
L_08B7FE98:
    ctx.execute_vfpu_vhdp(109u, 97u, 108u, 1u);
    ctx.execute_vfpu_vscl_ct<111u, 114u, 109u, 1u>();
    rt.unsupported(0x08B7FEA0u, 0x756E2064u, "unknown not lowered yet"); return;
L_08B7FEAC:
    rt.unsupported(0x08B7FEACu, 0x69666E75u, "unknown not lowered yet"); return;
L_08B7FEC4:
    rt.unsupported(0x08B7FEC4u, 0x69666E75u, "unknown not lowered yet"); return;
L_08B7FEDC:
    rt.unsupported(0x08B7FEDCu, 0x69666E75u, "unknown not lowered yet"); return;
L_08B7FEF0:
    rt.unsupported(0x08B7FEF0u, 0x61637365u, "vfpu0 not lowered yet"); return;
L_08B7FF0C:
    rt.unsupported(0x08B7FF0Cu, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B7FFB8:
    (void)(ctx.gpr[1] + static_cast<std::uint32_t>(24868));
    rt.unsupported(0x08B7FFBCu, 0x41346120u, "unknown not lowered yet"); return;
}

void recomp_unit_0222(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0222_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_222(Runtime &runtime) {
    runtime.register_generated_unit(222u, 0x08B7C000u, 16384u, &recomp_unit_0222, &recomp_unit_0222_entry);
    runtime.register_function(0x08B7C2F8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C340u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C348u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C350u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C380u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C3C0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C400u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C410u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7C618u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA18u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA24u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA2Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA40u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA4Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA5Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA68u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA70u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CA8Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CAA4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CAACu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CAB4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CAB8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CAE0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CAE8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CAFCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CB90u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CBE0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CBFCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CC10u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CC24u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CC38u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CC4Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CCF8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7CFF8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D040u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D048u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D060u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D084u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D090u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D6C8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D6E0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D6ECu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D6F4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D6FCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D70Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D720u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D738u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D7B8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D7C4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D7D4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D7DCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D7ECu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D7F8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D808u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D810u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D820u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D824u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D830u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D840u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D854u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D860u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D868u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D874u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D8D8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D968u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D980u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D9A0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D9A8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D9B8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7D9D4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DA00u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DA18u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DA30u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DA4Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DA80u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DA9Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DAB0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DAC8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DAE8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DB00u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DE10u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DE30u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DE44u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DE5Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DE6Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DE70u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DEA8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7DEC0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E070u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E088u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E094u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E0A4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E0B4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E0C0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E0D0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E0E0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E0ECu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E0FCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E10Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E118u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E128u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E138u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E144u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E154u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E160u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E16Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E17Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E18Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E1D0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E5B8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E6C8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E6E8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E714u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E734u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E77Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7A4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7B8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7C8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7CCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7D4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7E4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7F4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E7F8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E800u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E80Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E818u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E824u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E82Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E844u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E858u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E870u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E88Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E930u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E93Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E944u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E958u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E964u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E97Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E998u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E9B4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E9E8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7E9F4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA04u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA10u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA20u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA2Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA3Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA48u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA58u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA64u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA74u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA80u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA90u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EA9Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EAACu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EAB8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EAC8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EAD4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EAE4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EAF0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB00u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB0Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB1Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB28u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB38u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB44u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB54u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB60u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB70u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB7Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB8Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EB98u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EBA8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EBB4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EBC4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EBD0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EBE0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EBECu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EBFCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC08u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC18u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC24u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC34u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC40u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC50u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC5Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC6Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC78u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC88u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EC94u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ECA4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ECB0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ECC0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ECCCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ECDCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ECE8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ECF8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED04u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED14u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED20u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED30u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED3Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED4Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED58u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED68u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED74u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED84u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7ED90u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDA0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDA8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDB4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDB8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDC4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDD0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDD4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDE0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDE4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDECu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EDF8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EE24u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EE48u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EE54u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EE60u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EE70u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EE7Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EEA0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EEB4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EED0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EEE0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EEECu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EEF4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF04u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF10u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF18u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF28u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF34u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF3Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF4Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF58u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF60u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF70u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF7Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF84u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EF9Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7EFB4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F044u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F058u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F108u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F11Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F130u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F468u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F49Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F650u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F65Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F760u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F770u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F77Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F798u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F7B4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F7C8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F7DCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F7F8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F80Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F820u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F880u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F88Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F894u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F898u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F8B8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F8CCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F8F8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F918u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F92Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F96Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F9A4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F9DCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7F9F8u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FA24u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FA48u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FA64u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FA7Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FAA0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FC08u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FC14u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FC20u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FD08u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FD34u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FD80u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FDA0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FE20u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FE38u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FE4Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FE60u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FE98u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FEACu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FEC4u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FEDCu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FEF0u, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FF0Cu, &recomp_unit_0222, "recomp_unit_0222");
    runtime.register_function(0x08B7FFB8u, &recomp_unit_0222, "recomp_unit_0222");
}
} // namespace psprecomp
