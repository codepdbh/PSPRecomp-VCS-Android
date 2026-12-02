#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0205[3990] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 4, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 19, 0, 0, 0, 20, 0, 21, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 28, 29, 30, 0, 31, 0, 32, 0, 33, 0, 34, 0, 35, 0, 36, 0, 37, 0, 38, 0, 39, 40, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 46, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 51, 0,
    52, 0, 53, 54, 55, 0, 56, 0, 57, 58, 59, 0, 60, 0, 61, 0, 62, 0, 63, 0, 64, 65, 66, 0, 67, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 71,
    0, 72, 0, 73, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 76, 0, 77, 0, 78, 79, 0, 0, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0, 83, 0, 0,
    84, 0, 0, 85, 0, 0, 86, 0, 0, 87, 0, 0, 88, 0, 0, 89, 0, 0, 90, 0, 0, 91, 0, 0, 92, 0, 0, 93, 0, 0, 94, 0,
    0, 95, 0, 0, 96, 0, 0, 97, 0, 0, 98, 0, 0, 99, 0, 0, 100, 0, 0, 101, 0, 0, 102, 0, 0, 103, 0, 0, 104, 0, 0, 105,
    0, 0, 106, 0, 0, 107, 0, 0, 108, 0, 0, 109, 0, 0, 110, 0, 0, 111, 0, 0, 112, 0, 0, 113, 0, 0, 114, 0, 0, 115, 0, 0,
    116, 0, 0, 117, 0, 0, 118, 0, 0, 119, 0, 0, 120, 0, 0, 121, 0, 0, 122, 0, 0, 123, 0, 0, 124, 0, 0, 125, 0, 0, 126, 0,
    0, 127, 0, 0, 128, 0, 0, 129, 0, 0, 130, 0, 0, 131, 0, 0, 132, 0, 0, 133, 0, 0, 134, 0, 0, 135, 0, 0, 136, 0, 0, 137,
    0, 0, 138, 0, 0, 139, 0, 0, 140, 0, 0, 141, 0, 142, 143, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 0, 0,
    148, 0, 149, 0, 0, 0, 150, 0, 0, 0, 0, 151, 0, 152, 0, 0, 0, 153, 0, 154, 155, 0, 0, 0, 156, 0, 157, 0, 158, 159, 0, 0,
    0, 0, 0, 160, 0, 0, 161, 162, 163, 0, 164, 0, 165, 0, 166, 167, 0, 168, 0, 0, 169, 0, 0, 170, 171, 0, 0, 172, 0, 0, 0, 0,
    0, 173, 0, 174, 0, 0, 0, 0, 0, 0, 175, 0, 176, 0, 0, 177, 0, 178, 0, 179, 0, 180, 0, 0, 0, 181, 0, 0, 0, 0, 0, 182,
    0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 186, 0, 0, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 191, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 195,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 202, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 206, 0, 207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 213, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 216,
};
void recomp_unit_0205_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B380B8u;
        entry_id = (entry_delta < 15960u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0205[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B380B8;
    case 2u: goto L_08B38110;
    case 3u: goto L_08B38144;
    case 4u: goto L_08B38240;
    case 5u: goto L_08B3824C;
    case 6u: goto L_08B382B4;
    case 7u: goto L_08B38300;
    case 8u: goto L_08B38304;
    case 9u: goto L_08B38348;
    case 10u: goto L_08B38374;
    case 11u: goto L_08B3838C;
    case 12u: goto L_08B38608;
    case 13u: goto L_08B38688;
    case 14u: goto L_08B38788;
    case 15u: goto L_08B387A4;
    case 16u: goto L_08B38830;
    case 17u: goto L_08B388E0;
    case 18u: goto L_08B38910;
    case 19u: goto L_08B38914;
    case 20u: goto L_08B38924;
    case 21u: goto L_08B3892C;
    case 22u: goto L_08B38958;
    case 23u: goto L_08B38960;
    case 24u: goto L_08B38994;
    case 25u: goto L_08B38A20;
    case 26u: goto L_08B38B68;
    case 27u: goto L_08B38BFC;
    case 28u: goto L_08B38C4C;
    case 29u: goto L_08B38C50;
    case 30u: goto L_08B38C54;
    case 31u: goto L_08B38C5C;
    case 32u: goto L_08B38C64;
    case 33u: goto L_08B38C6C;
    case 34u: goto L_08B38C74;
    case 35u: goto L_08B38C7C;
    case 36u: goto L_08B38C84;
    case 37u: goto L_08B38C8C;
    case 38u: goto L_08B38C94;
    case 39u: goto L_08B38C9C;
    case 40u: goto L_08B38CA0;
    case 41u: goto L_08B38CDC;
    case 42u: goto L_08B38D14;
    case 43u: goto L_08B38D58;
    case 44u: goto L_08B38D64;
    case 45u: goto L_08B38D8C;
    case 46u: goto L_08B38DA4;
    case 47u: goto L_08B38E2C;
    case 48u: goto L_08B38EE4;
    case 49u: goto L_08B38EF4;
    case 50u: goto L_08B38F2C;
    case 51u: goto L_08B38F30;
    case 52u: goto L_08B38F38;
    case 53u: goto L_08B38F40;
    case 54u: goto L_08B38F44;
    case 55u: goto L_08B38F48;
    case 56u: goto L_08B38F50;
    case 57u: goto L_08B38F58;
    case 58u: goto L_08B38F5C;
    case 59u: goto L_08B38F60;
    case 60u: goto L_08B38F68;
    case 61u: goto L_08B38F70;
    case 62u: goto L_08B38F78;
    case 63u: goto L_08B38F80;
    case 64u: goto L_08B38F88;
    case 65u: goto L_08B38F8C;
    case 66u: goto L_08B38F90;
    case 67u: goto L_08B38F98;
    case 68u: goto L_08B39054;
    case 69u: goto L_08B3907C;
    case 70u: goto L_08B390AC;
    case 71u: goto L_08B390B4;
    case 72u: goto L_08B390BC;
    case 73u: goto L_08B390C4;
    case 74u: goto L_08B390CC;
    case 75u: goto L_08B39144;
    case 76u: goto L_08B39164;
    case 77u: goto L_08B3916C;
    case 78u: goto L_08B39174;
    case 79u: goto L_08B39178;
    case 80u: goto L_08B39190;
    case 81u: goto L_08B391C8;
    case 82u: goto L_08B392A0;
    case 83u: goto L_08B392AC;
    case 84u: goto L_08B392B8;
    case 85u: goto L_08B392C4;
    case 86u: goto L_08B392D0;
    case 87u: goto L_08B392DC;
    case 88u: goto L_08B392E8;
    case 89u: goto L_08B392F4;
    case 90u: goto L_08B39300;
    case 91u: goto L_08B3930C;
    case 92u: goto L_08B39318;
    case 93u: goto L_08B39324;
    case 94u: goto L_08B39330;
    case 95u: goto L_08B3933C;
    case 96u: goto L_08B39348;
    case 97u: goto L_08B39354;
    case 98u: goto L_08B39360;
    case 99u: goto L_08B3936C;
    case 100u: goto L_08B39378;
    case 101u: goto L_08B39384;
    case 102u: goto L_08B39390;
    case 103u: goto L_08B3939C;
    case 104u: goto L_08B393A8;
    case 105u: goto L_08B393B4;
    case 106u: goto L_08B393C0;
    case 107u: goto L_08B393CC;
    case 108u: goto L_08B393D8;
    case 109u: goto L_08B393E4;
    case 110u: goto L_08B393F0;
    case 111u: goto L_08B393FC;
    case 112u: goto L_08B39408;
    case 113u: goto L_08B39414;
    case 114u: goto L_08B39420;
    case 115u: goto L_08B3942C;
    case 116u: goto L_08B39438;
    case 117u: goto L_08B39444;
    case 118u: goto L_08B39450;
    case 119u: goto L_08B3945C;
    case 120u: goto L_08B39468;
    case 121u: goto L_08B39474;
    case 122u: goto L_08B39480;
    case 123u: goto L_08B3948C;
    case 124u: goto L_08B39498;
    case 125u: goto L_08B394A4;
    case 126u: goto L_08B394B0;
    case 127u: goto L_08B394BC;
    case 128u: goto L_08B394C8;
    case 129u: goto L_08B394D4;
    case 130u: goto L_08B394E0;
    case 131u: goto L_08B394EC;
    case 132u: goto L_08B394F8;
    case 133u: goto L_08B39504;
    case 134u: goto L_08B39510;
    case 135u: goto L_08B3951C;
    case 136u: goto L_08B39528;
    case 137u: goto L_08B39534;
    case 138u: goto L_08B39540;
    case 139u: goto L_08B3954C;
    case 140u: goto L_08B39558;
    case 141u: goto L_08B39564;
    case 142u: goto L_08B3956C;
    case 143u: goto L_08B39570;
    case 144u: goto L_08B3957C;
    case 145u: goto L_08B3959C;
    case 146u: goto L_08B395F0;
    case 147u: goto L_08B3961C;
    case 148u: goto L_08B39638;
    case 149u: goto L_08B39640;
    case 150u: goto L_08B39650;
    case 151u: goto L_08B39664;
    case 152u: goto L_08B3966C;
    case 153u: goto L_08B3967C;
    case 154u: goto L_08B39684;
    case 155u: goto L_08B39688;
    case 156u: goto L_08B39698;
    case 157u: goto L_08B396A0;
    case 158u: goto L_08B396A8;
    case 159u: goto L_08B396AC;
    case 160u: goto L_08B396C4;
    case 161u: goto L_08B396D0;
    case 162u: goto L_08B396D4;
    case 163u: goto L_08B396D8;
    case 164u: goto L_08B396E0;
    case 165u: goto L_08B396E8;
    case 166u: goto L_08B396F0;
    case 167u: goto L_08B396F4;
    case 168u: goto L_08B396FC;
    case 169u: goto L_08B39708;
    case 170u: goto L_08B39714;
    case 171u: goto L_08B39718;
    case 172u: goto L_08B39724;
    case 173u: goto L_08B3973C;
    case 174u: goto L_08B39744;
    case 175u: goto L_08B39760;
    case 176u: goto L_08B39768;
    case 177u: goto L_08B39774;
    case 178u: goto L_08B3977C;
    case 179u: goto L_08B39784;
    case 180u: goto L_08B3978C;
    case 181u: goto L_08B3979C;
    case 182u: goto L_08B397B4;
    case 183u: goto L_08B397D4;
    case 184u: goto L_08B397F8;
    case 185u: goto L_08B39888;
    case 186u: goto L_08B398E4;
    case 187u: goto L_08B398F0;
    case 188u: goto L_08B39918;
    case 189u: goto L_08B39D30;
    case 190u: goto L_08B39D60;
    case 191u: goto L_08B39F24;
    case 192u: goto L_08B39FAC;
    case 193u: goto L_08B39FD8;
    case 194u: goto L_08B3A02C;
    case 195u: goto L_08B3A034;
    case 196u: goto L_08B3A088;
    case 197u: goto L_08B3A0D0;
    case 198u: goto L_08B3A6C4;
    case 199u: goto L_08B3A6F8;
    case 200u: goto L_08B3A71C;
    case 201u: goto L_08B3AB60;
    case 202u: goto L_08B3AB6C;
    case 203u: goto L_08B3ABBC;
    case 204u: goto L_08B3AC44;
    case 205u: goto L_08B3AD58;
    case 206u: goto L_08B3B150;
    case 207u: goto L_08B3B158;
    case 208u: goto L_08B3B2E0;
    case 209u: goto L_08B3B364;
    case 210u: goto L_08B3B708;
    case 211u: goto L_08B3BAC0;
    case 212u: goto L_08B3BD00;
    case 213u: goto L_08B3BE80;
    case 214u: goto L_08B3BE88;
    case 215u: goto L_08B3BEC8;
    case 216u: goto L_08B3BF0C;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B380B8:
    rt.unsupported(0x08B380BCu, 0x08B16E48u, "control flow in delay slot"); return;
L_08B38110:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    rt.unsupported(0x08B38118u, 0x08B37AACu, "control flow in delay slot"); return;
L_08B38144:
    rt.unsupported(0x08B38148u, 0x08B37AACu, "control flow in delay slot"); return;
L_08B38240:
    rt.unsupported(0x08B38244u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C5B6C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B3824C:
    rt.unsupported(0x08B38250u, 0x08B3705Cu, "control flow in delay slot"); return;
L_08B382B4:
    rt.unsupported(0x08B382B8u, 0x08B16DB0u, "control flow in delay slot"); return;
L_08B38300:
    rt.unsupported(0x08B38304u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C5B6C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B38304:
    rt.unsupported(0x08B38304u, 0x00000001u, "special? not lowered yet"); return;
L_08B38348:
    rt.unsupported(0x08B3834Cu, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C5B6C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B38374:
    rt.unsupported(0x08B38378u, 0x08B16DB0u, "control flow in delay slot"); return;
L_08B3838C:
    rt.unsupported(0x08B38390u, 0x08B16DB0u, "control flow in delay slot"); return;
L_08B38608:
    (void)(0u >> 0u);
    rt.unsupported(0x08B38610u, 0x08B376BCu, "control flow in delay slot"); return;
L_08B38688:
    rt.unsupported(0x08B3868Cu, 0x08B17088u, "control flow in delay slot"); return;
L_08B38788:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    (void)(0u << 16u);
    // nop
    // nop
    rt.unsupported(0x08B3879Cu, 0x40000000u, "unknown not lowered yet"); return;
L_08B387A4:
    // nop
    rt.unsupported(0x08B387A8u, 0x00020001u, "special? not lowered yet"); return;
L_08B38830:
    (void)(0u << 16u);
    (void)(0u << 16u);
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    // nop
    ctx.gpr[12] = (52429u << 16u);
    // nop
    (void)(0u << 16u);
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    ctx.gpr[12] = (52429u << 16u);
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    (void)(0u << 16u);
    (void)(0u << 16u);
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    // nop
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    goto L_08B388E0;
L_08B388E0:
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    ctx.execute_vfpu_vminmax(0u, 1u, 85u, 1u, false);
    if (ctx.gpr[27] == ctx.gpr[15]) {
    rt.unsupported(0x08B3890Cu, 0x49616D65u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 108u, 0x08B4AE9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B38910;
L_08B38910:
    rt.unsupported(0x08B38910u, 0x0074696Eu, "special? not lowered yet"); return;
L_08B38914:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<95u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<99u, 97u, 1u, 15u>();
    rt.unsupported(0x08B3891Cu, 0x6361626Cu, "vfpu0 not lowered yet"); return;
L_08B38924:
    if (ctx.gpr[19] == ctx.gpr[4]) {
    rt.unsupported(0x08B38928u, 0x79727465u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0211_entry, 211u, 20u, 0x08B53E7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B3892C;
L_08B3892C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    rt.unsupported(0x08B38930u, 0x6E797341u, "vfpu3 not lowered yet"); return;
L_08B38958:
    // nop
    // nop
    ctx.pc = 0x024DE6B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B38960:
    // nop
    rt.unsupported(0x08B38968u, 0x08B01880u, "control flow in delay slot"); return;
L_08B38994:
    rt.unsupported(0x08B38994u, 0x0000009Cu, "special? not lowered yet"); return;
L_08B38A20:
    (void)(0u >> 2u);
    rt.unsupported(0x08B38A24u, 0x0000008Du, "special? not lowered yet"); return;
L_08B38B68:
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
    goto L_08B38BFC;
L_08B38BFC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    (void)(ctx.gpr[26] << 0u);
    rt.unsupported(0x08B38C20u, 0x009600FAu, "special? not lowered yet"); return;
L_08B38C4C:
    rt.unsupported(0x08B38C4Cu, 0x00000271u, "special? not lowered yet"); return;
L_08B38C50:
    // nop
    goto L_08B38C54;
L_08B38C54:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[8] + static_cast<std::uint32_t>(-20257), ctx.gpr[8]));
    // nop
    goto L_08B38C5C;
L_08B38C5C:
    (void)(ctx.hi);
    (void)(ctx.hi);
    goto L_08B38C64;
L_08B38C64:
    // nop
    // nop
    goto L_08B38C6C;
L_08B38C6C:
    // nop
    // nop
    goto L_08B38C74;
L_08B38C74:
    // nop
    rt.unsupported(0x08B38C78u, 0x40666666u, "unknown not lowered yet"); return;
L_08B38C7C:
    rt.unsupported(0x08B38C7Cu, 0x42480000u, "unknown not lowered yet"); return;
L_08B38C84:
    // nop
    // nop
    goto L_08B38C8C;
L_08B38C8C:
    // nop
    // nop
    goto L_08B38C94;
L_08B38C94:
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    goto L_08B38C9C;
L_08B38C9C:
    // nop
    goto L_08B38CA0;
L_08B38CA0:
    // nop
    rt.unsupported(0x08B38CA8u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x02540410u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B38CDC:
    ctx.gpr[1] = (18350u << 16u);
    // nop
    // nop
    rt.unsupported(0x08B38CE8u, 0x40666666u, "unknown not lowered yet"); return;
L_08B38D14:
    rt.unsupported(0x08B38D18u, 0x08961D24u, "control flow in delay slot"); return;
L_08B38D58:
    // nop
    // nop
    // nop
    ctx.pc = 0x02560AF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B38D64:
    // nop
    rt.unsupported(0x08B38D6Cu, 0x08B02C7Cu, "control flow in delay slot"); return;
L_08B38D8C:
    rt.unsupported(0x08B38D90u, 0x08963280u, "control flow in delay slot"); return;
L_08B38DA4:
    rt.unsupported(0x08B38DA8u, 0x08962AF0u, "control flow in delay slot"); return;
L_08B38E2C:
    rt.unsupported(0x08B38E30u, 0x08963998u, "control flow in delay slot"); return;
L_08B38EE4:
    rt.unsupported(0x08B38EE8u, 0x08964E64u, "control flow in delay slot"); return;
L_08B38EF4:
    rt.unsupported(0x08B38EF8u, 0x08964F20u, "control flow in delay slot"); return;
L_08B38F2C:
    // nop
    goto L_08B38F30;
L_08B38F30:
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    goto L_08B38F38;
L_08B38F38:
    // nop
    // nop
    goto L_08B38F40;
L_08B38F40:
    rt.unsupported(0x08B38F40u, 0x40666666u, "unknown not lowered yet"); return;
L_08B38F44:
    rt.unsupported(0x08B38F44u, 0x42480000u, "unknown not lowered yet"); return;
L_08B38F48:
    // nop
    // nop
    goto L_08B38F50;
L_08B38F50:
    // nop
    // nop
    goto L_08B38F58;
L_08B38F58:
    // nop
    goto L_08B38F5C;
L_08B38F5C:
    // nop
    goto L_08B38F60;
L_08B38F60:
    rt.unsupported(0x08B38F64u, 0x08966010u, "control flow in delay slot"); return;
L_08B38F68:
    rt.unsupported(0x08B38F68u, 0x40666666u, "unknown not lowered yet"); return;
L_08B38F70:
    // nop
    // nop
    goto L_08B38F78;
L_08B38F78:
    // nop
    // nop
    goto L_08B38F80;
L_08B38F80:
    // nop
    ctx.gpr[3] = (ctx.gpr[24] ^ 4719u);
    goto L_08B38F88;
L_08B38F88:
    // nop
    goto L_08B38F8C;
L_08B38F8C:
    // nop
    goto L_08B38F90;
L_08B38F90:
    // nop
    // nop
    goto L_08B38F98;
L_08B38F98:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    // nop
    (void)(ctx.hi);
    { const std::uint64_t product = static_cast<std::uint64_t>(0u) * static_cast<std::uint64_t>(0u); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    (void)(0u << 1u);
    (void)(0u << 1u);
    // nop
    // nop
    rt.unsupported(0x08B39030u, 0x40666666u, "unknown not lowered yet"); return;
L_08B39054:
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    // nop
    // nop
    goto L_08B3907C;
L_08B3907C:
    // nop
    rt.unsupported(0x08B39084u, 0x08B5E66Cu, "control flow in delay slot"); return;
L_08B390AC:
    rt.unsupported(0x08B390B0u, 0x08B5E698u, "control flow in delay slot"); return;
L_08B390B4:
    rt.unsupported(0x08B390B8u, 0x08B5E6A0u, "control flow in delay slot"); return;
L_08B390BC:
    rt.unsupported(0x08B390C0u, 0x08B5E6A8u, "control flow in delay slot"); return;
L_08B390C4:
    rt.unsupported(0x08B390C8u, 0x08B5E6B0u, "control flow in delay slot"); return;
L_08B390CC:
    rt.unsupported(0x08B390D0u, 0x08B5E6B8u, "control flow in delay slot"); return;
L_08B39144:
    rt.unsupported(0x08B39148u, 0x08B5E730u, "control flow in delay slot"); return;
L_08B39164:
    rt.unsupported(0x08B39168u, 0x08B5E750u, "control flow in delay slot"); return;
L_08B3916C:
    rt.unsupported(0x08B39170u, 0x08B5E758u, "control flow in delay slot"); return;
L_08B39174:
    rt.unsupported(0x08B39178u, 0x08B18E00u, "control flow in delay slot"); return;
L_08B39178:
    rt.unsupported(0x08B3917Cu, 0x08B18E08u, "control flow in delay slot"); return;
L_08B39190:
    rt.unsupported(0x08B39194u, 0x08B18E38u, "control flow in delay slot"); return;
L_08B391C8:
    rt.unsupported(0x08B391CCu, 0x08B18EA8u, "control flow in delay slot"); return;
L_08B392A0:
    // nop
    rt.unsupported(0x08B392A8u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B392AC:
    // nop
    rt.unsupported(0x08B392B4u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B392B8:
    // nop
    rt.unsupported(0x08B392C0u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B392C4:
    // nop
    rt.unsupported(0x08B392CCu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B392D0:
    // nop
    rt.unsupported(0x08B392D8u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B392DC:
    // nop
    rt.unsupported(0x08B392E4u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B392E8:
    // nop
    rt.unsupported(0x08B392F0u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B392F4:
    // nop
    rt.unsupported(0x08B392FCu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39300:
    // nop
    rt.unsupported(0x08B39308u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3930C:
    // nop
    rt.unsupported(0x08B39314u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39318:
    // nop
    rt.unsupported(0x08B39320u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39324:
    // nop
    rt.unsupported(0x08B3932Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39330:
    // nop
    rt.unsupported(0x08B39338u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3933C:
    // nop
    rt.unsupported(0x08B39344u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39348:
    // nop
    rt.unsupported(0x08B39350u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39354:
    // nop
    rt.unsupported(0x08B3935Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39360:
    // nop
    rt.unsupported(0x08B39368u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3936C:
    // nop
    rt.unsupported(0x08B39374u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39378:
    // nop
    rt.unsupported(0x08B39380u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39384:
    // nop
    rt.unsupported(0x08B3938Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39390:
    // nop
    rt.unsupported(0x08B39398u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3939C:
    // nop
    rt.unsupported(0x08B393A4u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393A8:
    // nop
    rt.unsupported(0x08B393B0u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393B4:
    // nop
    rt.unsupported(0x08B393BCu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393C0:
    // nop
    rt.unsupported(0x08B393C8u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393CC:
    // nop
    rt.unsupported(0x08B393D4u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393D8:
    // nop
    rt.unsupported(0x08B393E0u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393E4:
    // nop
    rt.unsupported(0x08B393ECu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393F0:
    // nop
    rt.unsupported(0x08B393F8u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B393FC:
    // nop
    rt.unsupported(0x08B39404u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39408:
    // nop
    rt.unsupported(0x08B39410u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39414:
    // nop
    rt.unsupported(0x08B3941Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39420:
    // nop
    rt.unsupported(0x08B39428u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3942C:
    // nop
    rt.unsupported(0x08B39434u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39438:
    // nop
    rt.unsupported(0x08B39440u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39444:
    // nop
    rt.unsupported(0x08B3944Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39450:
    // nop
    rt.unsupported(0x08B39458u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3945C:
    // nop
    rt.unsupported(0x08B39464u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39468:
    // nop
    rt.unsupported(0x08B39470u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39474:
    // nop
    rt.unsupported(0x08B3947Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39480:
    // nop
    rt.unsupported(0x08B39488u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3948C:
    // nop
    rt.unsupported(0x08B39494u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39498:
    // nop
    rt.unsupported(0x08B394A0u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394A4:
    // nop
    rt.unsupported(0x08B394ACu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394B0:
    // nop
    rt.unsupported(0x08B394B8u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394BC:
    // nop
    rt.unsupported(0x08B394C4u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394C8:
    // nop
    rt.unsupported(0x08B394D0u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394D4:
    // nop
    rt.unsupported(0x08B394DCu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394E0:
    // nop
    rt.unsupported(0x08B394E8u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394EC:
    // nop
    rt.unsupported(0x08B394F4u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B394F8:
    // nop
    rt.unsupported(0x08B39500u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39504:
    // nop
    rt.unsupported(0x08B3950Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39510:
    // nop
    rt.unsupported(0x08B39518u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3951C:
    // nop
    rt.unsupported(0x08B39524u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39528:
    // nop
    rt.unsupported(0x08B39530u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39534:
    // nop
    rt.unsupported(0x08B3953Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39540:
    // nop
    rt.unsupported(0x08B39548u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3954C:
    // nop
    rt.unsupported(0x08B39554u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39558:
    // nop
    rt.unsupported(0x08B39560u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B39564:
    // nop
    rt.unsupported(0x08B3956Cu, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3956C:
    // nop
    ctx.pc = 0x02B4DF50u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B39570:
    // nop
    rt.unsupported(0x08B39578u, 0x08AD37D4u, "control flow in delay slot"); return;
L_08B3957C:
    // nop
    rt.unsupported(0x08B39584u, 0x08B02D28u, "control flow in delay slot"); return;
L_08B3959C:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B395A8u, 0x40666666u, "unknown not lowered yet"); return;
L_08B395F0:
    // nop
    rt.unsupported(0x08B395F8u, 0x08AFB1CCu, "control flow in delay slot"); return;
L_08B3961C:
    ctx.gpr[13] = (ctx.gpr[26] & 13876u);
    ctx.gpr[28] = (23096u << 16u);
    rt.unsupported(0x08B39624u, 0x62363400u, "vfpu0 not lowered yet"); return;
L_08B39638:
    ctx.gpr[19] = (ctx.gpr[1] ^ 24118u);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[1]) * static_cast<std::uint64_t>(ctx.gpr[28]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    goto L_08B39640;
L_08B39640:
    ctx.gpr[2] = (ctx.gpr[27] & 22597u);
    ctx.gpr[27] = (23097u << 16u);
    if (static_cast<std::int32_t>(ctx.gpr[10]) > 0) {
    ctx.gpr[9] = (ctx.gpr[26] ^ 14643u);
        (void)rt.invoke_chained_direct<&recomp_unit_0210_entry, 210u, 58u, 0x08B4FE4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B39650;
L_08B39650:
    ctx.gpr[20] = (ctx.gpr[17] | 60u);
    rt.unsupported(0x08B39654u, 0x495C455Du, "cop2/vfpu not lowered yet"); return;
L_08B39664:
    rt.unsupported(0x08B39664u, 0x454D3634u, "cop1? not lowered yet"); return;
L_08B3966C:
    rt.unsupported(0x08B3966Cu, 0x62363400u, "vfpu0 not lowered yet"); return;
L_08B3967C:
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[18] = (ctx.gpr[1] ^ 23624u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 6u, 0x08B4876Cu>(ctx, &aot_mem); return;
    }
    goto L_08B39684;
L_08B39684:
    ctx.gpr[7] = (ctx.lo);
    goto L_08B39688;
L_08B39688:
    ctx.gpr[28] = (ctx.gpr[18] & 23893u);
    ctx.gpr[27] = (21048u << 16u);
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    ctx.gpr[18] = (ctx.gpr[26] ^ 14386u);
        (void)rt.invoke_chained_direct<&recomp_unit_0210_entry, 210u, 55u, 0x08B4EE94u>(ctx, &aot_mem); return;
    }
    goto L_08B39698;
L_08B39698:
    if (ctx.gpr[10] == ctx.gpr[21]) {
    ctx.gpr[24] = (ctx.gpr[1] ^ 12860u);
        goto L_08B3978C;
    }
    goto L_08B396A0;
L_08B396A0:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[18] = (ctx.gpr[1] ^ 15450u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 7u, 0x08B48790u>(ctx, &aot_mem); return;
    }
    goto L_08B396A8;
L_08B396A8:
    rt.unsupported(0x08B396A8u, 0x003C3B38u, "special? not lowered yet"); return;
L_08B396AC:
    ctx.gpr[27] = (ctx.gpr[25] & 22341u);
    ctx.gpr[28] = (14137u << 16u);
    ctx.gpr[9] = (ctx.gpr[26] ^ 23040u);
    ctx.gpr[23] = (14643u << 16u);
    rt.unsupported(0x08B396C0u, 0x5E39544Du, "control flow in delay slot"); return;
L_08B396C4:
    rt.unsupported(0x08B396C4u, 0x46003D5Eu, "cop1.s? not lowered yet"); return;
L_08B396D0:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    ctx.gpr[31] = (21049u << 16u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 130u, 0x08B4BC3Cu>(ctx, &aot_mem); return;
    }
    goto L_08B396D8;
L_08B396D4:
    ctx.gpr[31] = (21049u << 16u);
    goto L_08B396D8;
L_08B396D8:
    rt.unsupported(0x08B396DCu, 0x5F583955u, "control flow in delay slot"); return;
L_08B396E0:
    rt.unsupported(0x08B396E4u, 0x5839595Du, "control flow in delay slot"); return;
L_08B396E8:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[25] = (ctx.gpr[10] ^ 19802u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 10u, 0x08B48824u>(ctx, &aot_mem); return;
    }
    goto L_08B396F0;
L_08B396F0:
    ctx.gpr[9] = (ctx.lo);
    goto L_08B396F4;
L_08B396F4:
    rt.unsupported(0x08B396F8u, 0x5F5E385Au, "control flow in delay slot"); return;
L_08B396FC:
    ctx.gpr[8] = (ctx.gpr[26] ^ 17664u);
    rt.unsupported(0x08B39704u, 0x5956005Eu, "control flow in delay slot"); return;
L_08B39708:
    ctx.gpr[10] = (ctx.gpr[2] ^ 17467u);
    rt.unsupported(0x08B39710u, 0x5B553B58u, "control flow in delay slot"); return;
L_08B39714:
    rt.unsupported(0x08B39714u, 0x004E4D38u, "special? not lowered yet"); return;
L_08B39718:
    rt.unsupported(0x08B39718u, 0x445F3633u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B39720u, 0x5F363300u, "control flow in delay slot"); return;
L_08B39724:
    rt.unsupported(0x08B39724u, 0x624A4A59u, "vfpu0 not lowered yet"); return;
L_08B3973C:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    rt.unsupported(0x08B39740u, 0x4F4E4A5Bu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 31u, 0x08B47010u>(ctx, &aot_mem); return;
    }
    goto L_08B39744;
L_08B39744:
    rt.unsupported(0x08B39744u, 0x62363400u, "vfpu0 not lowered yet"); return;
L_08B39760:
    if (ctx.gpr[2] != ctx.gpr[30]) {
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<91u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<95u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<90u, 1u>(vfpu_d); }
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 36u, 0x08B47430u>(ctx, &aot_mem); return;
    }
    goto L_08B39768;
L_08B39768:
    rt.unsupported(0x08B39768u, 0x62363400u, "vfpu0 not lowered yet"); return;
L_08B39774:
    if (static_cast<std::int32_t>(ctx.gpr[26]) <= 0) {
    (void)(0u | 24671u);
        (void)rt.invoke_chained_direct<&recomp_unit_0210_entry, 210u, 57u, 0x08B4FCECu>(ctx, &aot_mem); return;
    }
    goto L_08B3977C;
L_08B3977C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) <= 0) {
    { const std::uint32_t dividend = ctx.gpr[3]; ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; }
        (void)rt.invoke_chained_direct<&recomp_unit_0210_entry, 210u, 24u, 0x08B4CC58u>(ctx, &aot_mem); return;
    }
    goto L_08B39784;
L_08B39784:
    if (ctx.gpr[27] == ctx.gpr[2]) {
    rt.unsupported(0x08B39788u, 0x4E5C5E5Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 32u, 0x08B470DCu>(ctx, &aot_mem); return;
    }
    goto L_08B3978C;
L_08B3978C:
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    ctx.gpr[25] = (ctx.gpr[25] | 22094u);
    if (ctx.gpr[16] != 0u) {
    rt.unsupported(0x08B39798u, 0x4B453C37u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 13u, 0x08B48888u>(ctx, &aot_mem); return;
    }
    goto L_08B3979C;
L_08B3979C:
    rt.unsupported(0x08B3979Cu, 0x005F3C37u, "special? not lowered yet"); return;
L_08B397B4:
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    // nop
    goto L_08B397D4;
L_08B397D4:
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[22] = (ctx.gpr[27] & 20545u);
    // nop
    rt.unsupported(0x08B397F0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B397F8:
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B39820u, 0x40666666u, "unknown not lowered yet"); return;
L_08B39888:
    // nop
    rt.unsupported(0x08B39890u, 0x08B02F74u, "control flow in delay slot"); return;
L_08B398E4:
    // nop
    rt.unsupported(0x08B398ECu, 0x08806498u, "control flow in delay slot"); return;
L_08B398F0:
    // nop
    rt.unsupported(0x08B398F4u, 0x77073096u, "unknown not lowered yet"); return;
L_08B39918:
    rt.unsupported(0x08B39918u, 0xE0D5E91Eu, "unknown not lowered yet"); return;
L_08B39D30:
    rt.unsupported(0x08B39D34u, 0x08B1A7A0u, "control flow in delay slot"); return;
L_08B39D60:
    rt.unsupported(0x08B39D64u, 0x08B1A80Cu, "control flow in delay slot"); return;
L_08B39F24:
    rt.unsupported(0x08B39F28u, 0x08B1AA80u, "control flow in delay slot"); return;
L_08B39FAC:
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08B39FB4u, 0xCFCFFFFFu, "unknown not lowered yet"); return;
L_08B39FD8:
    // nop
    // nop
    // nop
    ctx.pc = 0x02621550u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B3A02C:
    // nop
    // nop
    goto L_08B3A034;
L_08B3A034:
    rt.unsupported(0x08B3A038u, 0x0899721Cu, "control flow in delay slot"); return;
L_08B3A088:
    // nop
    // nop
    rt.unsupported(0x08B3A090u, 0x40666666u, "unknown not lowered yet"); return;
L_08B3A0D0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3A6C4;
L_08B3A6C4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3A6F8;
L_08B3A6F8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3A71C;
L_08B3A71C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3AB60;
L_08B3AB60:
    // nop
    // nop
    // nop
    goto L_08B3AB6C;
L_08B3AB6C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3ABBC;
L_08B3ABBC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3AC44;
L_08B3AC44:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3AD58;
L_08B3AD58:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3B150;
L_08B3B150:
    // nop
    // nop
    goto L_08B3B158;
L_08B3B158:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3B2E0;
L_08B3B2E0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3B364;
L_08B3B364:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3B708;
L_08B3B708:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3BAC0;
L_08B3BAC0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3BD00;
L_08B3BD00:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3BE80;
L_08B3BE80:
    // nop
    // nop
    goto L_08B3BE88;
L_08B3BE88:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3BEC8;
L_08B3BEC8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3BF0C;
L_08B3BF0C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x08B3C000u; return;
}

void recomp_unit_0205(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0205_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_205(Runtime &runtime) {
    runtime.register_generated_unit(205u, 0x08B38000u, 16384u, &recomp_unit_0205, &recomp_unit_0205_entry);
    runtime.register_function(0x08B380B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38110u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38144u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38240u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3824Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B382B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38300u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38304u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38348u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38374u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3838Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38608u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38688u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38788u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38830u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38910u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38914u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38924u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3892Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38958u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38960u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38994u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A20u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38BFCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C54u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C74u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C9Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CA0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CDCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D14u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38DA4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E2Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EE4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EF4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F2Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F30u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F38u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F40u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F44u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F48u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F60u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F70u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F78u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F80u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F90u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F98u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39054u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3907Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39144u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39164u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3916Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39174u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39178u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39190u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39300u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3930Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39318u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39324u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39330u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3933Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39348u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39354u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39360u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3936Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39378u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39384u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39390u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3939Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39408u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39414u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39420u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3942Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39438u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39444u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39450u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3945Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39468u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39474u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39480u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3948Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39498u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39504u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39510u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3951Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39528u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39534u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39540u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3954Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39558u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39564u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3956Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39570u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3957Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3959Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3961Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39638u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39640u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39650u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39664u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3966Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3967Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39684u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39688u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39698u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39708u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39714u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39718u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39724u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3973Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39744u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39760u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39768u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39774u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3977Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39784u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3978Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3979Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39888u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39918u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D30u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D60u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39F24u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39FACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39FD8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A02Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A034u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A088u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A0D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A71Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB60u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ABBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC44u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B150u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B158u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B2E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B364u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B708u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BAC0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE80u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BEC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BF0Cu, &recomp_unit_0205, "recomp_unit_0205");
}
} // namespace psprecomp
