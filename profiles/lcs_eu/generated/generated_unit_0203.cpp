#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0203[4090] = {
    1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 3, 0, 0, 4, 0, 0, 0, 5, 0, 0, 6, 7, 0, 0, 0, 0, 0, 8, 0, 0, 0,
    0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 12, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15,
    0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 21, 0, 0, 0,
    22, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 28, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    30, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 34, 0, 35, 0, 0, 0, 0, 0,
    0, 0, 36, 0, 0, 0, 37, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0,
    0, 0, 41, 0, 0, 0, 0, 42, 0, 0, 43, 0, 0, 44, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0,
    0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 54, 0, 55, 0, 56, 0, 57, 0, 58, 0, 59, 0, 60, 0, 61, 0, 0, 62, 63, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 64, 0, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 0, 0, 0,
    0, 0, 77, 0, 78, 0, 0, 0, 79, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0, 83, 0, 0, 0, 0, 0,
    84, 0, 85, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 88, 0, 0, 89, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 97, 0, 98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 0, 105, 0, 106, 107, 0, 0,
    0, 108, 0, 0, 109, 0, 0, 0, 110, 0, 0, 111, 0, 0, 112, 113, 0, 0, 114, 0, 0, 0, 115, 0, 0, 116, 0, 0, 0, 117, 0, 0,
    118, 0, 0, 0, 119, 0, 0, 120, 0, 0, 0, 121, 0, 0, 122, 0, 0, 0, 123, 0, 124, 125, 0, 0, 0, 126, 0, 0, 127, 0, 0, 0,
    128, 0, 0, 129, 0, 0, 0, 130, 0, 0, 131, 0, 0, 0, 132, 0, 0, 133, 0, 0, 0, 134, 0, 0, 135, 0, 0, 136, 137, 0, 0, 138,
    0, 0, 0, 139, 0, 0, 140, 0, 0, 0, 141, 0, 0, 142, 0, 0, 0, 143, 0, 0, 144, 145, 0, 0, 146, 0, 0, 147, 0, 0, 0, 148,
    0, 0, 149, 0, 0, 0, 150, 0, 0, 151, 0, 0, 0, 152, 0, 0, 153, 0, 0, 0, 154, 0, 0, 155, 0, 0, 0, 156, 0, 0, 157, 0,
    0, 0, 158, 0, 0, 159, 0, 0, 0, 160, 0, 0, 161, 0, 0, 0, 162, 0, 0, 163, 0, 0, 0, 164, 0, 0, 165, 0, 0, 0, 166, 0,
    0, 167, 0, 0, 0, 168, 0, 0, 169, 0, 0, 0, 170, 0, 0, 171, 0, 0, 0, 172, 0, 0, 173, 0, 0, 0, 174, 0, 0, 175, 0, 0,
    0, 176, 0, 0, 177, 0, 0, 178, 179, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 180, 181, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 185, 186, 187,
    0, 0, 0, 188, 0, 0, 0, 189, 0, 0, 0, 190, 191, 0, 0, 192, 0, 193, 0, 194, 0, 0, 0, 195, 0, 0, 196, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 0, 0, 198, 0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 202, 0, 0, 203, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 205, 0, 0, 0, 0, 206, 0, 0, 207, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 209, 0, 210,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 212, 213, 214, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 215, 0, 0, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 217, 218, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 219,
    0, 0, 0, 0, 0, 0, 0, 220, 0, 0, 221, 0, 0, 222, 0, 0, 223, 0, 0, 0, 0, 0, 224, 225, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 230, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0,
    233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 234, 0, 235, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 237, 0, 0, 0, 238, 0, 0, 239, 0, 240, 0, 241, 0, 0, 0,
    0, 242, 0, 0, 0, 243, 244, 0, 0, 0, 0, 0, 245, 0, 0, 0, 0, 246, 0, 0, 0, 0, 247, 0, 248, 0, 0, 249, 0, 0, 0, 0,
    0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 0,
    0, 0, 252, 0, 0, 0, 253, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 0, 0, 255, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0,
    259, 0, 0, 0, 260, 0, 0, 261, 0, 0, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 266, 0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0,
    0, 0, 0, 0, 0, 0, 0, 269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 271, 0, 272, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 276, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 0, 0, 0, 278, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 282, 0, 0, 0, 283, 0, 0,
    0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0,
    0, 287, 0, 0, 288, 0, 0, 289, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 290,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 292, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 295, 0, 0, 0, 0, 296,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 0, 302, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 308,
    0, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 312, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 313, 314, 0, 0, 0, 0, 0, 0, 0,
    315, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 0, 0, 321, 0, 0, 322, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 324, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 327, 0, 0, 328, 329, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 333, 0,
    0, 0, 0, 0, 0, 334, 335, 0, 0, 0, 0, 0, 336, 0, 0, 337, 0, 0, 0, 338, 0, 0, 0, 0, 0, 339, 340, 0, 0, 341, 0, 0,
    342, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    343, 0, 0, 344, 0, 0, 345, 0, 0, 0, 346, 0, 0, 0, 0, 0, 347, 0, 0, 0, 0, 0, 348, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 350, 0, 0, 0, 0, 0, 351, 352, 0, 0, 0, 0, 0, 0, 0, 0, 353, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 354, 0, 355, 0, 0, 0, 356, 0, 0, 357, 0, 0, 0, 358, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 0, 0, 0, 362, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 363, 0, 0, 0, 0, 364, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 365, 0, 0, 0, 0, 366, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 369,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0, 0, 0, 0, 0, 0, 0, 374, 0,
    0, 0, 0, 0, 0, 0, 375, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 377, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 378, 0, 379, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    380, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 381, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0,
    0, 0, 0, 384, 385, 386, 387, 0, 0, 388, 0, 0, 0, 0, 0, 389, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 391, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 393, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 394, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 395, 0, 0,
    0, 0, 0, 0, 0, 396, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 397, 0, 398, 0, 0, 0, 0, 0, 399, 0, 0, 0, 0, 0,
    0, 0, 400, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 402, 403, 0, 404, 0,
    405, 0, 0, 0, 0, 0, 0, 406, 0, 0, 0, 0, 407, 0, 0, 0, 0, 0, 408, 0, 409, 0, 410, 0, 411, 0, 0, 0, 412, 0, 413, 0,
    0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 418, 0, 0, 0, 0, 0, 0, 419, 0, 0, 420, 0, 0, 0, 0,
    0, 0, 0, 421, 0, 0, 0, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 424, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 425, 0, 0, 0, 426, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 427, 0, 428, 0, 429, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 430,
};
void recomp_unit_0203_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B30000u;
        entry_id = (entry_delta < 16360u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0203[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B30000;
    case 2u: goto L_08B30020;
    case 3u: goto L_08B3002C;
    case 4u: goto L_08B30038;
    case 5u: goto L_08B30048;
    case 6u: goto L_08B30054;
    case 7u: goto L_08B30058;
    case 8u: goto L_08B30070;
    case 9u: goto L_08B30094;
    case 10u: goto L_08B300CC;
    case 11u: goto L_08B300D4;
    case 12u: goto L_08B30104;
    case 13u: goto L_08B30118;
    case 14u: goto L_08B30140;
    case 15u: goto L_08B3017C;
    case 16u: goto L_08B30194;
    case 17u: goto L_08B301D8;
    case 18u: goto L_08B30224;
    case 19u: goto L_08B30228;
    case 20u: goto L_08B3025C;
    case 21u: goto L_08B30270;
    case 22u: goto L_08B30280;
    case 23u: goto L_08B3029C;
    case 24u: goto L_08B302D0;
    case 25u: goto L_08B30308;
    case 26u: goto L_08B30358;
    case 27u: goto L_08B3039C;
    case 28u: goto L_08B303A8;
    case 29u: goto L_08B303C0;
    case 30u: goto L_08B30400;
    case 31u: goto L_08B30418;
    case 32u: goto L_08B30430;
    case 33u: goto L_08B30448;
    case 34u: goto L_08B30460;
    case 35u: goto L_08B30468;
    case 36u: goto L_08B30488;
    case 37u: goto L_08B30498;
    case 38u: goto L_08B304A8;
    case 39u: goto L_08B304C8;
    case 40u: goto L_08B304E8;
    case 41u: goto L_08B30508;
    case 42u: goto L_08B3051C;
    case 43u: goto L_08B30528;
    case 44u: goto L_08B30534;
    case 45u: goto L_08B30548;
    case 46u: goto L_08B30568;
    case 47u: goto L_08B30588;
    case 48u: goto L_08B305A8;
    case 49u: goto L_08B305C8;
    case 50u: goto L_08B30610;
    case 51u: goto L_08B30628;
    case 52u: goto L_08B30654;
    case 53u: goto L_08B30668;
    case 54u: goto L_08B30698;
    case 55u: goto L_08B306A0;
    case 56u: goto L_08B306A8;
    case 57u: goto L_08B306B0;
    case 58u: goto L_08B306B8;
    case 59u: goto L_08B306C0;
    case 60u: goto L_08B306C8;
    case 61u: goto L_08B306D0;
    case 62u: goto L_08B306DC;
    case 63u: goto L_08B306E0;
    case 64u: goto L_08B30714;
    case 65u: goto L_08B3071C;
    case 66u: goto L_08B307B0;
    case 67u: goto L_08B307E4;
    case 68u: goto L_08B30818;
    case 69u: goto L_08B30838;
    case 70u: goto L_08B30848;
    case 71u: goto L_08B30878;
    case 72u: goto L_08B308A8;
    case 73u: goto L_08B308FC;
    case 74u: goto L_08B3093C;
    case 75u: goto L_08B309D0;
    case 76u: goto L_08B30A64;
    case 77u: goto L_08B30A88;
    case 78u: goto L_08B30A90;
    case 79u: goto L_08B30AA0;
    case 80u: goto L_08B30AAC;
    case 81u: goto L_08B30B00;
    case 82u: goto L_08B30B5C;
    case 83u: goto L_08B30B68;
    case 84u: goto L_08B30B80;
    case 85u: goto L_08B30B88;
    case 86u: goto L_08B30BA4;
    case 87u: goto L_08B30BC8;
    case 88u: goto L_08B30BE0;
    case 89u: goto L_08B30BEC;
    case 90u: goto L_08B30C20;
    case 91u: goto L_08B30C44;
    case 92u: goto L_08B30C78;
    case 93u: goto L_08B30CC8;
    case 94u: goto L_08B30D78;
    case 95u: goto L_08B30DB4;
    case 96u: goto L_08B30E2C;
    case 97u: goto L_08B30E4C;
    case 98u: goto L_08B30E54;
    case 99u: goto L_08B30E84;
    case 100u: goto L_08B30EC0;
    case 101u: goto L_08B30EDC;
    case 102u: goto L_08B30F40;
    case 103u: goto L_08B30FAC;
    case 104u: goto L_08B30FD4;
    case 105u: goto L_08B30FE8;
    case 106u: goto L_08B30FF0;
    case 107u: goto L_08B30FF4;
    case 108u: goto L_08B31004;
    case 109u: goto L_08B31010;
    case 110u: goto L_08B31020;
    case 111u: goto L_08B3102C;
    case 112u: goto L_08B31038;
    case 113u: goto L_08B3103C;
    case 114u: goto L_08B31048;
    case 115u: goto L_08B31058;
    case 116u: goto L_08B31064;
    case 117u: goto L_08B31074;
    case 118u: goto L_08B31080;
    case 119u: goto L_08B31090;
    case 120u: goto L_08B3109C;
    case 121u: goto L_08B310AC;
    case 122u: goto L_08B310B8;
    case 123u: goto L_08B310C8;
    case 124u: goto L_08B310D0;
    case 125u: goto L_08B310D4;
    case 126u: goto L_08B310E4;
    case 127u: goto L_08B310F0;
    case 128u: goto L_08B31100;
    case 129u: goto L_08B3110C;
    case 130u: goto L_08B3111C;
    case 131u: goto L_08B31128;
    case 132u: goto L_08B31138;
    case 133u: goto L_08B31144;
    case 134u: goto L_08B31154;
    case 135u: goto L_08B31160;
    case 136u: goto L_08B3116C;
    case 137u: goto L_08B31170;
    case 138u: goto L_08B3117C;
    case 139u: goto L_08B3118C;
    case 140u: goto L_08B31198;
    case 141u: goto L_08B311A8;
    case 142u: goto L_08B311B4;
    case 143u: goto L_08B311C4;
    case 144u: goto L_08B311D0;
    case 145u: goto L_08B311D4;
    case 146u: goto L_08B311E0;
    case 147u: goto L_08B311EC;
    case 148u: goto L_08B311FC;
    case 149u: goto L_08B31208;
    case 150u: goto L_08B31218;
    case 151u: goto L_08B31224;
    case 152u: goto L_08B31234;
    case 153u: goto L_08B31240;
    case 154u: goto L_08B31250;
    case 155u: goto L_08B3125C;
    case 156u: goto L_08B3126C;
    case 157u: goto L_08B31278;
    case 158u: goto L_08B31288;
    case 159u: goto L_08B31294;
    case 160u: goto L_08B312A4;
    case 161u: goto L_08B312B0;
    case 162u: goto L_08B312C0;
    case 163u: goto L_08B312CC;
    case 164u: goto L_08B312DC;
    case 165u: goto L_08B312E8;
    case 166u: goto L_08B312F8;
    case 167u: goto L_08B31304;
    case 168u: goto L_08B31314;
    case 169u: goto L_08B31320;
    case 170u: goto L_08B31330;
    case 171u: goto L_08B3133C;
    case 172u: goto L_08B3134C;
    case 173u: goto L_08B31358;
    case 174u: goto L_08B31368;
    case 175u: goto L_08B31374;
    case 176u: goto L_08B31384;
    case 177u: goto L_08B31390;
    case 178u: goto L_08B3139C;
    case 179u: goto L_08B313A0;
    case 180u: goto L_08B3140C;
    case 181u: goto L_08B31410;
    case 182u: goto L_08B31420;
    case 183u: goto L_08B31440;
    case 184u: goto L_08B3145C;
    case 185u: goto L_08B31474;
    case 186u: goto L_08B31478;
    case 187u: goto L_08B3147C;
    case 188u: goto L_08B3148C;
    case 189u: goto L_08B3149C;
    case 190u: goto L_08B314AC;
    case 191u: goto L_08B314B0;
    case 192u: goto L_08B314BC;
    case 193u: goto L_08B314C4;
    case 194u: goto L_08B314CC;
    case 195u: goto L_08B314DC;
    case 196u: goto L_08B314E8;
    case 197u: goto L_08B31520;
    case 198u: goto L_08B31544;
    case 199u: goto L_08B31550;
    case 200u: goto L_08B3157C;
    case 201u: goto L_08B315B4;
    case 202u: goto L_08B315C4;
    case 203u: goto L_08B315D0;
    case 204u: goto L_08B315E0;
    case 205u: goto L_08B31610;
    case 206u: goto L_08B31624;
    case 207u: goto L_08B31630;
    case 208u: goto L_08B31640;
    case 209u: goto L_08B31674;
    case 210u: goto L_08B3167C;
    case 211u: goto L_08B316AC;
    case 212u: goto L_08B316E0;
    case 213u: goto L_08B316E4;
    case 214u: goto L_08B316E8;
    case 215u: goto L_08B31710;
    case 216u: goto L_08B3171C;
    case 217u: goto L_08B31748;
    case 218u: goto L_08B3174C;
    case 219u: goto L_08B3177C;
    case 220u: goto L_08B3179C;
    case 221u: goto L_08B317A8;
    case 222u: goto L_08B317B4;
    case 223u: goto L_08B317C0;
    case 224u: goto L_08B317D8;
    case 225u: goto L_08B317DC;
    case 226u: goto L_08B31808;
    case 227u: goto L_08B31830;
    case 228u: goto L_08B3188C;
    case 229u: goto L_08B318A8;
    case 230u: goto L_08B31968;
    case 231u: goto L_08B319C8;
    case 232u: goto L_08B319EC;
    case 233u: goto L_08B31A00;
    case 234u: goto L_08B31A90;
    case 235u: goto L_08B31A98;
    case 236u: goto L_08B31AB8;
    case 237u: goto L_08B31AC4;
    case 238u: goto L_08B31AD4;
    case 239u: goto L_08B31AE0;
    case 240u: goto L_08B31AE8;
    case 241u: goto L_08B31AF0;
    case 242u: goto L_08B31B04;
    case 243u: goto L_08B31B14;
    case 244u: goto L_08B31B18;
    case 245u: goto L_08B31B30;
    case 246u: goto L_08B31B44;
    case 247u: goto L_08B31B58;
    case 248u: goto L_08B31B60;
    case 249u: goto L_08B31B6C;
    case 250u: goto L_08B31B90;
    case 251u: goto L_08B31BF4;
    case 252u: goto L_08B31C08;
    case 253u: goto L_08B31C18;
    case 254u: goto L_08B31C2C;
    case 255u: goto L_08B31C50;
    case 256u: goto L_08B31C54;
    case 257u: goto L_08B31CC0;
    case 258u: goto L_08B31CF8;
    case 259u: goto L_08B31D00;
    case 260u: goto L_08B31D10;
    case 261u: goto L_08B31D1C;
    case 262u: goto L_08B31D34;
    case 263u: goto L_08B31D40;
    case 264u: goto L_08B31D54;
    case 265u: goto L_08B31DA0;
    case 266u: goto L_08B31E28;
    case 267u: goto L_08B31E48;
    case 268u: goto L_08B31E78;
    case 269u: goto L_08B31E9C;
    case 270u: goto L_08B31EC4;
    case 271u: goto L_08B31EE0;
    case 272u: goto L_08B31EE8;
    case 273u: goto L_08B31F44;
    case 274u: goto L_08B31FB4;
    case 275u: goto L_08B32028;
    case 276u: goto L_08B32030;
    case 277u: goto L_08B3204C;
    case 278u: goto L_08B32070;
    case 279u: goto L_08B320B4;
    case 280u: goto L_08B32134;
    case 281u: goto L_08B32158;
    case 282u: goto L_08B32164;
    case 283u: goto L_08B32174;
    case 284u: goto L_08B32190;
    case 285u: goto L_08B321D0;
    case 286u: goto L_08B32278;
    case 287u: goto L_08B32284;
    case 288u: goto L_08B32290;
    case 289u: goto L_08B3229C;
    case 290u: goto L_08B3237C;
    case 291u: goto L_08B32450;
    case 292u: goto L_08B3248C;
    case 293u: goto L_08B324A4;
    case 294u: goto L_08B324C8;
    case 295u: goto L_08B32568;
    case 296u: goto L_08B3257C;
    case 297u: goto L_08B325B0;
    case 298u: goto L_08B32654;
    case 299u: goto L_08B326C8;
    case 300u: goto L_08B3271C;
    case 301u: goto L_08B327DC;
    case 302u: goto L_08B327E8;
    case 303u: goto L_08B32818;
    case 304u: goto L_08B32830;
    case 305u: goto L_08B328A0;
    case 306u: goto L_08B328C8;
    case 307u: goto L_08B328F4;
    case 308u: goto L_08B328FC;
    case 309u: goto L_08B32914;
    case 310u: goto L_08B32984;
    case 311u: goto L_08B329C4;
    case 312u: goto L_08B32A08;
    case 313u: goto L_08B32A5C;
    case 314u: goto L_08B32A60;
    case 315u: goto L_08B32A80;
    case 316u: goto L_08B32AE0;
    case 317u: goto L_08B32B20;
    case 318u: goto L_08B32BAC;
    case 319u: goto L_08B32C18;
    case 320u: goto L_08B32C34;
    case 321u: goto L_08B32C4C;
    case 322u: goto L_08B32C58;
    case 323u: goto L_08B32D4C;
    case 324u: goto L_08B32DE4;
    case 325u: goto L_08B32E10;
    case 326u: goto L_08B32E34;
    case 327u: goto L_08B32E54;
    case 328u: goto L_08B32E60;
    case 329u: goto L_08B32E64;
    case 330u: goto L_08B32EDC;
    case 331u: goto L_08B32F08;
    case 332u: goto L_08B32F70;
    case 333u: goto L_08B32F78;
    case 334u: goto L_08B32F94;
    case 335u: goto L_08B32F98;
    case 336u: goto L_08B32FB0;
    case 337u: goto L_08B32FBC;
    case 338u: goto L_08B32FCC;
    case 339u: goto L_08B32FE4;
    case 340u: goto L_08B32FE8;
    case 341u: goto L_08B32FF4;
    case 342u: goto L_08B33000;
    case 343u: goto L_08B33080;
    case 344u: goto L_08B3308C;
    case 345u: goto L_08B33098;
    case 346u: goto L_08B330A8;
    case 347u: goto L_08B330C0;
    case 348u: goto L_08B330D8;
    case 349u: goto L_08B331A4;
    case 350u: goto L_08B331AC;
    case 351u: goto L_08B331C4;
    case 352u: goto L_08B331C8;
    case 353u: goto L_08B331EC;
    case 354u: goto L_08B332A0;
    case 355u: goto L_08B332A8;
    case 356u: goto L_08B332B8;
    case 357u: goto L_08B332C4;
    case 358u: goto L_08B332D4;
    case 359u: goto L_08B333C0;
    case 360u: goto L_08B333D0;
    case 361u: goto L_08B333D8;
    case 362u: goto L_08B333F0;
    case 363u: goto L_08B334E0;
    case 364u: goto L_08B334F4;
    case 365u: goto L_08B33558;
    case 366u: goto L_08B3356C;
    case 367u: goto L_08B335C8;
    case 368u: goto L_08B335F4;
    case 369u: goto L_08B335FC;
    case 370u: goto L_08B33628;
    case 371u: goto L_08B33658;
    case 372u: goto L_08B33698;
    case 373u: goto L_08B336D8;
    case 374u: goto L_08B336F8;
    case 375u: goto L_08B33718;
    case 376u: goto L_08B33758;
    case 377u: goto L_08B3378C;
    case 378u: goto L_08B33864;
    case 379u: goto L_08B3386C;
    case 380u: goto L_08B33900;
    case 381u: goto L_08B3396C;
    case 382u: goto L_08B339CC;
    case 383u: goto L_08B339F8;
    case 384u: goto L_08B33A0C;
    case 385u: goto L_08B33A10;
    case 386u: goto L_08B33A14;
    case 387u: goto L_08B33A18;
    case 388u: goto L_08B33A24;
    case 389u: goto L_08B33A3C;
    case 390u: goto L_08B33A4C;
    case 391u: goto L_08B33A68;
    case 392u: goto L_08B33AC8;
    case 393u: goto L_08B33B10;
    case 394u: goto L_08B33B70;
    case 395u: goto L_08B33BF4;
    case 396u: goto L_08B33C14;
    case 397u: goto L_08B33C48;
    case 398u: goto L_08B33C50;
    case 399u: goto L_08B33C68;
    case 400u: goto L_08B33C88;
    case 401u: goto L_08B33C9C;
    case 402u: goto L_08B33CEC;
    case 403u: goto L_08B33CF0;
    case 404u: goto L_08B33CF8;
    case 405u: goto L_08B33D00;
    case 406u: goto L_08B33D1C;
    case 407u: goto L_08B33D30;
    case 408u: goto L_08B33D48;
    case 409u: goto L_08B33D50;
    case 410u: goto L_08B33D58;
    case 411u: goto L_08B33D60;
    case 412u: goto L_08B33D70;
    case 413u: goto L_08B33D78;
    case 414u: goto L_08B33D8C;
    case 415u: goto L_08B33DB0;
    case 416u: goto L_08B33DF0;
    case 417u: goto L_08B33E1C;
    case 418u: goto L_08B33E44;
    case 419u: goto L_08B33E60;
    case 420u: goto L_08B33E6C;
    case 421u: goto L_08B33E8C;
    case 422u: goto L_08B33EA0;
    case 423u: goto L_08B33ED8;
    case 424u: goto L_08B33F10;
    case 425u: goto L_08B33F4C;
    case 426u: goto L_08B33F5C;
    case 427u: goto L_08B33F90;
    case 428u: goto L_08B33F98;
    case 429u: goto L_08B33FA0;
    case 430u: goto L_08B33FE4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B30000:
    rt.unsupported(0x08B30004u, 0x08804378u, "control flow in delay slot"); return;
L_08B30020:
    rt.unsupported(0x08B30024u, 0x088040FCu, "control flow in delay slot"); return;
L_08B3002C:
    rt.unsupported(0x08B30030u, 0x08B0C6BCu, "control flow in delay slot"); return;
L_08B30038:
    rt.unsupported(0x08B3003Cu, 0x088044C8u, "control flow in delay slot"); return;
L_08B30048:
    rt.unsupported(0x08B3004Cu, 0x0880474Cu, "control flow in delay slot"); return;
L_08B30054:
    // nop
    goto L_08B30058;
L_08B30058:
    rt.unsupported(0x08B3005Cu, 0x088045E4u, "control flow in delay slot"); return;
L_08B30070:
    rt.unsupported(0x08B30074u, 0x08804AF0u, "control flow in delay slot"); return;
L_08B30094:
    rt.unsupported(0x08B30098u, 0x08B0C740u, "control flow in delay slot"); return;
L_08B300CC:
    rt.unsupported(0x08B300D0u, 0x08B0C780u, "control flow in delay slot"); return;
L_08B300D4:
    rt.unsupported(0x08B300D8u, 0x08B0C788u, "control flow in delay slot"); return;
L_08B30104:
    rt.unsupported(0x08B30108u, 0x08B0C7BCu, "control flow in delay slot"); return;
L_08B30118:
    rt.unsupported(0x08B3011Cu, 0x088053DCu, "control flow in delay slot"); return;
L_08B30140:
    rt.unsupported(0x08B30144u, 0x08806064u, "control flow in delay slot"); return;
L_08B3017C:
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    goto L_08B30194;
L_08B30194:
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    // nop
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    goto L_08B301D8;
L_08B301D8:
    // nop
    ctx.gpr[19] = (13107u << 16u);
    // nop
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    // nop
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    // nop
    // nop
    (void)(ctx.hi);
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    goto L_08B30224;
L_08B30224:
    // nop
    goto L_08B30228;
L_08B30228:
    // nop
    rt.unsupported(0x08B30230u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x0201DFD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B3025C:
    rt.unsupported(0x08B3025Cu, 0x41A00000u, "unknown not lowered yet"); return;
L_08B30270:
    // nop
    // nop
    // nop
    // nop
    goto L_08B30280;
L_08B30280:
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[23] = (ctx.gpr[17] ^ 32820u);
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B3029C;
L_08B3029C:
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // nop
    rt.memory().aot_store_word_right(ctx.gpr[27] + static_cast<std::uint32_t>(24642), ctx.gpr[5]);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    // nop
    goto L_08B302D0;
L_08B302D0:
    // nop
    rt.unsupported(0x08B302D8u, 0x0880AB60u, "control flow in delay slot"); return;
L_08B30308:
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B30308u, 0x00000020u); return; } }
    // nop
    (void)(0u << 2u);
    // nop
    rt.unsupported(0x08B30318u, 0x40800000u, "unknown not lowered yet"); return;
