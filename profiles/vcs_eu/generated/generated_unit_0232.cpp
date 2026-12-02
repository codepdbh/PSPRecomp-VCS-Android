#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0232[4057] = {
    1, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 7, 0, 0, 0, 8, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 11, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 17, 0, 18, 0,
    0, 0, 0, 0, 19, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0,
    0, 0, 0, 24, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 27, 0, 28, 0, 29, 0, 30, 0, 31, 0, 32, 0, 33, 0,
    34, 0, 35, 0, 36, 0, 37, 0, 38, 0, 39, 0, 40, 0, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 46, 0, 47, 0, 48, 0, 49, 0,
    50, 0, 51, 0, 52, 0, 53, 0, 54, 0, 55, 0, 56, 0, 57, 0, 58, 0, 59, 0, 60, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65, 0,
    66, 0, 67, 0, 68, 0, 69, 0, 70, 0, 71, 0, 72, 0, 73, 0, 74, 0, 75, 0, 76, 0, 77, 0, 78, 0, 79, 0, 80, 0, 81, 0,
    82, 0, 83, 0, 84, 0, 85, 0, 86, 0, 87, 0, 88, 0, 89, 0, 90, 0, 91, 0, 92, 0, 93, 0, 94, 0, 95, 0, 96, 0, 97, 0,
    98, 0, 99, 0, 100, 0, 101, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0,
    114, 0, 115, 0, 116, 0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 128, 0, 129, 0,
    130, 0, 131, 0, 132, 0, 133, 0, 134, 0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, 140, 0, 141, 0, 142, 0, 143, 0, 144, 0, 145, 0,
    146, 0, 147, 0, 148, 0, 149, 0, 150, 0, 151, 0, 152, 0, 153, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 156, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 0, 0, 0, 0, 0, 0, 158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 159, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 167, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 170, 0, 0, 0, 171, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 172, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 179, 0, 180, 0, 0, 181, 182, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 187, 0, 0, 0, 188, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 202, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 206,
    0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 211, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 213, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 218, 0, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 222, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 231, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 239, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 242, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 252, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    257, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 260,
};
void recomp_unit_0232_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08BA4000u;
        entry_id = (entry_delta < 16228u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0232[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08BA4000;
    case 2u: goto L_08BA4014;
    case 3u: goto L_08BA4070;
    case 4u: goto L_08BA4098;
    case 5u: goto L_08BA4248;
    case 6u: goto L_08BA4438;
    case 7u: goto L_08BA4490;
    case 8u: goto L_08BA44A0;
    case 9u: goto L_08BA44A8;
    case 10u: goto L_08BA44E8;
    case 11u: goto L_08BA44F8;
    case 12u: goto L_08BA4534;
    case 13u: goto L_08BA4578;
    case 14u: goto L_08BA45A8;
    case 15u: goto L_08BA45C0;
    case 16u: goto L_08BA45E8;
    case 17u: goto L_08BA45F0;
    case 18u: goto L_08BA45F8;
    case 19u: goto L_08BA4610;
    case 20u: goto L_08BA4620;
    case 21u: goto L_08BA4694;
    case 22u: goto L_08BA4698;
    case 23u: goto L_08BA46E8;
    case 24u: goto L_08BA470C;
    case 25u: goto L_08BA4710;
    case 26u: goto L_08BA4738;
    case 27u: goto L_08BA4748;
    case 28u: goto L_08BA4750;
    case 29u: goto L_08BA4758;
    case 30u: goto L_08BA4760;
    case 31u: goto L_08BA4768;
    case 32u: goto L_08BA4770;
    case 33u: goto L_08BA4778;
    case 34u: goto L_08BA4780;
    case 35u: goto L_08BA4788;
    case 36u: goto L_08BA4790;
    case 37u: goto L_08BA4798;
    case 38u: goto L_08BA47A0;
    case 39u: goto L_08BA47A8;
    case 40u: goto L_08BA47B0;
    case 41u: goto L_08BA47B8;
    case 42u: goto L_08BA47C0;
    case 43u: goto L_08BA47C8;
    case 44u: goto L_08BA47D0;
    case 45u: goto L_08BA47D8;
    case 46u: goto L_08BA47E0;
    case 47u: goto L_08BA47E8;
    case 48u: goto L_08BA47F0;
    case 49u: goto L_08BA47F8;
    case 50u: goto L_08BA4800;
    case 51u: goto L_08BA4808;
    case 52u: goto L_08BA4810;
    case 53u: goto L_08BA4818;
    case 54u: goto L_08BA4820;
    case 55u: goto L_08BA4828;
    case 56u: goto L_08BA4830;
    case 57u: goto L_08BA4838;
    case 58u: goto L_08BA4840;
    case 59u: goto L_08BA4848;
    case 60u: goto L_08BA4850;
    case 61u: goto L_08BA4858;
    case 62u: goto L_08BA4860;
    case 63u: goto L_08BA4868;
    case 64u: goto L_08BA4870;
    case 65u: goto L_08BA4878;
    case 66u: goto L_08BA4880;
    case 67u: goto L_08BA4888;
    case 68u: goto L_08BA4890;
    case 69u: goto L_08BA4898;
    case 70u: goto L_08BA48A0;
    case 71u: goto L_08BA48A8;
    case 72u: goto L_08BA48B0;
    case 73u: goto L_08BA48B8;
    case 74u: goto L_08BA48C0;
    case 75u: goto L_08BA48C8;
    case 76u: goto L_08BA48D0;
    case 77u: goto L_08BA48D8;
    case 78u: goto L_08BA48E0;
    case 79u: goto L_08BA48E8;
    case 80u: goto L_08BA48F0;
    case 81u: goto L_08BA48F8;
    case 82u: goto L_08BA4900;
    case 83u: goto L_08BA4908;
    case 84u: goto L_08BA4910;
    case 85u: goto L_08BA4918;
    case 86u: goto L_08BA4920;
    case 87u: goto L_08BA4928;
    case 88u: goto L_08BA4930;
    case 89u: goto L_08BA4938;
    case 90u: goto L_08BA4940;
    case 91u: goto L_08BA4948;
    case 92u: goto L_08BA4950;
    case 93u: goto L_08BA4958;
    case 94u: goto L_08BA4960;
    case 95u: goto L_08BA4968;
    case 96u: goto L_08BA4970;
    case 97u: goto L_08BA4978;
    case 98u: goto L_08BA4980;
    case 99u: goto L_08BA4988;
    case 100u: goto L_08BA4990;
    case 101u: goto L_08BA4998;
    case 102u: goto L_08BA49A0;
    case 103u: goto L_08BA49A8;
    case 104u: goto L_08BA49B0;
    case 105u: goto L_08BA49B8;
    case 106u: goto L_08BA49C0;
    case 107u: goto L_08BA49C8;
    case 108u: goto L_08BA49D0;
    case 109u: goto L_08BA49D8;
    case 110u: goto L_08BA49E0;
    case 111u: goto L_08BA49E8;
    case 112u: goto L_08BA49F0;
    case 113u: goto L_08BA49F8;
    case 114u: goto L_08BA4A00;
    case 115u: goto L_08BA4A08;
    case 116u: goto L_08BA4A10;
    case 117u: goto L_08BA4A18;
    case 118u: goto L_08BA4A20;
    case 119u: goto L_08BA4A28;
    case 120u: goto L_08BA4A30;
    case 121u: goto L_08BA4A38;
    case 122u: goto L_08BA4A40;
    case 123u: goto L_08BA4A48;
    case 124u: goto L_08BA4A50;
    case 125u: goto L_08BA4A58;
    case 126u: goto L_08BA4A60;
    case 127u: goto L_08BA4A68;
    case 128u: goto L_08BA4A70;
    case 129u: goto L_08BA4A78;
    case 130u: goto L_08BA4A80;
    case 131u: goto L_08BA4A88;
    case 132u: goto L_08BA4A90;
    case 133u: goto L_08BA4A98;
    case 134u: goto L_08BA4AA0;
    case 135u: goto L_08BA4AA8;
    case 136u: goto L_08BA4AB0;
    case 137u: goto L_08BA4AB8;
    case 138u: goto L_08BA4AC0;
    case 139u: goto L_08BA4AC8;
    case 140u: goto L_08BA4AD0;
    case 141u: goto L_08BA4AD8;
    case 142u: goto L_08BA4AE0;
    case 143u: goto L_08BA4AE8;
    case 144u: goto L_08BA4AF0;
    case 145u: goto L_08BA4AF8;
    case 146u: goto L_08BA4B00;
    case 147u: goto L_08BA4B08;
    case 148u: goto L_08BA4B10;
    case 149u: goto L_08BA4B18;
    case 150u: goto L_08BA4B20;
    case 151u: goto L_08BA4B28;
    case 152u: goto L_08BA4B30;
    case 153u: goto L_08BA4B38;
    case 154u: goto L_08BA4B40;
    case 155u: goto L_08BA4BE4;
    case 156u: goto L_08BA4BF8;
    case 157u: goto L_08BA4C30;
    case 158u: goto L_08BA4C54;
    case 159u: goto L_08BA4CB0;
    case 160u: goto L_08BA4CC4;
    case 161u: goto L_08BA4D00;
    case 162u: goto L_08BA4D88;
    case 163u: goto L_08BA4E48;
    case 164u: goto L_08BA4E90;
    case 165u: goto L_08BA4F38;
    case 166u: goto L_08BA5010;
    case 167u: goto L_08BA50D0;
    case 168u: goto L_08BA50F8;
    case 169u: goto L_08BA5130;
    case 170u: goto L_08BA51D0;
    case 171u: goto L_08BA51E0;
    case 172u: goto L_08BA5398;
    case 173u: goto L_08BA53A8;
    case 174u: goto L_08BA5420;
    case 175u: goto L_08BA5480;
    case 176u: goto L_08BA5540;
    case 177u: goto L_08BA5618;
    case 178u: goto L_08BA56F8;
    case 179u: goto L_08BA5754;
    case 180u: goto L_08BA575C;
    case 181u: goto L_08BA5768;
    case 182u: goto L_08BA576C;
    case 183u: goto L_08BA57A0;
    case 184u: goto L_08BA57AC;
    case 185u: goto L_08BA57D8;
    case 186u: goto L_08BA5888;
    case 187u: goto L_08BA5960;
    case 188u: goto L_08BA5970;
    case 189u: goto L_08BA59D8;
    case 190u: goto L_08BA5B18;
    case 191u: goto L_08BA5B90;
    case 192u: goto L_08BA5BC0;
    case 193u: goto L_08BA5BD0;
    case 194u: goto L_08BA5C30;
    case 195u: goto L_08BA5CA0;
    case 196u: goto L_08BA5CC0;
    case 197u: goto L_08BA5CF0;
    case 198u: goto L_08BA5D20;
    case 199u: goto L_08BA5D80;
    case 200u: goto L_08BA5DF8;
    case 201u: goto L_08BA5F00;
    case 202u: goto L_08BA6008;
    case 203u: goto L_08BA6018;
    case 204u: goto L_08BA60B0;
    case 205u: goto L_08BA60C8;
    case 206u: goto L_08BA627C;
    case 207u: goto L_08BA6290;
    case 208u: goto L_08BA62C0;
    case 209u: goto L_08BA6368;
    case 210u: goto L_08BA63E0;
    case 211u: goto L_08BA6458;
    case 212u: goto L_08BA64A8;
    case 213u: goto L_08BA64D8;
    case 214u: goto L_08BA6508;
    case 215u: goto L_08BA6538;
    case 216u: goto L_08BA6568;
    case 217u: goto L_08BA6598;
    case 218u: goto L_08BA6610;
    case 219u: goto L_08BA6620;
    case 220u: goto L_08BA66F8;
    case 221u: goto L_08BA67B8;
    case 222u: goto L_08BA6868;
    case 223u: goto L_08BA6940;
    case 224u: goto L_08BA6B08;
    case 225u: goto L_08BA6C10;
    case 226u: goto L_08BA6CC0;
    case 227u: goto L_08BA6CD0;
    case 228u: goto L_08BA6E98;
    case 229u: goto L_08BA6F70;
    case 230u: goto L_08BA7030;
    case 231u: goto L_08BA7090;
    case 232u: goto L_08BA7238;
    case 233u: goto L_08BA7248;
    case 234u: goto L_08BA7290;
    case 235u: goto L_08BA72D8;
    case 236u: goto L_08BA7320;
    case 237u: goto L_08BA7368;
    case 238u: goto L_08BA73B0;
    case 239u: goto L_08BA73F8;
    case 240u: goto L_08BA7440;
    case 241u: goto L_08BA74D8;
    case 242u: goto L_08BA74E8;
    case 243u: goto L_08BA75A8;
    case 244u: goto L_08BA7680;
    case 245u: goto L_08BA7788;
    case 246u: goto L_08BA77D0;
    case 247u: goto L_08BA7890;
    case 248u: goto L_08BA7938;
    case 249u: goto L_08BA7948;
    case 250u: goto L_08BA7B00;
    case 251u: goto L_08BA7BD8;
    case 252u: goto L_08BA7BE8;
    case 253u: goto L_08BA7CA8;
    case 254u: goto L_08BA7CE4;
    case 255u: goto L_08BA7D18;
    case 256u: goto L_08BA7D38;
    case 257u: goto L_08BA7D80;
    case 258u: goto L_08BA7E28;
    case 259u: goto L_08BA7E88;
    case 260u: goto L_08BA7F60;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08BA4000:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08BA4014;
L_08BA4014:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    if (ctx.gpr[1] == 0u) (void)(0u);
    ctx.pc = 0x02E8F600u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4070:
    if (ctx.gpr[1] == 0u) (void)(0u);
    (void)(ctx.gpr[3] >> 0u);
    (void)(ctx.gpr[5] << (0u & 31u));
    (void)(ctx.gpr[7] >> (0u & 31u));
    jump_target = 0u;
    if (ctx.gpr[11] == 0u) (void)(0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08BA4098:
    rt.unsupported(0x08BA4098u, 0x00000001u, "special? not lowered yet"); return;
L_08BA4248:
    rt.unsupported(0x08BA4248u, 0x00000005u, "special? not lowered yet"); return;
L_08BA4438:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08BA4440u, 0x62613938u, "vfpu0 not lowered yet"); return;
L_08BA4490:
    rt.unsupported(0x08BA4490u, 0x20202020u, "unknown not lowered yet"); return;
L_08BA44A0:
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    goto L_08BA44A8;
L_08BA44A8:
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    // nop
    // nop
    // nop
    rt.unsupported(0x08BA44BCu, 0xC0100000u, "unknown not lowered yet"); return;
L_08BA44E8:
    rt.unsupported(0x08BA44E8u, 0x20202020u, "unknown not lowered yet"); return;
L_08BA44F8:
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    // nop
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    // nop
    rt.unsupported(0x08BA4518u, 0x00000030u, "special? not lowered yet"); return;
L_08BA4534:
    rt.unsupported(0x08BA4538u, 0x08B8A03Cu, "control flow in delay slot"); return;
L_08BA4578:
    // nop
    // nop
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(0))))));
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.gpr[6] = (11842u << 16u);
    ctx.gpr[25] = (ctx.gpr[11] | 15478u);
    ctx.gpr[10] = (14831u << 16u);
    // nop
    rt.unsupported(0x08BA459Cu, 0x43500000u, "unknown not lowered yet"); return;
