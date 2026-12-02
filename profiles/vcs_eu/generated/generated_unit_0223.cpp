#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0223[3824] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 5, 0,
    0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 10,
    0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 16, 0, 17, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 19, 0, 0, 0, 0, 0, 0, 20, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 21, 0, 22, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 25, 0, 26, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 29, 0, 0, 0, 0,
    0, 0, 0, 30, 0, 31, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 33, 0, 0, 0, 0, 0, 0, 34, 0, 0, 35, 0, 36, 0, 0, 0,
    0, 37, 0, 38, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 40, 0, 0, 0, 0, 0, 0, 41, 0, 0, 42, 0, 0, 0, 0, 0, 0, 43,
    0, 44, 0, 0, 0, 0, 0, 0, 0, 45, 0, 46, 0, 0, 0, 0, 0, 0, 0, 47, 0, 48, 0, 0, 0, 0, 0, 0, 0, 49, 0, 50,
    0, 0, 0, 0, 0, 0, 0, 51, 0, 52, 0, 0, 0, 0, 0, 0, 0, 53, 0, 54, 0, 0, 0, 0, 0, 0, 0, 55, 0, 56, 0, 0,
    57, 0, 0, 0, 0, 58, 0, 59, 0, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 67, 0, 0, 0, 0, 0, 0, 0, 68, 0, 69, 0, 0, 0, 0, 0, 0, 0, 70,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 73, 0, 0, 0, 0, 0, 0, 0, 74, 0, 75,
    0, 0, 0, 0, 0, 0, 0, 76, 0, 77, 0, 0, 0, 0, 0, 0, 0, 78, 0, 79, 0, 0, 0, 0, 0, 0, 0, 80, 0, 81, 0, 0,
    0, 0, 0, 0, 0, 82, 0, 83, 0, 0, 0, 0, 0, 0, 0, 84, 0, 85, 0, 0, 0, 0, 0, 86, 0, 87, 0, 88, 0, 0, 0, 0,
    0, 0, 0, 89, 0, 90, 0, 0, 0, 0, 0, 0, 0, 91, 0, 92, 0, 0, 0, 0, 0, 0, 0, 93, 0, 94, 0, 0, 0, 0, 0, 0,
    0, 95, 0, 96, 0, 0, 0, 0, 0, 0, 0, 97, 0, 98, 0, 0, 0, 0, 0, 0, 0, 99, 0, 100, 0, 0, 0, 0, 0, 0, 0, 101,
    0, 102, 0, 0, 0, 0, 0, 0, 0, 103, 0, 104, 0, 0, 0, 0, 0, 0, 0, 105, 0, 106, 0, 0, 0, 0, 0, 0, 0, 107, 0, 108,
    0, 0, 0, 0, 0, 0, 0, 109, 0, 110, 0, 0, 0, 0, 0, 0, 0, 111, 0, 112, 0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 117, 0, 118, 0, 0, 0, 0, 0, 0, 0, 119, 0, 120, 0, 0, 0, 0, 0, 0, 0, 121, 0, 122, 0, 0, 0, 0, 0, 0,
    0, 123, 0, 124, 0, 0, 0, 0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 130, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 139, 0, 0, 0, 0, 0, 0, 0, 140, 0, 141, 0, 0, 0, 0, 0, 0,
    0, 142, 0, 143, 0, 0, 0, 0, 0, 0, 0, 144, 0, 145, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 157, 0, 0, 0, 0, 0, 0, 0, 0, 0, 158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 159, 0, 160, 0, 0, 0, 0, 0, 0,
    0, 161, 0, 162, 0, 0, 0, 0, 0, 0, 0, 163, 0, 164, 0, 0, 0, 0, 0, 0, 0, 165, 0, 166, 0, 0, 0, 0, 0, 0, 0, 167,
    0, 168, 0, 0, 0, 0, 0, 0, 0, 169, 0, 170, 0, 0, 0, 0, 0, 0, 0, 171, 0, 172, 0, 0, 0, 0, 0, 0, 0, 173, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 179, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 183, 0, 0, 0, 184, 0, 0, 0, 0, 0, 185, 0, 0, 186, 0, 0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188,
    0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 190, 0, 191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 0, 194, 0, 0, 195, 0, 0, 0,
    0, 196, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 198, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 0, 0, 0, 200, 0, 201, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 203, 0, 204, 0, 0, 205,
    0, 206, 0, 0, 207, 0, 208, 0, 209, 0, 210, 211, 0, 212, 0, 213, 214, 0, 215, 0, 0, 0, 216, 0, 217, 0, 218, 219, 0, 220, 0, 221,
    0, 222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 224,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 226, 0, 0, 0, 227, 0, 228, 0, 0, 229, 0,
    0, 0, 0, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 233, 0, 0, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0,
    237, 0, 238, 0, 0, 0, 0, 0, 0, 239, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 242, 0, 0, 0,
    0, 0, 0, 243, 0, 0, 0, 0, 0, 0, 244, 0, 0, 0, 0, 245, 0, 0, 0, 0, 246, 0, 0, 247, 0, 0, 0, 0, 0, 0, 248, 0,
    0, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0,
    0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 257, 0, 258, 0, 0, 259, 0, 0,
    0, 0, 260, 0, 0, 0, 0, 261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 0, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0, 0, 0,
    266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 269, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 271, 0, 0, 0, 0, 272, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 0, 0, 0, 0, 0, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 275, 0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 278, 0, 0, 0, 0, 279, 0,
    0, 0, 0, 280, 0, 0, 0, 0, 281, 0, 0, 0, 0, 282, 0, 0, 0, 0, 283, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 285, 0,
    0, 0, 0, 286, 0, 0, 0, 0, 287, 0, 0, 0, 0, 0, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 289, 0, 0, 0, 0, 290, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 294, 0,
    0, 0, 0, 0, 295, 0, 0, 0, 0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 298, 0, 0, 0, 0, 299,
    0, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 303, 0,
    0, 0, 0, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 308, 0, 309, 0, 0, 0, 0,
    310, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0, 0, 0, 312, 0, 0, 0, 0, 0, 0, 0, 0, 313, 0, 0, 314, 0, 0, 0,
    315, 0, 316, 0, 317, 0, 0, 318, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 320, 0, 0, 0, 0, 0, 0, 321, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0,
    324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 325, 0, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 327, 0,
    0, 0, 0, 328, 0, 0, 0, 0, 329, 0, 0, 0, 0, 330, 0, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 333, 0, 0, 334, 0, 0, 0, 0, 335, 0,
    0, 0, 0, 0, 336, 0, 0, 0, 0, 337, 0, 0, 0, 0, 338, 0, 0, 0, 0, 0, 339, 0, 0, 0, 340, 0, 341, 0, 0, 0, 342, 0,
    0, 343, 0, 0, 344, 0, 0, 0, 0, 0, 345, 0, 346, 0, 0, 0, 347, 0, 0, 0, 0, 0, 348, 349, 0, 0, 0, 0, 350, 351, 352, 0,
    0, 0, 353, 0, 354, 0, 0, 355, 356, 0, 357, 0, 0, 0, 358, 0, 0, 359, 0, 0, 360, 361, 0, 0, 362, 0, 363, 364, 0, 0, 0, 365,
    0, 0, 0, 0, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 368, 0, 0, 0, 0, 369, 0, 0, 0, 0, 370, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0, 372, 0, 0, 373, 374, 375, 0, 376, 0, 377, 0, 0, 0,
    0, 378, 0, 0, 0, 0, 0, 379, 0, 0, 0, 0, 0, 380, 0, 0, 0, 0, 0, 0, 381, 0, 0, 0, 0, 0, 0, 382, 0, 0, 0, 0,
    0, 383, 0, 0, 0, 0, 384, 0, 0, 0, 0, 0, 0, 0, 0, 0, 385, 0, 386, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 387, 0, 0, 388,
};
void recomp_unit_0223_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B80000u;
        entry_id = (entry_delta < 15296u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0223[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B80000;
    case 2u: goto L_08B80030;
    case 3u: goto L_08B80044;
    case 4u: goto L_08B80060;
    case 5u: goto L_08B80078;
    case 6u: goto L_08B80094;
    case 7u: goto L_08B800B4;
    case 8u: goto L_08B800D0;
    case 9u: goto L_08B800E4;
    case 10u: goto L_08B800FC;
    case 11u: goto L_08B80114;
    case 12u: goto L_08B8012C;
    case 13u: goto L_08B80148;
    case 14u: goto L_08B80160;
    case 15u: goto L_08B80198;
    case 16u: goto L_08B801A4;
    case 17u: goto L_08B801AC;
    case 18u: goto L_08B801CC;
    case 19u: goto L_08B801D8;
    case 20u: goto L_08B801F4;
    case 21u: goto L_08B8021C;
    case 22u: goto L_08B80224;
    case 23u: goto L_08B80244;
    case 24u: goto L_08B8026C;
    case 25u: goto L_08B80294;
    case 26u: goto L_08B8029C;
    case 27u: goto L_08B802BC;
    case 28u: goto L_08B802E4;
    case 29u: goto L_08B802EC;
    case 30u: goto L_08B8030C;
    case 31u: goto L_08B80314;
    case 32u: goto L_08B80334;
    case 33u: goto L_08B80340;
    case 34u: goto L_08B8035C;
    case 35u: goto L_08B80368;
    case 36u: goto L_08B80370;
    case 37u: goto L_08B80384;
    case 38u: goto L_08B8038C;
    case 39u: goto L_08B803AC;
    case 40u: goto L_08B803B8;
    case 41u: goto L_08B803D4;
    case 42u: goto L_08B803E0;
    case 43u: goto L_08B803FC;
    case 44u: goto L_08B80404;
    case 45u: goto L_08B80424;
    case 46u: goto L_08B8042C;
    case 47u: goto L_08B8044C;
    case 48u: goto L_08B80454;
    case 49u: goto L_08B80474;
    case 50u: goto L_08B8047C;
    case 51u: goto L_08B8049C;
    case 52u: goto L_08B804A4;
    case 53u: goto L_08B804C4;
    case 54u: goto L_08B804CC;
    case 55u: goto L_08B804EC;
    case 56u: goto L_08B804F4;
    case 57u: goto L_08B80500;
    case 58u: goto L_08B80514;
    case 59u: goto L_08B8051C;
    case 60u: goto L_08B8053C;
    case 61u: goto L_08B80564;
    case 62u: goto L_08B8058C;
    case 63u: goto L_08B805B4;
    case 64u: goto L_08B805DC;
    case 65u: goto L_08B80604;
    case 66u: goto L_08B8062C;
    case 67u: goto L_08B80634;
    case 68u: goto L_08B80654;
    case 69u: goto L_08B8065C;
    case 70u: goto L_08B8067C;
    case 71u: goto L_08B806A4;
    case 72u: goto L_08B806CC;
    case 73u: goto L_08B806D4;
    case 74u: goto L_08B806F4;
    case 75u: goto L_08B806FC;
    case 76u: goto L_08B8071C;
    case 77u: goto L_08B80724;
    case 78u: goto L_08B80744;
    case 79u: goto L_08B8074C;
    case 80u: goto L_08B8076C;
    case 81u: goto L_08B80774;
    case 82u: goto L_08B80794;
    case 83u: goto L_08B8079C;
    case 84u: goto L_08B807BC;
    case 85u: goto L_08B807C4;
    case 86u: goto L_08B807DC;
    case 87u: goto L_08B807E4;
    case 88u: goto L_08B807EC;
    case 89u: goto L_08B8080C;
    case 90u: goto L_08B80814;
    case 91u: goto L_08B80834;
    case 92u: goto L_08B8083C;
    case 93u: goto L_08B8085C;
    case 94u: goto L_08B80864;
    case 95u: goto L_08B80884;
    case 96u: goto L_08B8088C;
    case 97u: goto L_08B808AC;
    case 98u: goto L_08B808B4;
    case 99u: goto L_08B808D4;
    case 100u: goto L_08B808DC;
    case 101u: goto L_08B808FC;
    case 102u: goto L_08B80904;
    case 103u: goto L_08B80924;
    case 104u: goto L_08B8092C;
    case 105u: goto L_08B8094C;
    case 106u: goto L_08B80954;
    case 107u: goto L_08B80974;
    case 108u: goto L_08B8097C;
    case 109u: goto L_08B8099C;
    case 110u: goto L_08B809A4;
    case 111u: goto L_08B809C4;
    case 112u: goto L_08B809CC;
    case 113u: goto L_08B809EC;
    case 114u: goto L_08B80A14;
    case 115u: goto L_08B80A3C;
    case 116u: goto L_08B80A64;
    case 117u: goto L_08B80A8C;
    case 118u: goto L_08B80A94;
    case 119u: goto L_08B80AB4;
    case 120u: goto L_08B80ABC;
    case 121u: goto L_08B80ADC;
    case 122u: goto L_08B80AE4;
    case 123u: goto L_08B80B04;
    case 124u: goto L_08B80B0C;
    case 125u: goto L_08B80B2C;
    case 126u: goto L_08B80B54;
    case 127u: goto L_08B80B7C;
    case 128u: goto L_08B80BA4;
    case 129u: goto L_08B80BCC;
    case 130u: goto L_08B80BF4;
    case 131u: goto L_08B80C1C;
    case 132u: goto L_08B80C44;
    case 133u: goto L_08B80C6C;
    case 134u: goto L_08B80C94;
    case 135u: goto L_08B80CBC;
    case 136u: goto L_08B80CE4;
    case 137u: goto L_08B80D0C;
    case 138u: goto L_08B80D34;
    case 139u: goto L_08B80D3C;
    case 140u: goto L_08B80D5C;
    case 141u: goto L_08B80D64;
    case 142u: goto L_08B80D84;
    case 143u: goto L_08B80D8C;
    case 144u: goto L_08B80DAC;
    case 145u: goto L_08B80DB4;
    case 146u: goto L_08B80DD4;
    case 147u: goto L_08B80DFC;
    case 148u: goto L_08B80E24;
    case 149u: goto L_08B80E4C;
    case 150u: goto L_08B80E74;
    case 151u: goto L_08B80E9C;
    case 152u: goto L_08B80EC4;
    case 153u: goto L_08B80EEC;
    case 154u: goto L_08B80F14;
    case 155u: goto L_08B80F3C;
    case 156u: goto L_08B80F64;
    case 157u: goto L_08B80F8C;
    case 158u: goto L_08B80FB4;
    case 159u: goto L_08B80FDC;
    case 160u: goto L_08B80FE4;
    case 161u: goto L_08B81004;
    case 162u: goto L_08B8100C;
    case 163u: goto L_08B8102C;
    case 164u: goto L_08B81034;
    case 165u: goto L_08B81054;
    case 166u: goto L_08B8105C;
    case 167u: goto L_08B8107C;
    case 168u: goto L_08B81084;
    case 169u: goto L_08B810A4;
    case 170u: goto L_08B810AC;
    case 171u: goto L_08B810CC;
    case 172u: goto L_08B810D4;
    case 173u: goto L_08B810F4;
    case 174u: goto L_08B8111C;
    case 175u: goto L_08B81144;
    case 176u: goto L_08B8116C;
    case 177u: goto L_08B81194;
    case 178u: goto L_08B811BC;
    case 179u: goto L_08B811E4;
    case 180u: goto L_08B8120C;
    case 181u: goto L_08B81234;
    case 182u: goto L_08B8125C;
    case 183u: goto L_08B81284;
    case 184u: goto L_08B81294;
    case 185u: goto L_08B812AC;
    case 186u: goto L_08B812B8;
    case 187u: goto L_08B812D4;
    case 188u: goto L_08B812FC;
    case 189u: goto L_08B81320;
    case 190u: goto L_08B81340;
    case 191u: goto L_08B81348;
    case 192u: goto L_08B815D8;
    case 193u: goto L_08B81858;
    case 194u: goto L_08B81864;
    case 195u: goto L_08B81870;
    case 196u: goto L_08B81884;
    case 197u: goto L_08B81898;
    case 198u: goto L_08B81AE8;
    case 199u: goto L_08B81B20;
    case 200u: goto L_08B81B34;
    case 201u: goto L_08B81B3C;
    case 202u: goto L_08B81B54;
    case 203u: goto L_08B81B68;
    case 204u: goto L_08B81B70;
    case 205u: goto L_08B81B7C;
    case 206u: goto L_08B81B84;
    case 207u: goto L_08B81B90;
    case 208u: goto L_08B81B98;
    case 209u: goto L_08B81BA0;
    case 210u: goto L_08B81BA8;
    case 211u: goto L_08B81BAC;
    case 212u: goto L_08B81BB4;
    case 213u: goto L_08B81BBC;
    case 214u: goto L_08B81BC0;
    case 215u: goto L_08B81BC8;
    case 216u: goto L_08B81BD8;
    case 217u: goto L_08B81BE0;
    case 218u: goto L_08B81BE8;
    case 219u: goto L_08B81BEC;
    case 220u: goto L_08B81BF4;
    case 221u: goto L_08B81BFC;
    case 222u: goto L_08B81C04;
    case 223u: goto L_08B81C68;
    case 224u: goto L_08B81C7C;
    case 225u: goto L_08B81F48;
    case 226u: goto L_08B81F54;
    case 227u: goto L_08B81F64;
    case 228u: goto L_08B81F6C;
    case 229u: goto L_08B81F78;
    case 230u: goto L_08B81F90;
    case 231u: goto L_08B81FB8;
    case 232u: goto L_08B81FDC;
    case 233u: goto L_08B82004;
    case 234u: goto L_08B82024;
    case 235u: goto L_08B82044;
    case 236u: goto L_08B82064;
    case 237u: goto L_08B82080;
    case 238u: goto L_08B82088;
    case 239u: goto L_08B820A4;
    case 240u: goto L_08B820B4;
    case 241u: goto L_08B820D0;
    case 242u: goto L_08B820F0;
    case 243u: goto L_08B8210C;
    case 244u: goto L_08B82128;
    case 245u: goto L_08B8213C;
    case 246u: goto L_08B82150;
    case 247u: goto L_08B8215C;
    case 248u: goto L_08B82178;
    case 249u: goto L_08B82194;
    case 250u: goto L_08B821B8;
    case 251u: goto L_08B821D4;
    case 252u: goto L_08B821F4;
    case 253u: goto L_08B82214;
    case 254u: goto L_08B82238;
    case 255u: goto L_08B82254;
    case 256u: goto L_08B822C0;
    case 257u: goto L_08B822E0;
    case 258u: goto L_08B822E8;
    case 259u: goto L_08B822F4;
    case 260u: goto L_08B82308;
    case 261u: goto L_08B8231C;
    case 262u: goto L_08B82354;
    case 263u: goto L_08B824B0;
    case 264u: goto L_08B824D8;
    case 265u: goto L_08B826E4;
    case 266u: goto L_08B82700;
    case 267u: goto L_08B82740;
    case 268u: goto L_08B82754;
    case 269u: goto L_08B82890;
    case 270u: goto L_08B828A8;
    case 271u: goto L_08B828BC;
    case 272u: goto L_08B828D0;
    case 273u: goto L_08B82920;
    case 274u: goto L_08B82948;
    case 275u: goto L_08B82990;
    case 276u: goto L_08B829AC;
    case 277u: goto L_08B829D0;
    case 278u: goto L_08B829E4;
    case 279u: goto L_08B829F8;
    case 280u: goto L_08B82A0C;
    case 281u: goto L_08B82A20;
    case 282u: goto L_08B82A34;
    case 283u: goto L_08B82A48;
    case 284u: goto L_08B82A5C;
    case 285u: goto L_08B82A78;
    case 286u: goto L_08B82A8C;
    case 287u: goto L_08B82AA0;
    case 288u: goto L_08B82AB8;
    case 289u: goto L_08B82B90;
    case 290u: goto L_08B82BA4;
    case 291u: goto L_08B82CD8;
    case 292u: goto L_08B82D40;
    case 293u: goto L_08B82D60;
    case 294u: goto L_08B82D78;
    case 295u: goto L_08B82D90;
    case 296u: goto L_08B82DB4;
    case 297u: goto L_08B82DD4;
    case 298u: goto L_08B82DE8;
    case 299u: goto L_08B82DFC;
    case 300u: goto L_08B82E10;
    case 301u: goto L_08B82E2C;
    case 302u: goto L_08B82E5C;
    case 303u: goto L_08B82E78;
    case 304u: goto L_08B82E9C;
    case 305u: goto L_08B82EC0;
    case 306u: goto L_08B83118;
    case 307u: goto L_08B831D8;
    case 308u: goto L_08B831E4;
    case 309u: goto L_08B831EC;
    case 310u: goto L_08B83200;
    case 311u: goto L_08B83220;
    case 312u: goto L_08B83240;
    case 313u: goto L_08B83264;
    case 314u: goto L_08B83270;
    case 315u: goto L_08B83280;
    case 316u: goto L_08B83288;
    case 317u: goto L_08B83290;
    case 318u: goto L_08B8329C;
    case 319u: goto L_08B832A4;
    case 320u: goto L_08B83390;
    case 321u: goto L_08B833AC;
    case 322u: goto L_08B833D0;
    case 323u: goto L_08B833E8;
    case 324u: goto L_08B83400;
    case 325u: goto L_08B83498;
    case 326u: goto L_08B834AC;
    case 327u: goto L_08B834F8;
    case 328u: goto L_08B8350C;
    case 329u: goto L_08B83520;
    case 330u: goto L_08B83534;
    case 331u: goto L_08B83548;
    case 332u: goto L_08B835D0;
    case 333u: goto L_08B835D8;
    case 334u: goto L_08B835E4;
    case 335u: goto L_08B835F8;
    case 336u: goto L_08B83610;
    case 337u: goto L_08B83624;
    case 338u: goto L_08B83638;
    case 339u: goto L_08B83650;
    case 340u: goto L_08B83660;
    case 341u: goto L_08B83668;
    case 342u: goto L_08B83678;
    case 343u: goto L_08B83684;
    case 344u: goto L_08B83690;
    case 345u: goto L_08B836A8;
    case 346u: goto L_08B836B0;
    case 347u: goto L_08B836C0;
    case 348u: goto L_08B836D8;
    case 349u: goto L_08B836DC;
    case 350u: goto L_08B836F0;
    case 351u: goto L_08B836F4;
    case 352u: goto L_08B836F8;
    case 353u: goto L_08B83708;
    case 354u: goto L_08B83710;
    case 355u: goto L_08B8371C;
    case 356u: goto L_08B83720;
    case 357u: goto L_08B83728;
    case 358u: goto L_08B83738;
    case 359u: goto L_08B83744;
    case 360u: goto L_08B83750;
    case 361u: goto L_08B83754;
    case 362u: goto L_08B83760;
    case 363u: goto L_08B83768;
    case 364u: goto L_08B8376C;
    case 365u: goto L_08B8377C;
    case 366u: goto L_08B83794;
    case 367u: goto L_08B837BC;
    case 368u: goto L_08B837D0;
    case 369u: goto L_08B837E4;
    case 370u: goto L_08B837F8;
    case 371u: goto L_08B83A40;
    case 372u: goto L_08B83A4C;
    case 373u: goto L_08B83A58;
    case 374u: goto L_08B83A5C;
    case 375u: goto L_08B83A60;
    case 376u: goto L_08B83A68;
    case 377u: goto L_08B83A70;
    case 378u: goto L_08B83A84;
    case 379u: goto L_08B83A9C;
    case 380u: goto L_08B83AB4;
    case 381u: goto L_08B83AD0;
    case 382u: goto L_08B83AEC;
    case 383u: goto L_08B83B04;
    case 384u: goto L_08B83B18;
    case 385u: goto L_08B83B40;
    case 386u: goto L_08B83B48;
    case 387u: goto L_08B83BB0;
    case 388u: goto L_08B83BBC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B80000:
    rt.unsupported(0x08B80004u, 0x08A00A94u, "control flow in delay slot"); return;
L_08B80030:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B80034u, 0x74206465u, "unknown not lowered yet"); return;
L_08B80044:
    ctx.execute_vfpu_compare3(77u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B80048u, 0x61207972u, "vfpu0 not lowered yet"); return;
L_08B80060:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B80064u, 0x61702072u, "vfpu0 not lowered yet"); return;
L_08B80078:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B8007Cu, 0x74206465u, "unknown not lowered yet"); return;
L_08B80094:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 32u, 114u, 1u>();
    rt.unsupported(0x08B8009Cu, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B800B4:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 32u, 114u, 1u>();
    rt.unsupported(0x08B800BCu, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B800D0:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 58u, 32u, 1u>();
    rt.unsupported(0x08B800D8u, 0x7974706Du, "unknown not lowered yet"); return;
L_08B800E4:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 32u, 114u, 1u>();
    rt.unsupported(0x08B800ECu, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B800FC:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B80100u, 0x61702072u, "vfpu0 not lowered yet"); return;
L_08B80114:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B80118u, 0x61702072u, "vfpu0 not lowered yet"); return;
L_08B8012C:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B80130u, 0x61702072u, "vfpu0 not lowered yet"); return;
L_08B80148:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 100u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<99u, 117u, 109u, 1u>();
    ctx.execute_vfpu_vscl_ct<110u, 116u, 32u, 1u>();
    rt.unsupported(0x08B80158u, 0x7974706Du, "unknown not lowered yet"); return;