L_08B30358:
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    (void)(ctx.gpr[1] << 0u);
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    rt.unsupported(0x08B30378u, 0x40666666u, "unknown not lowered yet"); return;
L_08B3039C:
    (void)(ctx.gpr[5] << 0u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> (0u & 31u)));
    goto L_08B303A8;
L_08B303A8:
    (void)(ctx.gpr[7] << 0u);
    rt.unsupported(0x08B303ACu, 0x00000005u, "special? not lowered yet"); return;
L_08B303C0:
    (void)(ctx.gpr[9] << 0u);
    (void)(0u << (0u & 31u));
    rt.unsupported(0x08B303C8u, 0x00090005u, "special? not lowered yet"); return;
L_08B30400:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[24] = (20972u << 16u);
    ctx.gpr[5] = (58196u << 16u);
    ctx.gpr[24] = (20972u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30418;
L_08B30418:
    ctx.gpr[5] = (58196u << 16u);
    ctx.gpr[5] = (58196u << 16u);
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    goto L_08B30430;
L_08B30430:
    (void)(ctx.gpr[1] << 0u);
    rt.unsupported(0x08B30434u, 0x00010005u, "special? not lowered yet"); return;
L_08B30448:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B30460;
L_08B30460:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B30468;
L_08B30468:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30488;
L_08B30488:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B30498;
L_08B30498:
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B304A8;
L_08B304A8:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B304C8;
L_08B304C8:
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B304E8;
L_08B304E8:
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30508;
L_08B30508:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[25] = (39322u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[25] = (39322u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B3051C;
L_08B3051C:
    ctx.gpr[25] = (39322u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B30528;
L_08B30528:
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30534;
L_08B30534:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30548;
L_08B30548:
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30568;
L_08B30568:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B30588;
L_08B30588:
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B305A8;
L_08B305A8:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B305C8;
L_08B305C8:
    (void)(ctx.gpr[2] << 0u);
    rt.unsupported(0x08B305CCu, 0x00010001u, "special? not lowered yet"); return;
L_08B30610:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30628;
L_08B30628:
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    // nop
    // nop
    goto L_08B30654;
L_08B30654:
    // nop
    rt.unsupported(0x08B3065Cu, 0x088248CCu, "control flow in delay slot"); return;
L_08B30668:
    // nop
    // nop
    // nop
    ctx.pc = 0x0209A350u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B30698:
    // nop
    // nop
    ctx.pc = 0x020B3050u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306A0:
    // nop
    // nop
    ctx.pc = 0x020B4E20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306A8:
    // nop
    // nop
    ctx.pc = 0x020CA4E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306B0:
    // nop
    // nop
    ctx.pc = 0x020CBE00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306B8:
    // nop
    // nop
    ctx.pc = 0x020B6990u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306C0:
    // nop
    // nop
    ctx.pc = 0x020BDB30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306C8:
    // nop
    // nop
    ctx.pc = 0x020C8E30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306D0:
    // nop
    rt.unsupported(0x08B306D8u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x020B01F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B306DC:
    rt.unsupported(0x08B306DCu, 0x42480000u, "unknown not lowered yet"); return;
L_08B306E0:
    // nop
    // nop
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B3070Cu, 0x00000005u, "special? not lowered yet"); return;
L_08B30714:
    // nop
    // nop
    goto L_08B3071C;
L_08B3071C:
    // nop
    ctx.pc = 0x02C34320u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B307B0:
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    rt.unsupported(0x08B307C0u, 0x00000001u, "special? not lowered yet"); return;
L_08B307E4:
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B30808u, 0x0F000F00u, "control flow in delay slot"); return;
L_08B30818:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    ctx.gpr[19] = (13107u << 16u);
    goto L_08B30838;
L_08B30838:
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30848;
L_08B30848:
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    ctx.gpr[19] = (13107u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B30878;
L_08B30878:
    // nop
    (void)(0u << 16u);
    (void)(0u << 16u);
    // nop
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B308A8;
L_08B308A8:
    // nop
    rt.unsupported(0x08B308ACu, 0x42700000u, "unknown not lowered yet"); return;
L_08B308FC:
    rt.unsupported(0x08B308FCu, 0x42C80000u, "unknown not lowered yet"); return;
L_08B3093C:
    rt.unsupported(0x08B3093Cu, 0x42C80000u, "unknown not lowered yet"); return;
L_08B309D0:
    rt.unsupported(0x08B309D0u, 0x40000000u, "unknown not lowered yet"); return;
L_08B30A64:
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[5] = (7864u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[10] = (15729u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    goto L_08B30A88;
L_08B30A88:
    // nop
    ctx.gpr[6] = (26214u << 16u);
    goto L_08B30A90;
L_08B30A90:
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[5] = (7864u << 16u);
    goto L_08B30AA0;
L_08B30AA0:
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B30AAC;
L_08B30AAC:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    rt.unsupported(0x08B30AD0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B30B00:
    // nop
    rt.unsupported(0x08B30B08u, 0x08AFB21Cu, "control flow in delay slot"); return;
L_08B30B5C:
    (void)(0u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    goto L_08B30B68;
L_08B30B68:
    ctx.gpr[19] = (13107u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B30B80;
L_08B30B80:
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B30B88;
L_08B30B88:
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    goto L_08B30BA4;
L_08B30BA4:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B30BC8;
L_08B30BC8:
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B30BE0;
L_08B30BE0:
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    goto L_08B30BEC;
L_08B30BEC:
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    rt.unsupported(0x08B30C10u, 0x40600000u, "unknown not lowered yet"); return;
L_08B30C20:
    // nop
    rt.unsupported(0x08B30C28u, 0x08AFB29Cu, "control flow in delay slot"); return;
L_08B30C44:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B30C50u, 0x40666666u, "unknown not lowered yet"); return;
L_08B30C78:
    rt.unsupported(0x08B30C7Cu, 0x08806364u, "control flow in delay slot"); return;
L_08B30CC8:
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B30CE0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B30D78:
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    (void)(ctx.gpr[8] << 0u);
    rt.unsupported(0x08B30D98u, 0x497423FEu, "cop2/vfpu not lowered yet"); return;
L_08B30DB4:
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    // nop
    (void)(ctx.hi);
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    { const bool signed_ok = ctx.execute_signed_add(4u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B30DD8u, 0x00002020u); return; } }
    // nop
    rt.unsupported(0x08B30DE0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B30E2C:
    // nop
    rt.unsupported(0x08B30E30u, 0x40666666u, "unknown not lowered yet"); return;
L_08B30E4C:
    rt.unsupported(0x08B30E4Cu, 0x0000161Eu, "special? not lowered yet"); return;
L_08B30E54:
    rt.unsupported(0x08B30E54u, 0x0000161Eu, "special? not lowered yet"); return;
L_08B30E84:
    rt.unsupported(0x08B30E84u, 0x42480000u, "unknown not lowered yet"); return;
L_08B30EC0:
    rt.unsupported(0x08B30EC0u, 0x000000FFu, "special? not lowered yet"); return;
L_08B30EDC:
    rt.unsupported(0x08B30EE0u, 0x08C17F40u, "control flow in delay slot"); return;
L_08B30F40:
    rt.unsupported(0x08B30F44u, 0x08BB0740u, "control flow in delay slot"); return;
L_08B30FAC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B30FD4u, 0x08C07740u, "control flow in delay slot"); return;
L_08B30FD4:
    rt.unsupported(0x08B30FD8u, 0x08C07740u, "control flow in delay slot"); return;
L_08B30FE8:
    rt.unsupported(0x08B30FE8u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B30FF0:
    ctx.lo = 0u;
    goto L_08B30FF4;
L_08B30FF4:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 10u, 0x08B4517Cu>(ctx, &aot_mem); return;
    }
    goto L_08B31004;
L_08B31004:
    rt.unsupported(0x08B31004u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B31010:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 11u, 0x08B45198u>(ctx, &aot_mem); return;
    }
    goto L_08B31020;
L_08B31020:
    rt.unsupported(0x08B31020u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B3102C:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 12u, 0x08B451B4u>(ctx, &aot_mem); return;
    }
    goto L_08B3103C;
L_08B31038:
    // nop
    goto L_08B3103C;
L_08B3103C:
    rt.unsupported(0x08B3103Cu, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B31048:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] | 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 13u, 0x08B451D0u>(ctx, &aot_mem); return;
    }
    goto L_08B31058;
L_08B31058:
    rt.unsupported(0x08B31058u, 0x46532F30u, "cop1? not lowered yet"); return;
L_08B31064:
    ctx.gpr[16] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] ^ 18003u);
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 14u, 0x08B451ECu>(ctx, &aot_mem); return;
    }
    goto L_08B31074;
L_08B31074:
    rt.unsupported(0x08B31074u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B31080:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 21u, 0x08B48D50u>(ctx, &aot_mem); return;
    }
    goto L_08B31090;
L_08B31090:
    rt.unsupported(0x08B31090u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B3109C:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 24u, 0x08B48D74u>(ctx, &aot_mem); return;
    }
    goto L_08B310AC;
L_08B310AC:
    rt.unsupported(0x08B310ACu, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B310B8:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 27u, 0x08B48D98u>(ctx, &aot_mem); return;
    }
    goto L_08B310C8;
L_08B310C8:
    rt.unsupported(0x08B310C8u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B310D0:
    ctx.gpr[10] = (ctx.hi);
    goto L_08B310D4;
L_08B310D4:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 28u, 0x08B48DBCu>(ctx, &aot_mem); return;
    }
    goto L_08B310E4;
L_08B310E4:
    rt.unsupported(0x08B310E4u, 0x46532F31u, "cop1? not lowered yet"); return;
L_08B310F0:
    ctx.gpr[17] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 31u, 0x08B48DE0u>(ctx, &aot_mem); return;
    }
    goto L_08B31100;
L_08B31100:
    rt.unsupported(0x08B31100u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B3110C:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 30u, 0x08B48DDCu>(ctx, &aot_mem); return;
    }
    goto L_08B3111C;
L_08B3111C:
    rt.unsupported(0x08B3111Cu, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B31128:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 32u, 0x08B48E00u>(ctx, &aot_mem); return;
    }
    goto L_08B31138;
L_08B31138:
    rt.unsupported(0x08B31138u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B31144:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 34u, 0x08B48E24u>(ctx, &aot_mem); return;
    }
    goto L_08B31154;
L_08B31154:
    rt.unsupported(0x08B31154u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B31160:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 35u, 0x08B48E48u>(ctx, &aot_mem); return;
    }
    goto L_08B31170;
L_08B3116C:
    (void)(ctx.hi);
    goto L_08B31170;
L_08B31170:
    rt.unsupported(0x08B31170u, 0x46532F32u, "cop1? not lowered yet"); return;
L_08B3117C:
    ctx.gpr[18] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 38u, 0x08B48E6Cu>(ctx, &aot_mem); return;
    }
    goto L_08B3118C;
L_08B3118C:
    rt.unsupported(0x08B3118Cu, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B31198:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 37u, 0x08B48E68u>(ctx, &aot_mem); return;
    }
    goto L_08B311A8;
L_08B311A8:
    rt.unsupported(0x08B311A8u, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B311B4:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 40u, 0x08B48E8Cu>(ctx, &aot_mem); return;
    }
    goto L_08B311C4;
L_08B311C4:
    rt.unsupported(0x08B311C4u, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B311D0:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    goto L_08B311D4;
L_08B311D4:
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 41u, 0x08B48EB0u>(ctx, &aot_mem); return;
    }
    goto L_08B311E0;
L_08B311E0:
    rt.unsupported(0x08B311E0u, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B311EC:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 43u, 0x08B48ED4u>(ctx, &aot_mem); return;
    }
    goto L_08B311FC;
L_08B311FC:
    rt.unsupported(0x08B311FCu, 0x46532F33u, "cop1? not lowered yet"); return;
L_08B31208:
    ctx.gpr[19] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[26] & 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 45u, 0x08B48EF8u>(ctx, &aot_mem); return;
    }
    goto L_08B31218;
