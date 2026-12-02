#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0213[4093] = {
    1, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 0, 4, 0, 0, 0, 5, 0, 6, 0, 0, 0, 7, 0, 0, 8, 0, 9,
    0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0,
    17, 0, 0, 18, 0, 0, 0, 0, 19, 0, 0, 20, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 23, 0, 0, 0, 24,
    0, 0, 0, 0, 0, 25, 0, 26, 0, 27, 0, 28, 0, 29, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 31, 32, 0, 0, 33, 0, 0,
    0, 0, 34, 0, 0, 0, 0, 35, 0, 0, 0, 0, 36, 0, 0, 37, 0, 0, 0, 0, 0, 0, 38, 0, 39, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 40, 0, 0, 41, 42, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 0, 0, 0, 0, 46, 0, 0,
    0, 0, 47, 0, 0, 0, 48, 0, 0, 49, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0,
    0, 53, 0, 0, 0, 0, 54, 0, 55, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 61, 0, 0, 0, 0, 0, 0, 62, 0, 63, 0, 0, 64, 0, 0,
    0, 0, 0, 65, 66, 0, 0, 0, 0, 0, 0, 0, 67, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 70, 0, 0, 71, 0, 72,
    0, 73, 0, 0, 0, 0, 0, 74, 0, 0, 75, 0, 76, 0, 0, 77, 0, 0, 0, 78, 0, 0, 79, 0, 0, 80, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 81, 0, 82, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 85, 0, 0, 0, 86, 0, 87,
    0, 0, 0, 0, 0, 0, 88, 0, 0, 89, 0, 90, 0, 91, 0, 92, 0, 0, 0, 0, 0, 93, 0, 94, 0, 95, 0, 0, 96, 0, 0, 0,
    0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 101, 0, 102,
    0, 0, 103, 0, 0, 0, 0, 104, 0, 105, 0, 0, 0, 106, 0, 0, 0, 107, 0, 108, 0, 0, 109, 0, 0, 0, 110, 0, 111, 0, 112, 0,
    113, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 117, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 118, 0, 0, 0, 119, 0, 0, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 121, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0,
    125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 129, 0, 0, 0, 0, 0, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 137, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 139, 0, 0, 0, 0, 0, 140, 0, 0,
    0, 0, 0, 141, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0,
    0, 146, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 149, 0, 0, 0, 150, 0, 0, 0, 0, 0, 151,
    0, 0, 0, 0, 0, 152, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 156, 0, 0,
    0, 0, 0, 157, 0, 0, 0, 0, 0, 158, 0, 0, 0, 0, 0, 159, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 161, 0, 0, 0, 0,
    0, 162, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 164, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 166, 0, 0, 0, 0, 0, 167,
    0, 0, 0, 0, 0, 168, 0, 0, 0, 0, 0, 169, 0, 0, 0, 0, 0, 170, 0, 0, 0, 0, 0, 171, 0, 0, 0, 0, 0, 172, 0, 0,
    0, 0, 0, 173, 0, 0, 0, 0, 0, 174, 0, 0, 0, 0, 0, 175, 0, 0, 0, 0, 0, 0, 0, 176, 0, 0, 0, 177, 0, 0, 0, 0,
    0, 178, 0, 0, 0, 0, 0, 179, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 183,
    0, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 186, 0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0, 188, 0, 0,
    0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 191, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 193, 0, 0, 0, 0,
    0, 194, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 198, 0, 0, 0, 0, 0, 199,
    0, 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 0, 0, 0, 203, 0, 0, 0, 204, 0, 0,
    0, 0, 0, 205, 0, 0, 0, 0, 0, 206, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0,
    0, 210, 0, 0, 0, 0, 0, 211, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 213, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 215,
    0, 0, 0, 0, 0, 0, 0, 216, 0, 0, 0, 217, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 220, 0, 0,
    0, 0, 0, 221, 0, 0, 0, 0, 0, 222, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0,
    0, 226, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 230, 0, 0, 0, 0, 0, 231,
    0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 236, 0, 0,
    0, 0, 0, 237, 0, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 239, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0,
    0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 245, 0, 246, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 250, 0, 0, 0, 251, 0, 252, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 253, 0, 254, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 257, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 263, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    266, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 269, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 271, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 272, 0, 0, 0, 0, 0, 273, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 274, 0, 275, 0, 276, 0, 0, 0, 0, 0, 277, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 281, 0, 0, 0, 0, 0, 0, 0, 0, 282, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 285, 0, 286, 0, 287, 0,
    288, 0, 289, 0, 290, 0, 291, 0, 292, 0, 293, 0, 294, 0, 295, 0, 296, 0, 297, 0, 298, 0, 299, 0, 300, 0, 301, 0, 302, 0, 303, 0,
    304, 0, 305, 0, 306, 0, 307, 0, 308, 0, 309, 0, 310, 0, 311, 0, 312, 0, 313, 0, 314, 0, 315, 0, 316, 0, 317, 0, 318, 0, 319, 0,
    320, 0, 321, 0, 322, 0, 323, 0, 324, 0, 325, 0, 326, 0, 327, 0, 328, 0, 329, 0, 330, 0, 331, 0, 332, 0, 333, 0, 334, 0, 335, 0,
    336, 0, 337, 0, 338, 0, 339, 0, 340, 0, 341, 0, 342, 0, 343, 0, 344, 0, 345, 0, 346, 0, 347, 0, 348, 0, 349, 0, 350, 0, 351, 0,
    352, 0, 353, 0, 354, 0, 355, 0, 356, 0, 357, 0, 358, 0, 359, 0, 360, 0, 361, 0, 362, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0,
    368, 0, 369, 0, 370, 0, 371, 0, 372, 0, 373, 0, 374, 0, 375, 0, 376, 0, 377, 0, 378, 0, 379, 0, 380, 0, 381, 0, 382, 0, 383, 0,
    384, 0, 385, 0, 386, 0, 387, 0, 388, 0, 389, 0, 390, 0, 391, 0, 392, 0, 393, 0, 394, 0, 395, 0, 396, 0, 397, 0, 398, 0, 399, 0,
    400, 0, 401, 0, 402, 0, 403, 0, 404, 0, 405, 0, 406, 0, 407, 0, 408, 0, 409, 0, 410, 0, 411, 0, 412, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 416, 0, 0, 0, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 418,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 424, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 425, 0, 0, 0, 0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 0, 427,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 428, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 429, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 430, 0, 0,
    0, 431, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 433, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 436, 0, 0, 0, 0, 0, 0, 0, 0, 0, 437, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 438, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 439, 0, 0, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 442, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 444, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 445, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 447,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 448, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 449, 0, 450, 0, 0, 451, 452, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 453,
};
void recomp_unit_0213_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B58000u;
        entry_id = (entry_delta < 16372u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0213[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B58000;
    case 2u: goto L_08B58018;
    case 3u: goto L_08B58028;
    case 4u: goto L_08B58040;
    case 5u: goto L_08B58050;
    case 6u: goto L_08B58058;
    case 7u: goto L_08B58068;
    case 8u: goto L_08B58074;
    case 9u: goto L_08B5807C;
    case 10u: goto L_08B58084;
    case 11u: goto L_08B580A8;
    case 12u: goto L_08B580BC;
    case 13u: goto L_08B580F4;
    case 14u: goto L_08B58124;
    case 15u: goto L_08B58140;
    case 16u: goto L_08B58170;
    case 17u: goto L_08B58180;
    case 18u: goto L_08B5818C;
    case 19u: goto L_08B581A0;
    case 20u: goto L_08B581AC;
    case 21u: goto L_08B581B8;
    case 22u: goto L_08B581D8;
    case 23u: goto L_08B581EC;
    case 24u: goto L_08B581FC;
    case 25u: goto L_08B58214;
    case 26u: goto L_08B5821C;
    case 27u: goto L_08B58224;
    case 28u: goto L_08B5822C;
    case 29u: goto L_08B58234;
    case 30u: goto L_08B58248;
    case 31u: goto L_08B58264;
    case 32u: goto L_08B58268;
    case 33u: goto L_08B58274;
    case 34u: goto L_08B58288;
    case 35u: goto L_08B5829C;
    case 36u: goto L_08B582B0;
    case 37u: goto L_08B582BC;
    case 38u: goto L_08B582D8;
    case 39u: goto L_08B582E0;
    case 40u: goto L_08B58310;
    case 41u: goto L_08B5831C;
    case 42u: goto L_08B58320;
    case 43u: goto L_08B58334;
    case 44u: goto L_08B58354;
    case 45u: goto L_08B5835C;
    case 46u: goto L_08B58374;
    case 47u: goto L_08B58388;
    case 48u: goto L_08B58398;
    case 49u: goto L_08B583A4;
    case 50u: goto L_08B583B8;
    case 51u: goto L_08B583D0;
    case 52u: goto L_08B583EC;
    case 53u: goto L_08B58404;
    case 54u: goto L_08B58418;
    case 55u: goto L_08B58420;
    case 56u: goto L_08B58428;
    case 57u: goto L_08B58454;
    case 58u: goto L_08B58464;
    case 59u: goto L_08B58494;
    case 60u: goto L_08B584BC;
    case 61u: goto L_08B584C4;
    case 62u: goto L_08B584E0;
    case 63u: goto L_08B584E8;
    case 64u: goto L_08B584F4;
    case 65u: goto L_08B5850C;
    case 66u: goto L_08B58510;
    case 67u: goto L_08B58530;
    case 68u: goto L_08B58538;
    case 69u: goto L_08B5855C;
    case 70u: goto L_08B58568;
    case 71u: goto L_08B58574;
    case 72u: goto L_08B5857C;
    case 73u: goto L_08B58584;
    case 74u: goto L_08B5859C;
    case 75u: goto L_08B585A8;
    case 76u: goto L_08B585B0;
    case 77u: goto L_08B585BC;
    case 78u: goto L_08B585CC;
    case 79u: goto L_08B585D8;
    case 80u: goto L_08B585E4;
    case 81u: goto L_08B58610;
    case 82u: goto L_08B58618;
    case 83u: goto L_08B58630;
    case 84u: goto L_08B58658;
    case 85u: goto L_08B58664;
    case 86u: goto L_08B58674;
    case 87u: goto L_08B5867C;
    case 88u: goto L_08B58698;
    case 89u: goto L_08B586A4;
    case 90u: goto L_08B586AC;
    case 91u: goto L_08B586B4;
    case 92u: goto L_08B586BC;
    case 93u: goto L_08B586D4;
    case 94u: goto L_08B586DC;
    case 95u: goto L_08B586E4;
    case 96u: goto L_08B586F0;
    case 97u: goto L_08B5870C;
    case 98u: goto L_08B58728;
    case 99u: goto L_08B58744;
    case 100u: goto L_08B58760;
    case 101u: goto L_08B58774;
    case 102u: goto L_08B5877C;
    case 103u: goto L_08B58788;
    case 104u: goto L_08B5879C;
    case 105u: goto L_08B587A4;
    case 106u: goto L_08B587B4;
    case 107u: goto L_08B587C4;
    case 108u: goto L_08B587CC;
    case 109u: goto L_08B587D8;
    case 110u: goto L_08B587E8;
    case 111u: goto L_08B587F0;
    case 112u: goto L_08B587F8;
    case 113u: goto L_08B58800;
    case 114u: goto L_08B5880C;
    case 115u: goto L_08B58840;
    case 116u: goto L_08B58874;
    case 117u: goto L_08B58878;
    case 118u: goto L_08B588A0;
    case 119u: goto L_08B588B0;
    case 120u: goto L_08B588D0;
    case 121u: goto L_08B588E8;
    case 122u: goto L_08B58950;
    case 123u: goto L_08B58958;
    case 124u: goto L_08B589E4;
    case 125u: goto L_08B58A00;
    case 126u: goto L_08B58A80;
    case 127u: goto L_08B58B8C;
    case 128u: goto L_08B58E2C;
    case 129u: goto L_08B58E38;
    case 130u: goto L_08B58E58;
    case 131u: goto L_08B58EAC;
    case 132u: goto L_08B58FD4;
    case 133u: goto L_08B58FEC;
    case 134u: goto L_08B590AC;
    case 135u: goto L_08B590C4;
    case 136u: goto L_08B5919C;
    case 137u: goto L_08B591AC;
    case 138u: goto L_08B591C4;
    case 139u: goto L_08B591DC;
    case 140u: goto L_08B591F4;
    case 141u: goto L_08B5920C;
    case 142u: goto L_08B59224;
    case 143u: goto L_08B5923C;
    case 144u: goto L_08B59254;
    case 145u: goto L_08B5926C;
    case 146u: goto L_08B59284;
    case 147u: goto L_08B5929C;
    case 148u: goto L_08B592B4;
    case 149u: goto L_08B592D4;
    case 150u: goto L_08B592E4;
    case 151u: goto L_08B592FC;
    case 152u: goto L_08B59314;
    case 153u: goto L_08B5932C;
    case 154u: goto L_08B59344;
    case 155u: goto L_08B5935C;
    case 156u: goto L_08B59374;
    case 157u: goto L_08B5938C;
    case 158u: goto L_08B593A4;
    case 159u: goto L_08B593BC;
    case 160u: goto L_08B593D4;
    case 161u: goto L_08B593EC;
    case 162u: goto L_08B59404;
    case 163u: goto L_08B59424;
    case 164u: goto L_08B59434;
    case 165u: goto L_08B5944C;
    case 166u: goto L_08B59464;
    case 167u: goto L_08B5947C;
    case 168u: goto L_08B59494;
    case 169u: goto L_08B594AC;
    case 170u: goto L_08B594C4;
    case 171u: goto L_08B594DC;
    case 172u: goto L_08B594F4;
    case 173u: goto L_08B5950C;
    case 174u: goto L_08B59524;
    case 175u: goto L_08B5953C;
    case 176u: goto L_08B5955C;
    case 177u: goto L_08B5956C;
    case 178u: goto L_08B59584;
    case 179u: goto L_08B5959C;
    case 180u: goto L_08B595B4;
    case 181u: goto L_08B595CC;
    case 182u: goto L_08B595E4;
    case 183u: goto L_08B595FC;
    case 184u: goto L_08B59614;
    case 185u: goto L_08B5962C;
    case 186u: goto L_08B59644;
    case 187u: goto L_08B5965C;
    case 188u: goto L_08B59674;
    case 189u: goto L_08B5968C;
    case 190u: goto L_08B596AC;
    case 191u: goto L_08B596BC;
    case 192u: goto L_08B596D4;
    case 193u: goto L_08B596EC;
    case 194u: goto L_08B59704;
    case 195u: goto L_08B5971C;
    case 196u: goto L_08B59734;
    case 197u: goto L_08B5974C;
    case 198u: goto L_08B59764;
    case 199u: goto L_08B5977C;
    case 200u: goto L_08B59794;
    case 201u: goto L_08B597AC;
    case 202u: goto L_08B597C4;
    case 203u: goto L_08B597E4;
    case 204u: goto L_08B597F4;
    case 205u: goto L_08B5980C;
    case 206u: goto L_08B59824;
    case 207u: goto L_08B5983C;
    case 208u: goto L_08B59854;
    case 209u: goto L_08B5986C;
    case 210u: goto L_08B59884;
    case 211u: goto L_08B5989C;
    case 212u: goto L_08B598B4;
    case 213u: goto L_08B598CC;
    case 214u: goto L_08B598E4;
    case 215u: goto L_08B598FC;
    case 216u: goto L_08B5991C;
    case 217u: goto L_08B5992C;
    case 218u: goto L_08B59944;
    case 219u: goto L_08B5995C;
    case 220u: goto L_08B59974;
    case 221u: goto L_08B5998C;
    case 222u: goto L_08B599A4;
    case 223u: goto L_08B599BC;
    case 224u: goto L_08B599D4;
    case 225u: goto L_08B599EC;
    case 226u: goto L_08B59A04;
    case 227u: goto L_08B59A1C;
    case 228u: goto L_08B59A34;
    case 229u: goto L_08B59A54;
    case 230u: goto L_08B59A64;
    case 231u: goto L_08B59A7C;
    case 232u: goto L_08B59A94;
    case 233u: goto L_08B59AAC;
    case 234u: goto L_08B59AC4;
    case 235u: goto L_08B59ADC;
    case 236u: goto L_08B59AF4;
    case 237u: goto L_08B59B0C;
    case 238u: goto L_08B59B24;
    case 239u: goto L_08B59B3C;
    case 240u: goto L_08B59B54;
    case 241u: goto L_08B59B6C;
    case 242u: goto L_08B59B8C;
    case 243u: goto L_08B59C38;
    case 244u: goto L_08B59CAC;
    case 245u: goto L_08B59CD8;
    case 246u: goto L_08B59CE0;
    case 247u: goto L_08B59D08;
    case 248u: goto L_08B59E08;
    case 249u: goto L_08B59E40;
    case 250u: goto L_08B59E50;
    case 251u: goto L_08B59E60;
    case 252u: goto L_08B59E68;
    case 253u: goto L_08B59E90;
    case 254u: goto L_08B59E98;
    case 255u: goto L_08B59EA8;
    case 256u: goto L_08B59ECC;
    case 257u: goto L_08B59EEC;
    case 258u: goto L_08B59F70;
    case 259u: goto L_08B5A154;
    case 260u: goto L_08B5A1AC;
    case 261u: goto L_08B5A204;
    case 262u: goto L_08B5A260;
    case 263u: goto L_08B5A288;
    case 264u: goto L_08B5A438;
    case 265u: goto L_08B5A628;
    case 266u: goto L_08B5A680;
    case 267u: goto L_08B5A690;
    case 268u: goto L_08B5A6B0;
    case 269u: goto L_08B5A6C0;
    case 270u: goto L_08B5A6D4;
    case 271u: goto L_08B5A718;
    case 272u: goto L_08B5A748;
    case 273u: goto L_08B5A760;
    case 274u: goto L_08B5A788;
    case 275u: goto L_08B5A790;
    case 276u: goto L_08B5A798;
    case 277u: goto L_08B5A7B0;
    case 278u: goto L_08B5A7C0;
    case 279u: goto L_08B5A834;
    case 280u: goto L_08B5A838;
    case 281u: goto L_08B5A888;
    case 282u: goto L_08B5A8AC;
    case 283u: goto L_08B5A8B0;
    case 284u: goto L_08B5A8D8;
    case 285u: goto L_08B5A8E8;
    case 286u: goto L_08B5A8F0;
    case 287u: goto L_08B5A8F8;
    case 288u: goto L_08B5A900;
    case 289u: goto L_08B5A908;
    case 290u: goto L_08B5A910;
    case 291u: goto L_08B5A918;
    case 292u: goto L_08B5A920;
    case 293u: goto L_08B5A928;
    case 294u: goto L_08B5A930;
    case 295u: goto L_08B5A938;
    case 296u: goto L_08B5A940;
    case 297u: goto L_08B5A948;
    case 298u: goto L_08B5A950;
    case 299u: goto L_08B5A958;
    case 300u: goto L_08B5A960;
    case 301u: goto L_08B5A968;
    case 302u: goto L_08B5A970;
    case 303u: goto L_08B5A978;
    case 304u: goto L_08B5A980;
    case 305u: goto L_08B5A988;
    case 306u: goto L_08B5A990;
    case 307u: goto L_08B5A998;
    case 308u: goto L_08B5A9A0;
    case 309u: goto L_08B5A9A8;
    case 310u: goto L_08B5A9B0;
    case 311u: goto L_08B5A9B8;
    case 312u: goto L_08B5A9C0;
    case 313u: goto L_08B5A9C8;
    case 314u: goto L_08B5A9D0;
    case 315u: goto L_08B5A9D8;
    case 316u: goto L_08B5A9E0;
    case 317u: goto L_08B5A9E8;
    case 318u: goto L_08B5A9F0;
    case 319u: goto L_08B5A9F8;
    case 320u: goto L_08B5AA00;
    case 321u: goto L_08B5AA08;
    case 322u: goto L_08B5AA10;
    case 323u: goto L_08B5AA18;
    case 324u: goto L_08B5AA20;
    case 325u: goto L_08B5AA28;
    case 326u: goto L_08B5AA30;
    case 327u: goto L_08B5AA38;
    case 328u: goto L_08B5AA40;
    case 329u: goto L_08B5AA48;
    case 330u: goto L_08B5AA50;
    case 331u: goto L_08B5AA58;
    case 332u: goto L_08B5AA60;
    case 333u: goto L_08B5AA68;
    case 334u: goto L_08B5AA70;
    case 335u: goto L_08B5AA78;
    case 336u: goto L_08B5AA80;
    case 337u: goto L_08B5AA88;
    case 338u: goto L_08B5AA90;
    case 339u: goto L_08B5AA98;
    case 340u: goto L_08B5AAA0;
    case 341u: goto L_08B5AAA8;
    case 342u: goto L_08B5AAB0;
    case 343u: goto L_08B5AAB8;
    case 344u: goto L_08B5AAC0;
    case 345u: goto L_08B5AAC8;
    case 346u: goto L_08B5AAD0;
    case 347u: goto L_08B5AAD8;
    case 348u: goto L_08B5AAE0;
    case 349u: goto L_08B5AAE8;
    case 350u: goto L_08B5AAF0;
    case 351u: goto L_08B5AAF8;
    case 352u: goto L_08B5AB00;
    case 353u: goto L_08B5AB08;
    case 354u: goto L_08B5AB10;
    case 355u: goto L_08B5AB18;
    case 356u: goto L_08B5AB20;
    case 357u: goto L_08B5AB28;
    case 358u: goto L_08B5AB30;
    case 359u: goto L_08B5AB38;
    case 360u: goto L_08B5AB40;
    case 361u: goto L_08B5AB48;
    case 362u: goto L_08B5AB50;
    case 363u: goto L_08B5AB58;
    case 364u: goto L_08B5AB60;
    case 365u: goto L_08B5AB68;
    case 366u: goto L_08B5AB70;
    case 367u: goto L_08B5AB78;
    case 368u: goto L_08B5AB80;
    case 369u: goto L_08B5AB88;
    case 370u: goto L_08B5AB90;
    case 371u: goto L_08B5AB98;
    case 372u: goto L_08B5ABA0;
    case 373u: goto L_08B5ABA8;
    case 374u: goto L_08B5ABB0;
    case 375u: goto L_08B5ABB8;
    case 376u: goto L_08B5ABC0;
    case 377u: goto L_08B5ABC8;
    case 378u: goto L_08B5ABD0;
    case 379u: goto L_08B5ABD8;
    case 380u: goto L_08B5ABE0;
    case 381u: goto L_08B5ABE8;
    case 382u: goto L_08B5ABF0;
    case 383u: goto L_08B5ABF8;
    case 384u: goto L_08B5AC00;
    case 385u: goto L_08B5AC08;
    case 386u: goto L_08B5AC10;
    case 387u: goto L_08B5AC18;
    case 388u: goto L_08B5AC20;
    case 389u: goto L_08B5AC28;
    case 390u: goto L_08B5AC30;
    case 391u: goto L_08B5AC38;
    case 392u: goto L_08B5AC40;
    case 393u: goto L_08B5AC48;
    case 394u: goto L_08B5AC50;
    case 395u: goto L_08B5AC58;
    case 396u: goto L_08B5AC60;
    case 397u: goto L_08B5AC68;
    case 398u: goto L_08B5AC70;
    case 399u: goto L_08B5AC78;
    case 400u: goto L_08B5AC80;
    case 401u: goto L_08B5AC88;
    case 402u: goto L_08B5AC90;
    case 403u: goto L_08B5AC98;
    case 404u: goto L_08B5ACA0;
    case 405u: goto L_08B5ACA8;
    case 406u: goto L_08B5ACB0;
    case 407u: goto L_08B5ACB8;
    case 408u: goto L_08B5ACC0;
    case 409u: goto L_08B5ACC8;
    case 410u: goto L_08B5ACD0;
    case 411u: goto L_08B5ACD8;
    case 412u: goto L_08B5ACE0;
    case 413u: goto L_08B5AD98;
    case 414u: goto L_08B5ADAC;
    case 415u: goto L_08B5AEB4;
    case 416u: goto L_08B5AF04;
    case 417u: goto L_08B5AF1C;
    case 418u: goto L_08B5AF7C;
    case 419u: goto L_08B5AFAC;
    case 420u: goto L_08B5B034;
    case 421u: goto L_08B5B05C;
    case 422u: goto L_08B5B0F0;
    case 423u: goto L_08B5B150;
    case 424u: goto L_08B5B1F0;
    case 425u: goto L_08B5B340;
    case 426u: goto L_08B5B354;
    case 427u: goto L_08B5B37C;
    case 428u: goto L_08B5B40C;
    case 429u: goto L_08B5B55C;
    case 430u: goto L_08B5B5F4;
    case 431u: goto L_08B5B604;
    case 432u: goto L_08B5B6AC;
    case 433u: goto L_08B5B764;
    case 434u: goto L_08B5B81C;
    case 435u: goto L_08B5B8B4;
    case 436u: goto L_08B5B8C4;
    case 437u: goto L_08B5B8EC;
    case 438u: goto L_08B5B984;
    case 439u: goto L_08B5BA44;
    case 440u: goto L_08B5BA54;
    case 441u: goto L_08B5BA84;
    case 442u: goto L_08B5BAF4;
    case 443u: goto L_08B5BC54;
    case 444u: goto L_08B5BCB4;
    case 445u: goto L_08B5BD6C;
    case 446u: goto L_08B5BE1C;
    case 447u: goto L_08B5BE7C;
    case 448u: goto L_08B5BF3C;
    case 449u: goto L_08B5BF98;
    case 450u: goto L_08B5BFA0;
    case 451u: goto L_08B5BFAC;
    case 452u: goto L_08B5BFB0;
    case 453u: goto L_08B5BFF0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B58000:
    rt.unsupported(0x08B58000u, 0x47414747u, "cop1? not lowered yet"); return;
L_08B58018:
    rt.unsupported(0x08B58018u, 0x4C4C4F46u, "unknown not lowered yet"); return;
L_08B58028:
    rt.unsupported(0x08B58028u, 0x4E412047u, "unknown not lowered yet"); return;
L_08B58040:
    rt.unsupported(0x08B58040u, 0x49460020u, "cop2/vfpu not lowered yet"); return;
L_08B58050:
    rt.unsupported(0x08B58054u, 0x55542059u, "control flow in delay slot"); return;
L_08B58058:
    rt.unsupported(0x08B58058u, 0x4C454E4Eu, "unknown not lowered yet"); return;
L_08B58068:
    rt.unsupported(0x08B58068u, 0x4D4F4320u, "unknown not lowered yet"); return;
L_08B58074:
    (void)(ctx.gpr[17] < static_cast<std::uint32_t>(11808) ? 1u : 0u);
    { const bool signed_ok = ctx.execute_signed_add(4u, 1u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B58078u, 0x00202020u); return; } }
    goto L_08B5807C;
L_08B5807C:
    if (ctx.gpr[26] == ctx.gpr[18]) {
    rt.unsupported(0x08B58080u, 0x48502054u, "cop2/vfpu not lowered yet"); return;
        (void)(ctx.pc = 0x08B6A598u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58084;
L_08B58084:
    rt.unsupported(0x08B58084u, 0x20455341u, "unknown not lowered yet"); return;
L_08B580A8:
    rt.unsupported(0x08B580A8u, 0x202E2044u, "unknown not lowered yet"); return;
L_08B580BC:
    rt.unsupported(0x08B580BCu, 0x454E4E55u, "cop1? not lowered yet"); return;
L_08B580F4:
    rt.unsupported(0x08B580F4u, 0x4E45504Fu, "unknown not lowered yet"); return;
L_08B58124:
    rt.unsupported(0x08B58124u, 0x4C00202Eu, "unknown not lowered yet"); return;
L_08B58140:
    rt.unsupported(0x08B58140u, 0x4C4C4143u, "unknown not lowered yet"); return;
L_08B58170:
    rt.unsupported(0x08B58170u, 0x20594853u, "unknown not lowered yet"); return;
L_08B58180:
    rt.unsupported(0x08B58180u, 0x204E5255u, "unknown not lowered yet"); return;
L_08B5818C:
    rt.unsupported(0x08B5818Cu, 0x424F4A20u, "unknown not lowered yet"); return;
L_08B581A0:
    rt.unsupported(0x08B581A0u, 0x46494C20u, "cop1? not lowered yet"); return;
L_08B581AC:
    rt.unsupported(0x08B581ACu, 0x20534920u, "unknown not lowered yet"); return;
L_08B581B8:
    rt.unsupported(0x08B581B8u, 0x204C414Eu, "unknown not lowered yet"); return;
L_08B581D8:
    rt.unsupported(0x08B581D8u, 0x4E205455u, "unknown not lowered yet"); return;
L_08B581EC:
    rt.unsupported(0x08B581ECu, 0x20464655u, "unknown not lowered yet"); return;
L_08B581FC:
    rt.unsupported(0x08B581FCu, 0x204E4148u, "unknown not lowered yet"); return;
L_08B58214:
    rt.unsupported(0x08B58218u, 0x54454720u, "control flow in delay slot"); return;
L_08B5821C:
    if (ctx.gpr[17] != 0u) {
    rt.unsupported(0x08B58220u, 0x4F454449u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B646A0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58224;
L_08B58224:
    rt.unsupported(0x08B58228u, 0x54544553u, "control flow in delay slot"); return;
L_08B5822C:
    if (ctx.gpr[18] == ctx.gpr[6]) {
    (void)(ctx.gpr[17] < static_cast<std::uint32_t>(17733) ? 1u : 0u);
        (void)(ctx.pc = 0x08B60344u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58234;
L_08B58234:
    (void)(ctx.gpr[17] < static_cast<std::uint32_t>(11808) ? 1u : 0u);
    rt.unsupported(0x08B58238u, 0x45570020u, "cop1? not lowered yet"); return;
L_08B58248:
    rt.unsupported(0x08B58248u, 0x4E574F44u, "unknown not lowered yet"); return;
L_08B58264:
    rt.unsupported(0x08B58264u, 0x4F532044u, "unknown not lowered yet"); return;
L_08B58268:
    rt.unsupported(0x08B58268u, 0x43554D20u, "unknown not lowered yet"); return;
L_08B58274:
    rt.unsupported(0x08B58274u, 0x4F205441u, "unknown not lowered yet"); return;
L_08B58288:
    rt.unsupported(0x08B58288u, 0x4E574F44u, "unknown not lowered yet"); return;
L_08B5829C:
    rt.unsupported(0x08B5829Cu, 0x4E414D20u, "unknown not lowered yet"); return;
L_08B582B0:
    rt.unsupported(0x08B582B0u, 0x49535542u, "cop2/vfpu not lowered yet"); return;
L_08B582BC:
    rt.unsupported(0x08B582BCu, 0x4E452047u, "unknown not lowered yet"); return;
L_08B582D8:
    (void)(ctx.gpr[17] < static_cast<std::uint32_t>(11808) ? 1u : 0u);
    { const bool signed_ok = ctx.execute_signed_add(5u, 1u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B582DCu, 0x00202E20u); return; } }
    goto L_08B582E0;
L_08B582E0:
    rt.unsupported(0x08B582E0u, 0x43455053u, "unknown not lowered yet"); return;
L_08B58310:
    rt.unsupported(0x08B58310u, 0x464F204Cu, "cop1? not lowered yet"); return;
L_08B5831C:
    { const bool signed_ok = ctx.execute_signed_add(5u, 1u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B5831Cu, 0x00202E20u); return; } }
    goto L_08B58320;
L_08B58320:
    rt.unsupported(0x08B58320u, 0x4C505041u, "unknown not lowered yet"); return;
L_08B58334:
    rt.unsupported(0x08B58334u, 0x41204452u, "unknown not lowered yet"); return;
L_08B58354:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B58358u, 0x202E2045u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6A464u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5835C;
L_08B5835C:
    rt.unsupported(0x08B5835Cu, 0x202E202Eu, "unknown not lowered yet"); return;
L_08B58374:
    rt.unsupported(0x08B58374u, 0x454E2920u, "cop1? not lowered yet"); return;
L_08B58388:
    rt.unsupported(0x08B58388u, 0x2029544Fu, "unknown not lowered yet"); return;
L_08B58398:
    rt.unsupported(0x08B58398u, 0x44432053u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[10] != ctx.gpr[14]) {
    rt.unsupported(0x08B583A0u, 0x2044454Bu, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B62850u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B583A4;
L_08B583A4:
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[10]) < 17481 ? 1u : 0u);
    rt.unsupported(0x08B583A8u, 0x4E49203Au, "unknown not lowered yet"); return;
L_08B583B8:
    rt.unsupported(0x08B583B8u, 0x47494220u, "cop1? not lowered yet"); return;
L_08B583D0:
    rt.unsupported(0x08B583D0u, 0x20544148u, "unknown not lowered yet"); return;
L_08B583EC:
    rt.unsupported(0x08B583ECu, 0x202E2029u, "unknown not lowered yet"); return;
L_08B58404:
    rt.unsupported(0x08B58404u, 0x20524F46u, "unknown not lowered yet"); return;
L_08B58418:
    if (ctx.gpr[18] != ctx.gpr[4]) {
    rt.unsupported(0x08B5841Cu, 0x45522044u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6056Cu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58420;
L_08B58420:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B58424u, 0x464F2045u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B69954u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58428;
L_08B58428:
    rt.unsupported(0x08B58428u, 0x45485420u, "cop1? not lowered yet"); return;
L_08B58454:
    rt.unsupported(0x08B58454u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B58464:
    ctx.gpr[5] = (ctx.gpr[18] < static_cast<std::uint32_t>(20047) ? 1u : 0u);
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[10]) < 18720 ? 1u : 0u);
    rt.unsupported(0x08B5846Cu, 0x4F4E2053u, "unknown not lowered yet"); return;
L_08B58494:
    rt.unsupported(0x08B58494u, 0x202E202Eu, "unknown not lowered yet"); return;
L_08B584BC:
    if (ctx.gpr[25] == 0u) {
    rt.unsupported(0x08B584C0u, 0x204E4950u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B68940u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B584C4;
L_08B584C4:
    rt.unsupported(0x08B584C4u, 0x41444F54u, "unknown not lowered yet"); return;
L_08B584E0:
    rt.unsupported(0x08B584E4u, 0x5453203Au, "control flow in delay slot"); return;
L_08B584E8:
    rt.unsupported(0x08B584E8u, 0x49524545u, "cop2/vfpu not lowered yet"); return;
L_08B584F4:
    rt.unsupported(0x08B584F4u, 0x4720592Du, "cop1? not lowered yet"); return;
L_08B5850C:
    { const bool signed_ok = ctx.execute_signed_add(4u, 1u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B5850Cu, 0x00202020u); return; } }
    goto L_08B58510;
L_08B58510:
    rt.unsupported(0x08B58510u, 0x414E4946u, "unknown not lowered yet"); return;
L_08B58530:
    if (ctx.gpr[1] != 0u) {
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[10]) < 16712 ? 1u : 0u);
        (void)(ctx.pc = 0x08B63DB4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58538;
L_08B58538:
    rt.unsupported(0x08B58538u, 0x20412053u, "unknown not lowered yet"); return;
L_08B5855C:
    ctx.gpr[5] = (22089u << 16u);
    if (ctx.gpr[18] == ctx.gpr[21]) {
    rt.unsupported(0x08B58564u, 0x4C415320u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6C1E4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58568;
L_08B58568:
    rt.unsupported(0x08B58568u, 0x454D5345u, "cop1? not lowered yet"); return;
L_08B58574:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B58578u, 0x4154204Fu, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B69AC0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5857C;
L_08B5857C:
    if (static_cast<std::int32_t>(ctx.gpr[9]) <= 0) {
    rt.unsupported(0x08B58580u, 0x4620554Fu, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B69AACu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58584;
L_08B58584:
    rt.unsupported(0x08B58584u, 0x4120524Fu, "unknown not lowered yet"); return;
L_08B5859C:
    rt.unsupported(0x08B5859Cu, 0x4120534Cu, "unknown not lowered yet"); return;
L_08B585A8:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B585ACu, 0x204C4145u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B606B0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B585B0;
L_08B585B0:
    rt.unsupported(0x08B585B0u, 0x43204557u, "unknown not lowered yet"); return;
L_08B585BC:
    rt.unsupported(0x08B585BCu, 0x45502050u, "cop1? not lowered yet"); return;
L_08B585CC:
    rt.unsupported(0x08B585CCu, 0x20454854u, "unknown not lowered yet"); return;
L_08B585D8:
    rt.unsupported(0x08B585D8u, 0x202E202Eu, "unknown not lowered yet"); return;
L_08B585E4:
    rt.unsupported(0x08B585E4u, 0x43205255u, "unknown not lowered yet"); return;
L_08B58610:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    rt.unsupported(0x08B58614u, 0x4854203Au, "cop2/vfpu not lowered yet"); return;
        (void)(ctx.pc = 0x08B6B718u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58618;
L_08B58618:
    rt.unsupported(0x08B58618u, 0x4E4F2045u, "unknown not lowered yet"); return;
L_08B58630:
    rt.unsupported(0x08B58630u, 0x4449534Eu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B58634u, 0x4F442045u, "unknown not lowered yet"); return;
L_08B58658:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[10]) < 20033 ? 1u : 0u);
    rt.unsupported(0x08B58660u, 0x5245424Du, "control flow in delay slot"); return;
L_08B58664:
    rt.unsupported(0x08B58664u, 0x454E4F20u, "cop1? not lowered yet"); return;
L_08B58674:
    (void)(ctx.gpr[17] < static_cast<std::uint32_t>(11808) ? 1u : 0u);
    { const bool signed_ok = ctx.execute_signed_add(4u, 1u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B58678u, 0x00202020u); return; } }
    goto L_08B5867C;
L_08B5867C:
    rt.unsupported(0x08B5867Cu, 0x49504143u, "cop2/vfpu not lowered yet"); return;
L_08B58698:
    rt.unsupported(0x08B58698u, 0x4E495245u, "unknown not lowered yet"); return;
L_08B586A4:
    if (ctx.gpr[10] != ctx.gpr[15]) {
    rt.unsupported(0x08B586A8u, 0x44204847u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6CFC8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B586AC;
L_08B586AC:
    if (ctx.gpr[26] == ctx.gpr[12]) {
    rt.unsupported(0x08B586B0u, 0x444E4120u, "unsupported CFC1 control register"); return;
        (void)(ctx.pc = 0x08B68BC4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B586B4;
L_08B586B4:
    rt.unsupported(0x08B586B8u, 0x56412059u, "control flow in delay slot"); return;
L_08B586BC:
    rt.unsupported(0x08B586BCu, 0x414C4941u, "unknown not lowered yet"); return;
L_08B586D4:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    rt.unsupported(0x08B586D8u, 0x204E4F53u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6C758u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B586DC;
L_08B586DC:
    if (ctx.gpr[10] != ctx.gpr[17]) {
    rt.unsupported(0x08B586E0u, 0x44455249u, "unsupported CFC1 control register"); return;
        (void)(ctx.pc = 0x08B69C28u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B586E4;
L_08B586E4:
    rt.unsupported(0x08B586E4u, 0x202E202Eu, "unknown not lowered yet"); return;
L_08B586F0:
    rt.unsupported(0x08B586F0u, 0x20455641u, "unknown not lowered yet"); return;
L_08B5870C:
    rt.unsupported(0x08B5870Cu, 0x49485449u, "cop2/vfpu not lowered yet"); return;
L_08B58728:
    rt.unsupported(0x08B58728u, 0x204F5420u, "unknown not lowered yet"); return;
L_08B58744:
    rt.unsupported(0x08B58744u, 0x20202E20u, "unknown not lowered yet"); return;
L_08B58760:
    rt.unsupported(0x08B58760u, 0x45535255u, "cop1? not lowered yet"); return;
L_08B58774:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B58778u, 0x41475241u, "unknown not lowered yet"); return;
        (void)(ctx.pc = 0x08B6B484u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5877C;
L_08B5877C:
    ctx.gpr[19] = (ctx.gpr[18] < static_cast<std::uint32_t>(17741) ? 1u : 0u);
    rt.unsupported(0x08B58780u, 0x204D4F43u, "unknown not lowered yet"); return;
L_08B58788:
    ctx.gpr[23] = (ctx.gpr[18] < static_cast<std::uint32_t>(22359) ? 1u : 0u);
    rt.unsupported(0x08B5878Cu, 0x4E415247u, "unknown not lowered yet"); return;
L_08B5879C:
    rt.unsupported(0x08B5879Cu, 0x204D4F43u, "unknown not lowered yet"); return;
L_08B587A4:
    ctx.gpr[23] = (ctx.gpr[18] < static_cast<std::uint32_t>(22359) ? 1u : 0u);
    rt.unsupported(0x08B587A8u, 0x4B434F52u, "cop2/vfpu not lowered yet"); return;
L_08B587B4:
    rt.unsupported(0x08B587B4u, 0x4F432E53u, "unknown not lowered yet"); return;
L_08B587C4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B587C8u, 0x454C5241u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6B4D4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B587CC;
L_08B587CC:
    ctx.gpr[19] = (ctx.gpr[18] < static_cast<std::uint32_t>(17477) ? 1u : 0u);
    rt.unsupported(0x08B587D0u, 0x204D4F43u, "unknown not lowered yet"); return;
L_08B587D8:
    ctx.gpr[23] = (ctx.gpr[18] < static_cast<std::uint32_t>(22359) ? 1u : 0u);
    rt.unsupported(0x08B587DCu, 0x4B434F52u, "cop2/vfpu not lowered yet"); return;
L_08B587E8:
    rt.unsupported(0x08B587E8u, 0x4F432E53u, "unknown not lowered yet"); return;
L_08B587F0:
    if (ctx.gpr[26] != ctx.gpr[23]) {
    rt.unsupported(0x08B587F4u, 0x4F522E57u, "unknown not lowered yet"); return;
        goto L_08B58874;
    }
    goto L_08B587F8;
L_08B587F8:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B587FCu, 0x454C5241u, "cop1? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6B508u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58800;
L_08B58800:
    ctx.gpr[19] = (ctx.gpr[18] < static_cast<std::uint32_t>(17477) ? 1u : 0u);
    rt.unsupported(0x08B58804u, 0x204D4F43u, "unknown not lowered yet"); return;
L_08B5880C:
    (void)(ctx.gpr[1] << 0u);
    rt.unsupported(0x08B58810u, 0x00020001u, "special? not lowered yet"); return;
L_08B58840:
    rt.unsupported(0x08B58840u, 0x000E000Du, "special? not lowered yet"); return;
L_08B58874:
    // nop
    goto L_08B58878;
L_08B58878:
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // nop
    // nop
    // nop
    goto L_08B588A0;
L_08B588A0:
    // nop
    // nop
    // nop
    // nop
    goto L_08B588B0;
L_08B588B0:
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[24] = (0u << 16u);
    // nop
    rt.unsupported(0x08B588CCu, 0x406FE000u, "unknown not lowered yet"); return;
L_08B588D0:
    // nop
    // nop
    // nop
    // nop
    (void)(0u >> 0u);
    // nop
    goto L_08B588E8;
L_08B588E8:
    // nop
    // nop
    // nop
    ctx.pc = 0x02B0F910u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B58950:
    if (ctx.gpr[3] != ctx.gpr[4]) {
    rt.unsupported(0x08B58954u, 0x61657268u, "vfpu0 not lowered yet"); return;
        (void)(ctx.pc = 0x08B73EA8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B58958;
L_08B58958:
    (void)(0u & 0u);
    // nop
    rt.unsupported(0x08B58960u, 0x00049828u, "special? not lowered yet"); return;
L_08B589E4:
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B58A00;
L_08B58A00:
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
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B58A50u, 0x40666666u, "unknown not lowered yet"); return;
L_08B58A80:
    rt.unsupported(0x08B58A84u, 0x08ACAB58u, "control flow in delay slot"); return;
L_08B58B8C:
    rt.unsupported(0x08B58B90u, 0x08ACEFA0u, "control flow in delay slot"); return;
L_08B58E2C:
    // nop
    rt.unsupported(0x08B58E34u, 0x08B0B600u, "control flow in delay slot"); return;
L_08B58E38:
    rt.unsupported(0x08B58E38u, 0x0000000Cu, "syscall not lowered yet"); return;
L_08B58E58:
    // nop
    rt.unsupported(0x08B58E60u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x02B6B660u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B58EAC:
    rt.unsupported(0x08B58EB0u, 0x08B2DB14u, "control flow in delay slot"); return;
L_08B58FD4:
    rt.unsupported(0x08B58FD8u, 0x08B2DB14u, "control flow in delay slot"); return;
L_08B58FEC:
    rt.unsupported(0x08B58FECu, 0x00000001u, "special? not lowered yet"); return;
L_08B590AC:
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    ctx.pc = 0x02CB6C50u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B590C4:
    rt.unsupported(0x08B590C4u, 0x00000001u, "special? not lowered yet"); return;
L_08B5919C:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B591A0u, 0x000000B0u, "special? not lowered yet"); return;
L_08B591AC:
    rt.unsupported(0x08B591ACu, 0x00000001u, "special? not lowered yet"); return;
L_08B591C4:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B591D0u, 0x0000008Du, "special? not lowered yet"); return;
L_08B591DC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.lo);
        (void)(ctx.pc = 0x08B6A708u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B591F4;
L_08B591F4:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    if (ctx.gpr[13] == 0u) ctx.gpr[10] = (ctx.gpr[2]);
        (void)(ctx.pc = 0x08B6A720u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5920C;
L_08B5920C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B59220u, 0x0041464Cu, "control flow in delay slot"); return;
L_08B59224:
    rt.unsupported(0x08B59224u, 0x00000001u, "special? not lowered yet"); return;
L_08B5923C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59248u, 0x0000008Du, "special? not lowered yet"); return;
L_08B59254:
    rt.unsupported(0x08B59254u, 0x00000001u, "special? not lowered yet"); return;
L_08B5926C:
    rt.unsupported(0x08B5926Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59284:
    rt.unsupported(0x08B59284u, 0x00000001u, "special? not lowered yet"); return;
L_08B5929C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    { const bool signed_ok = ctx.execute_signed_sub(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B592A8u, 0x000000A2u); return; } }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> (ctx.gpr[2] & 31u));
        (void)(ctx.pc = 0x08B6A7C8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B592B4;
L_08B592B4:
    rt.unsupported(0x08B592B4u, 0x00000001u, "special? not lowered yet"); return;
L_08B592D4:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B592D8u, 0x000000A8u, "special? not lowered yet"); return;
L_08B592E4:
    rt.unsupported(0x08B592E4u, 0x00000001u, "special? not lowered yet"); return;
L_08B592FC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59308u, 0x0000008Du, "special? not lowered yet"); return;
L_08B59314:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B59328u, 0x00434341u, "special? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6A840u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5932C;
L_08B5932C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> 9u);
        (void)(ctx.pc = 0x08B6A858u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B59344;
L_08B59344:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B59358u, 0x00004C4Cu, "control flow in delay slot"); return;
L_08B5935C:
    rt.unsupported(0x08B5935Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59374:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59388u, 0x00524F48u, "control flow in delay slot"); return;
L_08B5938C:
    rt.unsupported(0x08B5938Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B593A4:
    rt.unsupported(0x08B593A4u, 0x00000001u, "special? not lowered yet"); return;
L_08B593BC:
    rt.unsupported(0x08B593BCu, 0x00000001u, "special? not lowered yet"); return;
L_08B593D4:
    rt.unsupported(0x08B593D4u, 0x00000001u, "special? not lowered yet"); return;
L_08B593EC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B593F8u, 0x000000B3u, "special? not lowered yet"); return;
L_08B59404:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    rt.unsupported(0x08B5941Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59424:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59428u, 0x0000008Eu, "special? not lowered yet"); return;
L_08B59434:
    rt.unsupported(0x08B59434u, 0x00000001u, "special? not lowered yet"); return;
L_08B5944C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59458u, 0x0000008Du, "special? not lowered yet"); return;
L_08B59464:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.lo);
        (void)(ctx.pc = 0x08B6A990u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5947C;
L_08B5947C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    if (ctx.gpr[13] == 0u) ctx.gpr[10] = (ctx.gpr[2]);
        (void)(ctx.pc = 0x08B6A9A8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B59494;
L_08B59494:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B594A8u, 0x0041464Cu, "control flow in delay slot"); return;
L_08B594AC:
    rt.unsupported(0x08B594ACu, 0x00000001u, "special? not lowered yet"); return;
L_08B594C4:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> (ctx.gpr[2] & 31u));
        (void)(ctx.pc = 0x08B6A9F0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B594DC;
L_08B594DC:
    rt.unsupported(0x08B594DCu, 0x00000001u, "special? not lowered yet"); return;
L_08B594F4:
    rt.unsupported(0x08B594F4u, 0x00000001u, "special? not lowered yet"); return;
L_08B5950C:
    rt.unsupported(0x08B5950Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59524:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59530u, 0x000000B2u, "special? not lowered yet"); return;
L_08B5953C:
    rt.unsupported(0x08B5953Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B5955C:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59560u, 0x0000008Eu, "special? not lowered yet"); return;
L_08B5956C:
    rt.unsupported(0x08B5956Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59584:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59590u, 0x0000008Du, "special? not lowered yet"); return;
L_08B5959C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B595B0u, 0x00434341u, "special? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6AAC8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B595B4;
L_08B595B4:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> 9u);
        (void)(ctx.pc = 0x08B6AAE0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B595CC;
L_08B595CC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B595E0u, 0x00004C4Cu, "control flow in delay slot"); return;
L_08B595E4:
    rt.unsupported(0x08B595E4u, 0x00000001u, "special? not lowered yet"); return;
L_08B595FC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59608u, 0x000000B2u, "special? not lowered yet"); return;
L_08B59614:
    rt.unsupported(0x08B59614u, 0x00000001u, "special? not lowered yet"); return;
L_08B5962C:
    rt.unsupported(0x08B5962Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59644:
    rt.unsupported(0x08B59644u, 0x00000001u, "special? not lowered yet"); return;
L_08B5965C:
    rt.unsupported(0x08B5965Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59674:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59680u, 0x000000B3u, "special? not lowered yet"); return;
L_08B5968C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    rt.unsupported(0x08B596A4u, 0x00000001u, "special? not lowered yet"); return;
L_08B596AC:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B596B0u, 0x000000B0u, "special? not lowered yet"); return;
L_08B596BC:
    rt.unsupported(0x08B596BCu, 0x00000001u, "special? not lowered yet"); return;
L_08B596D4:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B596E0u, 0x0000008Du, "special? not lowered yet"); return;
L_08B596EC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.lo);
        (void)(ctx.pc = 0x08B6AC18u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B59704;
L_08B59704:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    if (ctx.gpr[13] == 0u) ctx.gpr[10] = (ctx.gpr[2]);
        (void)(ctx.pc = 0x08B6AC30u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5971C;
L_08B5971C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B59730u, 0x0041464Cu, "control flow in delay slot"); return;
L_08B59734:
    rt.unsupported(0x08B59734u, 0x00000001u, "special? not lowered yet"); return;
L_08B5974C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59758u, 0x0000008Du, "special? not lowered yet"); return;
L_08B59764:
    rt.unsupported(0x08B59764u, 0x00000001u, "special? not lowered yet"); return;
L_08B5977C:
    rt.unsupported(0x08B5977Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59794:
    rt.unsupported(0x08B59794u, 0x00000001u, "special? not lowered yet"); return;
L_08B597AC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    { const bool signed_ok = ctx.execute_signed_sub(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B597B8u, 0x000000A2u); return; } }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> (ctx.gpr[2] & 31u));
        (void)(ctx.pc = 0x08B6ACD8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B597C4;
L_08B597C4:
    rt.unsupported(0x08B597C4u, 0x00000001u, "special? not lowered yet"); return;
L_08B597E4:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B597E8u, 0x000000A8u, "special? not lowered yet"); return;
L_08B597F4:
    rt.unsupported(0x08B597F4u, 0x00000001u, "special? not lowered yet"); return;
L_08B5980C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59818u, 0x0000008Du, "special? not lowered yet"); return;
L_08B59824:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B59838u, 0x00434341u, "special? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6AD50u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5983C;
L_08B5983C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> 9u);
        (void)(ctx.pc = 0x08B6AD68u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B59854;
L_08B59854:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B59868u, 0x00464F4Cu, "control flow in delay slot"); return;
L_08B5986C:
    rt.unsupported(0x08B5986Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59884:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59898u, 0x00524F48u, "control flow in delay slot"); return;
L_08B5989C:
    rt.unsupported(0x08B5989Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B598B4:
    rt.unsupported(0x08B598B4u, 0x00000001u, "special? not lowered yet"); return;
L_08B598CC:
    rt.unsupported(0x08B598CCu, 0x00000001u, "special? not lowered yet"); return;
L_08B598E4:
    rt.unsupported(0x08B598E4u, 0x00000001u, "special? not lowered yet"); return;
L_08B598FC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    rt.unsupported(0x08B59914u, 0x00000001u, "special? not lowered yet"); return;
L_08B5991C:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59920u, 0x0000008Eu, "special? not lowered yet"); return;
L_08B5992C:
    rt.unsupported(0x08B5992Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59944:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59950u, 0x0000008Du, "special? not lowered yet"); return;
L_08B5995C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.lo);
        (void)(ctx.pc = 0x08B6AE88u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B59974;
L_08B59974:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    if (ctx.gpr[13] == 0u) ctx.gpr[10] = (ctx.gpr[2]);
        (void)(ctx.pc = 0x08B6AEA0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5998C;
L_08B5998C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B599A0u, 0x0041464Cu, "control flow in delay slot"); return;
L_08B599A4:
    rt.unsupported(0x08B599A4u, 0x00000001u, "special? not lowered yet"); return;
L_08B599BC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> (ctx.gpr[2] & 31u));
        (void)(ctx.pc = 0x08B6AEE8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B599D4;
L_08B599D4:
    rt.unsupported(0x08B599D4u, 0x00000001u, "special? not lowered yet"); return;
L_08B599EC:
    rt.unsupported(0x08B599ECu, 0x00000001u, "special? not lowered yet"); return;
L_08B59A04:
    rt.unsupported(0x08B59A04u, 0x00000001u, "special? not lowered yet"); return;
L_08B59A1C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59A28u, 0x000000B2u, "special? not lowered yet"); return;
L_08B59A34:
    rt.unsupported(0x08B59A34u, 0x00000001u, "special? not lowered yet"); return;
L_08B59A54:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59A58u, 0x0000008Eu, "special? not lowered yet"); return;
L_08B59A64:
    rt.unsupported(0x08B59A64u, 0x00000001u, "special? not lowered yet"); return;
L_08B59A7C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B59A88u, 0x0000008Du, "special? not lowered yet"); return;
L_08B59A94:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B59AA8u, 0x00434341u, "special? not lowered yet"); return;
        (void)(ctx.pc = 0x08B6AFC0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B59AAC;
L_08B59AAC:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    (void)(~(0u | 0u));
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[1] >> 9u);
        (void)(ctx.pc = 0x08B6AFD8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B59AC4;
L_08B59AC4:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B59AD8u, 0x00464F4Cu, "control flow in delay slot"); return;
L_08B59ADC:
    rt.unsupported(0x08B59ADCu, 0x00000001u, "special? not lowered yet"); return;