L_08B80160:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B80164u, 0x756E2072u, "unknown not lowered yet"); return;
L_08B80198:
    rt.unsupported(0x08B80198u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B801A4:
    rt.unsupported(0x08B801A8u, 0x54412E48u, "control flow in delay slot"); return;
L_08B801AC:
    rt.unsupported(0x08B801ACu, 0x00000033u, "special? not lowered yet"); return;
L_08B801CC:
    rt.unsupported(0x08B801CCu, 0x434F5256u, "unknown not lowered yet"); return;
L_08B801D8:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B801E8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B801F4:
    rt.unsupported(0x08B801F4u, 0x41524150u, "unknown not lowered yet"); return;
L_08B8021C:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 8u, 0x08B90F78u>(ctx, &aot_mem); return;
    }
    goto L_08B80224;
L_08B80224:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80238u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80244:
    rt.unsupported(0x08B80244u, 0x4C464356u, "unknown not lowered yet"); return;
L_08B8026C:
    rt.unsupported(0x08B8026Cu, 0x45564157u, "cop1? not lowered yet"); return;
L_08B80294:
    rt.unsupported(0x08B80298u, 0x54412E48u, "control flow in delay slot"); return;
L_08B8029C:
    rt.unsupported(0x08B8029Cu, 0x00000033u, "special? not lowered yet"); return;