L_08B31218:
    rt.unsupported(0x08B31218u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B31224:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 44u, 0x08B48EF4u>(ctx, &aot_mem); return;
    }
    goto L_08B31234;
L_08B31234:
    rt.unsupported(0x08B31234u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B31240:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 47u, 0x08B48F18u>(ctx, &aot_mem); return;
    }
    goto L_08B31250;
L_08B31250:
    rt.unsupported(0x08B31250u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B3125C:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 48u, 0x08B48F3Cu>(ctx, &aot_mem); return;
    }
    goto L_08B3126C;
L_08B3126C:
    rt.unsupported(0x08B3126Cu, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B31278:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 49u, 0x08B48F60u>(ctx, &aot_mem); return;
    }
    goto L_08B31288;
L_08B31288:
    rt.unsupported(0x08B31288u, 0x46532F34u, "cop1? not lowered yet"); return;
L_08B31294:
    ctx.gpr[20] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[2] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 51u, 0x08B48F84u>(ctx, &aot_mem); return;
    }
    goto L_08B312A4;
L_08B312A4:
    rt.unsupported(0x08B312A4u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B312B0:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 50u, 0x08B48F80u>(ctx, &aot_mem); return;
    }
    goto L_08B312C0;
L_08B312C0:
    rt.unsupported(0x08B312C0u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B312CC:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 52u, 0x08B48FA4u>(ctx, &aot_mem); return;
    }
    goto L_08B312DC;