L_08B59AF4:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 2u));
    rt.unsupported(0x08B59B00u, 0x000000B2u, "special? not lowered yet"); return;
L_08B59B0C:
    rt.unsupported(0x08B59B0Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59B24:
    rt.unsupported(0x08B59B24u, 0x00000001u, "special? not lowered yet"); return;
L_08B59B3C:
    rt.unsupported(0x08B59B3Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B59B54:
    rt.unsupported(0x08B59B54u, 0x00000001u, "special? not lowered yet"); return;
L_08B59B6C:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // vflush: architectural no-op that retains VFPU prefixes
    // nop
    // nop
    rt.unsupported(0x08B59B84u, 0x00000001u, "special? not lowered yet"); return;
L_08B59B8C:
    rt.unsupported(0x08B59B90u, 0x08B592D4u, "control flow in delay slot"); return;
L_08B59C38:
    // nop
    rt.unsupported(0x08B59C40u, 0x08AD7094u, "control flow in delay slot"); return;
L_08B59CAC:
    ctx.gpr[6] = (26214u << 16u);
    rt.unsupported(0x08B59CB0u, 0x40000000u, "unknown not lowered yet"); return;
L_08B59CD8:
    if (ctx.gpr[15] == ctx.gpr[11]) {
    ctx.gpr[25] = (7864u << 16u);
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 207u, 0x08B3B158u>(ctx, &aot_mem); return;
    }
    goto L_08B59CE0;
L_08B59CE0:
    rt.unsupported(0x08B59CE0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B59D08:
    (void)(~(0u | 0u));
    ctx.pc = 0x02CB9680u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B59E08:
    // nop
    rt.unsupported(0x08B59E10u, 0x08839C84u, "control flow in delay slot"); return;
L_08B59E40:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B59E44u, 0x00000020u); return; } }
    (void)(0u << 16u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(0))))));
    goto L_08B59E50;