L_08B802BC:
    rt.unsupported(0x08B802BCu, 0x41505345u, "unknown not lowered yet"); return;
L_08B802E4:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    ctx.gpr[14] = (ctx.gpr[18] < static_cast<std::uint32_t>(20297) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 96u, 0x08B937FCu>(ctx, &aot_mem); return;
    }
    goto L_08B802EC;
L_08B802EC:
    rt.unsupported(0x08B802ECu, 0x00335441u, "special? not lowered yet"); return;
L_08B8030C:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 58u, 0x08B9281Cu>(ctx, &aot_mem); return;
    }
    goto L_08B80314;
L_08B80314:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80328u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80334:
    rt.unsupported(0x08B80334u, 0x45544157u, "cop1? not lowered yet"); return;
L_08B80340:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80350u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B8035C:
    rt.unsupported(0x08B8035Cu, 0x4D574153u, "unknown not lowered yet"); return;
L_08B80368:
    rt.unsupported(0x08B8036Cu, 0x504F4F4Cu, "control flow in delay slot"); return;
L_08B80370:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    rt.unsupported(0x08B80378u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80384:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 60u, 0x08B92894u>(ctx, &aot_mem); return;
    }
    goto L_08B8038C;
L_08B8038C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B803A0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B803AC:
    rt.unsupported(0x08B803ACu, 0x45544157u, "cop1? not lowered yet"); return;
L_08B803B8:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B803C8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B803D4:
    rt.unsupported(0x08B803D4u, 0x45544157u, "cop1? not lowered yet"); return;
L_08B803E0:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B803F0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B803FC:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 61u, 0x08B9290Cu>(ctx, &aot_mem); return;
    }
    goto L_08B80404;
L_08B80404:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80418u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80424:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 62u, 0x08B92934u>(ctx, &aot_mem); return;
    }
    goto L_08B8042C;
L_08B8042C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80440u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B8044C:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 63u, 0x08B9295Cu>(ctx, &aot_mem); return;
    }
    goto L_08B80454;
L_08B80454:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80468u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80474:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 64u, 0x08B92984u>(ctx, &aot_mem); return;
    }
    goto L_08B8047C;
L_08B8047C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80490u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B8049C:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 65u, 0x08B929ACu>(ctx, &aot_mem); return;
    }
    goto L_08B804A4;