L_08B312DC:
    rt.unsupported(0x08B312DCu, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B312E8:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 53u, 0x08B48FC8u>(ctx, &aot_mem); return;
    }
    goto L_08B312F8;
L_08B312F8:
    rt.unsupported(0x08B312F8u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B31304:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 54u, 0x08B48FECu>(ctx, &aot_mem); return;
    }
    goto L_08B31314;
L_08B31314:
    rt.unsupported(0x08B31314u, 0x46532F35u, "cop1? not lowered yet"); return;
L_08B31320:
    ctx.gpr[21] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[10] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 56u, 0x08B49010u>(ctx, &aot_mem); return;
    }
    goto L_08B31330;
L_08B31330:
    rt.unsupported(0x08B31330u, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B3133C:
    ctx.gpr[22] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 55u, 0x08B4900Cu>(ctx, &aot_mem); return;
    }
    goto L_08B3134C;
L_08B3134C:
    rt.unsupported(0x08B3134Cu, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B31358:
    ctx.gpr[22] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 57u, 0x08B49030u>(ctx, &aot_mem); return;
    }
    goto L_08B31368;
L_08B31368:
    rt.unsupported(0x08B31368u, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B31374:
    ctx.gpr[22] = (ctx.gpr[25] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[18] | 18003u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 58u, 0x08B49054u>(ctx, &aot_mem); return;
    }
    goto L_08B31384;
L_08B31384:
    rt.unsupported(0x08B31384u, 0x46532F36u, "cop1? not lowered yet"); return;
L_08B31390:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    goto L_08B3139C;
L_08B3139C:
    // nop
    goto L_08B313A0;
L_08B313A0:
    // nop
    // nop
    rt.unsupported(0x08B313A8u, 0x40666666u, "unknown not lowered yet"); return;
L_08B3140C:
    // nop
    goto L_08B31410;
L_08B31410:
    // nop
    rt.unsupported(0x08B31418u, 0x0884E360u, "control flow in delay slot"); return;
L_08B31420:
    rt.unsupported(0x08B31420u, 0x40666666u, "unknown not lowered yet"); return;
L_08B31440:
    // nop
    rt.unsupported(0x08B31444u, 0x40200000u, "unknown not lowered yet"); return;
L_08B3145C:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    rt.unsupported(0x08B31470u, 0x00000028u, "special? not lowered yet"); return;
L_08B31474:
    // nop
    goto L_08B31478;
L_08B31478:
    // vflush: architectural no-op that retains VFPU prefixes
    goto L_08B3147C;
L_08B3147C:
    // vflush: architectural no-op that retains VFPU prefixes
    rt.unsupported(0x08B31480u, 0x00000014u, "special? not lowered yet"); return;
L_08B3148C:
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    // nop
    // nop
    goto L_08B3149C;
L_08B3149C:
    // nop
    // nop
    rt.unsupported(0x08B314A4u, 0x40340000u, "unknown not lowered yet"); return;
L_08B314AC:
    rt.unsupported(0x08B314ACu, 0x40540000u, "unknown not lowered yet"); return;
L_08B314B0:
    rt.unsupported(0x08B314B0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B314BC:
    // nop
    // nop
    goto L_08B314C4;
L_08B314C4:
    // nop
    // nop
    goto L_08B314CC;
L_08B314CC:
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    // nop
    goto L_08B314DC;
L_08B314DC:
    // nop
    rt.unsupported(0x08B314E0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B314E8:
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31520;
L_08B31520:
    rt.unsupported(0x08B31520u, 0x40666666u, "unknown not lowered yet"); return;
L_08B31544:
    // nop
    rt.unsupported(0x08B31548u, 0x40666666u, "unknown not lowered yet"); return;
L_08B31550:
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
    // nop
    goto L_08B3157C;
L_08B3157C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B31590u, 0x40666666u, "unknown not lowered yet"); return;
L_08B315B4:
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    goto L_08B315C4;
L_08B315C4:
    // nop
    // nop
    // nop
    goto L_08B315D0;
L_08B315D0:
    // nop
    // nop
    // nop
    // nop
    goto L_08B315E0;
L_08B315E0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31610;
L_08B31610:
    // nop
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    // nop
    goto L_08B31624;
L_08B31624:
    rt.unsupported(0x08B31624u, 0x40490000u, "unknown not lowered yet"); return;
L_08B31630:
    // nop
    rt.unsupported(0x08B31638u, 0x08868E98u, "control flow in delay slot"); return;
L_08B31640:
    rt.unsupported(0x08B31640u, 0x40666666u, "unknown not lowered yet"); return;
L_08B31674:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 99u, 0x08B42B90u>(ctx, &aot_mem); return;
    }
    goto L_08B3167C;
L_08B3167C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B316AC;
L_08B316AC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B316E0;
L_08B316E0:
    // nop
    goto L_08B316E4;
L_08B316E4:
    // nop
    goto L_08B316E8;
L_08B316E8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31710;
L_08B31710:
    // nop
    // nop
    // nop
    goto L_08B3171C;
L_08B3171C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31748;
L_08B31748:
    // nop
    goto L_08B3174C;
L_08B3174C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3177C;
L_08B3177C:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B31788u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B3179C:
    ctx.gpr[1] = (ctx.gpr[16] << 16u);
    rt.unsupported(0x08B317A0u, 0x0003003Cu, "special? not lowered yet"); return;
L_08B317A8:
    rt.unsupported(0x08B317A8u, 0x474E5F53u, "cop1? not lowered yet"); return;
L_08B317B4:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (ctx.gpr[1] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 101u, 0x08B42CD4u>(ctx, &aot_mem); return;
    }
    goto L_08B317C0;
L_08B317C0:
    ctx.gpr[1] = (ctx.gpr[16] << 16u);
    (void)(0u & ctx.gpr[3]);
    rt.unsupported(0x08B317C8u, 0x45460004u, "cop1? not lowered yet"); return;
L_08B317D8:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    goto L_08B317DC;
L_08B317DC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31808;
L_08B31808:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31830;
L_08B31830:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3188C;
L_08B3188C:
    // nop
    // nop
    // nop
    // nop
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[9] >> 9u);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 102u, 0x08B42DBCu>(ctx, &aot_mem); return;
    }
    goto L_08B318A8;