L_08B59E50:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B59E54u, 0x00000020u); return; } }
    (void)(0u << 16u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(0))))));
    goto L_08B59E60;
L_08B59E60:
    // nop
    ctx.pc = 0x02BA9F30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B59E68:
    rt.unsupported(0x08B59E68u, 0x20202000u, "unknown not lowered yet"); return;
L_08B59E90:
    rt.unsupported(0x08B59E94u, 0x10101010u, "control flow in delay slot"); return;
L_08B59E98:
    rt.unsupported(0x08B59E98u, 0x04040410u, "regimm? not lowered yet"); return;
L_08B59EA8:
    rt.unsupported(0x08B59EA8u, 0x41411010u, "unknown not lowered yet"); return;
L_08B59ECC:
    rt.unsupported(0x08B59ECCu, 0x42424242u, "unknown not lowered yet"); return;
L_08B59EEC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B59F70;
L_08B59F70:
    // nop
    rt.unsupported(0x08B59F78u, 0x08B5A1ACu, "control flow in delay slot"); return;
L_08B5A154:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B5A1AC;
L_08B5A1AC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B5A204;
L_08B5A204:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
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
    ctx.pc = 0x02D67DC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5A260:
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
L_08B5A288:
    rt.unsupported(0x08B5A288u, 0x00000001u, "special? not lowered yet"); return;
