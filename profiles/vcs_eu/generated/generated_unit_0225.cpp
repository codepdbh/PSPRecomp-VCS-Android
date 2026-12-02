#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0225[4095] = {
    1, 0, 2, 3, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 6, 0, 0, 7, 0, 0, 0, 0, 8,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 12, 0, 0, 0, 0, 13, 0, 0, 0, 0, 14,
    0, 0, 0, 0, 15, 0, 16, 0, 0, 0, 0, 17, 18, 0, 19, 0, 0, 20, 0, 21, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 23,
    0, 0, 0, 0, 0, 24, 0, 25, 0, 0, 0, 26, 0, 0, 0, 0, 0, 27, 28, 0, 0, 29, 0, 30, 31, 0, 0, 0, 0, 0, 0, 32,
    0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 34, 0, 0, 35, 0, 0, 0, 36, 0, 37, 0, 0, 38, 0, 0, 0, 0, 39, 40, 0, 0,
    41, 0, 42, 0, 0, 43, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 46, 0, 0, 0, 47, 0, 0, 48, 0, 0,
    49, 0, 0, 50, 0, 51, 0, 0, 52, 0, 53, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 58, 59, 0, 0, 60, 0, 0, 0, 61, 0, 62, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 66, 0, 67, 0, 0, 0, 0, 68, 69, 0, 0, 0, 0, 0, 70, 0, 0, 0, 71, 0,
    72, 0, 0, 73, 0, 0, 0, 74, 75, 0, 76, 0, 0, 77, 0, 78, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 81, 0, 82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0,
    0, 0, 84, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0,
    0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 90, 0, 0, 0, 91, 0, 0, 92, 0, 93,
    94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 97, 98, 0, 0, 0, 99, 0, 0, 0,
    0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 105, 106, 0, 0,
    0, 107, 0, 0, 108, 0, 0, 109, 110, 0, 111, 0, 112, 0, 0, 113, 0, 114, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 116, 0, 0,
    0, 0, 0, 117, 0, 0, 118, 0, 0, 0, 0, 0, 119, 0, 0, 0, 0, 120, 0, 0, 121, 0, 0, 122, 0, 0, 123, 0, 0, 124, 0, 0,
    125, 0, 0, 126, 0, 0, 127, 0, 128, 0, 129, 0, 0, 130, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0,
    0, 133, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 136, 137, 0, 0, 0, 138, 0, 0,
    0, 0, 139, 0, 0, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 142, 0, 143, 0, 0, 144, 0, 0, 145, 0, 0, 146, 0, 147, 0, 0, 0, 0, 0, 0, 148, 0,
    0, 0, 149, 0, 0, 0, 150, 0, 0, 151, 152, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 154, 155, 0, 0, 0, 156, 0, 157, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 158, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 159, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    162, 0, 0, 163, 0, 0, 0, 0, 0, 0, 164, 0, 0, 0, 165, 0, 0, 0, 0, 0, 166, 0, 0, 167, 0, 0, 0, 0, 0, 168, 169, 0,
    0, 0, 170, 171, 0, 0, 0, 172, 173, 0, 0, 0, 174, 0, 0, 175, 0, 0, 0, 0, 176, 0, 0, 0, 0, 177, 0, 0, 0, 0, 178, 0,
    0, 179, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 181, 0, 0, 182, 0, 0, 0, 0, 183, 0, 0, 0, 184, 0, 0, 0, 185, 0, 0,
    0, 186, 187, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 191, 0, 0, 0, 192, 0, 0,
    0, 193, 0, 0, 0, 0, 0, 194, 0, 0, 0, 195, 0, 0, 0, 0, 0, 196, 0, 0, 0, 197, 0, 0, 198, 0, 0, 0, 199, 0, 0, 0,
    0, 200, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 202, 0, 0, 203, 0, 204, 0, 0, 0, 205, 0, 0, 0, 0, 0, 206, 0, 0, 0,
    0, 207, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 209, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 211, 0, 0, 0, 212, 0, 0, 0, 213,
    0, 0, 0, 0, 214, 0, 0, 0, 215, 0, 0, 0, 0, 216, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 221, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 222, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 224, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 226, 0, 0,
    0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 0, 0, 230, 0,
    0, 0, 0, 0, 0, 0, 231, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0,
    235, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 237, 0, 0, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 239, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 242, 0, 0, 0, 0, 243, 0, 244, 0, 0, 0, 0, 245, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    246, 0, 0, 0, 0, 247, 0, 248, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 251, 0, 0, 0, 0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 253, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0, 0,
    0, 0, 0, 0, 259, 0, 0, 0, 0, 0, 260, 0, 0, 0, 0, 0, 0, 261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 262,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 0, 264, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 266, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 267, 0, 0, 268, 269, 270, 0, 0, 0, 0, 0, 0, 0, 0, 271, 0, 0, 272, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    273, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 275, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 279, 280,
    281, 282, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 285, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 287, 0, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 289, 0, 0, 0, 0, 0, 290, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 292, 0,
    0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 0, 0, 295, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 296, 0, 0, 297, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0,
    0, 300, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 0, 305, 0, 0, 0, 306, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 308, 0, 0,
    0, 0, 0, 0, 309, 0, 310, 0, 0, 0, 0, 311, 0, 0, 312, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 314, 0, 0, 0, 0, 315, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 321, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 323, 0,
    324, 0, 0, 0, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 327, 0,
    0, 0, 328, 0, 0, 0, 0, 0, 0, 0, 329, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 333,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0, 0, 0, 0, 0, 0,
    336, 0, 337, 0, 0, 0, 0, 338, 0, 0, 0, 339, 0, 0, 340, 0, 0, 0, 0, 0, 341, 342, 0, 0, 0, 0, 0, 0, 343, 0, 0, 0,
    0, 0, 0, 0, 344, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 345, 0, 0, 346, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 347, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 348, 0, 0, 349, 0, 0, 0, 0, 0, 350, 0, 0,
    0, 351, 0, 0, 0, 0, 0, 0, 0, 0, 0, 352, 353, 0, 0, 0, 0, 0, 354, 0, 0, 355, 0, 0, 356, 0, 0, 0, 0, 0, 357, 358,
    0, 0, 0, 0, 0, 0, 359, 0, 0, 360, 0, 0, 0, 0, 361, 0, 0, 0, 0, 362, 0, 0, 363, 0, 0, 0, 0, 0, 0, 364, 365,
};
void recomp_unit_0225_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B88000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0225[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B88000;
    case 2u: goto L_08B88008;
    case 3u: goto L_08B8800C;
    case 4u: goto L_08B88024;
    case 5u: goto L_08B88154;
    case 6u: goto L_08B8815C;
    case 7u: goto L_08B88168;
    case 8u: goto L_08B8817C;
    case 9u: goto L_08B88190;
    case 10u: goto L_08B881A8;
    case 11u: goto L_08B881C0;
    case 12u: goto L_08B881D4;
    case 13u: goto L_08B881E8;
    case 14u: goto L_08B881FC;
    case 15u: goto L_08B88210;
    case 16u: goto L_08B88218;
    case 17u: goto L_08B8822C;
    case 18u: goto L_08B88230;
    case 19u: goto L_08B88238;
    case 20u: goto L_08B88244;
    case 21u: goto L_08B8824C;
    case 22u: goto L_08B88260;
    case 23u: goto L_08B8827C;
    case 24u: goto L_08B88294;
    case 25u: goto L_08B8829C;
    case 26u: goto L_08B882AC;
    case 27u: goto L_08B882C4;
    case 28u: goto L_08B882C8;
    case 29u: goto L_08B882D4;
    case 30u: goto L_08B882DC;
    case 31u: goto L_08B882E0;
    case 32u: goto L_08B882FC;
    case 33u: goto L_08B88318;
    case 34u: goto L_08B8832C;
    case 35u: goto L_08B88338;
    case 36u: goto L_08B88348;
    case 37u: goto L_08B88350;
    case 38u: goto L_08B8835C;
    case 39u: goto L_08B88370;
    case 40u: goto L_08B88374;
    case 41u: goto L_08B88380;
    case 42u: goto L_08B88388;
    case 43u: goto L_08B88394;
    case 44u: goto L_08B883A8;
    case 45u: goto L_08B883C0;
    case 46u: goto L_08B883D8;
    case 47u: goto L_08B883E8;
    case 48u: goto L_08B883F4;
    case 49u: goto L_08B88400;
    case 50u: goto L_08B8840C;
    case 51u: goto L_08B88414;
    case 52u: goto L_08B88420;
    case 53u: goto L_08B88428;
    case 54u: goto L_08B88440;
    case 55u: goto L_08B885A0;
    case 56u: goto L_08B88620;
    case 57u: goto L_08B88638;
    case 58u: goto L_08B8864C;
    case 59u: goto L_08B88650;
    case 60u: goto L_08B8865C;
    case 61u: goto L_08B8866C;
    case 62u: goto L_08B88674;
    case 63u: goto L_08B88730;
    case 64u: goto L_08B88754;
    case 65u: goto L_08B88798;
    case 66u: goto L_08B887B0;
    case 67u: goto L_08B887B8;
    case 68u: goto L_08B887CC;
    case 69u: goto L_08B887D0;
    case 70u: goto L_08B887E8;
    case 71u: goto L_08B887F8;
    case 72u: goto L_08B88800;
    case 73u: goto L_08B8880C;
    case 74u: goto L_08B8881C;
    case 75u: goto L_08B88820;
    case 76u: goto L_08B88828;
    case 77u: goto L_08B88834;
    case 78u: goto L_08B8883C;
    case 79u: goto L_08B8884C;
    case 80u: goto L_08B888B8;
    case 81u: goto L_08B888C8;
    case 82u: goto L_08B888D0;
    case 83u: goto L_08B888F8;
    case 84u: goto L_08B88908;
    case 85u: goto L_08B88914;
    case 86u: goto L_08B88938;
    case 87u: goto L_08B88968;
    case 88u: goto L_08B8898C;
    case 89u: goto L_08B88AD0;
    case 90u: goto L_08B88AD8;
    case 91u: goto L_08B88AE8;
    case 92u: goto L_08B88AF4;
    case 93u: goto L_08B88AFC;
    case 94u: goto L_08B88B00;
    case 95u: goto L_08B88B30;
    case 96u: goto L_08B88B40;
    case 97u: goto L_08B88B5C;
    case 98u: goto L_08B88B60;
    case 99u: goto L_08B88B70;
    case 100u: goto L_08B88B8C;
    case 101u: goto L_08B88BC0;
    case 102u: goto L_08B88BE8;
    case 103u: goto L_08B88C14;
    case 104u: goto L_08B88C44;
    case 105u: goto L_08B88C70;
    case 106u: goto L_08B88C74;
    case 107u: goto L_08B88C84;
    case 108u: goto L_08B88C90;
    case 109u: goto L_08B88C9C;
    case 110u: goto L_08B88CA0;
    case 111u: goto L_08B88CA8;
    case 112u: goto L_08B88CB0;
    case 113u: goto L_08B88CBC;
    case 114u: goto L_08B88CC4;
    case 115u: goto L_08B88CDC;
    case 116u: goto L_08B88CF4;
    case 117u: goto L_08B88D0C;
    case 118u: goto L_08B88D18;
    case 119u: goto L_08B88D30;
    case 120u: goto L_08B88D44;
    case 121u: goto L_08B88D50;
    case 122u: goto L_08B88D5C;
    case 123u: goto L_08B88D68;
    case 124u: goto L_08B88D74;
    case 125u: goto L_08B88D80;
    case 126u: goto L_08B88D8C;
    case 127u: goto L_08B88D98;
    case 128u: goto L_08B88DA0;
    case 129u: goto L_08B88DA8;
    case 130u: goto L_08B88DB4;
    case 131u: goto L_08B88DC8;
    case 132u: goto L_08B88DE4;
    case 133u: goto L_08B88E04;
    case 134u: goto L_08B88E20;
    case 135u: goto L_08B88E40;
    case 136u: goto L_08B88E60;
    case 137u: goto L_08B88E64;
    case 138u: goto L_08B88E74;
    case 139u: goto L_08B88E88;
    case 140u: goto L_08B88E9C;
    case 141u: goto L_08B88F9C;
    case 142u: goto L_08B88FA8;
    case 143u: goto L_08B88FB0;
    case 144u: goto L_08B88FBC;
    case 145u: goto L_08B88FC8;
    case 146u: goto L_08B88FD4;
    case 147u: goto L_08B88FDC;
    case 148u: goto L_08B88FF8;
    case 149u: goto L_08B89008;
    case 150u: goto L_08B89018;
    case 151u: goto L_08B89024;
    case 152u: goto L_08B89028;
    case 153u: goto L_08B89030;
    case 154u: goto L_08B8905C;
    case 155u: goto L_08B89060;
    case 156u: goto L_08B89070;
    case 157u: goto L_08B89078;
    case 158u: goto L_08B89160;
    case 159u: goto L_08B89318;
    case 160u: goto L_08B89348;
    case 161u: goto L_08B89354;
    case 162u: goto L_08B89380;
    case 163u: goto L_08B8938C;
    case 164u: goto L_08B893A8;
    case 165u: goto L_08B893B8;
    case 166u: goto L_08B893D0;
    case 167u: goto L_08B893DC;
    case 168u: goto L_08B893F4;
    case 169u: goto L_08B893F8;
    case 170u: goto L_08B89408;
    case 171u: goto L_08B8940C;
    case 172u: goto L_08B8941C;
    case 173u: goto L_08B89420;
    case 174u: goto L_08B89430;
    case 175u: goto L_08B8943C;
    case 176u: goto L_08B89450;
    case 177u: goto L_08B89464;
    case 178u: goto L_08B89478;
    case 179u: goto L_08B89484;
    case 180u: goto L_08B8949C;
    case 181u: goto L_08B894B4;
    case 182u: goto L_08B894C0;
    case 183u: goto L_08B894D4;
    case 184u: goto L_08B894E4;
    case 185u: goto L_08B894F4;
    case 186u: goto L_08B89504;
    case 187u: goto L_08B89508;
    case 188u: goto L_08B89518;
    case 189u: goto L_08B89538;
    case 190u: goto L_08B8954C;
    case 191u: goto L_08B89564;
    case 192u: goto L_08B89574;
    case 193u: goto L_08B89584;
    case 194u: goto L_08B8959C;
    case 195u: goto L_08B895AC;
    case 196u: goto L_08B895C4;
    case 197u: goto L_08B895D4;
    case 198u: goto L_08B895E0;
    case 199u: goto L_08B895F0;
    case 200u: goto L_08B89604;
    case 201u: goto L_08B89620;
    case 202u: goto L_08B89634;
    case 203u: goto L_08B89640;
    case 204u: goto L_08B89648;
    case 205u: goto L_08B89658;
    case 206u: goto L_08B89670;
    case 207u: goto L_08B89684;
    case 208u: goto L_08B896A4;
    case 209u: goto L_08B896B0;
    case 210u: goto L_08B896C4;
    case 211u: goto L_08B896DC;
    case 212u: goto L_08B896EC;
    case 213u: goto L_08B896FC;
    case 214u: goto L_08B89710;
    case 215u: goto L_08B89720;
    case 216u: goto L_08B89734;
    case 217u: goto L_08B89740;
    case 218u: goto L_08B89768;
    case 219u: goto L_08B89790;
    case 220u: goto L_08B897B0;
    case 221u: goto L_08B897F0;
    case 222u: goto L_08B89818;
    case 223u: goto L_08B89834;
    case 224u: goto L_08B89844;
    case 225u: goto L_08B89858;
    case 226u: goto L_08B89874;
    case 227u: goto L_08B8988C;
    case 228u: goto L_08B898A8;
    case 229u: goto L_08B898D8;
    case 230u: goto L_08B898F8;
    case 231u: goto L_08B89918;
    case 232u: goto L_08B89930;
    case 233u: goto L_08B89954;
    case 234u: goto L_08B89968;
    case 235u: goto L_08B89980;
    case 236u: goto L_08B899A4;
    case 237u: goto L_08B89A0C;
    case 238u: goto L_08B89A1C;
    case 239u: goto L_08B89B74;
    case 240u: goto L_08B89BC0;
    case 241u: goto L_08B89C28;
    case 242u: goto L_08B89C38;
    case 243u: goto L_08B89C4C;
    case 244u: goto L_08B89C54;
    case 245u: goto L_08B89C68;
    case 246u: goto L_08B89E80;
    case 247u: goto L_08B89E94;
    case 248u: goto L_08B89E9C;
    case 249u: goto L_08B89EB0;
    case 250u: goto L_08B8A038;
    case 251u: goto L_08B8A03C;
    case 252u: goto L_08B8A058;
    case 253u: goto L_08B8A088;
    case 254u: goto L_08B8A09C;
    case 255u: goto L_08B8A0D4;
    case 256u: goto L_08B8A108;
    case 257u: goto L_08B8A14C;
    case 258u: goto L_08B8A16C;
    case 259u: goto L_08B8A190;
    case 260u: goto L_08B8A1A8;
    case 261u: goto L_08B8A1C4;
    case 262u: goto L_08B8A1FC;
    case 263u: goto L_08B8A258;
    case 264u: goto L_08B8A270;
    case 265u: goto L_08B8A298;
    case 266u: goto L_08B8A360;
    case 267u: goto L_08B8A388;
    case 268u: goto L_08B8A394;
    case 269u: goto L_08B8A398;
    case 270u: goto L_08B8A39C;
    case 271u: goto L_08B8A3C0;
    case 272u: goto L_08B8A3CC;
    case 273u: goto L_08B8A900;
    case 274u: goto L_08B8A948;
    case 275u: goto L_08B8A998;
    case 276u: goto L_08B8AA18;
    case 277u: goto L_08B8AA40;
    case 278u: goto L_08B8AAD8;
    case 279u: goto L_08B8AAF8;
    case 280u: goto L_08B8AAFC;
    case 281u: goto L_08B8AB00;
    case 282u: goto L_08B8AB04;
    case 283u: goto L_08B8AB08;
    case 284u: goto L_08B8AB50;
    case 285u: goto L_08B8AB78;
    case 286u: goto L_08B8ABF0;
    case 287u: goto L_08B8AC1C;
    case 288u: goto L_08B8AC24;
    case 289u: goto L_08B8AC58;
    case 290u: goto L_08B8AC70;
    case 291u: goto L_08B8AFDC;
    case 292u: goto L_08B8AFF8;
    case 293u: goto L_08B8B014;
    case 294u: goto L_08B8B030;
    case 295u: goto L_08B8B04C;
    case 296u: goto L_08B8B1D4;
    case 297u: goto L_08B8B1E0;
    case 298u: goto L_08B8B36C;
    case 299u: goto L_08B8B468;
    case 300u: goto L_08B8B484;
    case 301u: goto L_08B8B4A0;
    case 302u: goto L_08B8B4BC;
    case 303u: goto L_08B8B4D8;
    case 304u: goto L_08B8B848;
    case 305u: goto L_08B8B854;
    case 306u: goto L_08B8B864;
    case 307u: goto L_08B8B8C8;
    case 308u: goto L_08B8B8F4;
    case 309u: goto L_08B8B910;
    case 310u: goto L_08B8B918;
    case 311u: goto L_08B8B92C;
    case 312u: goto L_08B8B938;
    case 313u: goto L_08B8B948;
    case 314u: goto L_08B8B964;
    case 315u: goto L_08B8B978;
    case 316u: goto L_08B8B9A8;
    case 317u: goto L_08B8B9D8;
    case 318u: goto L_08B8BA08;
    case 319u: goto L_08B8BA38;
    case 320u: goto L_08B8BA68;
    case 321u: goto L_08B8BA98;
    case 322u: goto L_08B8BAC8;
    case 323u: goto L_08B8BAF8;
    case 324u: goto L_08B8BB00;
    case 325u: goto L_08B8BB18;
    case 326u: goto L_08B8BB48;
    case 327u: goto L_08B8BB78;
    case 328u: goto L_08B8BB88;
    case 329u: goto L_08B8BBA8;
    case 330u: goto L_08B8BC3C;
    case 331u: goto L_08B8BC84;
    case 332u: goto L_08B8BCD0;
    case 333u: goto L_08B8BCFC;
    case 334u: goto L_08B8BD24;
    case 335u: goto L_08B8BD64;
    case 336u: goto L_08B8BD80;
    case 337u: goto L_08B8BD88;
    case 338u: goto L_08B8BD9C;
    case 339u: goto L_08B8BDAC;
    case 340u: goto L_08B8BDB8;
    case 341u: goto L_08B8BDD0;
    case 342u: goto L_08B8BDD4;
    case 343u: goto L_08B8BDF0;
    case 344u: goto L_08B8BE10;
    case 345u: goto L_08B8BE44;
    case 346u: goto L_08B8BE50;
    case 347u: goto L_08B8BE90;
    case 348u: goto L_08B8BED0;
    case 349u: goto L_08B8BEDC;
    case 350u: goto L_08B8BEF4;
    case 351u: goto L_08B8BF04;
    case 352u: goto L_08B8BF2C;
    case 353u: goto L_08B8BF30;
    case 354u: goto L_08B8BF48;
    case 355u: goto L_08B8BF54;
    case 356u: goto L_08B8BF60;
    case 357u: goto L_08B8BF78;
    case 358u: goto L_08B8BF7C;
    case 359u: goto L_08B8BF98;
    case 360u: goto L_08B8BFA4;
    case 361u: goto L_08B8BFB8;
    case 362u: goto L_08B8BFCC;
    case 363u: goto L_08B8BFD8;
    case 364u: goto L_08B8BFF4;
    case 365u: goto L_08B8BFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B88000:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    ctx.execute_vfpu_vscl_ct<116u, 97u, 116u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 103u, 0x08BA318Cu>(ctx, &aot_mem); return;
    }
    goto L_08B88008;