L_08B318A8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31968;
L_08B31968:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B319B4u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B319C8:
    (void)(ctx.gpr[16] << 12u);
    rt.unsupported(0x08B319CCu, 0x00020028u, "special? not lowered yet"); return;
L_08B319EC:
    (void)(ctx.gpr[16] << 12u);
    (void)(std::rotr(ctx.gpr[2], static_cast<int>(0u & 31u)));
    rt.unsupported(0x08B319F4u, 0x45460027u, "cop1? not lowered yet"); return;
L_08B31A00:
    rt.unsupported(0x08B31A00u, 0x005500F0u, "special? not lowered yet"); return;
L_08B31A90:
    // nop
    // nop
    goto L_08B31A98;
L_08B31A98:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31AB8;
L_08B31AB8:
    // nop
    // nop
    // nop
    goto L_08B31AC4;
L_08B31AC4:
    // nop
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B31AD0u, 0x00445541u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 107u, 0x08B42FE8u>(ctx, &aot_mem); return;
    }
    goto L_08B31AD4;
L_08B31AD4:
    rt.unsupported(0x08B31AD4u, 0x4546000Eu, "cop1? not lowered yet"); return;
L_08B31AE0:
    rt.unsupported(0x08B31AE0u, 0x002800F0u, "special? not lowered yet"); return;