L_08B5A438:
    rt.unsupported(0x08B5A438u, 0x00000005u, "special? not lowered yet"); return;
L_08B5A628:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B5A630u, 0x62613938u, "vfpu0 not lowered yet"); return;
L_08B5A680:
    rt.unsupported(0x08B5A680u, 0x20202020u, "unknown not lowered yet"); return;
L_08B5A690:
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    // nop
    rt.unsupported(0x08B5A6A4u, 0xC0100000u, "unknown not lowered yet"); return;
L_08B5A6B0:
    rt.unsupported(0x08B5A6B0u, 0x20202020u, "unknown not lowered yet"); return;
L_08B5A6C0:
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    ctx.gpr[16] = (ctx.gpr[1] & 12336u);
    rt.unsupported(0x08B5A6D0u, 0x00000001u, "special? not lowered yet"); return;
L_08B5A6D4:
    rt.unsupported(0x08B5A6D8u, 0x08B2F83Cu, "control flow in delay slot"); return;
L_08B5A718:
    // nop
    // nop
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(0))))));
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.gpr[6] = (11842u << 16u);
    ctx.gpr[25] = (ctx.gpr[11] | 15478u);
    ctx.gpr[10] = (14831u << 16u);
    // nop
    rt.unsupported(0x08B5A73Cu, 0x43500000u, "unknown not lowered yet"); return;