L_08B88008:
    // nop
    goto L_08B8800C;
L_08B8800C:
    rt.unsupported(0x08B8800Cu, 0x43746553u, "unknown not lowered yet"); return;
L_08B88024:
    rt.unsupported(0x08B88028u, 0x08B15B50u, "control flow in delay slot"); return;
L_08B88154:
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 104u, 0x08BA325Cu>(ctx, &aot_mem); return;
    }
    goto L_08B8815C;
L_08B8815C:
    rt.unsupported(0x08B8815Cu, 0x78457372u, "unknown not lowered yet"); return;
L_08B88168:
    rt.unsupported(0x08B88168u, 0x70726157u, "unknown not lowered yet"); return;
L_08B8817C:
    rt.unsupported(0x08B8817Cu, 0x79616C50u, "unknown not lowered yet"); return;
L_08B88190:
    ctx.execute_vfpu_vcmp_ct<115u, 80u, 1u, 9u>();
    rt.unsupported(0x08B88194u, 0x72657961u, "unknown not lowered yet"); return;
L_08B881A8:
    ctx.execute_vfpu_vcmp_ct<115u, 80u, 1u, 9u>();
    rt.unsupported(0x08B881ACu, 0x72657961u, "unknown not lowered yet"); return;
L_08B881C0:
    rt.unsupported(0x08B881C0u, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B881D4:
    rt.unsupported(0x08B881D4u, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B881E8:
    rt.unsupported(0x08B881E8u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B881FC:
    rt.unsupported(0x08B881FCu, 0x79616C50u, "unknown not lowered yet"); return;
L_08B88210:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 37u, 0x08BA1760u>(ctx, &aot_mem); return;
    }
    goto L_08B88218;
L_08B88218:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<82u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<114u, 66u, 1u, 1u>();
    rt.unsupported(0x08B88220u, 0x68537069u, "unknown not lowered yet"); return;
L_08B8822C:
    // nop
    goto L_08B88230;
L_08B88230:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 38u, 0x08BA1780u>(ctx, &aot_mem); return;
    }
    goto L_08B88238;
L_08B88238:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<82u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    rt.unsupported(0x08B8823Cu, 0x63497261u, "vfpu0 not lowered yet"); return;
L_08B88244:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 39u, 0x08BA1794u>(ctx, &aot_mem); return;
    }
    goto L_08B8824C;