L_08B31AE8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 108u, 0x08B43004u>(ctx, &aot_mem); return;
    }
    goto L_08B31AF0;
L_08B31AF0:
    (void)(ctx.gpr[16] << 16u);
    rt.unsupported(0x08B31AF4u, 0x0002003Cu, "special? not lowered yet"); return;
L_08B31B04:
    rt.unsupported(0x08B31B04u, 0x005000F0u, "special? not lowered yet"); return;
L_08B31B14:
    (void)(ctx.gpr[16] << 16u);
    goto L_08B31B18;
L_08B31B18:
    (void)(0u & ctx.gpr[2]);
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31B30;
L_08B31B30:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31B44;
L_08B31B44:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31B58;
L_08B31B58:
    // nop
    // nop
    goto L_08B31B60;
L_08B31B60:
    // nop
    // nop
    // nop
    goto L_08B31B6C;
L_08B31B6C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31B90;
L_08B31B90:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B31BE0u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B31BF4:
    (void)(ctx.gpr[16] << 20u);
    rt.unsupported(0x08B31BF8u, 0x0002003Cu, "special? not lowered yet"); return;
L_08B31C08:
    rt.unsupported(0x08B31C08u, 0x005000F0u, "special? not lowered yet"); return;
L_08B31C18:
    (void)(ctx.gpr[16] << 20u);
    (void)(0u & ctx.gpr[2]);
    rt.unsupported(0x08B31C20u, 0x45460023u, "cop1? not lowered yet"); return;
L_08B31C2C:
    rt.unsupported(0x08B31C2Cu, 0x007800F0u, "special? not lowered yet"); return;
L_08B31C50:
    // nop
    goto L_08B31C54;
L_08B31C54:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31CC0;
L_08B31CC0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31CF8;
L_08B31CF8:
    rt.unsupported(0x08B31CFCu, 0x004E414Cu, "control flow in delay slot"); return;
L_08B31D00:
    rt.unsupported(0x08B31D00u, 0x45460012u, "cop1? not lowered yet"); return;
L_08B31D10:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[5] >> (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 113u, 0x08B43230u>(ctx, &aot_mem); return;
    }
    goto L_08B31D1C;
L_08B31D1C:
    (void)(ctx.gpr[16] << 24u);
    (void)(ctx.hi);
    rt.unsupported(0x08B31D24u, 0x45460014u, "cop1? not lowered yet"); return;
L_08B31D34:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 0u));
    rt.unsupported(0x08B31D3Cu, 0x00415449u, "control flow in delay slot"); return;
L_08B31D40:
    (void)(ctx.gpr[16] << 24u);
    rt.unsupported(0x08B31D44u, 0x00030078u, "special? not lowered yet"); return;
L_08B31D54:
    rt.unsupported(0x08B31D54u, 0x008C00F0u, "special? not lowered yet"); return;
L_08B31DA0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B31E0Cu, 0x45460000u, "cop1? not lowered yet"); return;
L_08B31E28:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31E48;
L_08B31E48:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31E78;
L_08B31E78:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31E9C;
L_08B31E9C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31EC4;
L_08B31EC4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31EE0;
L_08B31EE0:
    // nop
    // nop
    goto L_08B31EE8;
L_08B31EE8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31F44;
L_08B31F44:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B31FB4;
L_08B31FB4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32028;
L_08B32028:
    // nop
    // nop
    goto L_08B32030;
L_08B32030:
    // nop
    // nop
    rt.unsupported(0x08B32038u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B3204C:
    // nop
    // nop
    rt.unsupported(0x08B32054u, 0x45460003u, "cop1? not lowered yet"); return;
L_08B32070:
    ctx.gpr[1] = (ctx.gpr[16] << 4u);
    rt.unsupported(0x08B32074u, 0x000300BEu, "special? not lowered yet"); return;
L_08B320B4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32134;
L_08B32134:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B32154u, 0x0041474Cu, "control flow in delay slot"); return;
L_08B32158:
    rt.unsupported(0x08B32158u, 0x45460001u, "cop1? not lowered yet"); return;
L_08B32164:
    // nop
    (void)(ctx.gpr[3] << 0u);
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B32170u, 0x00004F4Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 118u, 0x08B43688u>(ctx, &aot_mem); return;
    }
    goto L_08B32174;
L_08B32174:
    (void)(ctx.gpr[16] << 4u);
    (void)(static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[3]) ? 1u : 0u);
    rt.unsupported(0x08B3217Cu, 0x45460002u, "cop1? not lowered yet"); return;
L_08B32190:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B321D0;
L_08B321D0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B32264u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B32278:
    // nop
    // nop
    rt.unsupported(0x08B32280u, 0x45460004u, "cop1? not lowered yet"); return;
L_08B32284:
    rt.unsupported(0x08B32284u, 0x4B4F5F4Du, "cop2/vfpu not lowered yet"); return;
L_08B32290:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    // nop
    // nop
    goto L_08B3229C;
L_08B3229C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3237C;
L_08B3237C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32450;
L_08B32450:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3248C;
L_08B3248C:
    // nop
    rt.unsupported(0x08B32490u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B324A4:
    // nop
    // nop
    rt.unsupported(0x08B324ACu, 0x45460003u, "cop1? not lowered yet"); return;
L_08B324C8:
    (void)(ctx.gpr[16] << 4u);
    rt.unsupported(0x08B324CCu, 0x000300BEu, "special? not lowered yet"); return;
L_08B32568:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3257C;
L_08B3257C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B325ACu, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 124u, 0x08B43AC4u>(ctx, &aot_mem); return;
    }
    goto L_08B325B0;
L_08B325B0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32654;
L_08B32654:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B326BCu, 0x45460000u, "cop1? not lowered yet"); return;
L_08B326C8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B3271C;
L_08B3271C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B327D8u, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 127u, 0x08B43CF0u>(ctx, &aot_mem); return;
    }
    goto L_08B327DC;
L_08B327DC:
    // nop
    // nop
    // nop
    goto L_08B327E8;
L_08B327E8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32818;
L_08B32818:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32830;
L_08B32830:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B328A0;
L_08B328A0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B328C8;
L_08B328C8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B328E8u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B328F4:
    rt.unsupported(0x08B328F8u, 0x00494649u, "control flow in delay slot"); return;