L_08B5A748:
    ctx.gpr[23] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(-1532), ctx.gpr[23]));
    ctx.gpr[25] = (39321u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[1] + static_cast<std::uint32_t>(-27815)));
    ctx.gpr[18] = (18724u << 16u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[12]) > 0;
    ctx.gpr[12] = (29125u << 16u);
      if (branch_taken) {
          (void)(ctx.pc = 0x08B78A18u, rt.invoke_chained_call(ctx, &aot_mem)); return;
      }
      goto L_08B5A760;
    }
L_08B5A760:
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
          (void)rt.invoke_chained_direct<&recomp_unit_0211_entry, 211u, 19u, 0x08B53BBCu>(ctx, &aot_mem); return;
      }
      goto L_08B5A788;
    }
L_08B5A788:
    if (ctx.gpr[4] == ctx.gpr[31]) {
    ctx.gpr[19] = (17427u << 16u);
        (void)(ctx.pc = 0x08B7278Cu, rt.invoke_chained_call(ctx, &aot_mem)); return;
    }
    goto L_08B5A790;
L_08B5A790:
    { const bool branch_taken = ctx.gpr[15] == ctx.gpr[17];
    ctx.gpr[25] = (65267u << 16u);
      if (branch_taken) {
          (void)(ctx.pc = 0x08B6546Cu, rt.invoke_chained_call(ctx, &aot_mem)); return;
      }
      goto L_08B5A798;
    }