L_08B804A4:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B804B8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B804C4:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 67u, 0x08B929D4u>(ctx, &aot_mem); return;
    }
    goto L_08B804CC;
L_08B804CC:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B804E0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B804EC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B804F0u, 0x454B4942u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 98u, 0x08B939F4u>(ctx, &aot_mem); return;
    }
    goto L_08B804F4;
L_08B804F4:
    rt.unsupported(0x08B804F4u, 0x41425F52u, "unknown not lowered yet"); return;
L_08B80500:
    // nop
    // nop
    rt.unsupported(0x08B80508u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80514:
    if (ctx.gpr[26] == ctx.gpr[14]) {
    rt.unsupported(0x08B80518u, 0x43555254u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 2u, 0x08B94224u>(ctx, &aot_mem); return;
    }
    goto L_08B8051C;
L_08B8051C:
    rt.unsupported(0x08B8051Cu, 0x4E4F4954u, "unknown not lowered yet"); return;
L_08B8053C:
    rt.unsupported(0x08B8053Cu, 0x4C494850u, "unknown not lowered yet"); return;
L_08B80564:
    rt.unsupported(0x08B80564u, 0x4C4C414Du, "unknown not lowered yet"); return;
L_08B8058C:
    rt.unsupported(0x08B8058Cu, 0x4C4C414Du, "unknown not lowered yet"); return;
L_08B805B4:
    rt.unsupported(0x08B805B4u, 0x4C4C414Du, "unknown not lowered yet"); return;
L_08B805DC:
    rt.unsupported(0x08B805DCu, 0x4C4C414Du, "unknown not lowered yet"); return;
L_08B80604:
    rt.unsupported(0x08B80604u, 0x4C4C414Du, "unknown not lowered yet"); return;
L_08B8062C:
    rt.unsupported(0x08B80630u, 0x54412E44u, "control flow in delay slot"); return;
L_08B80634:
    rt.unsupported(0x08B80634u, 0x00000033u, "special? not lowered yet"); return;
L_08B80654:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 73u, 0x08B92B64u>(ctx, &aot_mem); return;
    }
    goto L_08B8065C;
L_08B8065C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80670u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B8067C:
    rt.unsupported(0x08B8067Cu, 0x494C4F50u, "cop2/vfpu not lowered yet"); return;
L_08B806A4:
    rt.unsupported(0x08B806A4u, 0x49584154u, "cop2/vfpu not lowered yet"); return;
L_08B806CC:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B806D0u, 0x412E315Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 17u, 0x08B91C08u>(ctx, &aot_mem); return;
    }
    goto L_08B806D4;
L_08B806D4:
    rt.unsupported(0x08B806D4u, 0x00003354u, "special? not lowered yet"); return;
L_08B806F4:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B806F8u, 0x412E325Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 18u, 0x08B91C30u>(ctx, &aot_mem); return;
    }
    goto L_08B806FC;
L_08B806FC:
    rt.unsupported(0x08B806FCu, 0x00003354u, "special? not lowered yet"); return;
L_08B8071C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B80720u, 0x412E335Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 19u, 0x08B91C58u>(ctx, &aot_mem); return;
    }
    goto L_08B80724;
L_08B80724:
    rt.unsupported(0x08B80724u, 0x00003354u, "special? not lowered yet"); return;
L_08B80744:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B80748u, 0x412E345Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 20u, 0x08B91C80u>(ctx, &aot_mem); return;
    }
    goto L_08B8074C;
L_08B8074C:
    rt.unsupported(0x08B8074Cu, 0x00003354u, "special? not lowered yet"); return;
L_08B8076C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B80770u, 0x412E355Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 21u, 0x08B91CA8u>(ctx, &aot_mem); return;
    }
    goto L_08B80774;
L_08B80774:
    rt.unsupported(0x08B80774u, 0x00003354u, "special? not lowered yet"); return;
L_08B80794:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B80798u, 0x412E365Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 22u, 0x08B91CD0u>(ctx, &aot_mem); return;
    }
    goto L_08B8079C;
L_08B8079C:
    rt.unsupported(0x08B8079Cu, 0x00003354u, "special? not lowered yet"); return;
L_08B807BC:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B807C0u, 0x412E375Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 23u, 0x08B91CF8u>(ctx, &aot_mem); return;
    }
    goto L_08B807C4;
L_08B807C4:
    rt.unsupported(0x08B807C4u, 0x00003354u, "special? not lowered yet"); return;
L_08B807DC:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    ctx.gpr[3] = (ctx.gpr[26] < static_cast<std::uint32_t>(18771) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 63u, 0x08B8C51Cu>(ctx, &aot_mem); return;
    }
    goto L_08B807E4;
L_08B807E4:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B807E8u, 0x412E385Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 24u, 0x08B91D20u>(ctx, &aot_mem); return;
    }
    goto L_08B807EC;
L_08B807EC:
    rt.unsupported(0x08B807ECu, 0x00003354u, "special? not lowered yet"); return;
L_08B8080C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B80810u, 0x412E395Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 25u, 0x08B91D48u>(ctx, &aot_mem); return;
    }
    goto L_08B80814;
L_08B80814:
    rt.unsupported(0x08B80814u, 0x00003354u, "special? not lowered yet"); return;
L_08B80834:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[16] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 26u, 0x08B91D70u>(ctx, &aot_mem); return;
    }
    goto L_08B8083C;
L_08B8083C:
    rt.unsupported(0x08B8083Cu, 0x00335441u, "special? not lowered yet"); return;
L_08B8085C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[17] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 27u, 0x08B91D98u>(ctx, &aot_mem); return;
    }
    goto L_08B80864;
L_08B80864:
    rt.unsupported(0x08B80864u, 0x00335441u, "special? not lowered yet"); return;
L_08B80884:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[18] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 28u, 0x08B91DC0u>(ctx, &aot_mem); return;
    }
    goto L_08B8088C;
L_08B8088C:
    rt.unsupported(0x08B8088Cu, 0x00335441u, "special? not lowered yet"); return;
L_08B808AC:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[19] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 29u, 0x08B91DE8u>(ctx, &aot_mem); return;
    }
    goto L_08B808B4;
L_08B808B4:
    rt.unsupported(0x08B808B4u, 0x00335441u, "special? not lowered yet"); return;
L_08B808D4:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[20] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 30u, 0x08B91E10u>(ctx, &aot_mem); return;
    }
    goto L_08B808DC;
L_08B808DC:
    rt.unsupported(0x08B808DCu, 0x00335441u, "special? not lowered yet"); return;
L_08B808FC:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[21] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 31u, 0x08B91E38u>(ctx, &aot_mem); return;
    }
    goto L_08B80904;
L_08B80904:
    rt.unsupported(0x08B80904u, 0x00335441u, "special? not lowered yet"); return;
L_08B80924:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[22] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 32u, 0x08B91E60u>(ctx, &aot_mem); return;
    }
    goto L_08B8092C;
L_08B8092C:
    rt.unsupported(0x08B8092Cu, 0x00335441u, "special? not lowered yet"); return;
L_08B8094C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[23] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 33u, 0x08B91E88u>(ctx, &aot_mem); return;
    }
    goto L_08B80954;
L_08B80954:
    rt.unsupported(0x08B80954u, 0x00335441u, "special? not lowered yet"); return;
L_08B80974:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[24] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 34u, 0x08B91EB0u>(ctx, &aot_mem); return;
    }
    goto L_08B8097C;
L_08B8097C:
    rt.unsupported(0x08B8097Cu, 0x00335441u, "special? not lowered yet"); return;
L_08B8099C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[25] = (ctx.gpr[17] < static_cast<std::uint32_t>(12639) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 35u, 0x08B91ED8u>(ctx, &aot_mem); return;
    }
    goto L_08B809A4;
L_08B809A4:
    rt.unsupported(0x08B809A4u, 0x00335441u, "special? not lowered yet"); return;
L_08B809C4:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    ctx.gpr[16] = (ctx.gpr[17] < static_cast<std::uint32_t>(12895) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 36u, 0x08B91F00u>(ctx, &aot_mem); return;
    }
    goto L_08B809CC;
L_08B809CC:
    rt.unsupported(0x08B809CCu, 0x00335441u, "special? not lowered yet"); return;