L_08B328FC:
    // nop
    // nop
    rt.unsupported(0x08B32904u, 0x45460004u, "cop1? not lowered yet"); return;
L_08B32914:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32984;
L_08B32984:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B329C4;
L_08B329C4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B32A04u, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 129u, 0x08B43F1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B32A08;
L_08B32A08:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32A5C;
L_08B32A5C:
    // nop
    goto L_08B32A60;
L_08B32A60:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32A80;
L_08B32A80:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32AE0;
L_08B32AE0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B32B14u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B32B20:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32BAC;
L_08B32BAC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32C18;
L_08B32C18:
    // nop
    // nop
    // nop
    // nop
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B32C30u, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 2u, 0x08B44148u>(ctx, &aot_mem); return;
    }
    goto L_08B32C34;
L_08B32C34:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32C4C;
L_08B32C4C:
    // nop
    // nop
    // nop
    goto L_08B32C58;
L_08B32C58:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B32D40u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B32D4C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32DE4;
L_08B32DE4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32E10;
L_08B32E10:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32E34;
L_08B32E34:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32E54;
L_08B32E54:
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B32E5Cu, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 3u, 0x08B44374u>(ctx, &aot_mem); return;
    }
    goto L_08B32E60;
L_08B32E60:
    // nop
    goto L_08B32E64;
L_08B32E64:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32EDC;
L_08B32EDC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32F08;
L_08B32F08:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B32F6Cu, 0x45460000u, "cop1? not lowered yet"); return;
L_08B32F70:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    (void)(ctx.gpr[1] << 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 104u, 0x08B4AC94u>(ctx, &aot_mem); return;
    }
    goto L_08B32F78;
L_08B32F78:
    rt.unsupported(0x08B32F78u, 0x4C525653u, "unknown not lowered yet"); return;
L_08B32F94:
    rt.unsupported(0x08B32F94u, 0x00B400F0u, "special? not lowered yet"); return;
L_08B32F98:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32FB0;
L_08B32FB0:
    // nop
    // nop
    // nop
    goto L_08B32FBC;
L_08B32FBC:
    // nop
    // nop
    // nop
    // nop
    goto L_08B32FCC;
L_08B32FCC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B32FE4;
L_08B32FE4:
    // nop
    goto L_08B32FE8;
L_08B32FE8:
    // nop
    // nop
    // nop
    goto L_08B32FF4;
L_08B32FF4:
    // nop
    // nop
    // nop
    goto L_08B33000;
L_08B33000:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B33080;
L_08B33080:
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B33088u, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 4u, 0x08B445A0u>(ctx, &aot_mem); return;
    }
    goto L_08B3308C;
L_08B3308C:
    rt.unsupported(0x08B3308Cu, 0x454E0001u, "cop1? not lowered yet"); return;
L_08B33098:
    // nop
    (void)(ctx.gpr[4] << 0u);
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 5u, 0x08B445BCu>(ctx, &aot_mem); return;
    }
    goto L_08B330A8;
L_08B330A8:
    ctx.gpr[1] = (ctx.gpr[16] << 24u);
    rt.unsupported(0x08B330ACu, 0x000300B4u, "special? not lowered yet"); return;
L_08B330C0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B330D8;
L_08B330D8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B33198u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B331A4:
    if (ctx.gpr[18] != ctx.gpr[19]) {
    ctx.gpr[10] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 29u, 0x08B46EE0u>(ctx, &aot_mem); return;
    }
    goto L_08B331AC;
L_08B331AC:
    // nop
    // nop
    rt.unsupported(0x08B331B4u, 0x45460004u, "cop1? not lowered yet"); return;
L_08B331C4:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    goto L_08B331C8;
L_08B331C8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B331EC;
L_08B331EC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B332A0;
L_08B332A0:
    // nop
    // nop
    goto L_08B332A8;
L_08B332A8:
    // nop
    // nop
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B332B4u, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 6u, 0x08B447CCu>(ctx, &aot_mem); return;
    }
    goto L_08B332B8;
L_08B332B8:
    rt.unsupported(0x08B332B8u, 0x4C430001u, "unknown not lowered yet"); return;
L_08B332C4:
    // nop
    (void)(ctx.gpr[4] << 0u);
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 7u, 0x08B447E8u>(ctx, &aot_mem); return;
    }
    goto L_08B332D4;
L_08B332D4:
    ctx.gpr[1] = (ctx.gpr[16] << 24u);
    rt.unsupported(0x08B332D8u, 0x000300B4u, "special? not lowered yet"); return;
L_08B333C0:
    // nop
    rt.unsupported(0x08B333C4u, 0x45460000u, "cop1? not lowered yet"); return;
L_08B333D0:
    if (ctx.gpr[2] != ctx.gpr[4]) {
    rt.unsupported(0x08B333D4u, 0x004D4145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 121u, 0x08B438DCu>(ctx, &aot_mem); return;
    }
    goto L_08B333D8;
L_08B333D8:
    // nop
    // nop
    rt.unsupported(0x08B333E0u, 0x45460004u, "cop1? not lowered yet"); return;
L_08B333F0:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B334E0;
L_08B334E0:
    rt.unsupported(0x08B334E4u, 0x0886A554u, "control flow in delay slot"); return;
L_08B334F4:
    rt.unsupported(0x08B334F8u, 0x08B0F024u, "control flow in delay slot"); return;
L_08B33558:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B33568u, 0x00005248u, "control flow in delay slot"); return;
L_08B3356C:
    // nop
    rt.unsupported(0x08B33570u, 0x40666666u, "unknown not lowered yet"); return;
L_08B335C8:
    rt.unsupported(0x08B335CCu, 0x088729E0u, "control flow in delay slot"); return;
L_08B335F4:
    // nop
    rt.unsupported(0x08B335FCu, 0x08AFA524u, "control flow in delay slot"); return;