L_08B5A798:
    // nop
    ctx.gpr[16] = ((ctx.gpr[31] >> 0u) & 0x00000001u);
    // nop
    rt.unsupported(0x08B5A7A4u, 0xC3500000u, "unknown not lowered yet"); return;
L_08B5A7B0:
    // nop
    (void)(0u << 16u);
    // nop
    rt.unsupported(0x08B5A7BCu, 0x40000000u, "unknown not lowered yet"); return;
L_08B5A7C0:
    // nop
    ctx.gpr[16] = (0u << 16u);
    // nop
    rt.unsupported(0x08B5A7CCu, 0x40240000u, "unknown not lowered yet"); return;
L_08B5A834:
    rt.unsupported(0x08B5A834u, 0x42D6BCC4u, "unknown not lowered yet"); return;
L_08B5A838:
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(0));
    rt.unsupported(0x08B5A83Cu, 0x430C6BF5u, "unknown not lowered yet"); return;
L_08B5A888:
    (void)(ctx.gpr[31] | 32768u);
    rt.unsupported(0x08B5A88Cu, 0x4341C379u, "unknown not lowered yet"); return;
L_08B5A8AC:
    rt.unsupported(0x08B5A8ACu, 0x75154FDDu, "unknown not lowered yet"); return;
L_08B5A8B0:
    ctx.gpr[24] = (aot_mem.aot_load16(ctx.gpr[30] + static_cast<std::uint32_t>(-30276)));
    ctx.gpr[28] = (53938u << 16u);
    rt.unsupported(0x08B5A8B8u, 0xD5A8A733u, "vfpu not lowered yet"); return;
L_08B5A8D8:
    rt.unsupported(0x08B5A8D8u, 0x00000005u, "special? not lowered yet"); return;
L_08B5A8E8:
    // nop
    // nop
    goto L_08B5A8F0;
L_08B5A8F0:
    rt.unsupported(0x08B5A8F4u, 0x08B5A8E8u, "control flow in delay slot"); return;
L_08B5A8F8:
    rt.unsupported(0x08B5A8FCu, 0x08B5A8F0u, "control flow in delay slot"); return;