L_08B809EC:
    rt.unsupported(0x08B809ECu, 0x492F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B80A14:
    rt.unsupported(0x08B80A14u, 0x4A2F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B80A3C:
    rt.unsupported(0x08B80A3Cu, 0x4A2F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B80A64:
    rt.unsupported(0x08B80A64u, 0x4A2F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B80A8C:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    ctx.gpr[1] = (ctx.gpr[10] & 18760u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 37u, 0x08B91FC8u>(ctx, &aot_mem); return;
    }
    goto L_08B80A94;
L_08B80A94:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80AA8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80AB4:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    ctx.gpr[1] = (ctx.gpr[18] & 18760u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 38u, 0x08B91FF0u>(ctx, &aot_mem); return;
    }
    goto L_08B80ABC;
L_08B80ABC:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80AD0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80ADC:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    ctx.gpr[1] = (ctx.gpr[26] & 18760u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 39u, 0x08B92018u>(ctx, &aot_mem); return;
    }
    goto L_08B80AE4;
L_08B80AE4:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80AF8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80B04:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    ctx.gpr[1] = (ctx.gpr[2] | 18760u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 40u, 0x08B92040u>(ctx, &aot_mem); return;
    }
    goto L_08B80B0C;
L_08B80B0C:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80B20u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80B2C:
    rt.unsupported(0x08B80B2Cu, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B80B54:
    rt.unsupported(0x08B80B54u, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B80B7C:
    rt.unsupported(0x08B80B7Cu, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B80BA4:
    rt.unsupported(0x08B80BA4u, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B80BCC:
    rt.unsupported(0x08B80BCCu, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B80BF4:
    rt.unsupported(0x08B80BF4u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80C1C:
    rt.unsupported(0x08B80C1Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80C44:
    rt.unsupported(0x08B80C44u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80C6C:
    rt.unsupported(0x08B80C6Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80C94:
    rt.unsupported(0x08B80C94u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80CBC:
    rt.unsupported(0x08B80CBCu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80CE4:
    rt.unsupported(0x08B80CE4u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80D0C:
    rt.unsupported(0x08B80D0Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80D34:
    if (ctx.gpr[9] != ctx.gpr[15]) {
    ctx.gpr[2] = (ctx.gpr[10] & 16973u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 45u, 0x08B92270u>(ctx, &aot_mem); return;
    }
    goto L_08B80D3C;
L_08B80D3C:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80D50u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80D5C:
    if (ctx.gpr[9] != ctx.gpr[15]) {
    ctx.gpr[2] = (ctx.gpr[18] & 16973u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 46u, 0x08B92298u>(ctx, &aot_mem); return;
    }
    goto L_08B80D64;
L_08B80D64:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80D78u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80D84:
    if (ctx.gpr[9] != ctx.gpr[15]) {
    ctx.gpr[2] = (ctx.gpr[26] & 16973u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 47u, 0x08B922C0u>(ctx, &aot_mem); return;
    }
    goto L_08B80D8C;
L_08B80D8C:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80DA0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80DAC:
    if (ctx.gpr[9] != ctx.gpr[15]) {
    ctx.gpr[2] = (ctx.gpr[2] | 16973u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 48u, 0x08B922E8u>(ctx, &aot_mem); return;
    }
    goto L_08B80DB4;
L_08B80DB4:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80DC8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B80DD4:
    rt.unsupported(0x08B80DD4u, 0x422F454Eu, "unknown not lowered yet"); return;
L_08B80DFC:
    rt.unsupported(0x08B80DFCu, 0x422F454Eu, "unknown not lowered yet"); return;
L_08B80E24:
    rt.unsupported(0x08B80E24u, 0x422F454Eu, "unknown not lowered yet"); return;
L_08B80E4C:
    rt.unsupported(0x08B80E4Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80E74:
    rt.unsupported(0x08B80E74u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80E9C:
    rt.unsupported(0x08B80E9Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80EC4:
    rt.unsupported(0x08B80EC4u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80EEC:
    rt.unsupported(0x08B80EECu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80F14:
    rt.unsupported(0x08B80F14u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80F3C:
    rt.unsupported(0x08B80F3Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80F64:
    rt.unsupported(0x08B80F64u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80F8C:
    rt.unsupported(0x08B80F8Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80FB4:
    rt.unsupported(0x08B80FB4u, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B80FDC:
    if (ctx.gpr[17] == ctx.gpr[15]) {
    ctx.gpr[3] = (ctx.gpr[10] & 20037u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 51u, 0x08B92518u>(ctx, &aot_mem); return;
    }
    goto L_08B80FE4;
L_08B80FE4:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B80FF8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B81004:
    if (ctx.gpr[17] == ctx.gpr[15]) {
    ctx.gpr[3] = (ctx.gpr[18] & 20037u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 52u, 0x08B92540u>(ctx, &aot_mem); return;
    }
    goto L_08B8100C;
L_08B8100C:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B81020u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B8102C:
    if (ctx.gpr[17] == ctx.gpr[15]) {
    ctx.gpr[3] = (ctx.gpr[26] & 20037u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 53u, 0x08B92568u>(ctx, &aot_mem); return;
    }
    goto L_08B81034;
L_08B81034:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B81048u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B81054:
    if (ctx.gpr[17] == ctx.gpr[15]) {
    ctx.gpr[3] = (ctx.gpr[2] | 20037u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 54u, 0x08B92590u>(ctx, &aot_mem); return;
    }
    goto L_08B8105C;
L_08B8105C:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B81070u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B8107C:
    if (ctx.gpr[17] == ctx.gpr[15]) {
    ctx.gpr[3] = (ctx.gpr[10] | 20037u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 55u, 0x08B925B8u>(ctx, &aot_mem); return;
    }
    goto L_08B81084;
L_08B81084:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B81098u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B810A4:
    if (ctx.gpr[17] == ctx.gpr[15]) {
    ctx.gpr[3] = (ctx.gpr[18] | 20037u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 56u, 0x08B925E0u>(ctx, &aot_mem); return;
    }
    goto L_08B810AC;
L_08B810AC:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B810C0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B810CC:
    if (ctx.gpr[17] == ctx.gpr[15]) {
    ctx.gpr[3] = (ctx.gpr[26] | 20037u);
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 57u, 0x08B92608u>(ctx, &aot_mem); return;
    }
    goto L_08B810D4;
L_08B810D4:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B810E8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B810F4:
    rt.unsupported(0x08B810F4u, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B8111C:
    rt.unsupported(0x08B8111Cu, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B81144:
    rt.unsupported(0x08B81144u, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B8116C:
    rt.unsupported(0x08B8116Cu, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B81194:
    rt.unsupported(0x08B81194u, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B811BC:
    rt.unsupported(0x08B811BCu, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B811E4:
    rt.unsupported(0x08B811E4u, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B8120C:
    rt.unsupported(0x08B8120Cu, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B81234:
    rt.unsupported(0x08B81234u, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B8125C:
    rt.unsupported(0x08B8125Cu, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B81284:
    rt.unsupported(0x08B81284u, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B81294:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B812A0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B812AC:
    rt.unsupported(0x08B812ACu, 0x4D454854u, "unknown not lowered yet"); return;
L_08B812B8:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B812C8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B812D4:
    rt.unsupported(0x08B812D4u, 0x4353494Du, "unknown not lowered yet"); return;
L_08B812FC:
    rt.unsupported(0x08B812FCu, 0x4353494Du, "unknown not lowered yet"); return;
L_08B81320:
    ctx.execute_vfpu_vscl_ct<99u, 111u, 114u, 1u>();
    ctx.gpr[2] = (ctx.gpr[19] ^ 26956u);
    ctx.execute_vfpu_vminmax(67u, 111u, 109u, 1u, false);
    rt.unsupported(0x08B8132Cu, 0x61746E65u, "vfpu0 not lowered yet"); return;
L_08B81340:
    ctx.gpr[12] = (ctx.gpr[26] + static_cast<std::uint32_t>(20291));
    rt.unsupported(0x08B81344u, 0x00000029u, "special? not lowered yet"); return;
L_08B81348:
    rt.unsupported(0x08B81348u, 0x45574F50u, "cop1? not lowered yet"); return;
L_08B815D8:
    (void)(ctx.hi);
    (void)(ctx.hi);
    (void)(0u << 2u);
    rt.unsupported(0x08B815E4u, 0x00000081u, "special? not lowered yet"); return;
L_08B81858:
    rt.unsupported(0x08B81858u, 0x70736964u, "unknown not lowered yet"); return;
L_08B81864:
    ctx.execute_vfpu_vminmax(95u, 115u, 101u, 1u, false);
    (void)(0u + 0u);
    // nop
    goto L_08B81870;
L_08B81870:
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08B81878u, 0xC04CCCCDu, "unknown not lowered yet"); return;
L_08B81884:
    rt.unsupported(0x08B81884u, 0x40000000u, "unknown not lowered yet"); return;
L_08B81898:
    rt.unsupported(0x08B81898u, 0x40C00000u, "unknown not lowered yet"); return;
L_08B81AE8:
    rt.unsupported(0x08B81AECu, 0x08A3542Cu, "control flow in delay slot"); return;
L_08B81B20:
    rt.unsupported(0x08B81B20u, 0x43524F46u, "unknown not lowered yet"); return;
L_08B81B34:
    if (ctx.gpr[18] != ctx.gpr[20]) {
    rt.unsupported(0x08B81B38u, 0x43494845u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 88u, 0x08B93084u>(ctx, &aot_mem); return;
    }
    goto L_08B81B3C;
L_08B81B3C:
    rt.unsupported(0x08B81B3Cu, 0x4D45454Cu, "unknown not lowered yet"); return;
L_08B81B54:
    rt.unsupported(0x08B81B54u, 0x43544553u, "unknown not lowered yet"); return;
L_08B81B68:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B81B6Cu, 0x49544E45u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 59u, 0x08B92870u>(ctx, &aot_mem); return;
    }
    goto L_08B81B70;
L_08B81B70:
    rt.unsupported(0x08B81B70u, 0x435F5954u, "unknown not lowered yet"); return;
L_08B81B7C:
    rt.unsupported(0x08B81B80u, 0x5F544553u, "control flow in delay slot"); return;
L_08B81B84:
    rt.unsupported(0x08B81B84u, 0x49484556u, "cop2/vfpu not lowered yet"); return;
L_08B81B90:
    rt.unsupported(0x08B81B90u, 0x4E4F4954u, "unknown not lowered yet"); return;
L_08B81B98:
    rt.unsupported(0x08B81B9Cu, 0x574F4C42u, "control flow in delay slot"); return;
L_08B81BA0:
    if (ctx.gpr[18] != ctx.gpr[31]) {
    rt.unsupported(0x08B81BA4u, 0x43494845u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 25u, 0x08B95CF8u>(ctx, &aot_mem); return;
    }
    goto L_08B81BA8;
L_08B81BA8:
    rt.unsupported(0x08B81BA8u, 0x0000454Cu, "syscall not lowered yet"); return;
L_08B81BAC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B81BB0u, 0x49484556u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 90u, 0x08B930FCu>(ctx, &aot_mem); return;
    }
    goto L_08B81BB4;
L_08B81BB4:
    rt.unsupported(0x08B81BB8u, 0x54414548u, "control flow in delay slot"); return;
L_08B81BBC:
    rt.unsupported(0x08B81BC0u, 0x56544553u, "control flow in delay slot"); return;
L_08B81BC0:
    if (ctx.gpr[18] != ctx.gpr[20]) {
    rt.unsupported(0x08B81BC4u, 0x43494845u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 91u, 0x08B93110u>(ctx, &aot_mem); return;
    }
    goto L_08B81BC8;
L_08B81BC8:
    rt.unsupported(0x08B81BC8u, 0x4E49454Cu, "unknown not lowered yet"); return;
L_08B81BD8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B81BDCu, 0x41455243u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 52u, 0x08B96910u>(ctx, &aot_mem); return;
    }
    goto L_08B81BE0;
L_08B81BE0:
    if (ctx.gpr[10] != ctx.gpr[12]) {
    rt.unsupported(0x08B81BE4u, 0x4A424F41u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 92u, 0x08B93134u>(ctx, &aot_mem); return;
    }
    goto L_08B81BE8;
L_08B81BE8:
    rt.unsupported(0x08B81BE8u, 0x00544345u, "special? not lowered yet"); return;
L_08B81BEC:
    rt.unsupported(0x08B81BF0u, 0x56524553u, "control flow in delay slot"); return;
L_08B81BF4:
    rt.unsupported(0x08B81BF8u, 0x59444145u, "control flow in delay slot"); return;
L_08B81BFC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 70u, 0x08B96D7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B81C04;
L_08B81C04:
    // nop
    rt.unsupported(0x08B81C0Cu, 0x08A3AC24u, "control flow in delay slot"); return;
L_08B81C68:
    rt.unsupported(0x08B81C68u, 0x4F4D4552u, "unknown not lowered yet"); return;
L_08B81C7C:
    // nop
    rt.unsupported(0x08B81C84u, 0x08A41B98u, "control flow in delay slot"); return;
L_08B81F48:
    rt.unsupported(0x08B81F48u, 0x43534944u, "unknown not lowered yet"); return;
L_08B81F54:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B81F58u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B81F60u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 43u, 0x08B96884u>(ctx, &aot_mem); return;
    }
    goto L_08B81F64;
L_08B81F64:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    rt.unsupported(0x08B81F68u, 0x472F5053u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 50u, 0x08B924B8u>(ctx, &aot_mem); return;
    }
    goto L_08B81F6C;
L_08B81F6C:
    ctx.gpr[5] = (ctx.gpr[18] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[26] << (ctx.gpr[2] & 31u));
    // nop
    goto L_08B81F78;
L_08B81F78:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B81F7Cu, 0x746C754Du, "unknown not lowered yet"); return;
L_08B81F90:
    ctx.execute_vfpu_vscl_ct<87u, 105u, 114u, 1u>();
    rt.unsupported(0x08B81F94u, 0x7373656Cu, "unknown not lowered yet"); return;
L_08B81FB8:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B81FBCu, 0x6E692072u, "vfpu3 not lowered yet"); return;
L_08B81FDC:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B81FE0u, 0x72632072u, "unknown not lowered yet"); return;
L_08B82004:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B82008u, 0x74206465u, "unknown not lowered yet"); return;
L_08B82024:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B82028u, 0x74206465u, "unknown not lowered yet"); return;
L_08B82044:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B82048u, 0x74206465u, "unknown not lowered yet"); return;
L_08B82064:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B82068u, 0x74206465u, "unknown not lowered yet"); return;
L_08B82080:
    rt.unsupported(0x08B82080u, 0x6B726F77u, "unknown not lowered yet"); return;
L_08B82088:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B8208Cu, 0x74206465u, "unknown not lowered yet"); return;
L_08B820A4:
    rt.unsupported(0x08B820A4u, 0x6E20636Fu, "vfpu3 not lowered yet"); return;
L_08B820B4:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B820B8u, 0x74206465u, "unknown not lowered yet"); return;
L_08B820D0:
    rt.unsupported(0x08B820D0u, 0x6E20636Fu, "vfpu3 not lowered yet"); return;
L_08B820F0:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B820F4u, 0x74206465u, "unknown not lowered yet"); return;
L_08B8210C:
    rt.unsupported(0x08B8210Cu, 0x20636F68u, "unknown not lowered yet"); return;
L_08B82128:
    ctx.execute_vfpu_compare3(65u, 100u, 104u, 1u, 6u);
    rt.unsupported(0x08B8212Cu, 0x6E6F4363u, "vfpu3 not lowered yet"); return;
L_08B8213C:
    rt.unsupported(0x08B8213Cu, 0x4B656373u, "cop2/vfpu not lowered yet"); return;
L_08B82150:
    rt.unsupported(0x08B82150u, 0x61662029u, "vfpu0 not lowered yet"); return;
L_08B8215C:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 99u, 1u, 6u);
    rt.unsupported(0x08B82164u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B82178:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B8217Cu, 0x74206465u, "unknown not lowered yet"); return;
L_08B82194:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B82198u, 0x74206465u, "unknown not lowered yet"); return;
L_08B821B8:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 99u, 1u, 6u);
    rt.unsupported(0x08B821C0u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B821D4:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 99u, 1u, 6u);
    rt.unsupported(0x08B821DCu, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B821F4:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B821F8u, 0x63732072u, "vfpu0 not lowered yet"); return;
L_08B82214:
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    rt.unsupported(0x08B82218u, 0x756F2064u, "unknown not lowered yet"); return;
L_08B82238:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 106u, 1u, 6u);
    rt.unsupported(0x08B82240u, 0x6E696E69u, "vfpu3 not lowered yet"); return;
L_08B82254:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B82258u, 0x74206465u, "unknown not lowered yet"); return;
L_08B822C0:
    rt.unsupported(0x08B822C4u, 0x08A57940u, "control flow in delay slot"); return;
L_08B822E0:
    if (ctx.gpr[27] != ctx.gpr[19]) {
    ctx.execute_vfpu_compare3(97u, 121u, 112u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 61u, 0x08B9A804u>(ctx, &aot_mem); return;
    }
    goto L_08B822E8;
L_08B822E8:
    rt.unsupported(0x08B822E8u, 0x42746E69u, "unknown not lowered yet"); return;
L_08B822F4:
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    ctx.execute_vfpu_compare3(65u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B822FCu, 0x73695677u, "unknown not lowered yet"); return;
L_08B82308:
    rt.unsupported(0x08B82308u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B8231C:
    rt.unsupported(0x08B82320u, 0x08A57694u, "control flow in delay slot"); return;
L_08B82354:
    rt.unsupported(0x08B82358u, 0x08A57BF4u, "control flow in delay slot"); return;
L_08B824B0:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    rt.unsupported(0x08B824B4u, 0x0000005Eu, "special? not lowered yet"); return;
L_08B824D8:
    rt.unsupported(0x08B824D8u, 0x0000003Fu, "special? not lowered yet"); return;
L_08B826E4:
    rt.unsupported(0x08B826E4u, 0x203D2078u, "unknown not lowered yet"); return;
L_08B82700:
    rt.unsupported(0x08B82704u, 0x08A8F4B8u, "control flow in delay slot"); return;
L_08B82740:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 116u, 1u>();
    ctx.execute_vfpu_vcmp_ct<118u, 97u, 1u, 2u>();
    rt.unsupported(0x08B82748u, 0x20736920u, "unknown not lowered yet"); return;
L_08B82754:
    rt.unsupported(0x08B82754u, 0x6E6F7277u, "vfpu3 not lowered yet"); return;
L_08B82890:
    rt.unsupported(0x08B82890u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B828A8:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    rt.unsupported(0x08B828ACu, 0x6E692065u, "vfpu3 not lowered yet"); return;
L_08B828BC:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    rt.unsupported(0x08B828C0u, 0x6E692065u, "vfpu3 not lowered yet"); return;
L_08B828D0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    rt.unsupported(0x08B828D4u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B82920:
    ctx.execute_vfpu_compare3(109u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B82924u, 0x61207972u, "vfpu0 not lowered yet"); return;
L_08B82948:
    rt.unsupported(0x08B8294Cu, 0x08AA0C9Cu, "control flow in delay slot"); return;
L_08B82990:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    ctx.execute_vfpu_compare3(101u, 32u, 99u, 1u, 6u);
    rt.unsupported(0x08B82998u, 0x6961746Eu, "unknown not lowered yet"); return;
L_08B829AC:
    rt.unsupported(0x08B829ACu, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B829D0:
    rt.unsupported(0x08B829D0u, 0x706D7562u, "unknown not lowered yet"); return;
L_08B829E4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<119u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<115u, 99u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<95u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<101u, 1u>(vfpu_d); }
    rt.unsupported(0x08B829F0u, 0x796D6D75u, "unknown not lowered yet"); return;
L_08B829F8:
    rt.unsupported(0x08B829F8u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B82A0C:
    rt.unsupported(0x08B82A0Cu, 0x74616F62u, "unknown not lowered yet"); return;
L_08B82A20:
    rt.unsupported(0x08B82A20u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B82A34:
    rt.unsupported(0x08B82A34u, 0x706D6172u, "unknown not lowered yet"); return;
L_08B82A48:
    rt.unsupported(0x08B82A48u, 0x79646F62u, "unknown not lowered yet"); return;
L_08B82A5C:
    rt.unsupported(0x08B82A5Cu, 0x68655643u, "unknown not lowered yet"); return;
L_08B82A78:
    rt.unsupported(0x08B82A78u, 0x6E756F53u, "vfpu3 not lowered yet"); return;
L_08B82A8C:
    rt.unsupported(0x08B82A8Cu, 0x2078696Du, "unknown not lowered yet"); return;
L_08B82AA0:
    ctx.execute_vfpu_vminmax(67u, 83u, 105u, 1u, false);
    rt.unsupported(0x08B82AA4u, 0x4D656C70u, "unknown not lowered yet"); return;
L_08B82AB8:
    ctx.execute_vfpu_compare3(100u, 101u, 99u, 1u, 6u);
    rt.unsupported(0x08B82ABCu, 0x735F6564u, "unknown not lowered yet"); return;
L_08B82B90:
    ctx.gpr[16] = (ctx.gpr[3] & 26946u);
    rt.unsupported(0x08B82B94u, 0x20522031u, "unknown not lowered yet"); return;
L_08B82BA4:
    ctx.gpr[16] = (ctx.gpr[3] & 26946u);
    rt.unsupported(0x08B82BA8u, 0x204C2031u, "unknown not lowered yet"); return;
L_08B82CD8:
    rt.unsupported(0x08B82CDCu, 0x08AB146Cu, "control flow in delay slot"); return;
L_08B82D40:
    rt.unsupported(0x08B82D40u, 0x62616E75u, "vfpu0 not lowered yet"); return;
L_08B82D60:
    rt.unsupported(0x08B82D60u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B82D78:
    rt.unsupported(0x08B82D78u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B82D90:
    ctx.execute_vfpu_vhdp(109u, 97u, 108u, 1u);
    ctx.execute_vfpu_vscl_ct<111u, 114u, 109u, 1u>();
    rt.unsupported(0x08B82D98u, 0x61702064u, "vfpu0 not lowered yet"); return;
L_08B82DB4:
    ctx.execute_vfpu_vhdp(109u, 97u, 108u, 1u);
    ctx.execute_vfpu_vscl_ct<111u, 114u, 109u, 1u>();
    rt.unsupported(0x08B82DBCu, 0x61702064u, "vfpu0 not lowered yet"); return;
L_08B82DD4:
    rt.unsupported(0x08B82DD4u, 0x61626E75u, "vfpu0 not lowered yet"); return;
L_08B82DE8:
    rt.unsupported(0x08B82DE8u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B82DFC:
    rt.unsupported(0x08B82DFCu, 0x69666E75u, "unknown not lowered yet"); return;
L_08B82E10:
    rt.unsupported(0x08B82E10u, 0x69727473u, "unknown not lowered yet"); return;
L_08B82E2C:
    rt.unsupported(0x08B82E2Cu, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B82E5C:
    rt.unsupported(0x08B82E5Cu, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B82E78:
    rt.unsupported(0x08B82E78u, 0x7373696Du, "unknown not lowered yet"); return;
L_08B82E9C:
    ctx.execute_vfpu_compare3(111u, 98u, 115u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<108u, 101u, 116u, 1u>();
    rt.unsupported(0x08B82EA4u, 0x74706F20u, "unknown not lowered yet"); return;
L_08B82EC0:
    rt.unsupported(0x08B82EC0u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B83118:
    ctx.execute_vfpu_vscl_ct<85u, 110u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<102u, 105u, 110u, 1u>();
    rt.unsupported(0x08B83120u, 0x72632064u, "unknown not lowered yet"); return;
L_08B831D8:
    rt.unsupported(0x08B831D8u, 0x434D454Du, "unknown not lowered yet"); return;
L_08B831E4:
    rt.unsupported(0x08B831E4u, 0x4741505Fu, "cop1? not lowered yet"); return;
L_08B831EC:
    ctx.gpr[16] = (ctx.gpr[17] ^ 29549u);
    ctx.gpr[16] = (ctx.gpr[26] < static_cast<std::uint32_t>(21328) ? 1u : 0u);
    rt.unsupported(0x08B831F4u, 0x45564153u, "cop1? not lowered yet"); return;
L_08B83200:
    ctx.gpr[10] = (ctx.gpr[8] + static_cast<std::uint32_t>(29477));
    rt.unsupported(0x08B83204u, 0x73252073u, "unknown not lowered yet"); return;
L_08B83220:
    ctx.gpr[10] = (ctx.gpr[8] + static_cast<std::uint32_t>(29477));
    rt.unsupported(0x08B83224u, 0x73252073u, "unknown not lowered yet"); return;
L_08B83240:
    rt.unsupported(0x08B83240u, 0x6E617247u, "vfpu3 not lowered yet"); return;
L_08B83264:
    rt.unsupported(0x08B83264u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B83270:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B83274u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B8327Cu, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 79u, 0x08B97BA0u>(ctx, &aot_mem); return;
    }
    goto L_08B83280;
L_08B83280:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    rt.unsupported(0x08B83284u, 0x492F5053u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0227_entry, 227u, 95u, 0x08B937D4u>(ctx, &aot_mem); return;
    }
    goto L_08B83288;
L_08B83288:
    if (ctx.gpr[26] == ctx.gpr[14]) {
    rt.unsupported(0x08B8328Cu, 0x0000002Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0228_entry, 228u, 72u, 0x08B96F98u>(ctx, &aot_mem); return;
    }
    goto L_08B83290;
L_08B83290:
    rt.unsupported(0x08B83290u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B8329C:
    if (ctx.gpr[26] == ctx.gpr[16]) {
    rt.unsupported(0x08B832A0u, 0x43492F50u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 168u, 0x08B8EFA4u>(ctx, &aot_mem); return;
    }
    goto L_08B832A4;
L_08B832A4:
    ctx.gpr[19] = (ctx.gpr[26] < static_cast<std::uint32_t>(20047) ? 1u : 0u);
    rt.unsupported(0x08B832A8u, 0x45564153u, "cop1? not lowered yet"); return;
L_08B83390:
    rt.unsupported(0x08B83390u, 0x746E6F63u, "unknown not lowered yet"); return;
L_08B833AC:
    rt.unsupported(0x08B833ACu, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B833D0:
    rt.unsupported(0x08B833D0u, 0x736E6F63u, "unknown not lowered yet"); return;
L_08B833E8:
    rt.unsupported(0x08B833E8u, 0x00000015u, "special? not lowered yet"); return;
L_08B83400:
    ctx.execute_vfpu_vscl_ct<99u, 111u, 100u, 1u>();
    rt.unsupported(0x08B83404u, 0x7A697320u, "unknown not lowered yet"); return;
L_08B83498:
    rt.unsupported(0x08B83498u, 0x6E69614Du, "vfpu3 not lowered yet"); return;
L_08B834AC:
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
    rt.unsupported(0x08B834F4u, 0x00002F2Fu, "special? not lowered yet"); return;
L_08B834F8:
    rt.unsupported(0x08B834F8u, 0x70616548u, "unknown not lowered yet"); return;
L_08B8350C:
    rt.unsupported(0x08B8350Cu, 0x70616548u, "unknown not lowered yet"); return;
L_08B83520:
    rt.unsupported(0x08B83520u, 0x70616548u, "unknown not lowered yet"); return;
L_08B83534:
    rt.unsupported(0x08B83534u, 0x74736157u, "unknown not lowered yet"); return;
L_08B83548:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 0u>();
    rt.unsupported(0x08B8354Cu, 0x69382520u, "unknown not lowered yet"); return;
L_08B835D0:
    if (ctx.gpr[3] == ctx.gpr[7]) {
    rt.unsupported(0x08B835D4u, 0x746E6972u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 88u, 0x08B9BEE4u>(ctx, &aot_mem); return;
    }
    goto L_08B835D8;
L_08B835D8:
    rt.unsupported(0x08B835D8u, 0x4F6C6C41u, "unknown not lowered yet"); return;
L_08B835E4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<115u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<65u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<73u, 1u>(vfpu_d); }
    rt.unsupported(0x08B835E8u, 0x43636F68u, "unknown not lowered yet"); return;
L_08B835F8:
    rt.unsupported(0x08B835F8u, 0x496D754Eu, "cop2/vfpu not lowered yet"); return;
L_08B83610:
    rt.unsupported(0x08B83610u, 0x75466F4Eu, "unknown not lowered yet"); return;
L_08B83624:
    rt.unsupported(0x08B83624u, 0x776F6853u, "unknown not lowered yet"); return;
L_08B83638:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<70u, 1u>(vfpu_d); }
    rt.unsupported(0x08B8363Cu, 0x756F7247u, "unknown not lowered yet"); return;
L_08B83650:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    rt.unsupported(0x08B83654u, 0x61507265u, "vfpu0 not lowered yet"); return;
L_08B83660:
    rt.unsupported(0x08B83660u, 0x7574536Eu, "unknown not lowered yet"); return;
L_08B83668:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    rt.unsupported(0x08B8366Cu, 0x61507265u, "vfpu0 not lowered yet"); return;
L_08B83678:
    rt.unsupported(0x08B83678u, 0x7574536Eu, "unknown not lowered yet"); return;
L_08B83684:
    rt.unsupported(0x08B83684u, 0x61736944u, "vfpu0 not lowered yet"); return;
L_08B83690:
    ctx.execute_vfpu_vscl_ct<83u, 99u, 114u, 1u>();
    rt.unsupported(0x08B83694u, 0x61426E65u, "vfpu0 not lowered yet"); return;
L_08B836A8:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<97u, 117u, 115u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 8u, 0x08B9CBF8u>(ctx, &aot_mem); return;
    }
    goto L_08B836B0;
L_08B836B0:
    ctx.execute_vfpu_vscl_ct<83u, 99u, 114u, 1u>();
    ctx.execute_vfpu_vscl_ct<101u, 110u, 83u, 1u>();
    rt.unsupported(0x08B836B8u, 0x7463656Cu, "unknown not lowered yet"); return;
L_08B836C0:
    rt.unsupported(0x08B836C0u, 0x45746547u, "cop1? not lowered yet"); return;
L_08B836D8:
    rt.unsupported(0x08B836D8u, 0x00007372u, "special? not lowered yet"); return;
L_08B836DC:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B836E4u, 0x72657645u, "unknown not lowered yet"); return;
L_08B836F0:
    if (ctx.gpr[3] == ctx.gpr[19]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 85u, 0x08B9BC14u>(ctx, &aot_mem); return;
    }
    goto L_08B836F8;
L_08B836F4:
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
    goto L_08B836F8;
L_08B836F8:
    rt.unsupported(0x08B836F8u, 0x746E4572u, "unknown not lowered yet"); return;
L_08B83708:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    rt.unsupported(0x08B8370Cu, 0x72657075u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 5u, 0x08BA0460u>(ctx, &aot_mem); return;
    }
    goto L_08B83710;
L_08B83710:
    rt.unsupported(0x08B83710u, 0x6B617242u, "unknown not lowered yet"); return;
L_08B8371C:
    // nop
    goto L_08B83720;
L_08B83720:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<101u, 100u, 84u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 9u, 0x08B9CC40u>(ctx, &aot_mem); return;
    }
    goto L_08B83728;
L_08B83728:
    ctx.execute_vfpu_vscl_ct<97u, 109u, 80u, 1u>();
    rt.unsupported(0x08B8372Cu, 0x72477265u, "unknown not lowered yet"); return;
L_08B83738:
    rt.unsupported(0x08B83738u, 0x42746547u, "unknown not lowered yet"); return;
L_08B83744:
    rt.unsupported(0x08B83744u, 0x47726565u, "cop1? not lowered yet"); return;
L_08B83750:
    rt.unsupported(0x08B83750u, 0x45746547u, "cop1? not lowered yet"); return;
L_08B83754:
    rt.unsupported(0x08B83754u, 0x79726576u, "unknown not lowered yet"); return;
L_08B83760:
    rt.unsupported(0x08B83760u, 0x70756F72u, "unknown not lowered yet"); return;
L_08B83768:
    rt.unsupported(0x08B83768u, 0x6E697250u, "vfpu3 not lowered yet"); return;
L_08B8376C:
    ctx.execute_vfpu_vcmp_ct<65u, 108u, 1u, 4u>();
    rt.unsupported(0x08B83770u, 0x72656550u, "unknown not lowered yet"); return;
L_08B8377C:
    rt.unsupported(0x08B8377Cu, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B83794:
    rt.unsupported(0x08B83794u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B837BC:
    rt.unsupported(0x08B837BCu, 0x45746553u, "cop1? not lowered yet"); return;
L_08B837D0:
    rt.unsupported(0x08B837D0u, 0x45746553u, "cop1? not lowered yet"); return;
L_08B837E4:
    rt.unsupported(0x08B837E4u, 0x74736544u, "unknown not lowered yet"); return;
L_08B837F8:
    rt.unsupported(0x08B837FCu, 0x08AC094Cu, "control flow in delay slot"); return;
L_08B83A40:
    rt.unsupported(0x08B83A40u, 0x43534944u, "unknown not lowered yet"); return;
L_08B83A4C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B83A50u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B83A58u, 0x5F47534Du, "control flow in delay slot"); return;
L_08B83A58:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B83A5Cu, 0x44414552u, "unsupported CFC1 control register"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 16u, 0x08B98790u>(ctx, &aot_mem); return;
    }
    goto L_08B83A60;
L_08B83A5C:
    rt.unsupported(0x08B83A5Cu, 0x44414552u, "unsupported CFC1 control register"); return;
    goto L_08B83A60;
L_08B83A60:
    rt.unsupported(0x08B83A64u, 0x53545543u, "control flow in delay slot"); return;
L_08B83A68:
    rt.unsupported(0x08B83A68u, 0x454E4543u, "cop1? not lowered yet"); return;
L_08B83A70:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B83A74u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B83A84:
    rt.unsupported(0x08B83A84u, 0x75746553u, "unknown not lowered yet"); return;
L_08B83A9C:
    rt.unsupported(0x08B83A9Cu, 0x75746553u, "unknown not lowered yet"); return;
L_08B83AB4:
    rt.unsupported(0x08B83AB4u, 0x69736F50u, "unknown not lowered yet"); return;
L_08B83AD0:
    rt.unsupported(0x08B83AD0u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B83AEC:
    ctx.execute_vfpu_vscl_ct<67u, 84u, 104u, 1u>();
    rt.unsupported(0x08B83AF0u, 0x69726353u, "unknown not lowered yet"); return;
L_08B83B04:
    rt.unsupported(0x08B83B04u, 0x43656854u, "unknown not lowered yet"); return;
L_08B83B18:
    rt.unsupported(0x08B83B18u, 0x72745343u, "unknown not lowered yet"); return;
L_08B83B40:
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[3]) < 28521 ? 1u : 0u);
    rt.unsupported(0x08B83B44u, 0x00002929u, "special? not lowered yet"); return;
L_08B83B48:
    rt.unsupported(0x08B83B48u, 0x6E6B6E55u, "vfpu3 not lowered yet"); return;
L_08B83BB0:
    rt.unsupported(0x08B83BB0u, 0x705C6961u, "unknown not lowered yet"); return;
L_08B83BBC:
    rt.unsupported(0x08B83BBCu, 0x76697463u, "unknown not lowered yet"); return;
}

void recomp_unit_0223(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0223_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_223(Runtime &runtime) {
    runtime.register_generated_unit(223u, 0x08B80000u, 16384u, &recomp_unit_0223, &recomp_unit_0223_entry);
    runtime.register_function(0x08B80000u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80030u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80044u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80060u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80078u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80094u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B800B4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B800D0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B800E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B800FCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80114u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8012Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80148u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80160u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80198u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B801A4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B801ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B801CCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B801D8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B801F4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8021Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80224u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80244u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8026Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80294u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8029Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B802BCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B802E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B802ECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8030Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80314u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80334u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80340u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8035Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80368u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80370u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80384u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8038Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B803ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B803B8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B803D4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B803E0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B803FCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80404u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80424u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8042Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8044Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80454u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80474u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8047Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8049Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B804A4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B804C4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B804CCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B804ECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B804F4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80500u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80514u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8051Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8053Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80564u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8058Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B805B4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B805DCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80604u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8062Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80634u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80654u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8065Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8067Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B806A4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B806CCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B806D4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B806F4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B806FCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8071Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80724u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80744u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8074Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8076Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80774u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80794u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8079Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B807BCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B807C4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B807DCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B807E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B807ECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8080Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80814u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80834u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8083Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8085Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80864u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80884u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8088Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B808ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B808B4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B808D4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B808DCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B808FCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80904u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80924u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8092Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8094Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80954u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80974u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8097Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8099Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B809A4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B809C4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B809CCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B809ECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80A14u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80A3Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80A64u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80A8Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80A94u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80AB4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80ABCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80ADCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80AE4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80B04u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80B0Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80B2Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80B54u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80B7Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80BA4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80BCCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80BF4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80C1Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80C44u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80C6Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80C94u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80CBCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80CE4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80D0Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80D34u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80D3Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80D5Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80D64u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80D84u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80D8Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80DACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80DB4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80DD4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80DFCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80E24u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80E4Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80E74u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80E9Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80EC4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80EECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80F14u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80F3Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80F64u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80F8Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80FB4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80FDCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B80FE4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81004u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8100Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8102Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81034u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81054u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8105Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8107Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81084u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B810A4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B810ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B810CCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B810D4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B810F4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8111Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81144u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8116Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81194u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B811BCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B811E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8120Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81234u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8125Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81284u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81294u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B812ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B812B8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B812D4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B812FCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81320u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81340u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81348u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B815D8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81858u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81864u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81870u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81884u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81898u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81AE8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B20u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B34u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B3Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B54u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B68u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B70u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B7Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B84u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B90u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81B98u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BA0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BA8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BB4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BBCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BC0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BC8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BD8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BE0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BE8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BF4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81BFCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81C04u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81C68u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81C7Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81F48u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81F54u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81F64u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81F6Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81F78u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81F90u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81FB8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B81FDCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82004u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82024u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82044u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82064u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82080u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82088u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B820A4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B820B4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B820D0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B820F0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8210Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82128u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8213Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82150u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8215Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82178u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82194u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B821B8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B821D4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B821F4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82214u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82238u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82254u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B822C0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B822E0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B822E8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B822F4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82308u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8231Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82354u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B824B0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B824D8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B826E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82700u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82740u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82754u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82890u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B828A8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B828BCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B828D0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82920u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82948u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82990u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B829ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B829D0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B829E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B829F8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82A0Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82A20u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82A34u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82A48u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82A5Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82A78u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82A8Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82AA0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82AB8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82B90u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82BA4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82CD8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82D40u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82D60u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82D78u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82D90u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82DB4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82DD4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82DE8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82DFCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82E10u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82E2Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82E5Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82E78u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82E9Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B82EC0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83118u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B831D8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B831E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B831ECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83200u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83220u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83240u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83264u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83270u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83280u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83288u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83290u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8329Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B832A4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83390u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B833ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B833D0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B833E8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83400u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83498u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B834ACu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B834F8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8350Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83520u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83534u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83548u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B835D0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B835D8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B835E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B835F8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83610u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83624u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83638u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83650u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83660u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83668u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83678u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83684u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83690u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836A8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836B0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836C0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836D8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836DCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836F0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836F4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B836F8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83708u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83710u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8371Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83720u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83728u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83738u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83744u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83750u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83754u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83760u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83768u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8376Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B8377Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83794u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B837BCu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B837D0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B837E4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B837F8u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A40u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A4Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A58u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A5Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A60u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A68u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A70u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A84u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83A9Cu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83AB4u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83AD0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83AECu, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83B04u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83B18u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83B40u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83B48u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83BB0u, &recomp_unit_0223, "recomp_unit_0223");
    runtime.register_function(0x08B83BBCu, &recomp_unit_0223, "recomp_unit_0223");
}
} // namespace psprecomp