L_08B335FC:
    rt.unsupported(0x08B33600u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x02BE9490u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33628:
    (void)(ctx.hi);
    (void)(ctx.hi);
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[1] = (18350u << 16u);
    rt.unsupported(0x08B33648u, 0x457A0000u, "cop1? not lowered yet"); return;
L_08B33658:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    // nop
    // nop
    // nop
    goto L_08B33698;
L_08B33698:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B336D8;
L_08B336D8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B336F8;
L_08B336F8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B33718;
L_08B33718:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B33758;
L_08B33758:
    // nop
    rt.unsupported(0x08B33760u, 0x08873E34u, "control flow in delay slot"); return;
L_08B3378C:
    rt.unsupported(0x08B33790u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C3CF80u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33864:
    ctx.lo = 0u;
    ctx.pc = 0x02C3D400u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B3386C:
    ctx.gpr[1] = (0u >> 18u);
    (void)(0u >> 0u);
    ctx.pc = 0x02C3D450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33900:
    rt.unsupported(0x08B33904u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C3D610u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B3396C:
    rt.unsupported(0x08B33970u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C3D7E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B339CC:
    rt.unsupported(0x08B339D0u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C3D980u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B339F8:
    { const bool signed_ok = ctx.execute_signed_sub(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B339F8u, 0x00000022u); return; } }
    // nop
    ctx.pc = 0x02C3D860u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33A0C:
    rt.unsupported(0x08B33A0Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B33A10:
    rt.unsupported(0x08B33A14u, 0x08B0F6A8u, "control flow in delay slot"); return;
L_08B33A14:
    (void)(0u >> 0u);
    ctx.pc = 0x02C3DAA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33A18:
    (void)(0u >> 0u);
    rt.unsupported(0x08B33A20u, 0x08B0F6B4u, "control flow in delay slot"); return;
L_08B33A24:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    { const std::uint64_t product = static_cast<std::uint64_t>(0u) * static_cast<std::uint64_t>(0u); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C3DB00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33A3C:
    rt.unsupported(0x08B33A3Cu, 0x00000005u, "special? not lowered yet"); return;
L_08B33A4C:
    { const std::uint64_t product = static_cast<std::uint64_t>(0u) * static_cast<std::uint64_t>(0u); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    ctx.pc = 0x02C3DB90u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33A68:
    rt.unsupported(0x08B33A6Cu, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C3DBC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33AC8:
    (void)(0u >> 0u);
    ctx.pc = 0x02C3DD00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33B10:
    rt.unsupported(0x08B33B14u, 0x00000001u, "special? not lowered yet"); return;
    ctx.pc = 0x02C3DBC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33B70:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    ctx.pc = 0x02C3D490u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33BF4:
    (void)(0u << (0u & 31u));
    (void)(0u >> (0u & 31u));
    rt.unsupported(0x08B33BFCu, 0x00000001u, "special? not lowered yet"); return;
L_08B33C14:
    rt.unsupported(0x08B33C18u, 0x08B33900u, "control flow in delay slot"); return;
L_08B33C48:
    // nop
    rt.unsupported(0x08B33C50u, 0x08AFDF58u, "control flow in delay slot"); return;
L_08B33C50:
    // nop
    ctx.pc = 0x02BF7D60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33C68:
    // nop
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    rt.unsupported(0x08B33C80u, 0x40666666u, "unknown not lowered yet"); return;
L_08B33C88:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B33C9C;
L_08B33C9C:
    // nop
    rt.unsupported(0x08B33CA4u, 0x088788C8u, "control flow in delay slot"); return;
L_08B33CEC:
    // nop
    goto L_08B33CF0;
L_08B33CF0:
    rt.unsupported(0x08B33CF0u, 0x00000015u, "special? not lowered yet"); return;
L_08B33CF8:
    (void)(static_cast<std::uint32_t>(std::countl_zero(0u)));
    (void)(static_cast<std::uint32_t>(std::countl_one(0u)));
    goto L_08B33D00;
L_08B33D00:
    (void)(static_cast<std::uint32_t>(std::countl_zero(0u)));
    (void)(static_cast<std::uint32_t>(std::countl_one(0u)));
    rt.unsupported(0x08B33D08u, 0x40666666u, "unknown not lowered yet"); return;
L_08B33D1C:
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    goto L_08B33D30;
L_08B33D30:
    rt.unsupported(0x08B33D30u, 0x00010001u, "special? not lowered yet"); return;
L_08B33D48:
    jump_target = 0u;
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B33D50:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    (void)(ctx.gpr[9] << (ctx.gpr[2] & 31u));
    goto L_08B33D58;
L_08B33D58:
    (void)(ctx.gpr[1] << 0u);
    if (0u == 0u) (void)(0u);
    goto L_08B33D60;
L_08B33D60:
    (void)(ctx.gpr[22] >> 1u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[1]) >> 0u));
    rt.unsupported(0x08B33D68u, 0x00030077u, "special? not lowered yet"); return;
L_08B33D70:
    rt.unsupported(0x08B33D70u, 0x40A00000u, "unknown not lowered yet"); return;
L_08B33D78:
    rt.unsupported(0x08B33D78u, 0x000003E8u, "special? not lowered yet"); return;
L_08B33D8C:
    ctx.gpr[19] = (13107u << 16u);
    rt.unsupported(0x08B33D90u, 0x00000BB8u, "special? not lowered yet"); return;
L_08B33DB0:
    rt.unsupported(0x08B33DB0u, 0x00000005u, "special? not lowered yet"); return;
L_08B33DF0:
    { const bool signed_ok = ctx.execute_signed_add(1u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B33DF0u, 0x00000FA0u); return; } }
    // nop
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    // nop
    rt.unsupported(0x08B33E00u, 0x0000044Cu, "syscall not lowered yet"); return;
L_08B33E1C:
    // nop
    rt.unsupported(0x08B33E20u, 0x40666666u, "unknown not lowered yet"); return;
L_08B33E44:
    ctx.gpr[5] = (7864u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    rt.unsupported(0x08B33E5Cu, 0x40000000u, "unknown not lowered yet"); return;
L_08B33E60:
    // nop
    // nop
    // nop
    goto L_08B33E6C;
L_08B33E6C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B33E8C;
L_08B33E8C:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B33EA0;
L_08B33EA0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    rt.memory().aot_store_word_right(ctx.gpr[20] + static_cast<std::uint32_t>(4719), ctx.gpr[3]);
    rt.unsupported(0x08B33ED4u, 0x42C80000u, "unknown not lowered yet"); return;
L_08B33ED8:
    (void)(0u << 16u);
    rt.unsupported(0x08B33EDCu, 0x41200000u, "unknown not lowered yet"); return;
L_08B33F10:
    rt.unsupported(0x08B33F10u, 0xD2F1A9FCu, "vfpu4 not lowered yet"); return;
L_08B33F4C:
    // nop
    jump_target = 0u;
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B33F5C:
    // nop
    rt.unsupported(0x08B33F64u, 0x08806498u, "control flow in delay slot"); return;
L_08B33F90:
    // nop
    // nop
    ctx.pc = 0x022A81D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33F98:
    // nop
    // nop
    ctx.pc = 0x022A87C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33FA0:
    // nop
    rt.unsupported(0x08B33FA8u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x022A9B40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B33FE4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x08B34000u; return;
}

void recomp_unit_0203(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0203_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_203(Runtime &runtime) {
    runtime.register_generated_unit(203u, 0x08B30000u, 16384u, &recomp_unit_0203, &recomp_unit_0203_entry);
    runtime.register_function(0x08B30000u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30020u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3002Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30038u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30048u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30054u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30058u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30070u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30094u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B300CCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B300D4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30104u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30118u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30140u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3017Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30194u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B301D8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30224u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30228u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3025Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30270u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30280u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3029Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B302D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30308u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30358u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3039Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B303A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B303C0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30400u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30418u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30430u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30448u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30460u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30468u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30488u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30498u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B304A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B304C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B304E8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30508u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3051Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30528u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30534u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30548u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30568u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30588u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B305A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B305C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30610u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30628u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30654u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30668u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30698u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306A0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306B0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306B8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306C0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306DCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B306E0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30714u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3071Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B307B0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B307E4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30818u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30838u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30848u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30878u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B308A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B308FCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3093Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B309D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30A64u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30A88u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30A90u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30AA0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30AACu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30B00u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30B5Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30B68u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30B80u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30B88u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30BA4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30BC8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30BE0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30BECu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30C20u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30C44u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30C78u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30CC8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30D78u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30DB4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30E2Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30E4Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30E54u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30E84u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30EC0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30EDCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30F40u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30FACu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30FD4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30FE8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30FF0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B30FF4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31004u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31010u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31020u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3102Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31038u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3103Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31048u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31058u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31064u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31074u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31080u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31090u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3109Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B310ACu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B310B8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B310C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B310D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B310D4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B310E4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B310F0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31100u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3110Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3111Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31128u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31138u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31144u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31154u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31160u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3116Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31170u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3117Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3118Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31198u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311B4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311C4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311D4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311E0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311ECu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B311FCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31208u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31218u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31224u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31234u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31240u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31250u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3125Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3126Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31278u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31288u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31294u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B312A4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B312B0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B312C0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B312CCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B312DCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B312E8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B312F8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31304u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31314u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31320u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31330u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3133Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3134Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31358u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31368u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31374u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31384u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31390u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3139Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B313A0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3140Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31410u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31420u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31440u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3145Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31474u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31478u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3147Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3148Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3149Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B314ACu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B314B0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B314BCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B314C4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B314CCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B314DCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B314E8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31520u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31544u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31550u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3157Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B315B4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B315C4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B315D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B315E0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31610u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31624u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31630u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31640u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31674u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3167Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B316ACu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B316E0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B316E4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B316E8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31710u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3171Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31748u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3174Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3177Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3179Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B317A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B317B4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B317C0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B317D8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B317DCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31808u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31830u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3188Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B318A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31968u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B319C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B319ECu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31A00u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31A90u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31A98u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31AB8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31AC4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31AD4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31AE0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31AE8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31AF0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B04u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B14u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B18u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B30u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B44u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B58u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B60u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B6Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31B90u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31BF4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31C08u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31C18u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31C2Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31C50u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31C54u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31CC0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31CF8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31D00u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31D10u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31D1Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31D34u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31D40u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31D54u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31DA0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31E28u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31E48u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31E78u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31E9Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31EC4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31EE0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31EE8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31F44u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B31FB4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32028u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32030u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3204Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32070u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B320B4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32134u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32158u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32164u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32174u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32190u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B321D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32278u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32284u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32290u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3229Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3237Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32450u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3248Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B324A4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B324C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32568u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3257Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B325B0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32654u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B326C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3271Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B327DCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B327E8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32818u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32830u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B328A0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B328C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B328F4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B328FCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32914u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32984u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B329C4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32A08u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32A5Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32A60u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32A80u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32AE0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32B20u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32BACu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32C18u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32C34u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32C4Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32C58u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32D4Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32DE4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32E10u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32E34u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32E54u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32E60u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32E64u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32EDCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32F08u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32F70u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32F78u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32F94u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32F98u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32FB0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32FBCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32FCCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32FE4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32FE8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B32FF4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33000u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33080u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3308Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33098u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B330A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B330C0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B330D8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B331A4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B331ACu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B331C4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B331C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B331ECu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B332A0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B332A8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B332B8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B332C4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B332D4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B333C0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B333D0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B333D8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B333F0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B334E0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B334F4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33558u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3356Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B335C8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B335F4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B335FCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33628u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33658u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33698u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B336D8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B336F8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33718u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33758u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3378Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33864u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3386Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33900u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B3396Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B339CCu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B339F8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A0Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A10u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A14u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A18u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A24u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A3Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A4Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33A68u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33AC8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33B10u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33B70u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33BF4u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33C14u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33C48u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33C50u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33C68u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33C88u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33C9Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33CECu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33CF0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33CF8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D00u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D1Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D30u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D48u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D50u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D58u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D60u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D70u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D78u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33D8Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33DB0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33DF0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33E1Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33E44u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33E60u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33E6Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33E8Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33EA0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33ED8u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33F10u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33F4Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33F5Cu, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33F90u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33F98u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33FA0u, &recomp_unit_0203, "recomp_unit_0203");
    runtime.register_function(0x08B33FE4u, &recomp_unit_0203, "recomp_unit_0203");
}
} // namespace psprecomp