L_08B5A900:
    rt.unsupported(0x08B5A904u, 0x08B5A8F8u, "control flow in delay slot"); return;
L_08B5A908:
    rt.unsupported(0x08B5A90Cu, 0x08B5A900u, "control flow in delay slot"); return;
L_08B5A910:
    rt.unsupported(0x08B5A914u, 0x08B5A908u, "control flow in delay slot"); return;
L_08B5A918:
    rt.unsupported(0x08B5A91Cu, 0x08B5A910u, "control flow in delay slot"); return;
L_08B5A920:
    rt.unsupported(0x08B5A924u, 0x08B5A918u, "control flow in delay slot"); return;
L_08B5A928:
    rt.unsupported(0x08B5A92Cu, 0x08B5A920u, "control flow in delay slot"); return;
L_08B5A930:
    rt.unsupported(0x08B5A934u, 0x08B5A928u, "control flow in delay slot"); return;
L_08B5A938:
    rt.unsupported(0x08B5A93Cu, 0x08B5A930u, "control flow in delay slot"); return;
L_08B5A940:
    rt.unsupported(0x08B5A944u, 0x08B5A938u, "control flow in delay slot"); return;
L_08B5A948:
    rt.unsupported(0x08B5A94Cu, 0x08B5A940u, "control flow in delay slot"); return;
L_08B5A950:
    rt.unsupported(0x08B5A954u, 0x08B5A948u, "control flow in delay slot"); return;
L_08B5A958:
    rt.unsupported(0x08B5A95Cu, 0x08B5A950u, "control flow in delay slot"); return;
L_08B5A960:
    rt.unsupported(0x08B5A964u, 0x08B5A958u, "control flow in delay slot"); return;
L_08B5A968:
    rt.unsupported(0x08B5A96Cu, 0x08B5A960u, "control flow in delay slot"); return;
L_08B5A970:
    rt.unsupported(0x08B5A974u, 0x08B5A968u, "control flow in delay slot"); return;
L_08B5A978:
    rt.unsupported(0x08B5A97Cu, 0x08B5A970u, "control flow in delay slot"); return;
L_08B5A980:
    rt.unsupported(0x08B5A984u, 0x08B5A978u, "control flow in delay slot"); return;
L_08B5A988:
    rt.unsupported(0x08B5A98Cu, 0x08B5A980u, "control flow in delay slot"); return;
L_08B5A990:
    rt.unsupported(0x08B5A994u, 0x08B5A988u, "control flow in delay slot"); return;
L_08B5A998:
    rt.unsupported(0x08B5A99Cu, 0x08B5A990u, "control flow in delay slot"); return;
L_08B5A9A0:
    rt.unsupported(0x08B5A9A4u, 0x08B5A998u, "control flow in delay slot"); return;
L_08B5A9A8:
    rt.unsupported(0x08B5A9ACu, 0x08B5A9A0u, "control flow in delay slot"); return;
L_08B5A9B0:
    rt.unsupported(0x08B5A9B4u, 0x08B5A9A8u, "control flow in delay slot"); return;
L_08B5A9B8:
    rt.unsupported(0x08B5A9BCu, 0x08B5A9B0u, "control flow in delay slot"); return;
L_08B5A9C0:
    rt.unsupported(0x08B5A9C4u, 0x08B5A9B8u, "control flow in delay slot"); return;
L_08B5A9C8:
    rt.unsupported(0x08B5A9CCu, 0x08B5A9C0u, "control flow in delay slot"); return;
L_08B5A9D0:
    rt.unsupported(0x08B5A9D4u, 0x08B5A9C8u, "control flow in delay slot"); return;
L_08B5A9D8:
    rt.unsupported(0x08B5A9DCu, 0x08B5A9D0u, "control flow in delay slot"); return;
L_08B5A9E0:
    rt.unsupported(0x08B5A9E4u, 0x08B5A9D8u, "control flow in delay slot"); return;
L_08B5A9E8:
    rt.unsupported(0x08B5A9ECu, 0x08B5A9E0u, "control flow in delay slot"); return;
L_08B5A9F0:
    rt.unsupported(0x08B5A9F4u, 0x08B5A9E8u, "control flow in delay slot"); return;
L_08B5A9F8:
    rt.unsupported(0x08B5A9FCu, 0x08B5A9F0u, "control flow in delay slot"); return;
L_08B5AA00:
    rt.unsupported(0x08B5AA04u, 0x08B5A9F8u, "control flow in delay slot"); return;
L_08B5AA08:
    rt.unsupported(0x08B5AA0Cu, 0x08B5AA00u, "control flow in delay slot"); return;
L_08B5AA10:
    rt.unsupported(0x08B5AA14u, 0x08B5AA08u, "control flow in delay slot"); return;
L_08B5AA18:
    rt.unsupported(0x08B5AA1Cu, 0x08B5AA10u, "control flow in delay slot"); return;
L_08B5AA20:
    rt.unsupported(0x08B5AA24u, 0x08B5AA18u, "control flow in delay slot"); return;
L_08B5AA28:
    rt.unsupported(0x08B5AA2Cu, 0x08B5AA20u, "control flow in delay slot"); return;
L_08B5AA30:
    rt.unsupported(0x08B5AA34u, 0x08B5AA28u, "control flow in delay slot"); return;
L_08B5AA38:
    rt.unsupported(0x08B5AA3Cu, 0x08B5AA30u, "control flow in delay slot"); return;
L_08B5AA40:
    rt.unsupported(0x08B5AA44u, 0x08B5AA38u, "control flow in delay slot"); return;
L_08B5AA48:
    rt.unsupported(0x08B5AA4Cu, 0x08B5AA40u, "control flow in delay slot"); return;
L_08B5AA50:
    rt.unsupported(0x08B5AA54u, 0x08B5AA48u, "control flow in delay slot"); return;
L_08B5AA58:
    rt.unsupported(0x08B5AA5Cu, 0x08B5AA50u, "control flow in delay slot"); return;
L_08B5AA60:
    rt.unsupported(0x08B5AA64u, 0x08B5AA58u, "control flow in delay slot"); return;
L_08B5AA68:
    rt.unsupported(0x08B5AA6Cu, 0x08B5AA60u, "control flow in delay slot"); return;
L_08B5AA70:
    rt.unsupported(0x08B5AA74u, 0x08B5AA68u, "control flow in delay slot"); return;
L_08B5AA78:
    rt.unsupported(0x08B5AA7Cu, 0x08B5AA70u, "control flow in delay slot"); return;
L_08B5AA80:
    rt.unsupported(0x08B5AA84u, 0x08B5AA78u, "control flow in delay slot"); return;
L_08B5AA88:
    rt.unsupported(0x08B5AA8Cu, 0x08B5AA80u, "control flow in delay slot"); return;
L_08B5AA90:
    rt.unsupported(0x08B5AA94u, 0x08B5AA88u, "control flow in delay slot"); return;
L_08B5AA98:
    rt.unsupported(0x08B5AA9Cu, 0x08B5AA90u, "control flow in delay slot"); return;
L_08B5AAA0:
    rt.unsupported(0x08B5AAA4u, 0x08B5AA98u, "control flow in delay slot"); return;
L_08B5AAA8:
    rt.unsupported(0x08B5AAACu, 0x08B5AAA0u, "control flow in delay slot"); return;
L_08B5AAB0:
    rt.unsupported(0x08B5AAB4u, 0x08B5AAA8u, "control flow in delay slot"); return;
L_08B5AAB8:
    rt.unsupported(0x08B5AABCu, 0x08B5AAB0u, "control flow in delay slot"); return;
L_08B5AAC0:
    rt.unsupported(0x08B5AAC4u, 0x08B5AAB8u, "control flow in delay slot"); return;
L_08B5AAC8:
    rt.unsupported(0x08B5AACCu, 0x08B5AAC0u, "control flow in delay slot"); return;
L_08B5AAD0:
    rt.unsupported(0x08B5AAD4u, 0x08B5AAC8u, "control flow in delay slot"); return;
L_08B5AAD8:
    rt.unsupported(0x08B5AADCu, 0x08B5AAD0u, "control flow in delay slot"); return;
L_08B5AAE0:
    rt.unsupported(0x08B5AAE4u, 0x08B5AAD8u, "control flow in delay slot"); return;
L_08B5AAE8:
    rt.unsupported(0x08B5AAECu, 0x08B5AAE0u, "control flow in delay slot"); return;
L_08B5AAF0:
    rt.unsupported(0x08B5AAF4u, 0x08B5AAE8u, "control flow in delay slot"); return;
L_08B5AAF8:
    rt.unsupported(0x08B5AAFCu, 0x08B5AAF0u, "control flow in delay slot"); return;
L_08B5AB00:
    rt.unsupported(0x08B5AB04u, 0x08B5AAF8u, "control flow in delay slot"); return;
L_08B5AB08:
    rt.unsupported(0x08B5AB0Cu, 0x08B5AB00u, "control flow in delay slot"); return;
L_08B5AB10:
    rt.unsupported(0x08B5AB14u, 0x08B5AB08u, "control flow in delay slot"); return;
L_08B5AB18:
    rt.unsupported(0x08B5AB1Cu, 0x08B5AB10u, "control flow in delay slot"); return;
L_08B5AB20:
    rt.unsupported(0x08B5AB24u, 0x08B5AB18u, "control flow in delay slot"); return;
L_08B5AB28:
    rt.unsupported(0x08B5AB2Cu, 0x08B5AB20u, "control flow in delay slot"); return;
L_08B5AB30:
    rt.unsupported(0x08B5AB34u, 0x08B5AB28u, "control flow in delay slot"); return;
L_08B5AB38:
    rt.unsupported(0x08B5AB3Cu, 0x08B5AB30u, "control flow in delay slot"); return;
L_08B5AB40:
    rt.unsupported(0x08B5AB44u, 0x08B5AB38u, "control flow in delay slot"); return;
L_08B5AB48:
    rt.unsupported(0x08B5AB4Cu, 0x08B5AB40u, "control flow in delay slot"); return;
L_08B5AB50:
    rt.unsupported(0x08B5AB54u, 0x08B5AB48u, "control flow in delay slot"); return;
L_08B5AB58:
    rt.unsupported(0x08B5AB5Cu, 0x08B5AB50u, "control flow in delay slot"); return;
L_08B5AB60:
    rt.unsupported(0x08B5AB64u, 0x08B5AB58u, "control flow in delay slot"); return;
L_08B5AB68:
    rt.unsupported(0x08B5AB6Cu, 0x08B5AB60u, "control flow in delay slot"); return;
L_08B5AB70:
    rt.unsupported(0x08B5AB74u, 0x08B5AB68u, "control flow in delay slot"); return;