L_08BA45A8:
    ctx.gpr[23] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(-1532), ctx.gpr[23]));
    ctx.gpr[25] = (39321u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[1] + static_cast<std::uint32_t>(-27815)));
    ctx.gpr[18] = (18724u << 16u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[12]) > 0;
    ctx.gpr[12] = (29125u << 16u);
      if (branch_taken) {
          (void)(ctx.pc = 0x08BC2878u, rt.invoke_chained_call(ctx, &aot_mem)); return;
      }
      goto L_08BA45C0;
    }
L_08BA45C0:
    ctx.gpr[11] = (aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(990)));
    ctx.gpr[7] = (18020u << 16u);
    { const float vfpu_constant = std::bit_cast<float>(0x00000000u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<31u, 4u>(vfpu_value); }
    ctx.gpr[3] = (39433u << 16u);
    { const float vfpu_value[1]{static_cast<float>(21060)};
      ctx.write_vfpu_vector_with_destination_prefix_ct<62u, 1u>(vfpu_value); }
    ctx.gpr[2] = (61714u << 16u);
    // nop
    // nop
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[6];
    ctx.gpr[27] = (52091u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 18u, 0x08B9DA1Cu>(ctx, &aot_mem); return;
      }
      goto L_08BA45E8;
    }
L_08BA45E8:
    if (ctx.gpr[4] == ctx.gpr[31]) {
    ctx.gpr[19] = (17427u << 16u);
        (void)(ctx.pc = 0x08BBC5ECu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08BA45F0;
L_08BA45F0:
    { const bool branch_taken = ctx.gpr[15] == ctx.gpr[17];
    ctx.gpr[25] = (65267u << 16u);
      if (branch_taken) {
          (void)(ctx.pc = 0x08BAF2CCu, rt.invoke_chained_call(ctx, &aot_mem)); return;
      }
      goto L_08BA45F8;
    }
L_08BA45F8:
    // nop
    ctx.gpr[16] = ((ctx.gpr[31] >> 0u) & 0x00000001u);
    // nop
    rt.unsupported(0x08BA4604u, 0xC3500000u, "unknown not lowered yet"); return;
L_08BA4610:
    // nop
    (void)(0u << 16u);
    // nop
    rt.unsupported(0x08BA461Cu, 0x40000000u, "unknown not lowered yet"); return;
L_08BA4620:
    // nop
    ctx.gpr[16] = (0u << 16u);
    // nop
    rt.unsupported(0x08BA462Cu, 0x40240000u, "unknown not lowered yet"); return;
L_08BA4694:
    rt.unsupported(0x08BA4694u, 0x42D6BCC4u, "unknown not lowered yet"); return;
L_08BA4698:
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(0));
    rt.unsupported(0x08BA469Cu, 0x430C6BF5u, "unknown not lowered yet"); return;
L_08BA46E8:
    (void)(ctx.gpr[31] | 32768u);
    rt.unsupported(0x08BA46ECu, 0x4341C379u, "unknown not lowered yet"); return;
L_08BA470C:
    rt.unsupported(0x08BA470Cu, 0x75154FDDu, "unknown not lowered yet"); return;
L_08BA4710:
    ctx.gpr[24] = (aot_mem.aot_load16(ctx.gpr[30] + static_cast<std::uint32_t>(-30276)));
    ctx.gpr[28] = (53938u << 16u);
    rt.unsupported(0x08BA4718u, 0xD5A8A733u, "vfpu not lowered yet"); return;
L_08BA4738:
    rt.unsupported(0x08BA4738u, 0x00000005u, "special? not lowered yet"); return;
L_08BA4748:
    // nop
    // nop
    goto L_08BA4750;
L_08BA4750:
    rt.unsupported(0x08BA4754u, 0x08BA4748u, "control flow in delay slot"); return;
L_08BA4758:
    rt.unsupported(0x08BA475Cu, 0x08BA4750u, "control flow in delay slot"); return;
L_08BA4760:
    rt.unsupported(0x08BA4764u, 0x08BA4758u, "control flow in delay slot"); return;
L_08BA4768:
    rt.unsupported(0x08BA476Cu, 0x08BA4760u, "control flow in delay slot"); return;
L_08BA4770:
    rt.unsupported(0x08BA4774u, 0x08BA4768u, "control flow in delay slot"); return;
L_08BA4778:
    rt.unsupported(0x08BA477Cu, 0x08BA4770u, "control flow in delay slot"); return;
L_08BA4780:
    rt.unsupported(0x08BA4784u, 0x08BA4778u, "control flow in delay slot"); return;
L_08BA4788:
    rt.unsupported(0x08BA478Cu, 0x08BA4780u, "control flow in delay slot"); return;
L_08BA4790:
    rt.unsupported(0x08BA4794u, 0x08BA4788u, "control flow in delay slot"); return;
L_08BA4798:
    rt.unsupported(0x08BA479Cu, 0x08BA4790u, "control flow in delay slot"); return;
L_08BA47A0:
    rt.unsupported(0x08BA47A4u, 0x08BA4798u, "control flow in delay slot"); return;
L_08BA47A8:
    rt.unsupported(0x08BA47ACu, 0x08BA47A0u, "control flow in delay slot"); return;
L_08BA47B0:
    rt.unsupported(0x08BA47B4u, 0x08BA47A8u, "control flow in delay slot"); return;
L_08BA47B8:
    rt.unsupported(0x08BA47BCu, 0x08BA47B0u, "control flow in delay slot"); return;
L_08BA47C0:
    rt.unsupported(0x08BA47C4u, 0x08BA47B8u, "control flow in delay slot"); return;
L_08BA47C8:
    rt.unsupported(0x08BA47CCu, 0x08BA47C0u, "control flow in delay slot"); return;
L_08BA47D0:
    rt.unsupported(0x08BA47D4u, 0x08BA47C8u, "control flow in delay slot"); return;
L_08BA47D8:
    rt.unsupported(0x08BA47DCu, 0x08BA47D0u, "control flow in delay slot"); return;
L_08BA47E0:
    rt.unsupported(0x08BA47E4u, 0x08BA47D8u, "control flow in delay slot"); return;
L_08BA47E8:
    rt.unsupported(0x08BA47ECu, 0x08BA47E0u, "control flow in delay slot"); return;
L_08BA47F0:
    rt.unsupported(0x08BA47F4u, 0x08BA47E8u, "control flow in delay slot"); return;
L_08BA47F8:
    rt.unsupported(0x08BA47FCu, 0x08BA47F0u, "control flow in delay slot"); return;
L_08BA4800:
    rt.unsupported(0x08BA4804u, 0x08BA47F8u, "control flow in delay slot"); return;
L_08BA4808:
    rt.unsupported(0x08BA480Cu, 0x08BA4800u, "control flow in delay slot"); return;
L_08BA4810:
    rt.unsupported(0x08BA4814u, 0x08BA4808u, "control flow in delay slot"); return;
L_08BA4818:
    rt.unsupported(0x08BA481Cu, 0x08BA4810u, "control flow in delay slot"); return;
L_08BA4820:
    rt.unsupported(0x08BA4824u, 0x08BA4818u, "control flow in delay slot"); return;
L_08BA4828:
    rt.unsupported(0x08BA482Cu, 0x08BA4820u, "control flow in delay slot"); return;
L_08BA4830:
    rt.unsupported(0x08BA4834u, 0x08BA4828u, "control flow in delay slot"); return;
L_08BA4838:
    rt.unsupported(0x08BA483Cu, 0x08BA4830u, "control flow in delay slot"); return;
L_08BA4840:
    rt.unsupported(0x08BA4844u, 0x08BA4838u, "control flow in delay slot"); return;
L_08BA4848:
    rt.unsupported(0x08BA484Cu, 0x08BA4840u, "control flow in delay slot"); return;
L_08BA4850:
    rt.unsupported(0x08BA4854u, 0x08BA4848u, "control flow in delay slot"); return;
L_08BA4858:
    rt.unsupported(0x08BA485Cu, 0x08BA4850u, "control flow in delay slot"); return;
L_08BA4860:
    rt.unsupported(0x08BA4864u, 0x08BA4858u, "control flow in delay slot"); return;
L_08BA4868:
    rt.unsupported(0x08BA486Cu, 0x08BA4860u, "control flow in delay slot"); return;
L_08BA4870:
    rt.unsupported(0x08BA4874u, 0x08BA4868u, "control flow in delay slot"); return;
L_08BA4878:
    rt.unsupported(0x08BA487Cu, 0x08BA4870u, "control flow in delay slot"); return;
L_08BA4880:
    rt.unsupported(0x08BA4884u, 0x08BA4878u, "control flow in delay slot"); return;
L_08BA4888:
    rt.unsupported(0x08BA488Cu, 0x08BA4880u, "control flow in delay slot"); return;
L_08BA4890:
    rt.unsupported(0x08BA4894u, 0x08BA4888u, "control flow in delay slot"); return;
L_08BA4898:
    rt.unsupported(0x08BA489Cu, 0x08BA4890u, "control flow in delay slot"); return;
L_08BA48A0:
    rt.unsupported(0x08BA48A4u, 0x08BA4898u, "control flow in delay slot"); return;
L_08BA48A8:
    rt.unsupported(0x08BA48ACu, 0x08BA48A0u, "control flow in delay slot"); return;
L_08BA48B0:
    rt.unsupported(0x08BA48B4u, 0x08BA48A8u, "control flow in delay slot"); return;
L_08BA48B8:
    rt.unsupported(0x08BA48BCu, 0x08BA48B0u, "control flow in delay slot"); return;
L_08BA48C0:
    rt.unsupported(0x08BA48C4u, 0x08BA48B8u, "control flow in delay slot"); return;
L_08BA48C8:
    rt.unsupported(0x08BA48CCu, 0x08BA48C0u, "control flow in delay slot"); return;
L_08BA48D0:
    rt.unsupported(0x08BA48D4u, 0x08BA48C8u, "control flow in delay slot"); return;
L_08BA48D8:
    rt.unsupported(0x08BA48DCu, 0x08BA48D0u, "control flow in delay slot"); return;
L_08BA48E0:
    rt.unsupported(0x08BA48E4u, 0x08BA48D8u, "control flow in delay slot"); return;
L_08BA48E8:
    rt.unsupported(0x08BA48ECu, 0x08BA48E0u, "control flow in delay slot"); return;
L_08BA48F0:
    rt.unsupported(0x08BA48F4u, 0x08BA48E8u, "control flow in delay slot"); return;
L_08BA48F8:
    rt.unsupported(0x08BA48FCu, 0x08BA48F0u, "control flow in delay slot"); return;
L_08BA4900:
    rt.unsupported(0x08BA4904u, 0x08BA48F8u, "control flow in delay slot"); return;
L_08BA4908:
    rt.unsupported(0x08BA490Cu, 0x08BA4900u, "control flow in delay slot"); return;
L_08BA4910:
    rt.unsupported(0x08BA4914u, 0x08BA4908u, "control flow in delay slot"); return;
L_08BA4918:
    rt.unsupported(0x08BA491Cu, 0x08BA4910u, "control flow in delay slot"); return;
L_08BA4920:
    rt.unsupported(0x08BA4924u, 0x08BA4918u, "control flow in delay slot"); return;
L_08BA4928:
    rt.unsupported(0x08BA492Cu, 0x08BA4920u, "control flow in delay slot"); return;
L_08BA4930:
    rt.unsupported(0x08BA4934u, 0x08BA4928u, "control flow in delay slot"); return;
L_08BA4938:
    rt.unsupported(0x08BA493Cu, 0x08BA4930u, "control flow in delay slot"); return;
L_08BA4940:
    rt.unsupported(0x08BA4944u, 0x08BA4938u, "control flow in delay slot"); return;
L_08BA4948:
    rt.unsupported(0x08BA494Cu, 0x08BA4940u, "control flow in delay slot"); return;
L_08BA4950:
    rt.unsupported(0x08BA4954u, 0x08BA4948u, "control flow in delay slot"); return;
L_08BA4958:
    rt.unsupported(0x08BA495Cu, 0x08BA4950u, "control flow in delay slot"); return;
L_08BA4960:
    rt.unsupported(0x08BA4964u, 0x08BA4958u, "control flow in delay slot"); return;
L_08BA4968:
    rt.unsupported(0x08BA496Cu, 0x08BA4960u, "control flow in delay slot"); return;
L_08BA4970:
    rt.unsupported(0x08BA4974u, 0x08BA4968u, "control flow in delay slot"); return;
L_08BA4978:
    rt.unsupported(0x08BA497Cu, 0x08BA4970u, "control flow in delay slot"); return;
L_08BA4980:
    rt.unsupported(0x08BA4984u, 0x08BA4978u, "control flow in delay slot"); return;
L_08BA4988:
    rt.unsupported(0x08BA498Cu, 0x08BA4980u, "control flow in delay slot"); return;
L_08BA4990:
    rt.unsupported(0x08BA4994u, 0x08BA4988u, "control flow in delay slot"); return;
L_08BA4998:
    rt.unsupported(0x08BA499Cu, 0x08BA4990u, "control flow in delay slot"); return;
L_08BA49A0:
    rt.unsupported(0x08BA49A4u, 0x08BA4998u, "control flow in delay slot"); return;
L_08BA49A8:
    rt.unsupported(0x08BA49ACu, 0x08BA49A0u, "control flow in delay slot"); return;
L_08BA49B0:
    rt.unsupported(0x08BA49B4u, 0x08BA49A8u, "control flow in delay slot"); return;
L_08BA49B8:
    rt.unsupported(0x08BA49BCu, 0x08BA49B0u, "control flow in delay slot"); return;
L_08BA49C0:
    rt.unsupported(0x08BA49C4u, 0x08BA49B8u, "control flow in delay slot"); return;
L_08BA49C8:
    rt.unsupported(0x08BA49CCu, 0x08BA49C0u, "control flow in delay slot"); return;
L_08BA49D0:
    rt.unsupported(0x08BA49D4u, 0x08BA49C8u, "control flow in delay slot"); return;
L_08BA49D8:
    rt.unsupported(0x08BA49DCu, 0x08BA49D0u, "control flow in delay slot"); return;
L_08BA49E0:
    rt.unsupported(0x08BA49E4u, 0x08BA49D8u, "control flow in delay slot"); return;
L_08BA49E8:
    rt.unsupported(0x08BA49ECu, 0x08BA49E0u, "control flow in delay slot"); return;
L_08BA49F0:
    rt.unsupported(0x08BA49F4u, 0x08BA49E8u, "control flow in delay slot"); return;
L_08BA49F8:
    rt.unsupported(0x08BA49FCu, 0x08BA49F0u, "control flow in delay slot"); return;
L_08BA4A00:
    rt.unsupported(0x08BA4A04u, 0x08BA49F8u, "control flow in delay slot"); return;
L_08BA4A08:
    rt.unsupported(0x08BA4A0Cu, 0x08BA4A00u, "control flow in delay slot"); return;
L_08BA4A10:
    rt.unsupported(0x08BA4A14u, 0x08BA4A08u, "control flow in delay slot"); return;
L_08BA4A18:
    rt.unsupported(0x08BA4A1Cu, 0x08BA4A10u, "control flow in delay slot"); return;
L_08BA4A20:
    rt.unsupported(0x08BA4A24u, 0x08BA4A18u, "control flow in delay slot"); return;
L_08BA4A28:
    rt.unsupported(0x08BA4A2Cu, 0x08BA4A20u, "control flow in delay slot"); return;
L_08BA4A30:
    rt.unsupported(0x08BA4A34u, 0x08BA4A28u, "control flow in delay slot"); return;
L_08BA4A38:
    rt.unsupported(0x08BA4A3Cu, 0x08BA4A30u, "control flow in delay slot"); return;
L_08BA4A40:
    rt.unsupported(0x08BA4A44u, 0x08BA4A38u, "control flow in delay slot"); return;
L_08BA4A48:
    rt.unsupported(0x08BA4A4Cu, 0x08BA4A40u, "control flow in delay slot"); return;
L_08BA4A50:
    rt.unsupported(0x08BA4A54u, 0x08BA4A48u, "control flow in delay slot"); return;
L_08BA4A58:
    rt.unsupported(0x08BA4A5Cu, 0x08BA4A50u, "control flow in delay slot"); return;
L_08BA4A60:
    rt.unsupported(0x08BA4A64u, 0x08BA4A58u, "control flow in delay slot"); return;
L_08BA4A68:
    rt.unsupported(0x08BA4A6Cu, 0x08BA4A60u, "control flow in delay slot"); return;
L_08BA4A70:
    rt.unsupported(0x08BA4A74u, 0x08BA4A68u, "control flow in delay slot"); return;
L_08BA4A78:
    rt.unsupported(0x08BA4A7Cu, 0x08BA4A70u, "control flow in delay slot"); return;
L_08BA4A80:
    rt.unsupported(0x08BA4A84u, 0x08BA4A78u, "control flow in delay slot"); return;
L_08BA4A88:
    rt.unsupported(0x08BA4A8Cu, 0x08BA4A80u, "control flow in delay slot"); return;
L_08BA4A90:
    rt.unsupported(0x08BA4A94u, 0x08BA4A88u, "control flow in delay slot"); return;
L_08BA4A98:
    rt.unsupported(0x08BA4A9Cu, 0x08BA4A90u, "control flow in delay slot"); return;
L_08BA4AA0:
    rt.unsupported(0x08BA4AA4u, 0x08BA4A98u, "control flow in delay slot"); return;
L_08BA4AA8:
    rt.unsupported(0x08BA4AACu, 0x08BA4AA0u, "control flow in delay slot"); return;
L_08BA4AB0:
    rt.unsupported(0x08BA4AB4u, 0x08BA4AA8u, "control flow in delay slot"); return;
L_08BA4AB8:
    rt.unsupported(0x08BA4ABCu, 0x08BA4AB0u, "control flow in delay slot"); return;
L_08BA4AC0:
    rt.unsupported(0x08BA4AC4u, 0x08BA4AB8u, "control flow in delay slot"); return;
L_08BA4AC8:
    rt.unsupported(0x08BA4ACCu, 0x08BA4AC0u, "control flow in delay slot"); return;
L_08BA4AD0:
    rt.unsupported(0x08BA4AD4u, 0x08BA4AC8u, "control flow in delay slot"); return;
L_08BA4AD8:
    rt.unsupported(0x08BA4ADCu, 0x08BA4AD0u, "control flow in delay slot"); return;
L_08BA4AE0:
    rt.unsupported(0x08BA4AE4u, 0x08BA4AD8u, "control flow in delay slot"); return;
L_08BA4AE8:
    rt.unsupported(0x08BA4AECu, 0x08BA4AE0u, "control flow in delay slot"); return;
L_08BA4AF0:
    rt.unsupported(0x08BA4AF4u, 0x08BA4AE8u, "control flow in delay slot"); return;
L_08BA4AF8:
    rt.unsupported(0x08BA4AFCu, 0x08BA4AF0u, "control flow in delay slot"); return;
L_08BA4B00:
    rt.unsupported(0x08BA4B04u, 0x08BA4AF8u, "control flow in delay slot"); return;
L_08BA4B08:
    rt.unsupported(0x08BA4B0Cu, 0x08BA4B00u, "control flow in delay slot"); return;
L_08BA4B10:
    rt.unsupported(0x08BA4B14u, 0x08BA4B08u, "control flow in delay slot"); return;
L_08BA4B18:
    rt.unsupported(0x08BA4B1Cu, 0x08BA4B10u, "control flow in delay slot"); return;
L_08BA4B20:
    rt.unsupported(0x08BA4B24u, 0x08BA4B18u, "control flow in delay slot"); return;
L_08BA4B28:
    rt.unsupported(0x08BA4B2Cu, 0x08BA4B20u, "control flow in delay slot"); return;
L_08BA4B30:
    rt.unsupported(0x08BA4B34u, 0x08BA4B28u, "control flow in delay slot"); return;
L_08BA4B38:
    rt.unsupported(0x08BA4B3Cu, 0x08BA4B30u, "control flow in delay slot"); return;
L_08BA4B40:
    rt.unsupported(0x08BA4B44u, 0x08BA4B38u, "control flow in delay slot"); return;
L_08BA4BE4:
    (void)(0u << 1u);
    (void)(0u << 1u);
    (void)(0u << 1u);
    (void)(0u << 1u);
    (void)(0u << 1u);
    goto L_08BA4BF8;
L_08BA4BF8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02AC1120u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4C30:
    // nop
    // nop
    ctx.pc = 0x02B3FDF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4C54:
    // nop
    ctx.pc = 0x02B42870u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4CB0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4CC4:
    // nop
    ctx.pc = 0x02998C30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4D00:
    // nop
    // nop
    ctx.pc = 0x02999CC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4D88:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0206BD60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4E48:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D82F70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4E90:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0208DC70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA4F38:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5010:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02096F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA50D0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0209C8C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA50F8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5130:
    // nop
    // nop
    ctx.pc = 0x02B3FDF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA51D0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D9BFC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA51E0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5398:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02132130u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA53A8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0213A590u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5420:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D9C7E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5480:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x021AED00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5540:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5618:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA56F8:
    rt.unsupported(0x08BA56F8u, 0x00000035u, "special? not lowered yet"); return;
L_08BA5754:
    { const bool branch_taken = static_cast<std::int32_t>(0u) <= 0;
    (void)(0u & 89u);
      if (branch_taken) {
          goto L_08BA576C;
      }
      goto L_08BA575C;
    }
L_08BA575C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<5u, 1u>(vfpu_d); }
    rt.unsupported(0x08BA5760u, 0xC0000001u, "unknown not lowered yet"); return;