L_08B8824C:
    rt.unsupported(0x08B8824Cu, 0x696C4272u, "unknown not lowered yet"); return;
L_08B88260:
    rt.unsupported(0x08B88260u, 0x4D746553u, "unknown not lowered yet"); return;
L_08B8827C:
    rt.unsupported(0x08B8827Cu, 0x61706552u, "vfpu0 not lowered yet"); return;
L_08B88294:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 40u, 0x08BA17E4u>(ctx, &aot_mem); return;
    }
    goto L_08B8829C;
L_08B8829C:
    ctx.execute_vfpu_vscl_ct<114u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    rt.unsupported(0x08B882A4u, 0x466E4F65u, "cop1? not lowered yet"); return;
L_08B882AC:
    rt.unsupported(0x08B882ACu, 0x73727542u, "unknown not lowered yet"); return;
L_08B882C4:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B882C8;
L_08B882C8:
    ctx.execute_vfpu_compare3(73u, 115u, 76u, 1u, 6u);
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 6u, 0x08BA085Cu>(ctx, &aot_mem); return;
    }
    goto L_08B882D4;
L_08B882D4:
    if (ctx.gpr[19] != ctx.gpr[14]) {
    rt.unsupported(0x08B882D8u, 0x63696865u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 63u, 0x08B9A8A0u>(ctx, &aot_mem); return;
    }
    goto L_08B882DC;
L_08B882DC:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B882E0;
L_08B882E0:
    rt.unsupported(0x08B882E0u, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B882FC:
    ctx.execute_vfpu_vscl_ct<71u, 105u, 118u, 1u>();
    rt.unsupported(0x08B88300u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B88318:
    ctx.execute_vfpu_vscl_ct<71u, 105u, 118u, 1u>();
    rt.unsupported(0x08B8831Cu, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B8832C:
    ctx.execute_vfpu_compare3(97u, 114u, 70u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 69u, 110u, 1u>();
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B88338;
L_08B88338:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    ctx.execute_vfpu_compare3(118u, 101u, 76u, 1u, 6u);
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 7u, 0x08BA08D0u>(ctx, &aot_mem); return;
    }
    goto L_08B88348;
L_08B88348:
    if (ctx.gpr[19] == ctx.gpr[15]) {
    rt.unsupported(0x08B8834Cu, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 86u, 0x08B9BD14u>(ctx, &aot_mem); return;
    }
    goto L_08B88350;
L_08B88350:
    rt.unsupported(0x08B88350u, 0x45726F46u, "cop1? not lowered yet"); return;
L_08B8835C:
    rt.unsupported(0x08B8835Cu, 0x4C746547u, "unknown not lowered yet"); return;
L_08B88370:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B88374;
L_08B88374:
    rt.unsupported(0x08B88374u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B88380:
    rt.unsupported(0x08B88380u, 0x6E696F50u, "vfpu3 not lowered yet"); return;
L_08B88388:
    ctx.execute_vfpu_compare3(73u, 115u, 76u, 1u, 6u);
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 8u, 0x08BA091Cu>(ctx, &aot_mem); return;
    }
    goto L_08B88394;
L_08B88394:
    rt.unsupported(0x08B88394u, 0x746E4572u, "unknown not lowered yet"); return;
L_08B883A8:
    rt.unsupported(0x08B883A8u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B883C0:
    rt.unsupported(0x08B883C0u, 0x72417349u, "unknown not lowered yet"); return;
L_08B883D8:
    rt.unsupported(0x08B883D8u, 0x67676F54u, "vfpu1 not lowered yet"); return;
L_08B883E8:
    rt.unsupported(0x08B883E8u, 0x6E6F4372u, "vfpu3 not lowered yet"); return;
L_08B883F4:
    ctx.execute_vfpu_compare3(73u, 115u, 76u, 1u, 6u);
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 12u, 0x08BA0988u>(ctx, &aot_mem); return;
    }
    goto L_08B88400;
L_08B88400:
    ctx.execute_vfpu_compare3(114u, 68u, 114u, 1u, 6u);
    rt.unsupported(0x08B88404u, 0x6E696E77u, "vfpu3 not lowered yet"); return;
L_08B8840C:
    if (ctx.gpr[3] == ctx.gpr[16]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 10u, 0x08BA0944u>(ctx, &aot_mem); return;
    }
    goto L_08B88414;
L_08B88414:
    ctx.execute_vfpu_vcmp_ct<67u, 111u, 1u, 2u>();
    if (ctx.gpr[3] != ctx.gpr[18]) {
    rt.unsupported(0x08B8841Cu, 0x7261436Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0232_entry, 232u, 189u, 0x08BA59D8u>(ctx, &aot_mem); return;
    }
    goto L_08B88420;
L_08B88420:
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B88424u, 0x00007275u, "special? not lowered yet"); return;
L_08B88428:
    ctx.execute_vfpu_vcmp_ct<115u, 80u, 1u, 9u>();
    rt.unsupported(0x08B8842Cu, 0x72657961u, "unknown not lowered yet"); return;
L_08B88440:
    rt.unsupported(0x08B88444u, 0x08B16AA8u, "control flow in delay slot"); return;
L_08B885A0:
    rt.unsupported(0x08B885A4u, 0x08B18C4Cu, "control flow in delay slot"); return;
L_08B88620:
    rt.unsupported(0x08B88620u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B88638:
    ctx.gpr[4] = (ctx.gpr[26] < static_cast<std::uint32_t>(20301) ? 1u : 0u);
    rt.unsupported(0x08B8863Cu, 0x4142494Cu, "unknown not lowered yet"); return;
L_08B8864C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B88650;
L_08B88650:
    rt.unsupported(0x08B88650u, 0x43534944u, "unknown not lowered yet"); return;
L_08B8865C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B88660u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[17] == ctx.gpr[15]) {
    rt.unsupported(0x08B88668u, 0x41444E55u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 12u, 0x08B9CF8Cu>(ctx, &aot_mem); return;
    }
    goto L_08B8866C;
L_08B8866C:
    if (ctx.gpr[1] == ctx.gpr[15]) {
    rt.unsupported(0x08B88670u, 0x4D2F5053u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 27u, 0x08B98BC0u>(ctx, &aot_mem); return;
    }
    goto L_08B88674;
L_08B88674:
    rt.unsupported(0x08B88674u, 0x4C55444Fu, "unknown not lowered yet"); return;
L_08B88730:
    rt.unsupported(0x08B88734u, 0x08BB2FECu, "control flow in delay slot"); return;
L_08B88754:
    rt.unsupported(0x08B88758u, 0x08BB3034u, "control flow in delay slot"); return;
L_08B88798:
    rt.unsupported(0x08B8879Cu, 0x08B2580Cu, "control flow in delay slot"); return;
L_08B887B0:
    if (ctx.gpr[27] == ctx.gpr[4]) {
    rt.unsupported(0x08B887B4u, 0x74697270u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 43u, 0x08BA18B8u>(ctx, &aot_mem); return;
    }
    goto L_08B887B8;
L_08B887B8:
    rt.unsupported(0x08B887B8u, 0x696C4265u, "unknown not lowered yet"); return;
L_08B887CC:
    // nop
    goto L_08B887D0;
L_08B887D0:
    rt.unsupported(0x08B887D0u, 0x4C646441u, "unknown not lowered yet"); return;
L_08B887E8:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    ctx.execute_vfpu_compare3(118u, 101u, 76u, 1u, 6u);
    if (ctx.gpr[19] == ctx.gpr[12]) {
    rt.unsupported(0x08B887F4u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 18u, 0x08BA0D80u>(ctx, &aot_mem); return;
    }
    goto L_08B887F8;
L_08B887F8:
    rt.unsupported(0x08B887F8u, 0x70696C42u, "unknown not lowered yet"); return;
L_08B88800:
    rt.unsupported(0x08B88800u, 0x42746553u, "unknown not lowered yet"); return;
L_08B8880C:
    ctx.execute_vfpu_compare3(108u, 101u, 70u, 1u, 6u);
    rt.unsupported(0x08B88810u, 0x616C5072u, "vfpu0 not lowered yet"); return;
L_08B8881C:
    // nop
    goto L_08B88820;
L_08B88820:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B88824u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 53u, 0x08BA1D70u>(ctx, &aot_mem); return;
    }
    goto L_08B88828;
L_08B88828:
    rt.unsupported(0x08B88828u, 0x70696C42u, "unknown not lowered yet"); return;
L_08B88834:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B88838u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 54u, 0x08BA1D84u>(ctx, &aot_mem); return;
    }
    goto L_08B8883C;
L_08B8883C:
    ctx.execute_vfpu_vscl_ct<84u, 111u, 84u, 1u>();
    ctx.execute_vfpu_compare3(97u, 109u, 67u, 1u, 6u);
    rt.unsupported(0x08B88844u, 0x72756F6Cu, "unknown not lowered yet"); return;
L_08B8884C:
    rt.unsupported(0x08B88850u, 0x08B24D04u, "control flow in delay slot"); return;
L_08B888B8:
    rt.unsupported(0x08B888B8u, 0x4E414843u, "unknown not lowered yet"); return;
L_08B888C8:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    (void)(ctx.gpr[9] < static_cast<std::uint32_t>(21573) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 16u, 0x08B9D220u>(ctx, &aot_mem); return;
    }
    goto L_08B888D0;
L_08B888D0:
    ctx.execute_vfpu_vscl_ct<32u, 84u, 104u, 1u>();
    rt.unsupported(0x08B888D4u, 0x61206572u, "vfpu0 not lowered yet"); return;
L_08B888F8:
    rt.unsupported(0x08B888F8u, 0x4E414843u, "unknown not lowered yet"); return;
L_08B88908:
    rt.unsupported(0x08B88908u, 0x435F5450u, "unknown not lowered yet"); return;
L_08B88914:
    rt.unsupported(0x08B88914u, 0x202D2054u, "unknown not lowered yet"); return;
L_08B88938:
    rt.unsupported(0x08B88938u, 0x73657571u, "unknown not lowered yet"); return;
L_08B88968:
    rt.unsupported(0x08B88968u, 0x00007070u, "special? not lowered yet"); return;
L_08B8898C:
    rt.unsupported(0x08B88990u, 0x08B36E98u, "control flow in delay slot"); return;
L_08B88AD0:
    rt.unsupported(0x08B88AD4u, 0x504D4153u, "control flow in delay slot"); return;
L_08B88AD8:
    rt.unsupported(0x08B88AD8u, 0x495F454Cu, "cop2/vfpu not lowered yet"); return;
L_08B88AE8:
    rt.unsupported(0x08B88AE8u, 0x444E5552u, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B88AF0u, 0x4D5C7325u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0230_entry, 230u, 19u, 0x08B9DBF4u>(ctx, &aot_mem); return;
    }
    goto L_08B88AF4;
L_08B88AF4:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B88AF8u, 0x492E7325u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 47u, 0x08B99834u>(ctx, &aot_mem); return;
    }
    goto L_08B88AFC;
L_08B88AFC:
    rt.unsupported(0x08B88AFCu, 0x0000474Du, "special? not lowered yet"); return;
L_08B88B00:
    rt.unsupported(0x08B88B04u, 0x08B3CFB4u, "control flow in delay slot"); return;
L_08B88B30:
    // nop
    // nop
    rt.unsupported(0x08B88B38u, 0x00002928u, "special? not lowered yet"); return;
L_08B88B40:
    ctx.execute_vfpu_vscl_ct<71u, 101u, 110u, 1u>();
    ctx.execute_vfpu_vscl_ct<114u, 97u, 116u, 1u>();
    rt.unsupported(0x08B88B48u, 0x72656D45u, "unknown not lowered yet"); return;
L_08B88B5C:
    // nop
    goto L_08B88B60;
L_08B88B60:
    ctx.execute_vfpu_vscl_ct<71u, 101u, 110u, 1u>();
    ctx.execute_vfpu_vscl_ct<114u, 97u, 116u, 1u>();
    if (ctx.gpr[19] == ctx.gpr[5]) {
    ctx.execute_vfpu_compare3(97u, 110u, 100u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0232_entry, 232u, 9u, 0x08BA44A8u>(ctx, &aot_mem); return;
    }
    goto L_08B88B70;
L_08B88B70:
    rt.unsupported(0x08B88B70u, 0x7261436Du, "unknown not lowered yet"); return;
L_08B88B8C:
    rt.unsupported(0x08B88B90u, 0x08B467C0u, "control flow in delay slot"); return;
L_08B88BC0:
    rt.unsupported(0x08B88BC4u, 0x08B46D5Cu, "control flow in delay slot"); return;
L_08B88BE8:
    rt.unsupported(0x08B88BECu, 0x08B4D1BCu, "control flow in delay slot"); return;
L_08B88C14:
    rt.unsupported(0x08B88C18u, 0x08B4D7CCu, "control flow in delay slot"); return;
L_08B88C44:
    rt.unsupported(0x08B88C48u, 0x08B4D87Cu, "control flow in delay slot"); return;
L_08B88C70:
    rt.unsupported(0x08B88C70u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88C74:
    rt.unsupported(0x08B88C74u, 0x41656C63u, "unknown not lowered yet"); return;
L_08B88C84:
    rt.unsupported(0x08B88C84u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88C90:
    rt.unsupported(0x08B88C90u, 0x4D643365u, "unknown not lowered yet"); return;
L_08B88C9C:
    rt.unsupported(0x08B88C9Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B88CA0:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    ctx.execute_vfpu_vscl_ct<101u, 116u, 72u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 135u, 0x08BA3E30u>(ctx, &aot_mem); return;
    }
    goto L_08B88CA8;
L_08B88CA8:
    rt.unsupported(0x08B88CA8u, 0x68746C61u, "unknown not lowered yet"); return;
L_08B88CB0:
    rt.unsupported(0x08B88CB0u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88CBC:
    rt.unsupported(0x08B88CBCu, 0x69746973u, "unknown not lowered yet"); return;
L_08B88CC4:
    rt.unsupported(0x08B88CC4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88CDC:
    rt.unsupported(0x08B88CDCu, 0x69686556u, "unknown not lowered yet"); return;
L_08B88CF4:
    rt.unsupported(0x08B88CF4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88D0C:
    rt.unsupported(0x08B88D0Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B88D18:
    rt.unsupported(0x08B88D18u, 0x746E6563u, "unknown not lowered yet"); return;
L_08B88D30:
    rt.unsupported(0x08B88D30u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88D44:
    rt.unsupported(0x08B88D44u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88D50:
    ctx.execute_vfpu_vscl_ct<101u, 114u, 103u, 1u>();
    if (ctx.gpr[27] == ctx.gpr[25]) {
    rt.unsupported(0x08B88D58u, 0x00706F74u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 45u, 0x08BA1B10u>(ctx, &aot_mem); return;
    }
    goto L_08B88D5C;
L_08B88D5C:
    rt.unsupported(0x08B88D5Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B88D68:
    ctx.execute_vfpu_compare3(114u, 68u, 111u, 1u, 6u);
    rt.unsupported(0x08B88D6Cu, 0x636F4C72u, "vfpu0 not lowered yet"); return;
L_08B88D74:
    rt.unsupported(0x08B88D74u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88D80:
    rt.unsupported(0x08B88D80u, 0x4E736572u, "unknown not lowered yet"); return;
L_08B88D8C:
    rt.unsupported(0x08B88D8Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B88D98:
    rt.unsupported(0x08B88D98u, 0x72756F6Cu, "unknown not lowered yet"); return;
L_08B88DA0:
    if (ctx.gpr[19] != ctx.gpr[20]) {
    rt.unsupported(0x08B88DA4u, 0x63696865u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 86u, 0x08BA22C0u>(ctx, &aot_mem); return;
    }
    goto L_08B88DA8;
L_08B88DA8:
    ctx.execute_vfpu_compare3(108u, 101u, 67u, 1u, 6u);
    rt.unsupported(0x08B88DACu, 0x72756F6Cu, "unknown not lowered yet"); return;
L_08B88DB4:
    ctx.execute_vfpu_vscl_ct<73u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    ctx.execute_vfpu_vscl_ct<101u, 87u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<107u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    // nop
    goto L_08B88DC8;
L_08B88DC8:
    rt.unsupported(0x08B88DC8u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88DE4:
    rt.unsupported(0x08B88DE4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88E04:
    rt.unsupported(0x08B88E04u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88E20:
    rt.unsupported(0x08B88E20u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88E40:
    rt.unsupported(0x08B88E40u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88E60:
    rt.unsupported(0x08B88E60u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88E64:
    rt.unsupported(0x08B88E64u, 0x41656C63u, "unknown not lowered yet"); return;
L_08B88E74:
    rt.unsupported(0x08B88E74u, 0x696D694Cu, "unknown not lowered yet"); return;
L_08B88E88:
    rt.unsupported(0x08B88E88u, 0x69686556u, "unknown not lowered yet"); return;
L_08B88E9C:
    rt.unsupported(0x08B88EA0u, 0x08B52E48u, "control flow in delay slot"); return;
L_08B88F9C:
    rt.unsupported(0x08B88F9Cu, 0x4C524143u, "unknown not lowered yet"); return;
L_08B88FA8:
    rt.unsupported(0x08B88FA8u, 0x44454B43u, "unsupported CFC1 control register"); return;
    // nop
    goto L_08B88FB0;
L_08B88FB0:
    rt.unsupported(0x08B88FB0u, 0x4C524143u, "unknown not lowered yet"); return;
L_08B88FBC:
    rt.unsupported(0x08B88FBCu, 0x4F4C5F31u, "unknown not lowered yet"); return;
L_08B88FC8:
    rt.unsupported(0x08B88FC8u, 0x4C524143u, "unknown not lowered yet"); return;
L_08B88FD4:
    rt.unsupported(0x08B88FD4u, 0x4F4C5F32u, "unknown not lowered yet"); return;
L_08B88FDC:
    // nop
    ctx.gpr[18] = (31068u << 16u);
    (void)(ctx.gpr[3] & 25440u);
    rt.unsupported(0x08B88FE8u, 0x42868475u, "unknown not lowered yet"); return;
L_08B88FF8:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B88FFCu, 0x00000020u); return; } }
    (void)(0u << 16u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(0))))));
    goto L_08B89008;
L_08B89008:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B8900Cu, 0x00000020u); return; } }
    (void)(0u << 16u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(0))))));
    goto L_08B89018;
L_08B89018:
    rt.unsupported(0x08B89018u, 0x72657375u, "unknown not lowered yet"); return;
L_08B89024:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    goto L_08B89028;
L_08B89028:
    rt.unsupported(0x08B89028u, 0x6978655Fu, "unknown not lowered yet"); return;
L_08B89030:
    rt.unsupported(0x08B89030u, 0x6362696Cu, "vfpu0 not lowered yet"); return;
L_08B8905C:
    rt.unsupported(0x08B89060u, 0x72657355u, "unknown not lowered yet"); return;
    ctx.pc = 0x02D559F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B89060:
    rt.unsupported(0x08B89060u, 0x72657355u, "unknown not lowered yet"); return;
L_08B89070:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    // nop
    goto L_08B89078;
L_08B89078:
    rt.unsupported(0x08B89078u, 0x676E750Au, "vfpu1 not lowered yet"); return;
L_08B89160:
    rt.unsupported(0x08B89164u, 0x08B56FC8u, "control flow in delay slot"); return;
L_08B89318:
    ctx.execute_vfpu_vscl_ct<97u, 115u, 115u, 1u>();
    ctx.execute_vfpu_compare3(114u, 116u, 105u, 1u, 6u);
    ctx.gpr[2] = (ctx.gpr[9] + static_cast<std::uint32_t>(8302));
    ctx.execute_vfpu_vhdp(115u, 34u, 32u, 1u);
    ctx.execute_vfpu_vscl_ct<97u, 105u, 108u, 1u>();
    ctx.execute_vfpu_vhdp(100u, 58u, 32u, 1u);
    rt.unsupported(0x08B89330u, 0x20656C69u, "unknown not lowered yet"); return;
L_08B89348:
    rt.unsupported(0x08B89348u, 0x4A532D43u, "cop2/vfpu not lowered yet"); return;
L_08B89354:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 9u));
    rt.unsupported(0x08B89358u, 0x494A2D43u, "cop2/vfpu not lowered yet"); return;
L_08B89380:
    rt.unsupported(0x08B89380u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B8938C:
    rt.unsupported(0x08B8938Cu, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B893A8:
    rt.unsupported(0x08B893A8u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B893B8:
    ctx.execute_vfpu_vscl_ct<73u, 110u, 116u, 1u>();
    rt.unsupported(0x08B893BCu, 0x70757272u, "unknown not lowered yet"); return;
L_08B893D0:
    rt.unsupported(0x08B893D0u, 0x204F2F49u, "unknown not lowered yet"); return;
L_08B893DC:
    rt.unsupported(0x08B893DCu, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B893F4:
    rt.unsupported(0x08B893F4u, 0x00000073u, "special? not lowered yet"); return;
L_08B893F8:
    rt.unsupported(0x08B893F8u, 0x20677241u, "unknown not lowered yet"); return;
L_08B89408:
    (void)(~(0u | 0u));
    goto L_08B8940C;
L_08B8940C:
    rt.unsupported(0x08B8940Cu, 0x63657845u, "vfpu0 not lowered yet"); return;
L_08B8941C:
    rt.unsupported(0x08B8941Cu, 0x00000072u, "special? not lowered yet"); return;
L_08B89420:
    rt.unsupported(0x08B89420u, 0x20646142u, "unknown not lowered yet"); return;
L_08B89430:
    rt.unsupported(0x08B89430u, 0x63206F4Eu, "vfpu0 not lowered yet"); return;
L_08B8943C:
    ctx.execute_vfpu_vminmax(78u, 111u, 32u, 1u, false);
    rt.unsupported(0x08B89440u, 0x2065726Fu, "unknown not lowered yet"); return;
L_08B89450:
    rt.unsupported(0x08B89450u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B89464:
    ctx.execute_vfpu_vminmax(80u, 101u, 114u, 1u, false);
    rt.unsupported(0x08B89468u, 0x69737369u, "unknown not lowered yet"); return;
L_08B89478:
    rt.unsupported(0x08B89478u, 0x20646142u, "unknown not lowered yet"); return;
L_08B89484:
    rt.unsupported(0x08B89484u, 0x636F6C42u, "vfpu0 not lowered yet"); return;
L_08B8949C:
    rt.unsupported(0x08B8949Cu, 0x69766544u, "unknown not lowered yet"); return;
L_08B894B4:
    ctx.execute_vfpu_vscl_ct<70u, 105u, 108u, 1u>();
    rt.unsupported(0x08B894B8u, 0x69786520u, "unknown not lowered yet"); return;
L_08B894C0:
    rt.unsupported(0x08B894C0u, 0x736F7243u, "unknown not lowered yet"); return;
L_08B894D4:
    rt.unsupported(0x08B894D4u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B894E4:
    rt.unsupported(0x08B894E4u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B894F4:
    rt.unsupported(0x08B894F4u, 0x61207349u, "vfpu0 not lowered yet"); return;
L_08B89504:
    rt.unsupported(0x08B89504u, 0x61766E49u, "vfpu0 not lowered yet"); return;
L_08B89508:
    rt.unsupported(0x08B89508u, 0x2064696Cu, "unknown not lowered yet"); return;
L_08B89518:
    rt.unsupported(0x08B89518u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B89538:
    rt.unsupported(0x08B89538u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B8954C:
    rt.unsupported(0x08B8954Cu, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B89564:
    rt.unsupported(0x08B89564u, 0x74786554u, "unknown not lowered yet"); return;
L_08B89574:
    ctx.execute_vfpu_vscl_ct<70u, 105u, 108u, 1u>();
    ctx.execute_vfpu_compare3(32u, 116u, 111u, 1u, 6u);
    rt.unsupported(0x08B8957Cu, 0x72616C20u, "unknown not lowered yet"); return;
L_08B89584:
    rt.unsupported(0x08B89584u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B8959C:
    ctx.execute_vfpu_vscl_ct<73u, 108u, 108u, 1u>();
    rt.unsupported(0x08B895A0u, 0x206C6167u, "unknown not lowered yet"); return;
L_08B895AC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<111u, 110u, 1u, 13u>();
    rt.unsupported(0x08B895B4u, 0x69662079u, "unknown not lowered yet"); return;
L_08B895C4:
    rt.unsupported(0x08B895C4u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B895D4:
    rt.unsupported(0x08B895D4u, 0x6B6F7242u, "unknown not lowered yet"); return;
L_08B895E0:
    rt.unsupported(0x08B895E0u, 0x6874614Du, "unknown not lowered yet"); return;
L_08B895F0:
    rt.unsupported(0x08B895F0u, 0x75736552u, "unknown not lowered yet"); return;
L_08B89604:
    ctx.execute_vfpu_vminmax(78u, 111u, 32u, 1u, false);
    rt.unsupported(0x08B89608u, 0x61737365u, "vfpu0 not lowered yet"); return;
L_08B89620:
    rt.unsupported(0x08B89620u, 0x6E656449u, "vfpu3 not lowered yet"); return;
L_08B89634:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<68u, 1u>(vfpu_d); }
    rt.unsupported(0x08B89638u, 0x6B636F6Cu, "unknown not lowered yet"); return;
L_08B89640:
    ctx.execute_vfpu_vcmp_ct<111u, 32u, 1u, 14u>();
    rt.unsupported(0x08B89644u, 0x006B636Fu, "special? not lowered yet"); return;
L_08B89648:
    rt.unsupported(0x08B89648u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B89658:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B8965Cu, 0x69206D61u, "unknown not lowered yet"); return;
L_08B89670:
    rt.unsupported(0x08B89670u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B89684:
    rt.unsupported(0x08B89684u, 0x6863614Du, "unknown not lowered yet"); return;
L_08B896A4:
    rt.unsupported(0x08B896A4u, 0x70206F4Eu, "unknown not lowered yet"); return;
L_08B896B0:
    ctx.execute_vfpu_compare3(82u, 101u, 115u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<117u, 114u, 99u, 1u>();
    rt.unsupported(0x08B896B8u, 0x20736920u, "unknown not lowered yet"); return;
L_08B896C4:
    rt.unsupported(0x08B896C4u, 0x74726956u, "unknown not lowered yet"); return;
L_08B896DC:
    ctx.execute_vfpu_vscl_ct<65u, 100u, 118u, 1u>();
    rt.unsupported(0x08B896E0u, 0x73697472u, "unknown not lowered yet"); return;
L_08B896EC:
    ctx.execute_vfpu_compare3(83u, 114u, 109u, 1u, 6u);
    rt.unsupported(0x08B896F0u, 0x20746E75u, "unknown not lowered yet"); return;
L_08B896FC:
    ctx.execute_vfpu_vminmax(67u, 111u, 109u, 1u, false);
    rt.unsupported(0x08B89700u, 0x63696E75u, "vfpu0 not lowered yet"); return;
L_08B89710:
    rt.unsupported(0x08B89710u, 0x746F7250u, "unknown not lowered yet"); return;
L_08B89720:
    rt.unsupported(0x08B89720u, 0x746C754Du, "unknown not lowered yet"); return;
L_08B89734:
    rt.unsupported(0x08B89734u, 0x20646142u, "unknown not lowered yet"); return;
L_08B89740:
    rt.unsupported(0x08B89740u, 0x6E6E6143u, "vfpu3 not lowered yet"); return;
L_08B89768:
    ctx.execute_vfpu_vscl_ct<65u, 99u, 99u, 1u>();
    rt.unsupported(0x08B8976Cu, 0x6E697373u, "vfpu3 not lowered yet"); return;
L_08B89790:
    rt.unsupported(0x08B89790u, 0x62696C2Eu, "vfpu0 not lowered yet"); return;
L_08B897B0:
    ctx.execute_vfpu_vscl_ct<65u, 116u, 116u, 1u>();
    rt.unsupported(0x08B897B4u, 0x6974706Du, "unknown not lowered yet"); return;
L_08B897F0:
    rt.unsupported(0x08B897F0u, 0x6E6E6143u, "vfpu3 not lowered yet"); return;
L_08B89818:
    rt.unsupported(0x08B89818u, 0x636E7546u, "vfpu0 not lowered yet"); return;
L_08B89834:
    ctx.execute_vfpu_vminmax(78u, 111u, 32u, 1u, false);
    rt.unsupported(0x08B89838u, 0x2065726Fu, "unknown not lowered yet"); return;
L_08B89844:
    ctx.execute_vfpu_vscl_ct<68u, 105u, 114u, 1u>();
    rt.unsupported(0x08B89848u, 0x726F7463u, "unknown not lowered yet"); return;
L_08B89858:
    ctx.execute_vfpu_vscl_ct<70u, 105u, 108u, 1u>();
    rt.unsupported(0x08B8985Cu, 0x20726F20u, "unknown not lowered yet"); return;
L_08B89874:
    rt.unsupported(0x08B89874u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B8988C:
    rt.unsupported(0x08B8988Cu, 0x62206F4Eu, "vfpu0 not lowered yet"); return;
L_08B898A8:
    rt.unsupported(0x08B898A8u, 0x72646441u, "unknown not lowered yet"); return;
L_08B898D8:
    rt.unsupported(0x08B898D8u, 0x746F7250u, "unknown not lowered yet"); return;
L_08B898F8:
    rt.unsupported(0x08B898F8u, 0x6B636F53u, "unknown not lowered yet"); return;
L_08B89918:
    rt.unsupported(0x08B89918u, 0x746F7250u, "unknown not lowered yet"); return;
L_08B89930:
    ctx.gpr[14] = (ctx.gpr[27] + static_cast<std::uint32_t>(24899));
    ctx.execute_vfpu_vscl_ct<116u, 32u, 115u, 1u>();
    rt.unsupported(0x08B89938u, 0x6120646Eu, "vfpu0 not lowered yet"); return;
L_08B89954:
    rt.unsupported(0x08B89954u, 0x6E6E6F43u, "vfpu3 not lowered yet"); return;
L_08B89968:
    rt.unsupported(0x08B89968u, 0x72646441u, "unknown not lowered yet"); return;
L_08B89980:
    rt.unsupported(0x08B89980u, 0x74666F53u, "unknown not lowered yet"); return;
L_08B899A4:
    // nop
    rt.unsupported(0x08B899ACu, 0x08B587CCu, "control flow in delay slot"); return;
L_08B89A0C:
    rt.unsupported(0x08B89A10u, 0x08B589C0u, "control flow in delay slot"); return;
L_08B89A1C:
    rt.unsupported(0x08B89A20u, 0x08B58A10u, "control flow in delay slot"); return;
L_08B89B74:
    rt.unsupported(0x08B89B78u, 0x08B5917Cu, "control flow in delay slot"); return;
L_08B89BC0:
    rt.unsupported(0x08B89BC4u, 0x08B5917Cu, "control flow in delay slot"); return;
L_08B89C28:
    ctx.execute_vfpu_vhdp(45u, 73u, 110u, 1u);
    // nop
    jump_target = ctx.gpr[3];
    ctx.gpr[13] = (0x08B89C38u);
    rt.unsupported(0x08B89C34u, 0x004E614Eu, "special? not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B89C38u) goto L_08B89C38;
    return;
L_08B89C38:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B89C40u, 0x62613938u, "vfpu0 not lowered yet"); return;
L_08B89C4C:
    ctx.execute_vfpu_vcmp_ct<110u, 117u, 1u, 8u>();
    ctx.gpr[5] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B89C54;
L_08B89C54:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B89C5Cu, 0x42413938u, "unknown not lowered yet"); return;
L_08B89C68:
    rt.unsupported(0x08B89C68u, 0x20677562u, "unknown not lowered yet"); return;
L_08B89E80:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B89E88u, 0x62613938u, "vfpu0 not lowered yet"); return;
L_08B89E94:
    ctx.execute_vfpu_vcmp_ct<110u, 117u, 1u, 8u>();
    ctx.gpr[5] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B89E9C;
L_08B89E9C:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B89EA4u, 0x42413938u, "unknown not lowered yet"); return;
L_08B89EB0:
    rt.unsupported(0x08B89EB0u, 0x20677562u, "unknown not lowered yet"); return;
L_08B8A038:
    rt.unsupported(0x08B8A038u, 0x0000002Eu, "special? not lowered yet"); return;
L_08B8A03C:
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    rt.unsupported(0x08B8A044u, 0x494A2D43u, "cop2/vfpu not lowered yet"); return;
L_08B8A058:
    rt.unsupported(0x08B8A058u, 0x40C90FDBu, "unknown not lowered yet"); return;
L_08B8A088:
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[25]) < 17162 ? 1u : 0u);
    rt.unsupported(0x08B8A08Cu, 0x6E757220u, "vfpu3 not lowered yet"); return;
L_08B8A09C:
    ctx.execute_vfpu_vminmax(116u, 101u, 114u, 1u, false);
    rt.unsupported(0x08B8A0A0u, 0x74616E69u, "unknown not lowered yet"); return;
L_08B8A0D4:
    rt.unsupported(0x08B8A0D4u, 0x75746572u, "unknown not lowered yet"); return;
L_08B8A108:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 116u, 1u>();
    ctx.execute_vfpu_vcmp_ct<110u, 97u, 1u, 2u>();
    rt.unsupported(0x08B8A110u, 0x72726520u, "unknown not lowered yet"); return;
L_08B8A14C:
    rt.unsupported(0x08B8A14Cu, 0x6E69616Du, "vfpu3 not lowered yet"); return;
L_08B8A16C:
    rt.unsupported(0x08B8A16Cu, 0x75702061u, "unknown not lowered yet"); return;
L_08B8A190:
    rt.unsupported(0x08B8A190u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B8A1A8:
    rt.unsupported(0x08B8A1A8u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B8A1C4:
    ctx.execute_vfpu_vscl_ct<102u, 114u, 101u, 1u>();
    rt.unsupported(0x08B8A1C8u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B8A1FC:
    rt.unsupported(0x08B8A1FCu, 0x203A7325u, "unknown not lowered yet"); return;
L_08B8A258:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8A270;
L_08B8A270:
    (void)(ctx.gpr[2] << 4u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    rt.unsupported(0x08B8A278u, 0x04040404u, "regimm? not lowered yet"); return;
L_08B8A298:
    rt.unsupported(0x08B8A298u, 0x06060606u, "regimm? not lowered yet"); return;
L_08B8A360:
    rt.unsupported(0x08B8A364u, 0x08080808u, "control flow in delay slot"); return;
L_08B8A388:
    rt.unsupported(0x08B8A388u, 0x62733C00u, "vfpu0 not lowered yet"); return;
L_08B8A394:
    if (ctx.gpr[27] != ctx.gpr[5]) {
    rt.unsupported(0x08B8A398u, 0x4D657661u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0231_entry, 231u, 101u, 0x08BA30E4u>(ctx, &aot_mem); return;
    }
    goto L_08B8A39C;
L_08B8A398:
    rt.unsupported(0x08B8A398u, 0x4D657661u, "unknown not lowered yet"); return;
L_08B8A39C:
    ctx.gpr[13] = (ctx.gpr[3] + ctx.gpr[14]);
    ctx.gpr[18] = (31068u << 16u);
    (void)(ctx.gpr[3] & 25440u);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[11] + static_cast<std::uint32_t>(31614))))));
    ctx.gpr[18] = (ctx.gpr[17] & 34163u);
    ctx.gpr[18] = (ctx.gpr[17] & 12850u);
    rt.unsupported(0x08B8A3B4u, 0x44454B46u, "unsupported CFC1 control register"); return;
    // nop
    // nop
    goto L_08B8A3C0;
L_08B8A3C0:
    rt.unsupported(0x08B8A3C0u, 0x0032FFF9u, "special? not lowered yet"); return;
L_08B8A3CC:
    rt.unsupported(0x08B8A3CCu, 0x050A0609u, "regimm? not lowered yet"); return;
L_08B8A900:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) > static_cast<std::int32_t>(0u) ? ctx.gpr[4] : 0u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[2]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    (void)(ctx.lo);
    rt.unsupported(0x08B8A90Cu, 0x0084201Eu, "special? not lowered yet"); return;
L_08B8A948:
    ctx.lo = ctx.gpr[4];
    rt.unsupported(0x08B8A94Cu, 0x00972014u, "special? not lowered yet"); return;
L_08B8A998:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8AA18;
L_08B8AA18:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8AA40;
L_08B8AA40:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8AAD8;
L_08B8AAD8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8AAF8;
L_08B8AAF8:
    // nop
    goto L_08B8AAFC;
L_08B8AAFC:
    // nop
    goto L_08B8AB00;
L_08B8AB00:
    // nop
    goto L_08B8AB04;
L_08B8AB04:
    // nop
    goto L_08B8AB08;
L_08B8AB08:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8AB50;
L_08B8AB50:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8AB78;
L_08B8AB78:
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
    goto L_08B8ABF0;
L_08B8ABF0:
    rt.unsupported(0x08B8ABF4u, 0x08BAAAA0u, "control flow in delay slot"); return;
L_08B8AC1C:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    ctx.gpr[19] = (ctx.gpr[10] < static_cast<std::uint32_t>(17740) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0229_entry, 229u, 77u, 0x08B9B4DCu>(ctx, &aot_mem); return;
    }
    goto L_08B8AC24;
L_08B8AC24:
    ctx.gpr[16] = (ctx.gpr[17] | 12597u);
    rt.unsupported(0x08B8AC28u, 0x41544731u, "unknown not lowered yet"); return;
L_08B8AC58:
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B8AC70;
L_08B8AC70:
    rt.unsupported(0x08B8AC70u, 0x000001F4u, "special? not lowered yet"); return;
L_08B8AFDC:
    jump_target = 0u;
    rt.unsupported(0x08B8AFE0u, 0x000003E8u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B8AFF8:
    ctx.gpr[1] = (0u << 18u);
    // nop
    (void)(ctx.hi);
    rt.unsupported(0x08B8B004u, 0x000003E8u, "special? not lowered yet"); return;
L_08B8B014:
    // nop
    rt.unsupported(0x08B8B018u, 0x000003E8u, "special? not lowered yet"); return;
L_08B8B030:
    rt.unsupported(0x08B8B030u, 0x000003E8u, "special? not lowered yet"); return;
L_08B8B04C:
    (void)(ctx.hi);
    jump_target = 0u;
    rt.unsupported(0x08B8B054u, 0x000003E8u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B8B1D4:
    jump_target = 0u;
    rt.unsupported(0x08B8B1D8u, 0x000003E8u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B8B1E0:
    rt.unsupported(0x08B8B1E4u, 0x08BAB094u, "control flow in delay slot"); return;
L_08B8B36C:
    // nop
    rt.unsupported(0x08B8B374u, 0x08BAB1D0u, "control flow in delay slot"); return;
L_08B8B468:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    if (0u != 0u) (void)(0u);
    // nop
    rt.unsupported(0x08B8B478u, 0x08BAB2A0u, "control flow in delay slot"); return;
L_08B8B484:
    // nop
    rt.unsupported(0x08B8B48Cu, 0x08BAB2B0u, "control flow in delay slot"); return;
L_08B8B4A0:
    // nop
    ctx.pc = 0x02EACB00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B8B4BC:
    rt.unsupported(0x08B8B4BCu, 0x00000001u, "special? not lowered yet"); return;
L_08B8B4D8:
    rt.unsupported(0x08B8B4DCu, 0x08BAB2F0u, "control flow in delay slot"); return;
L_08B8B848:
    rt.unsupported(0x08B8B848u, 0x43534944u, "unknown not lowered yet"); return;
L_08B8B854:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B8B858u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B8B864u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B8B864u) goto L_08B8B864;
    return;
L_08B8B864:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8B8C8;
L_08B8B8C8:
    // nop
    ctx.pc = 0x02EADA70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B8B8F4:
    // nop
    // nop
    ctx.pc = 0x02EADB30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B8B910:
    // nop
    ctx.pc = 0x02EADB90u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B8B918:
    jump_target = 0u;
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B8B92C:
    (void)(0u >> 0u);
    jump_target = 0u;
    ctx.gpr[31] = (0x08B8B938u);
    (void)(0u >> (0u & 31u));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B8B938u) goto L_08B8B938;
    return;
L_08B8B938:
    rt.unsupported(0x08B8B938u, 0x00000005u, "special? not lowered yet"); return;
L_08B8B948:
    (void)(0u >> 0u);
    (void)(0u >> 0u);
    rt.unsupported(0x08B8B950u, 0x00000001u, "special? not lowered yet"); return;
L_08B8B964:
    (void)(0u >> 0u);
    rt.unsupported(0x08B8B968u, 0x00000001u, "special? not lowered yet"); return;
L_08B8B978:
    (void)(0u << (0u & 31u));
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B8B98Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B8B9A8:
    // nop
    rt.unsupported(0x08B8B9ACu, 0x00000001u, "special? not lowered yet"); return;
L_08B8B9D8:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    (void)(0u >> 0u);
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B8B9F0u, 0x00000001u, "special? not lowered yet"); return;
L_08B8BA08:
    (void)(0u >> 0u);
    // nop
    // nop
    // nop
    // nop
    // nop
    (void)(0u >> 0u);
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8BA38;
L_08B8BA38:
    (void)(0u >> 0u);
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8BA68;
L_08B8BA68:
    rt.unsupported(0x08B8BA68u, 0x00000001u, "special? not lowered yet"); return;
L_08B8BA98:
    rt.unsupported(0x08B8BA98u, 0x00000001u, "special? not lowered yet"); return;
L_08B8BAC8:
    rt.unsupported(0x08B8BAC8u, 0x00000001u, "special? not lowered yet"); return;
L_08B8BAF8:
    // nop
    // nop
    goto L_08B8BB00;
L_08B8BB00:
    // nop
    // nop
    // nop
    // nop
    (void)(static_cast<std::uint32_t>(std::countl_zero(0u)));
    // nop
    goto L_08B8BB18;
L_08B8BB18:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BB48;
L_08B8BB48:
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
    goto L_08B8BB78;
L_08B8BB78:
    // nop
    (void)(0u << 16u);
    (void)(0u << 16u);
    // nop
    goto L_08B8BB88;
L_08B8BB88:
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B8BBA8;
L_08B8BBA8:
    // nop
    rt.unsupported(0x08B8BBACu, 0x42700000u, "unknown not lowered yet"); return;
L_08B8BC3C:
    rt.unsupported(0x08B8BC3Cu, 0x42C80000u, "unknown not lowered yet"); return;
L_08B8BC84:
    rt.unsupported(0x08B8BC84u, 0xC1C80000u, "unknown not lowered yet"); return;
L_08B8BCD0:
    rt.unsupported(0x08B8BCD0u, 0x40000000u, "unknown not lowered yet"); return;
L_08B8BCFC:
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    // nop
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B8BD24;
L_08B8BD24:
    (void)(0u << 16u);
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    rt.unsupported(0x08B8BD34u, 0x40000000u, "unknown not lowered yet"); return;
L_08B8BD64:
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[5] = (7864u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[10] = (15729u << 16u);
    goto L_08B8BD80;
L_08B8BD80:
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    goto L_08B8BD88;
L_08B8BD88:
    // nop
    ctx.gpr[6] = (26214u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    goto L_08B8BD9C;
L_08B8BD9C:
    ctx.gpr[5] = (7864u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B8BDAC;
L_08B8BDAC:
    (void)(0u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    goto L_08B8BDB8;
L_08B8BDB8:
    (void)(0u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B8BDD0;
L_08B8BDD0:
    // nop
    goto L_08B8BDD4;
L_08B8BDD4:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8BDF0;
L_08B8BDF0:
    // nop
    // nop
    // nop
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    // nop
    // nop
    // nop
    goto L_08B8BE10;
L_08B8BE10:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8BE44;
L_08B8BE44:
    // nop
    // nop
    // nop
    goto L_08B8BE50;
L_08B8BE50:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8BE90;
L_08B8BE90:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B8BED0;
L_08B8BED0:
    (void)(ctx.gpr[5] << 0u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> (0u & 31u)));
    goto L_08B8BEDC;
L_08B8BEDC:
    (void)(ctx.gpr[7] << 0u);
    rt.unsupported(0x08B8BEE0u, 0x00000005u, "special? not lowered yet"); return;
L_08B8BEF4:
    (void)(ctx.gpr[9] << 0u);
    (void)(0u << (0u & 31u));
    rt.unsupported(0x08B8BEFCu, 0x00090005u, "special? not lowered yet"); return;
L_08B8BF04:
    (void)(0u >> (0u & 31u));
    (void)(ctx.gpr[5] >> (0u & 31u));
    (void)(ctx.gpr[6] << 0u);
    rt.unsupported(0x08B8BF10u, 0x00000001u, "special? not lowered yet"); return;
L_08B8BF2C:
    rt.unsupported(0x08B8BF2Cu, 0x00080005u, "special? not lowered yet"); return;
L_08B8BF30:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[24] = (20972u << 16u);
    ctx.gpr[5] = (58196u << 16u);
    ctx.gpr[24] = (20972u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BF48;
L_08B8BF48:
    ctx.gpr[5] = (58196u << 16u);
    ctx.gpr[5] = (58196u << 16u);
    // nop
    goto L_08B8BF54;
L_08B8BF54:
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // nop
    goto L_08B8BF60;
L_08B8BF60:
    (void)(ctx.gpr[1] << 0u);
    rt.unsupported(0x08B8BF64u, 0x00010005u, "special? not lowered yet"); return;
L_08B8BF78:
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BF7C;
L_08B8BF7C:
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B8BF98;
L_08B8BF98:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BFA4;
L_08B8BFA4:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BFB8;
L_08B8BFB8:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BFCC;
L_08B8BFCC:
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BFD8;
L_08B8BFD8:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[3] = (55050u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B8BFF4;
L_08B8BFF4:
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B8BFF8;
L_08B8BFF8:
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.pc = 0x08B8C000u; return;
}

void recomp_unit_0225(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0225_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_225(Runtime &runtime) {
    runtime.register_generated_unit(225u, 0x08B88000u, 16384u, &recomp_unit_0225, &recomp_unit_0225_entry);
    runtime.register_function(0x08B88000u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88008u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8800Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88024u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88154u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8815Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88168u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8817Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88190u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B881A8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B881C0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B881D4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B881E8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B881FCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88210u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88218u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8822Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88230u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88238u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88244u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8824Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88260u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8827Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88294u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8829Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B882ACu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B882C4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B882C8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B882D4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B882DCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B882E0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B882FCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88318u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8832Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88338u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88348u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88350u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8835Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88370u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88374u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88380u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88388u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88394u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B883A8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B883C0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B883D8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B883E8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B883F4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88400u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8840Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88414u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88420u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88428u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88440u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B885A0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88620u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88638u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8864Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88650u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8865Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8866Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88674u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88730u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88754u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88798u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B887B0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B887B8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B887CCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B887D0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B887E8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B887F8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88800u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8880Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8881Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88820u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88828u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88834u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8883Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8884Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B888B8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B888C8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B888D0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B888F8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88908u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88914u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88938u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88968u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8898Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88AD0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88AD8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88AE8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88AF4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88AFCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88B00u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88B30u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88B40u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88B5Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88B60u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88B70u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88B8Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88BC0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88BE8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88C14u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88C44u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88C70u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88C74u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88C84u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88C90u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88C9Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88CA0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88CA8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88CB0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88CBCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88CC4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88CDCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88CF4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D0Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D18u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D30u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D44u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D50u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D5Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D68u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D74u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D80u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D8Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88D98u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88DA0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88DA8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88DB4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88DC8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88DE4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E04u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E20u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E40u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E60u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E64u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E74u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E88u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88E9Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88F9Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88FA8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88FB0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88FBCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88FC8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88FD4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88FDCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B88FF8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89008u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89018u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89024u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89028u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89030u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8905Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89060u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89070u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89078u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89160u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89318u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89348u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89354u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89380u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8938Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B893A8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B893B8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B893D0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B893DCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B893F4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B893F8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89408u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8940Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8941Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89420u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89430u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8943Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89450u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89464u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89478u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89484u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8949Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B894B4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B894C0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B894D4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B894E4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B894F4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89504u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89508u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89518u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89538u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8954Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89564u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89574u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89584u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8959Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B895ACu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B895C4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B895D4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B895E0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B895F0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89604u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89620u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89634u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89640u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89648u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89658u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89670u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89684u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B896A4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B896B0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B896C4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B896DCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B896ECu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B896FCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89710u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89720u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89734u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89740u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89768u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89790u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B897B0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B897F0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89818u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89834u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89844u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89858u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89874u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8988Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B898A8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B898D8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B898F8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89918u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89930u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89954u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89968u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89980u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B899A4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89A0Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89A1Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89B74u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89BC0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89C28u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89C38u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89C4Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89C54u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89C68u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89E80u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89E94u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89E9Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B89EB0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A038u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A03Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A058u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A088u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A09Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A0D4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A108u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A14Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A16Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A190u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A1A8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A1C4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A1FCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A258u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A270u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A298u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A360u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A388u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A394u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A398u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A39Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A3C0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A3CCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A900u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A948u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8A998u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AA18u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AA40u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AAD8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AAF8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AAFCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AB00u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AB04u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AB08u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AB50u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AB78u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8ABF0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AC1Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AC24u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AC58u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AC70u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AFDCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8AFF8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B014u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B030u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B04Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B1D4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B1E0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B36Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B468u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B484u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B4A0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B4BCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B4D8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B848u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B854u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B864u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B8C8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B8F4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B910u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B918u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B92Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B938u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B948u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B964u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B978u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B9A8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8B9D8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BA08u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BA38u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BA68u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BA98u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BAC8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BAF8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BB00u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BB18u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BB48u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BB78u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BB88u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BBA8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BC3Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BC84u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BCD0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BCFCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BD24u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BD64u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BD80u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BD88u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BD9Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BDACu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BDB8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BDD0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BDD4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BDF0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BE10u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BE44u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BE50u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BE90u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BED0u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BEDCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BEF4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF04u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF2Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF30u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF48u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF54u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF60u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF78u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF7Cu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BF98u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BFA4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BFB8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BFCCu, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BFD8u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BFF4u, &recomp_unit_0225, "recomp_unit_0225");
    runtime.register_function(0x08B8BFF8u, &recomp_unit_0225, "recomp_unit_0225");
}
} // namespace psprecomp