L_08B5AB78:
    rt.unsupported(0x08B5AB7Cu, 0x08B5AB70u, "control flow in delay slot"); return;
L_08B5AB80:
    rt.unsupported(0x08B5AB84u, 0x08B5AB78u, "control flow in delay slot"); return;
L_08B5AB88:
    rt.unsupported(0x08B5AB8Cu, 0x08B5AB80u, "control flow in delay slot"); return;
L_08B5AB90:
    rt.unsupported(0x08B5AB94u, 0x08B5AB88u, "control flow in delay slot"); return;
L_08B5AB98:
    rt.unsupported(0x08B5AB9Cu, 0x08B5AB90u, "control flow in delay slot"); return;
L_08B5ABA0:
    rt.unsupported(0x08B5ABA4u, 0x08B5AB98u, "control flow in delay slot"); return;
L_08B5ABA8:
    rt.unsupported(0x08B5ABACu, 0x08B5ABA0u, "control flow in delay slot"); return;
L_08B5ABB0:
    rt.unsupported(0x08B5ABB4u, 0x08B5ABA8u, "control flow in delay slot"); return;
L_08B5ABB8:
    rt.unsupported(0x08B5ABBCu, 0x08B5ABB0u, "control flow in delay slot"); return;
L_08B5ABC0:
    rt.unsupported(0x08B5ABC4u, 0x08B5ABB8u, "control flow in delay slot"); return;
L_08B5ABC8:
    rt.unsupported(0x08B5ABCCu, 0x08B5ABC0u, "control flow in delay slot"); return;
L_08B5ABD0:
    rt.unsupported(0x08B5ABD4u, 0x08B5ABC8u, "control flow in delay slot"); return;
L_08B5ABD8:
    rt.unsupported(0x08B5ABDCu, 0x08B5ABD0u, "control flow in delay slot"); return;
L_08B5ABE0:
    rt.unsupported(0x08B5ABE4u, 0x08B5ABD8u, "control flow in delay slot"); return;
L_08B5ABE8:
    rt.unsupported(0x08B5ABECu, 0x08B5ABE0u, "control flow in delay slot"); return;
L_08B5ABF0:
    rt.unsupported(0x08B5ABF4u, 0x08B5ABE8u, "control flow in delay slot"); return;
L_08B5ABF8:
    rt.unsupported(0x08B5ABFCu, 0x08B5ABF0u, "control flow in delay slot"); return;
L_08B5AC00:
    rt.unsupported(0x08B5AC04u, 0x08B5ABF8u, "control flow in delay slot"); return;
L_08B5AC08:
    rt.unsupported(0x08B5AC0Cu, 0x08B5AC00u, "control flow in delay slot"); return;
L_08B5AC10:
    rt.unsupported(0x08B5AC14u, 0x08B5AC08u, "control flow in delay slot"); return;
L_08B5AC18:
    rt.unsupported(0x08B5AC1Cu, 0x08B5AC10u, "control flow in delay slot"); return;
L_08B5AC20:
    rt.unsupported(0x08B5AC24u, 0x08B5AC18u, "control flow in delay slot"); return;
L_08B5AC28:
    rt.unsupported(0x08B5AC2Cu, 0x08B5AC20u, "control flow in delay slot"); return;
L_08B5AC30:
    rt.unsupported(0x08B5AC34u, 0x08B5AC28u, "control flow in delay slot"); return;
L_08B5AC38:
    rt.unsupported(0x08B5AC3Cu, 0x08B5AC30u, "control flow in delay slot"); return;
L_08B5AC40:
    rt.unsupported(0x08B5AC44u, 0x08B5AC38u, "control flow in delay slot"); return;
L_08B5AC48:
    rt.unsupported(0x08B5AC4Cu, 0x08B5AC40u, "control flow in delay slot"); return;
L_08B5AC50:
    rt.unsupported(0x08B5AC54u, 0x08B5AC48u, "control flow in delay slot"); return;
L_08B5AC58:
    rt.unsupported(0x08B5AC5Cu, 0x08B5AC50u, "control flow in delay slot"); return;
L_08B5AC60:
    rt.unsupported(0x08B5AC64u, 0x08B5AC58u, "control flow in delay slot"); return;
L_08B5AC68:
    rt.unsupported(0x08B5AC6Cu, 0x08B5AC60u, "control flow in delay slot"); return;
L_08B5AC70:
    rt.unsupported(0x08B5AC74u, 0x08B5AC68u, "control flow in delay slot"); return;
L_08B5AC78:
    rt.unsupported(0x08B5AC7Cu, 0x08B5AC70u, "control flow in delay slot"); return;
L_08B5AC80:
    rt.unsupported(0x08B5AC84u, 0x08B5AC78u, "control flow in delay slot"); return;
L_08B5AC88:
    rt.unsupported(0x08B5AC8Cu, 0x08B5AC80u, "control flow in delay slot"); return;
L_08B5AC90:
    rt.unsupported(0x08B5AC94u, 0x08B5AC88u, "control flow in delay slot"); return;
L_08B5AC98:
    rt.unsupported(0x08B5AC9Cu, 0x08B5AC90u, "control flow in delay slot"); return;
L_08B5ACA0:
    rt.unsupported(0x08B5ACA4u, 0x08B5AC98u, "control flow in delay slot"); return;
L_08B5ACA8:
    rt.unsupported(0x08B5ACACu, 0x08B5ACA0u, "control flow in delay slot"); return;
L_08B5ACB0:
    rt.unsupported(0x08B5ACB4u, 0x08B5ACA8u, "control flow in delay slot"); return;
L_08B5ACB8:
    rt.unsupported(0x08B5ACBCu, 0x08B5ACB0u, "control flow in delay slot"); return;
L_08B5ACC0:
    rt.unsupported(0x08B5ACC4u, 0x08B5ACB8u, "control flow in delay slot"); return;
L_08B5ACC8:
    rt.unsupported(0x08B5ACCCu, 0x08B5ACC0u, "control flow in delay slot"); return;
L_08B5ACD0:
    rt.unsupported(0x08B5ACD4u, 0x08B5ACC8u, "control flow in delay slot"); return;
L_08B5ACD8:
    rt.unsupported(0x08B5ACDCu, 0x08B5ACD0u, "control flow in delay slot"); return;
L_08B5ACE0:
    rt.unsupported(0x08B5ACE4u, 0x08B5ACD8u, "control flow in delay slot"); return;
L_08B5AD98:
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B5ADAC;
L_08B5ADAC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5AEB4:
    // nop
    // nop
    ctx.pc = 0x0202FDC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5AF04:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x020E00F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5AF1C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02BEC870u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5AF7C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5AFAC:
    // nop
    // nop
    ctx.pc = 0x028BB690u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B034:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B05C:
    // nop
    // nop
    ctx.pc = 0x028BB160u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B0F0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02BF7D60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B150:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x021E14A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B1F0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B340:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02BF90E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B354:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B37C:
    // nop
    // nop
    ctx.pc = 0x028BB160u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B40C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B55C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C043B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B5F4:
    // nop
    // nop
    ctx.pc = 0x02B143A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B604:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x028C0210u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B6AC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C04D00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B764:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B81C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C06420u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B8B4:
    // nop
    // nop
    ctx.pc = 0x02B143A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B8C4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B8EC:
    // nop
    // nop
    ctx.pc = 0x02676AB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5B984:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BA44:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C07EF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BA54:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x021E14A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BA84:
    // nop
    // nop
    ctx.pc = 0x028BB690u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BAF4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BC54:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02BEC730u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BCB4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BD6C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C0C8A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BE1C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C0D520u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BE7C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BF3C:
    rt.unsupported(0x08B5BF3Cu, 0x00000035u, "special? not lowered yet"); return;
L_08B5BF98:
    { const bool branch_taken = static_cast<std::int32_t>(0u) <= 0;
    (void)(0u & 89u);
      if (branch_taken) {
          goto L_08B5BFB0;
      }
      goto L_08B5BFA0;
    }
L_08B5BFA0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<5u, 1u>(vfpu_d); }
    rt.unsupported(0x08B5BFA4u, 0xC0000001u, "unknown not lowered yet"); return;
L_08B5BFAC:
    // nop
    goto L_08B5BFB0;
L_08B5BFB0:
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5BFF0:
    // nop
    ctx.pc = 0x028BC8B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
}

void recomp_unit_0213(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0213_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_213(Runtime &runtime) {
    runtime.register_generated_unit(213u, 0x08B58000u, 16384u, &recomp_unit_0213, &recomp_unit_0213_entry);
    runtime.register_function(0x08B58000u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58018u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58028u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58040u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58050u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58058u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58068u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58074u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5807Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58084u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58124u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58140u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58170u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58180u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5818Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58214u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5821Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58224u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5822Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58234u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58248u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58264u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58268u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58274u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58288u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5829Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58310u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5831Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58320u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58334u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58354u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5835Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58374u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58388u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58398u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58404u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58418u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58420u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58428u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58454u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58464u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58494u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5850Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58510u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58530u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58538u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5855Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58568u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58574u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5857Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58584u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5859Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58610u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58618u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58630u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58658u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58664u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58674u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5867Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58698u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5870Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58728u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58744u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58760u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58774u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5877Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58788u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5879Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58800u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5880Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58840u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58874u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58878u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58950u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58958u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B589E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B8Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E2Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58EACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FD4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B590ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B590C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5919Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5920Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59224u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5923Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59254u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5926Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59284u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5929Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59314u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5932Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59344u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5935Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59374u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5938Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59404u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59424u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59434u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5944Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59464u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5947Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59494u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5950Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59524u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5953Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5955Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5956Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59584u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5959Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59614u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5962Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59644u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5965Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59674u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5968Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59704u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5971Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59734u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5974Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59764u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5977Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59794u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5980Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59824u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5983Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59854u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5986Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59884u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5989Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5991Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5992Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59944u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5995Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59974u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5998Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A34u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A94u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AC4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59ADCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AF4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B24u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B6Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B8Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59CACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59CD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59CE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E68u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59EA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59ECCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59EECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A154u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A1ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A204u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A260u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A288u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A438u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A628u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A680u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A690u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A718u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A748u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A760u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A788u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A790u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A798u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A834u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A838u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A888u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A900u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A908u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A910u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A918u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A920u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A928u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A930u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A938u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A940u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A948u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A950u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A958u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A960u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A968u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A970u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A978u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A980u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A988u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A990u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A998u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA18u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA30u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA68u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAE8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAF0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB18u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB30u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB68u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABE8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABF0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC18u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC30u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC68u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ADACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AEB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B034u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B05Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B150u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B340u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B354u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B37Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B40Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B55Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B5F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B604u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B764u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B81Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B984u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BA44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BA54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BA84u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BAF4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BCB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD6Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFF0u, &recomp_unit_0213, "recomp_unit_0213");
}
} // namespace psprecomp