L_08BA5768:
    // nop
    goto L_08BA576C;
L_08BA576C:
    // nop
    // nop
    // nop
    ctx.pc = 0x0221DAF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA57A0:
    // nop
    // nop
    // nop
    goto L_08BA57AC;
L_08BA57AC:
    // nop
    ctx.pc = 0x0221EA40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA57D8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x022394A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5888:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5960:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02279D10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5970:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA59D8:
    // nop
    // nop
    ctx.pc = 0x029AAFA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5B18:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x022E2570u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5B90:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x022EAED0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5BC0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02316640u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5BD0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0237DBB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5C30:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x023E0800u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5CA0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DA9E40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5CC0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x023E6D10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5CF0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x023E8E40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5D20:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0240CF60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5D80:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x024106E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5DF8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA5F00:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6008:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB02C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6018:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02595A90u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA60B0:
    // nop
    // nop
    ctx.pc = 0x02A6F4E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA60C8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA627C:
    // nop
    ctx.pc = 0x025A65E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6290:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA62C0:
    // nop
    // nop
    ctx.pc = 0x02B3F940u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6368:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x025C8830u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA63E0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x025EDFD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6458:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02602730u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA64A8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02611BF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA64D8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02613F70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6508:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02615530u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6538:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02615DD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6568:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x026169B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6598:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x026E8030u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6610:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02719BA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6620:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA66F8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x027395F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA67B8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0274AB70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6868:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6940:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6B08:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6C10:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x027A0BA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6CC0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x027AFAF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6CD0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6E98:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA6F70:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x027DD650u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7030:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB7430u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7090:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7238:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x028024D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7248:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02806F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7290:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02806F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA72D8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02806F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7320:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02806F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7368:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0280A840u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA73B0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02806F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA73F8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02806F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7440:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02828C60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA74D8:
    // nop
    // nop
    ctx.pc = 0x02A6F4E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA74E8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02B45DB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA75A8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7680:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7788:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x028E7C20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA77D0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02B45DB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7890:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x028FBB20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7938:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0294BCE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7948:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7B00:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7BD8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB8280u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7BE8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029FF910u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7CA8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7CE4:
    // nop
    ctx.pc = 0x02B3FDF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7D18:
    // nop
    // nop
    ctx.pc = 0x02B428D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7D38:
    // nop
    // nop
    ctx.pc = 0x029EF6F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7D80:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02A6A9B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7E28:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DC2490u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7E88:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA7F60:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02A93480u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
}

void recomp_unit_0232(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0232_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_232(Runtime &runtime) {
    runtime.register_generated_unit(232u, 0x08BA4000u, 16384u, &recomp_unit_0232, &recomp_unit_0232_entry);
    runtime.register_function(0x08BA4000u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4014u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4070u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4098u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4248u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4438u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4490u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA44A0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA44A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA44E8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA44F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4534u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4578u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA45A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA45C0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA45E8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA45F0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA45F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4610u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4620u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4694u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4698u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA46E8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA470Cu, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4710u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4738u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4748u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4750u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4758u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4760u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4768u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4770u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4778u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4780u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4788u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4790u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4798u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47A0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47B0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47B8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47C0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47C8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47D0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47E0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47E8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47F0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA47F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4800u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4808u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4810u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4818u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4820u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4828u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4830u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4838u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4840u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4848u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4850u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4858u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4860u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4868u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4870u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4878u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4880u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4888u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4890u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4898u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48A0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48B0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48B8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48C0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48C8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48D0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48E0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48E8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48F0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA48F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4900u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4908u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4910u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4918u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4920u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4928u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4930u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4938u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4940u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4948u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4950u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4958u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4960u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4968u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4970u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4978u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4980u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4988u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4990u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4998u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49A0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49B0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49B8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49C0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49C8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49D0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49E0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49E8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49F0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA49F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A00u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A08u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A10u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A18u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A20u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A28u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A30u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A38u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A40u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A48u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A50u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A58u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A60u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A68u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A70u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A78u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A80u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A88u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A90u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4A98u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AA0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AA8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AB0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AB8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AC0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AC8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AD0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AD8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AE0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AE8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AF0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4AF8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B00u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B08u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B10u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B18u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B20u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B28u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B30u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B38u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4B40u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4BE4u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4BF8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4C30u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4C54u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4CB0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4CC4u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4D00u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4D88u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4E48u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4E90u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA4F38u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5010u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA50D0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA50F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5130u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA51D0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA51E0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5398u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA53A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5420u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5480u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5540u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5618u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA56F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5754u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA575Cu, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5768u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA576Cu, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA57A0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA57ACu, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA57D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5888u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5960u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5970u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA59D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5B18u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5B90u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5BC0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5BD0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5C30u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5CA0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5CC0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5CF0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5D20u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5D80u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5DF8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA5F00u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6008u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6018u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA60B0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA60C8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA627Cu, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6290u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA62C0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6368u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA63E0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6458u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA64A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA64D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6508u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6538u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6568u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6598u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6610u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6620u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA66F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA67B8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6868u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6940u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6B08u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6C10u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6CC0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6CD0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6E98u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA6F70u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7030u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7090u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7238u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7248u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7290u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA72D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7320u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7368u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA73B0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA73F8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7440u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA74D8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA74E8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA75A8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7680u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7788u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA77D0u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7890u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7938u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7948u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7B00u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7BD8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7BE8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7CA8u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7CE4u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7D18u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7D38u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7D80u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7E28u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7E88u, &recomp_unit_0232, "recomp_unit_0232");
    runtime.register_function(0x08BA7F60u, &recomp_unit_0232, "recomp_unit_0232");
}
} // namespace psprecomp
