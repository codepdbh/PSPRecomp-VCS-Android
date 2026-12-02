#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0195[4026] = {
    1, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0,
    0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 10, 0, 0, 0, 11, 0, 0, 0, 0, 0,
    0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 18, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20,
    0, 21, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 0, 0, 0, 0, 0, 0,
    0, 0, 34, 0, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 40, 0, 0, 0, 0, 41, 0, 42, 0, 0, 0, 0, 0, 43, 0, 0, 0,
    0, 0, 0, 44, 0, 0, 45, 0, 0, 0, 0, 0, 46, 0, 47, 0, 48, 0, 0, 0, 49, 0, 0, 0, 50, 0, 0, 0, 51, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 52, 0, 53, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0,
    59, 0, 0, 60, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 0, 0, 62, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 0, 66, 0, 67, 0, 0, 0, 0, 0, 0, 0, 68, 0,
    0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 0, 0,
    72, 0, 73, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0, 0, 77, 0, 0, 0, 0, 78, 0, 79, 0, 80, 0,
    0, 0, 0, 81, 0, 0, 0, 82, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 89, 0, 0, 0, 0,
    0, 90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 95, 96, 0, 0, 97, 0, 98, 0, 99, 100,
    0, 101, 0, 102, 0, 0, 0, 103, 0, 0, 0, 0, 104, 0, 105, 0, 0, 0, 0, 0, 106, 0, 0, 0, 0, 107, 0, 0, 108, 0, 109, 0,
    110, 0, 0, 0, 111, 0, 0, 112, 0, 113, 0, 114, 0, 115, 116, 0, 0, 117, 0, 118, 0, 0, 119, 0, 0, 0, 120, 121, 0, 0, 0, 0,
    0, 0, 122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 124, 0, 125, 0, 0, 0, 0, 0, 126, 0, 127, 0, 128, 0, 129, 0,
    0, 0, 0, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 139, 140, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 149, 0, 0, 0, 0, 0, 150, 151, 0, 0, 0, 0, 0, 0,
    152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 155, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 0, 0, 0, 0, 0, 158, 0, 159, 0, 0, 0,
    0, 160, 0, 0, 0, 0, 161, 0, 0, 0, 162, 0, 0, 0, 0, 163, 0, 164, 165, 166, 0, 0, 167, 0, 168, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 169, 0, 0, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171, 0, 172, 0, 173, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0,
    0, 0, 0, 176, 0, 0, 177, 0, 178, 0, 0, 0, 0, 0, 179, 0, 180, 0, 0, 0, 0, 181, 0, 182, 0, 183, 0, 184, 0, 185, 0, 186,
    0, 187, 0, 188, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 190, 0, 0, 0, 0, 0, 191, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 193,
    0, 0, 0, 194, 0, 0, 0, 195, 0, 0, 0, 196, 0, 0, 0, 197, 0, 0, 0, 198, 0, 0, 0, 199, 0, 0, 0, 0, 200, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 201, 202, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 204, 205, 0, 0, 0, 0, 0, 0, 0, 206, 0, 207,
    0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 209, 210, 0, 211, 0, 0, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0, 213, 0, 0,
    0, 0, 0, 214, 0, 0, 215, 0, 216, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 219, 0, 0, 0, 0,
    0, 220, 0, 221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 222, 0, 0, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 0, 0, 224, 0, 0, 0,
    0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 0, 228, 0, 0, 0, 0, 0,
    0, 0, 0, 229, 0, 0, 0, 0, 230, 0, 0, 0, 231, 0, 0, 0, 0, 232, 233, 0, 0, 0, 0, 0, 234, 0, 0, 0, 235, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 237, 0, 238, 0, 239, 240, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 242, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    244, 0, 0, 0, 0, 0, 0, 245, 0, 0, 246, 0, 247, 0, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 0, 252, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 254, 0, 255, 0, 256, 257, 0, 0, 0, 0,
    0, 0, 0, 0, 258, 259, 0, 260, 0, 261, 0, 262, 0, 263, 0, 264, 0, 265, 0, 266, 0, 267, 0, 268, 0, 269, 0, 270, 0, 271, 0, 272,
    0, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0, 278, 0, 279, 0, 280, 0, 281, 0, 282, 0, 283, 0, 284, 0, 285, 0, 286, 0, 287, 0, 288,
    0, 289, 0, 290, 0, 291, 0, 292, 0, 293, 0, 294, 0, 295, 0, 296, 0, 297, 0, 298, 0, 299, 0, 300, 0, 301, 0, 302, 0, 303, 0, 304,
    0, 305, 0, 306, 0, 307, 0, 308, 0, 309, 0, 310, 0, 311, 0, 312, 0, 313, 0, 314, 0, 315, 0, 316, 0, 317, 0, 318, 0, 319, 0, 320,
    0, 321, 0, 322, 0, 323, 0, 324, 0, 325, 0, 326, 0, 327, 0, 328, 329, 0, 330, 0, 331, 0, 332, 333, 0, 334, 0, 335, 0, 336, 0, 337,
    0, 338, 0, 339, 0, 340, 0, 0, 341, 0, 342, 0, 343, 0, 344, 0, 345, 0, 346, 0, 347, 0, 348, 0, 349, 0, 350, 0, 351, 0, 352, 0,
    353, 0, 354, 0, 0, 355, 0, 356, 0, 357, 0, 358, 0, 359, 0, 360, 0, 361, 0, 362, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0, 368,
    0, 0, 369, 0, 370, 0, 371, 0, 372, 0, 0, 373, 0, 374, 0, 375, 0, 376, 0, 377, 0, 378, 0, 0, 379, 0, 380, 0, 381, 0, 382, 0,
    383, 0, 384, 0, 385, 0, 386, 0, 0, 387, 0, 388, 0, 0, 389, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 391, 0, 0, 0, 392, 0, 0, 393, 0, 0, 394, 395, 0, 0, 0, 0, 396, 0, 0, 0, 0, 397, 0, 0, 0, 0, 0, 398, 0, 0,
    0, 399, 400, 0, 401, 0, 0, 0, 0, 402, 0, 0, 0, 0, 0, 0, 0, 403, 0, 0, 0, 0, 0, 0, 0, 0, 0, 404, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 405, 0, 0, 0, 0, 0, 0, 0, 406, 0, 407, 0, 0, 0, 0, 408, 0, 409, 0, 0, 0, 410, 0, 411,
    0, 412, 0, 0, 0, 413, 0, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 0, 0,
    0, 417, 0, 0, 0, 0, 418, 0, 0, 0, 0, 419, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 0,
    0, 0, 0, 0, 422, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 424, 0, 0, 0, 0, 0, 0, 425, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 426, 0, 0, 0, 0, 0, 427, 0, 0, 0, 0, 0, 0, 0, 428, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 429, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 430, 0, 0, 0, 0, 0, 0, 0, 0, 431, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 433,
    0, 0, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 436, 0, 0, 0,
    0, 437, 0, 438, 0, 439, 0, 440, 0, 441, 0, 442, 0, 443, 0, 444, 0, 445, 0, 446, 0, 447, 0, 448, 449, 0, 450, 0, 451, 452, 0, 453,
    0, 0, 0, 454, 455, 0, 456, 0, 0, 0, 0, 457, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 460,
    0, 0, 461, 0, 0, 0, 0, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 463, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0,
    465, 0, 466, 0, 467, 0, 0, 468, 0, 0, 0, 0, 0, 469, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 472, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 475, 0, 0, 476,
    0, 0, 0, 0, 0, 477, 0, 478, 0, 0, 0, 479, 0, 480, 0, 481, 0, 0, 482, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0,
    0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 486, 0, 0, 0, 0, 487,
    0, 0, 0, 0, 0, 0, 0, 0, 488, 0, 0, 489, 0, 0, 0, 0, 0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 492, 0, 493, 0, 0, 0, 0, 0, 0, 494, 0, 495,
    0, 0, 0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 498, 0, 499, 0, 0, 0, 0, 500, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 502, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 0,
    0, 0, 506, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 507, 0, 0, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 509, 0, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 511, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 514, 0, 0, 0, 515, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 516, 0, 0, 0, 517, 0,
    0, 0, 518, 0, 0, 0, 519, 0, 0, 0, 520, 0, 0, 0, 521, 0, 0, 0, 522, 0, 523, 0, 524, 0, 525, 0, 526, 0, 527, 0, 528, 0,
    0, 529, 0, 530, 0, 0, 531, 0, 0, 532, 0, 0, 0, 533, 0, 0, 0, 534, 0, 535, 0, 536, 0, 537, 0, 538, 0, 539, 0, 0, 0, 540,
    0, 0, 0, 0, 541, 0, 0, 0, 542, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 0, 0, 547, 0, 0, 0, 548, 0, 549, 0, 550, 0, 551, 552,
};
void recomp_unit_0195_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B10000u;
        entry_id = (entry_delta < 16104u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0195[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B10000;
    case 2u: goto L_08B10004;
    case 3u: goto L_08B1000C;
    case 4u: goto L_08B10038;
    case 5u: goto L_08B10054;
    case 6u: goto L_08B10070;
    case 7u: goto L_08B10090;
    case 8u: goto L_08B100BC;
    case 9u: goto L_08B100CC;
    case 10u: goto L_08B100D8;
    case 11u: goto L_08B100E8;
    case 12u: goto L_08B1010C;
    case 13u: goto L_08B10134;
    case 14u: goto L_08B10148;
    case 15u: goto L_08B10178;
    case 16u: goto L_08B101A0;
    case 17u: goto L_08B101C4;
    case 18u: goto L_08B101CC;
    case 19u: goto L_08B101D4;
    case 20u: goto L_08B101FC;
    case 21u: goto L_08B10204;
    case 22u: goto L_08B1021C;
    case 23u: goto L_08B1023C;
    case 24u: goto L_08B10240;
    case 25u: goto L_08B10244;
    case 26u: goto L_08B10248;
    case 27u: goto L_08B1024C;
    case 28u: goto L_08B10250;
    case 29u: goto L_08B10254;
    case 30u: goto L_08B10258;
    case 31u: goto L_08B1025C;
    case 32u: goto L_08B10260;
    case 33u: goto L_08B10264;
    case 34u: goto L_08B10288;
    case 35u: goto L_08B10294;
    case 36u: goto L_08B10BB8;
    case 37u: goto L_08B10D38;
    case 38u: goto L_08B11058;
    case 39u: goto L_08B110AC;
    case 40u: goto L_08B110BC;
    case 41u: goto L_08B110D0;
    case 42u: goto L_08B110D8;
    case 43u: goto L_08B110F0;
    case 44u: goto L_08B1110C;
    case 45u: goto L_08B11118;
    case 46u: goto L_08B11130;
    case 47u: goto L_08B11138;
    case 48u: goto L_08B11140;
    case 49u: goto L_08B11150;
    case 50u: goto L_08B11160;
    case 51u: goto L_08B11170;
    case 52u: goto L_08B1119C;
    case 53u: goto L_08B111A4;
    case 54u: goto L_08B111BC;
    case 55u: goto L_08B111D4;
    case 56u: goto L_08B1120C;
    case 57u: goto L_08B1122C;
    case 58u: goto L_08B1125C;
    case 59u: goto L_08B11280;
    case 60u: goto L_08B1128C;
    case 61u: goto L_08B112AC;
    case 62u: goto L_08B112C8;
    case 63u: goto L_08B112D4;
    case 64u: goto L_08B11310;
    case 65u: goto L_08B11330;
    case 66u: goto L_08B11350;
    case 67u: goto L_08B11358;
    case 68u: goto L_08B11378;
    case 69u: goto L_08B1139C;
    case 70u: goto L_08B113BC;
    case 71u: goto L_08B113EC;
    case 72u: goto L_08B11400;
    case 73u: goto L_08B11408;
    case 74u: goto L_08B1141C;
    case 75u: goto L_08B11438;
    case 76u: goto L_08B11440;
    case 77u: goto L_08B11454;
    case 78u: goto L_08B11468;
    case 79u: goto L_08B11470;
    case 80u: goto L_08B11478;
    case 81u: goto L_08B1148C;
    case 82u: goto L_08B1149C;
    case 83u: goto L_08B114A4;
    case 84u: goto L_08B114D0;
    case 85u: goto L_08B114F8;
    case 86u: goto L_08B11520;
    case 87u: goto L_08B11538;
    case 88u: goto L_08B11560;
    case 89u: goto L_08B1156C;
    case 90u: goto L_08B11584;
    case 91u: goto L_08B115B0;
    case 92u: goto L_08B115B8;
    case 93u: goto L_08B11600;
    case 94u: goto L_08B11650;
    case 95u: goto L_08B11658;
    case 96u: goto L_08B1165C;
    case 97u: goto L_08B11668;
    case 98u: goto L_08B11670;
    case 99u: goto L_08B11678;
    case 100u: goto L_08B1167C;
    case 101u: goto L_08B11684;
    case 102u: goto L_08B1168C;
    case 103u: goto L_08B1169C;
    case 104u: goto L_08B116B0;
    case 105u: goto L_08B116B8;
    case 106u: goto L_08B116D0;
    case 107u: goto L_08B116E4;
    case 108u: goto L_08B116F0;
    case 109u: goto L_08B116F8;
    case 110u: goto L_08B11700;
    case 111u: goto L_08B11710;
    case 112u: goto L_08B1171C;
    case 113u: goto L_08B11724;
    case 114u: goto L_08B1172C;
    case 115u: goto L_08B11734;
    case 116u: goto L_08B11738;
    case 117u: goto L_08B11744;
    case 118u: goto L_08B1174C;
    case 119u: goto L_08B11758;
    case 120u: goto L_08B11768;
    case 121u: goto L_08B1176C;
    case 122u: goto L_08B11788;
    case 123u: goto L_08B117B8;
    case 124u: goto L_08B117C0;
    case 125u: goto L_08B117C8;
    case 126u: goto L_08B117E0;
    case 127u: goto L_08B117E8;
    case 128u: goto L_08B117F0;
    case 129u: goto L_08B117F8;
    case 130u: goto L_08B11814;
    case 131u: goto L_08B11844;
    case 132u: goto L_08B11874;
    case 133u: goto L_08B118B0;
    case 134u: goto L_08B118D8;
    case 135u: goto L_08B11910;
    case 136u: goto L_08B11974;
    case 137u: goto L_08B119A8;
    case 138u: goto L_08B119C4;
    case 139u: goto L_08B119E4;
    case 140u: goto L_08B119E8;
    case 141u: goto L_08B11A10;
    case 142u: goto L_08B11A40;
    case 143u: goto L_08B11A64;
    case 144u: goto L_08B11A8C;
    case 145u: goto L_08B11AB0;
    case 146u: goto L_08B11ACC;
    case 147u: goto L_08B11AF8;
    case 148u: goto L_08B11B20;
    case 149u: goto L_08B11B48;
    case 150u: goto L_08B11B60;
    case 151u: goto L_08B11B64;
    case 152u: goto L_08B11B80;
    case 153u: goto L_08B11BAC;
    case 154u: goto L_08B11BEC;
    case 155u: goto L_08B11BF8;
    case 156u: goto L_08B11C20;
    case 157u: goto L_08B11C48;
    case 158u: goto L_08B11C68;
    case 159u: goto L_08B11C70;
    case 160u: goto L_08B11C84;
    case 161u: goto L_08B11C98;
    case 162u: goto L_08B11CA8;
    case 163u: goto L_08B11CBC;
    case 164u: goto L_08B11CC4;
    case 165u: goto L_08B11CC8;
    case 166u: goto L_08B11CCC;
    case 167u: goto L_08B11CD8;
    case 168u: goto L_08B11CE0;
    case 169u: goto L_08B11D08;
    case 170u: goto L_08B11D14;
    case 171u: goto L_08B11D44;
    case 172u: goto L_08B11D4C;
    case 173u: goto L_08B11D54;
    case 174u: goto L_08B11D68;
    case 175u: goto L_08B11D78;
    case 176u: goto L_08B11D8C;
    case 177u: goto L_08B11D98;
    case 178u: goto L_08B11DA0;
    case 179u: goto L_08B11DB8;
    case 180u: goto L_08B11DC0;
    case 181u: goto L_08B11DD4;
    case 182u: goto L_08B11DDC;
    case 183u: goto L_08B11DE4;
    case 184u: goto L_08B11DEC;
    case 185u: goto L_08B11DF4;
    case 186u: goto L_08B11DFC;
    case 187u: goto L_08B11E04;
    case 188u: goto L_08B11E0C;
    case 189u: goto L_08B11E28;
    case 190u: goto L_08B11E38;
    case 191u: goto L_08B11E50;
    case 192u: goto L_08B11E60;
    case 193u: goto L_08B11E7C;
    case 194u: goto L_08B11E8C;
    case 195u: goto L_08B11E9C;
    case 196u: goto L_08B11EAC;
    case 197u: goto L_08B11EBC;
    case 198u: goto L_08B11ECC;
    case 199u: goto L_08B11EDC;
    case 200u: goto L_08B11EF0;
    case 201u: goto L_08B11F1C;
    case 202u: goto L_08B11F20;
    case 203u: goto L_08B11F2C;
    case 204u: goto L_08B11F50;
    case 205u: goto L_08B11F54;
    case 206u: goto L_08B11F74;
    case 207u: goto L_08B11F7C;
    case 208u: goto L_08B11F90;
    case 209u: goto L_08B11FAC;
    case 210u: goto L_08B11FB0;
    case 211u: goto L_08B11FB8;
    case 212u: goto L_08B11FD8;
    case 213u: goto L_08B11FF4;
    case 214u: goto L_08B1200C;
    case 215u: goto L_08B12018;
    case 216u: goto L_08B12020;
    case 217u: goto L_08B12034;
    case 218u: goto L_08B12054;
    case 219u: goto L_08B1206C;
    case 220u: goto L_08B12084;
    case 221u: goto L_08B1208C;
    case 222u: goto L_08B12130;
    case 223u: goto L_08B12154;
    case 224u: goto L_08B12170;
    case 225u: goto L_08B12194;
    case 226u: goto L_08B121B0;
    case 227u: goto L_08B121D8;
    case 228u: goto L_08B121E8;
    case 229u: goto L_08B1220C;
    case 230u: goto L_08B12220;
    case 231u: goto L_08B12230;
    case 232u: goto L_08B12244;
    case 233u: goto L_08B12248;
    case 234u: goto L_08B12260;
    case 235u: goto L_08B12270;
    case 236u: goto L_08B122B0;
    case 237u: goto L_08B122BC;
    case 238u: goto L_08B122C4;
    case 239u: goto L_08B122CC;
    case 240u: goto L_08B122D0;
    case 241u: goto L_08B122EC;
    case 242u: goto L_08B1233C;
    case 243u: goto L_08B12348;
    case 244u: goto L_08B12380;
    case 245u: goto L_08B1239C;
    case 246u: goto L_08B123A8;
    case 247u: goto L_08B123B0;
    case 248u: goto L_08B123C0;
    case 249u: goto L_08B12410;
    case 250u: goto L_08B12434;
    case 251u: goto L_08B12450;
    case 252u: goto L_08B12468;
    case 253u: goto L_08B12650;
    case 254u: goto L_08B12658;
    case 255u: goto L_08B12660;
    case 256u: goto L_08B12668;
    case 257u: goto L_08B1266C;
    case 258u: goto L_08B12690;
    case 259u: goto L_08B12694;
    case 260u: goto L_08B1269C;
    case 261u: goto L_08B126A4;
    case 262u: goto L_08B126AC;
    case 263u: goto L_08B126B4;
    case 264u: goto L_08B126BC;
    case 265u: goto L_08B126C4;
    case 266u: goto L_08B126CC;
    case 267u: goto L_08B126D4;
    case 268u: goto L_08B126DC;
    case 269u: goto L_08B126E4;
    case 270u: goto L_08B126EC;
    case 271u: goto L_08B126F4;
    case 272u: goto L_08B126FC;
    case 273u: goto L_08B12704;
    case 274u: goto L_08B1270C;
    case 275u: goto L_08B12714;
    case 276u: goto L_08B1271C;
    case 277u: goto L_08B12724;
    case 278u: goto L_08B1272C;
    case 279u: goto L_08B12734;
    case 280u: goto L_08B1273C;
    case 281u: goto L_08B12744;
    case 282u: goto L_08B1274C;
    case 283u: goto L_08B12754;
    case 284u: goto L_08B1275C;
    case 285u: goto L_08B12764;
    case 286u: goto L_08B1276C;
    case 287u: goto L_08B12774;
    case 288u: goto L_08B1277C;
    case 289u: goto L_08B12784;
    case 290u: goto L_08B1278C;
    case 291u: goto L_08B12794;
    case 292u: goto L_08B1279C;
    case 293u: goto L_08B127A4;
    case 294u: goto L_08B127AC;
    case 295u: goto L_08B127B4;
    case 296u: goto L_08B127BC;
    case 297u: goto L_08B127C4;
    case 298u: goto L_08B127CC;
    case 299u: goto L_08B127D4;
    case 300u: goto L_08B127DC;
    case 301u: goto L_08B127E4;
    case 302u: goto L_08B127EC;
    case 303u: goto L_08B127F4;
    case 304u: goto L_08B127FC;
    case 305u: goto L_08B12804;
    case 306u: goto L_08B1280C;
    case 307u: goto L_08B12814;
    case 308u: goto L_08B1281C;
    case 309u: goto L_08B12824;
    case 310u: goto L_08B1282C;
    case 311u: goto L_08B12834;
    case 312u: goto L_08B1283C;
    case 313u: goto L_08B12844;
    case 314u: goto L_08B1284C;
    case 315u: goto L_08B12854;
    case 316u: goto L_08B1285C;
    case 317u: goto L_08B12864;
    case 318u: goto L_08B1286C;
    case 319u: goto L_08B12874;
    case 320u: goto L_08B1287C;
    case 321u: goto L_08B12884;
    case 322u: goto L_08B1288C;
    case 323u: goto L_08B12894;
    case 324u: goto L_08B1289C;
    case 325u: goto L_08B128A4;
    case 326u: goto L_08B128AC;
    case 327u: goto L_08B128B4;
    case 328u: goto L_08B128BC;
    case 329u: goto L_08B128C0;
    case 330u: goto L_08B128C8;
    case 331u: goto L_08B128D0;
    case 332u: goto L_08B128D8;
    case 333u: goto L_08B128DC;
    case 334u: goto L_08B128E4;
    case 335u: goto L_08B128EC;
    case 336u: goto L_08B128F4;
    case 337u: goto L_08B128FC;
    case 338u: goto L_08B12904;
    case 339u: goto L_08B1290C;
    case 340u: goto L_08B12914;
    case 341u: goto L_08B12920;
    case 342u: goto L_08B12928;
    case 343u: goto L_08B12930;
    case 344u: goto L_08B12938;
    case 345u: goto L_08B12940;
    case 346u: goto L_08B12948;
    case 347u: goto L_08B12950;
    case 348u: goto L_08B12958;
    case 349u: goto L_08B12960;
    case 350u: goto L_08B12968;
    case 351u: goto L_08B12970;
    case 352u: goto L_08B12978;
    case 353u: goto L_08B12980;
    case 354u: goto L_08B12988;
    case 355u: goto L_08B12994;
    case 356u: goto L_08B1299C;
    case 357u: goto L_08B129A4;
    case 358u: goto L_08B129AC;
    case 359u: goto L_08B129B4;
    case 360u: goto L_08B129BC;
    case 361u: goto L_08B129C4;
    case 362u: goto L_08B129CC;
    case 363u: goto L_08B129D4;
    case 364u: goto L_08B129DC;
    case 365u: goto L_08B129E4;
    case 366u: goto L_08B129EC;
    case 367u: goto L_08B129F4;
    case 368u: goto L_08B129FC;
    case 369u: goto L_08B12A08;
    case 370u: goto L_08B12A10;
    case 371u: goto L_08B12A18;
    case 372u: goto L_08B12A20;
    case 373u: goto L_08B12A2C;
    case 374u: goto L_08B12A34;
    case 375u: goto L_08B12A3C;
    case 376u: goto L_08B12A44;
    case 377u: goto L_08B12A4C;
    case 378u: goto L_08B12A54;
    case 379u: goto L_08B12A60;
    case 380u: goto L_08B12A68;
    case 381u: goto L_08B12A70;
    case 382u: goto L_08B12A78;
    case 383u: goto L_08B12A80;
    case 384u: goto L_08B12A88;
    case 385u: goto L_08B12A90;
    case 386u: goto L_08B12A98;
    case 387u: goto L_08B12AA4;
    case 388u: goto L_08B12AAC;
    case 389u: goto L_08B12AB8;
    case 390u: goto L_08B12ACC;
    case 391u: goto L_08B12B08;
    case 392u: goto L_08B12B18;
    case 393u: goto L_08B12B24;
    case 394u: goto L_08B12B30;
    case 395u: goto L_08B12B34;
    case 396u: goto L_08B12B48;
    case 397u: goto L_08B12B5C;
    case 398u: goto L_08B12B74;
    case 399u: goto L_08B12B84;
    case 400u: goto L_08B12B88;
    case 401u: goto L_08B12B90;
    case 402u: goto L_08B12BA4;
    case 403u: goto L_08B12BC4;
    case 404u: goto L_08B12BEC;
    case 405u: goto L_08B12C20;
    case 406u: goto L_08B12C40;
    case 407u: goto L_08B12C48;
    case 408u: goto L_08B12C5C;
    case 409u: goto L_08B12C64;
    case 410u: goto L_08B12C74;
    case 411u: goto L_08B12C7C;
    case 412u: goto L_08B12C84;
    case 413u: goto L_08B12C94;
    case 414u: goto L_08B12CAC;
    case 415u: goto L_08B12CC8;
    case 416u: goto L_08B12CEC;
    case 417u: goto L_08B12D04;
    case 418u: goto L_08B12D18;
    case 419u: goto L_08B12D2C;
    case 420u: goto L_08B12D40;
    case 421u: goto L_08B12D74;
    case 422u: goto L_08B12D90;
    case 423u: goto L_08B12D94;
    case 424u: goto L_08B12DC0;
    case 425u: goto L_08B12DDC;
    case 426u: goto L_08B12E04;
    case 427u: goto L_08B12E1C;
    case 428u: goto L_08B12E3C;
    case 429u: goto L_08B12E74;
    case 430u: goto L_08B12EAC;
    case 431u: goto L_08B12ED0;
    case 432u: goto L_08B12EF0;
    case 433u: goto L_08B12EFC;
    case 434u: goto L_08B12F1C;
    case 435u: goto L_08B12F38;
    case 436u: goto L_08B12F70;
    case 437u: goto L_08B12F84;
    case 438u: goto L_08B12F8C;
    case 439u: goto L_08B12F94;
    case 440u: goto L_08B12F9C;
    case 441u: goto L_08B12FA4;
    case 442u: goto L_08B12FAC;
    case 443u: goto L_08B12FB4;
    case 444u: goto L_08B12FBC;
    case 445u: goto L_08B12FC4;
    case 446u: goto L_08B12FCC;
    case 447u: goto L_08B12FD4;
    case 448u: goto L_08B12FDC;
    case 449u: goto L_08B12FE0;
    case 450u: goto L_08B12FE8;
    case 451u: goto L_08B12FF0;
    case 452u: goto L_08B12FF4;
    case 453u: goto L_08B12FFC;
    case 454u: goto L_08B1300C;
    case 455u: goto L_08B13010;
    case 456u: goto L_08B13018;
    case 457u: goto L_08B1302C;
    case 458u: goto L_08B13050;
    case 459u: goto L_08B13064;
    case 460u: goto L_08B1307C;
    case 461u: goto L_08B13088;
    case 462u: goto L_08B130B0;
    case 463u: goto L_08B130C4;
    case 464u: goto L_08B130F4;
    case 465u: goto L_08B13100;
    case 466u: goto L_08B13108;
    case 467u: goto L_08B13110;
    case 468u: goto L_08B1311C;
    case 469u: goto L_08B13134;
    case 470u: goto L_08B1314C;
    case 471u: goto L_08B13194;
    case 472u: goto L_08B131A8;
    case 473u: goto L_08B131BC;
    case 474u: goto L_08B131DC;
    case 475u: goto L_08B131F0;
    case 476u: goto L_08B131FC;
    case 477u: goto L_08B13214;
    case 478u: goto L_08B1321C;
    case 479u: goto L_08B1322C;
    case 480u: goto L_08B13234;
    case 481u: goto L_08B1323C;
    case 482u: goto L_08B13248;
    case 483u: goto L_08B13274;
    case 484u: goto L_08B13298;
    case 485u: goto L_08B132CC;
    case 486u: goto L_08B132E8;
    case 487u: goto L_08B132FC;
    case 488u: goto L_08B13320;
    case 489u: goto L_08B1332C;
    case 490u: goto L_08B13344;
    case 491u: goto L_08B1336C;
    case 492u: goto L_08B13450;
    case 493u: goto L_08B13458;
    case 494u: goto L_08B13474;
    case 495u: goto L_08B1347C;
    case 496u: goto L_08B13494;
    case 497u: goto L_08B13528;
    case 498u: goto L_08B13530;
    case 499u: goto L_08B13538;
    case 500u: goto L_08B1354C;
    case 501u: goto L_08B13560;
    case 502u: goto L_08B13578;
    case 503u: goto L_08B135A4;
    case 504u: goto L_08B135CC;
    case 505u: goto L_08B135EC;
    case 506u: goto L_08B13608;
    case 507u: goto L_08B136C0;
    case 508u: goto L_08B136E0;
    case 509u: goto L_08B13708;
    case 510u: goto L_08B13728;
    case 511u: goto L_08B13890;
    case 512u: goto L_08B138A4;
    case 513u: goto L_08B138C8;
    case 514u: goto L_08B138DC;
    case 515u: goto L_08B138EC;
    case 516u: goto L_08B13C68;
    case 517u: goto L_08B13C78;
    case 518u: goto L_08B13C88;
    case 519u: goto L_08B13C98;
    case 520u: goto L_08B13CA8;
    case 521u: goto L_08B13CB8;
    case 522u: goto L_08B13CC8;
    case 523u: goto L_08B13CD0;
    case 524u: goto L_08B13CD8;
    case 525u: goto L_08B13CE0;
    case 526u: goto L_08B13CE8;
    case 527u: goto L_08B13CF0;
    case 528u: goto L_08B13CF8;
    case 529u: goto L_08B13D04;
    case 530u: goto L_08B13D0C;
    case 531u: goto L_08B13D18;
    case 532u: goto L_08B13D24;
    case 533u: goto L_08B13D34;
    case 534u: goto L_08B13D44;
    case 535u: goto L_08B13D4C;
    case 536u: goto L_08B13D54;
    case 537u: goto L_08B13D5C;
    case 538u: goto L_08B13D64;
    case 539u: goto L_08B13D6C;
    case 540u: goto L_08B13D7C;
    case 541u: goto L_08B13D90;
    case 542u: goto L_08B13DA0;
    case 543u: goto L_08B13DB8;
    case 544u: goto L_08B13E48;
    case 545u: goto L_08B13E68;
    case 546u: goto L_08B13EA4;
    case 547u: goto L_08B13EB8;
    case 548u: goto L_08B13EC8;
    case 549u: goto L_08B13ED0;
    case 550u: goto L_08B13ED8;
    case 551u: goto L_08B13EE0;
    case 552u: goto L_08B13EE4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B10000:
    rt.unsupported(0x08B10000u, 0x45545345u, "cop1? not lowered yet"); return;
L_08B10004:
    ctx.gpr[14] = (ctx.gpr[17] < static_cast<std::uint32_t>(11844) ? 1u : 0u);
    if (0u == 0u) (void)(0u);
    goto L_08B1000C;
L_08B1000C:
    rt.unsupported(0x08B1000Cu, 0x6E6B6E55u, "vfpu3 not lowered yet"); return;
L_08B10038:
    rt.unsupported(0x08B10038u, 0x74696157u, "unknown not lowered yet"); return;
L_08B10054:
    rt.unsupported(0x08B10054u, 0x20444C4Fu, "unknown not lowered yet"); return;
L_08B10070:
    rt.unsupported(0x08B10070u, 0x7020676Eu, "unknown not lowered yet"); return;
L_08B10090:
    rt.unsupported(0x08B10090u, 0x2074754Fu, "unknown not lowered yet"); return;
L_08B100BC:
    rt.unsupported(0x08B100BCu, 0x6B63614Au, "unknown not lowered yet"); return;
L_08B100CC:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 6u>();
    if (ctx.gpr[1] == 0u) {
    rt.unsupported(0x08B100D4u, 0x4F206465u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 458u, 0x08B2DE90u>(ctx, &aot_mem); return;
    }
    goto L_08B100D8;
L_08B100D8:
    rt.unsupported(0x08B100D8u, 0x63656A62u, "vfpu0 not lowered yet"); return;
L_08B100E8:
    rt.unsupported(0x08B100E8u, 0x6A726143u, "unknown not lowered yet"); return;
L_08B1010C:
    rt.unsupported(0x08B1010Cu, 0x6320794Du, "vfpu0 not lowered yet"); return;
L_08B10134:
    rt.unsupported(0x08B10134u, 0x6320654Du, "vfpu0 not lowered yet"); return;
L_08B10148:
    rt.unsupported(0x08B10148u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B10178:
    rt.unsupported(0x08B10178u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B101A0:
    rt.unsupported(0x08B101A0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B101C4:
    if (ctx.gpr[2] == ctx.gpr[31]) {
    rt.unsupported(0x08B101C8u, 0x45535341u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 484u, 0x08B24ECCu>(ctx, &aot_mem); return;
    }
    goto L_08B101CC;
L_08B101CC:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    rt.unsupported(0x08B101D0u, 0x74202D20u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 257u, 0x08B21F08u>(ctx, &aot_mem); return;
    }
    goto L_08B101D4;
L_08B101D4:
    rt.unsupported(0x08B101D4u, 0x20736968u, "unknown not lowered yet"); return;
L_08B101FC:
    rt.unsupported(0x08B101FCu, 0x45524548u, "cop1? not lowered yet"); return;
L_08B10204:
    rt.unsupported(0x08B10204u, 0x20726143u, "unknown not lowered yet"); return;
L_08B1021C:
    rt.unsupported(0x08B1021Cu, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B1023C:
    rt.unsupported(0x08B1023Cu, 0x00002031u, "special? not lowered yet"); return;
L_08B10240:
    rt.unsupported(0x08B10240u, 0x00002032u, "special? not lowered yet"); return;
L_08B10244:
    rt.unsupported(0x08B10244u, 0x00002033u, "special? not lowered yet"); return;
L_08B10248:
    ctx.gpr[12] = (ctx.gpr[1] | 0u);
    goto L_08B1024C;
L_08B1024C:
    rt.unsupported(0x08B1024Cu, 0x00002038u, "special? not lowered yet"); return;
L_08B10250:
    rt.unsupported(0x08B10250u, 0x00002039u, "special? not lowered yet"); return;
L_08B10254:
    rt.unsupported(0x08B10254u, 0x00203031u, "special? not lowered yet"); return;
L_08B10258:
    rt.unsupported(0x08B10258u, 0x00203131u, "special? not lowered yet"); return;
L_08B1025C:
    rt.unsupported(0x08B1025Cu, 0x00203231u, "special? not lowered yet"); return;
L_08B10260:
    if (0u == 0u) (void)(0u);
    goto L_08B10264;
L_08B10264:
    rt.unsupported(0x08B10264u, 0x736F500Au, "unknown not lowered yet"); return;
L_08B10288:
    rt.unsupported(0x08B10288u, 0x63637553u, "vfpu0 not lowered yet"); return;
L_08B10294:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B10298u, 0x20216465u, "unknown not lowered yet"); return;
L_08B10BB8:
    rt.unsupported(0x08B10BBCu, 0x088970E8u, "control flow in delay slot"); return;
L_08B10D38:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B10D3Cu, 0x6361202Au, "vfpu0 not lowered yet"); return;
L_08B11058:
    rt.unsupported(0x08B11058u, 0x4E524157u, "unknown not lowered yet"); return;
L_08B110AC:
    ctx.gpr[13] = (ctx.gpr[9] < static_cast<std::uint32_t>(11565) ? 1u : 0u);
    ctx.gpr[13] = (ctx.gpr[9] < static_cast<std::uint32_t>(11565) ? 1u : 0u);
    if (ctx.gpr[25] == 0u) {
    rt.unsupported(0x08B110B8u, 0x74747568u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 50u, 0x08B1C56Cu>(ctx, &aot_mem); return;
    }
    goto L_08B110BC;
L_08B110BC:
    rt.unsupported(0x08B110BCu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B110D0:
    if (ctx.gpr[1] == 0u) {
    (void)(static_cast<std::int32_t>(ctx.gpr[1]) < 26917 ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 84u, 0x08B205C8u>(ctx, &aot_mem); return;
    }
    goto L_08B110D8;
L_08B110D8:
    rt.unsupported(0x08B110D8u, 0x20297325u, "unknown not lowered yet"); return;
L_08B110F0:
    rt.unsupported(0x08B110F0u, 0x21212121u, "unknown not lowered yet"); return;
L_08B1110C:
    rt.unsupported(0x08B1110Cu, 0x20444544u, "unknown not lowered yet"); return;
L_08B11118:
    rt.unsupported(0x08B11118u, 0x74696177u, "unknown not lowered yet"); return;
L_08B11130:
    if (ctx.gpr[18] != ctx.gpr[3]) {
    rt.unsupported(0x08B11134u, 0x474F4C20u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 433u, 0x08B2267Cu>(ctx, &aot_mem); return;
    }
    goto L_08B11138;
L_08B11138:
    if (ctx.gpr[18] == ctx.gpr[15]) {
    rt.unsupported(0x08B1113Cu, 0x414C5020u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 540u, 0x08B229BCu>(ctx, &aot_mem); return;
    }
    goto L_08B11140;
L_08B11140:
    rt.unsupported(0x08B11140u, 0x20524559u, "unknown not lowered yet"); return;
L_08B11150:
    rt.unsupported(0x08B11150u, 0x444E4553u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B11154u, 0x474F4C20u, "cop1? not lowered yet"); return;
L_08B11160:
    rt.unsupported(0x08B11160u, 0x20524559u, "unknown not lowered yet"); return;
L_08B11170:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B11174u, 0x696E4920u, "unknown not lowered yet"); return;
L_08B1119C:
    rt.unsupported(0x08B1119Cu, 0x4E5F4F4Eu, "unknown not lowered yet"); return;
L_08B111A4:
    rt.unsupported(0x08B111A4u, 0x4D414554u, "unknown not lowered yet"); return;
L_08B111BC:
    rt.unsupported(0x08B111BCu, 0x4D414554u, "unknown not lowered yet"); return;
L_08B111D4:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[1]) < 10280 ? 1u : 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[1]) < 10280 ? 1u : 0u);
    ctx.execute_vfpu_vscl_ct<40u, 32u, 83u, 1u>();
    rt.unsupported(0x08B111E0u, 0x6E69646Eu, "vfpu3 not lowered yet"); return;
L_08B1120C:
    rt.unsupported(0x08B1120Cu, 0x69746E45u, "unknown not lowered yet"); return;
L_08B1122C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<83u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11230u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B1125C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B11268u, 0x754D6320u, "unknown not lowered yet"); return;
L_08B11280:
    ctx.execute_vfpu_compare3(114u, 70u, 114u, 1u, 6u);
    ctx.execute_vfpu_vminmax(109u, 71u, 97u, 1u, false);
    ctx.gpr[1] = (0u | 0u);
    goto L_08B1128C;
L_08B1128C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.execute_vfpu_vscl_ct<42u, 32u, 82u, 1u>();
    ctx.execute_vfpu_vscl_ct<109u, 111u, 118u, 1u>();
    rt.unsupported(0x08B11298u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B112AC:
    rt.unsupported(0x08B112ACu, 0x6E69616Du, "vfpu3 not lowered yet"); return;
L_08B112C8:
    rt.unsupported(0x08B112C8u, 0x4D5E545Eu, "unknown not lowered yet"); return;
L_08B112D4:
    rt.unsupported(0x08B112D4u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B11310:
    rt.unsupported(0x08B11310u, 0x61206557u, "vfpu0 not lowered yet"); return;
L_08B11330:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B11334u, 0x676E6976u, "vfpu1 not lowered yet"); return;
L_08B11350:
    ctx.execute_vfpu_vscl_ct<65u, 102u, 116u, 1u>();
    rt.unsupported(0x08B11354u, 0x000A3A72u, "special? not lowered yet"); return;
L_08B11358:
    rt.unsupported(0x08B11358u, 0x74736544u, "unknown not lowered yet"); return;
L_08B11378:
    rt.unsupported(0x08B11378u, 0x76726553u, "unknown not lowered yet"); return;
L_08B1139C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<72u, 1u>(vfpu_d); }
    rt.unsupported(0x08B113A0u, 0x676E696Cu, "vfpu1 not lowered yet"); return;
L_08B113BC:
    ctx.execute_vfpu_vscl_ct<67u, 108u, 105u, 1u>();
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(29806));
    ctx.execute_vfpu_vscl_ct<100u, 32u, 114u, 1u>();
    rt.unsupported(0x08B113C8u, 0x73657571u, "unknown not lowered yet"); return;
L_08B113EC:
    rt.unsupported(0x08B113ECu, 0x69676552u, "unknown not lowered yet"); return;
L_08B11400:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    rt.unsupported(0x08B11404u, 0x63205858u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1097u, 0x08B27564u>(ctx, &aot_mem); return;
    }
    goto L_08B11408;
L_08B11408:
    rt.unsupported(0x08B11408u, 0x746C754Du, "unknown not lowered yet"); return;
L_08B1141C:
    rt.unsupported(0x08B1141Cu, 0x6E696F44u, "vfpu3 not lowered yet"); return;
L_08B11438:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    rt.unsupported(0x08B1143Cu, 0x63205858u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1098u, 0x08B2759Cu>(ctx, &aot_mem); return;
    }
    goto L_08B11440;
L_08B11440:
    rt.unsupported(0x08B11440u, 0x746C754Du, "unknown not lowered yet"); return;
L_08B11454:
    ctx.execute_vfpu_vscl_ct<68u, 101u, 108u, 1u>();
    rt.unsupported(0x08B11458u, 0x676E6974u, "vfpu1 not lowered yet"); return;
L_08B11468:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    rt.unsupported(0x08B1146Cu, 0x0057454Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 711u, 0x08B255A0u>(ctx, &aot_mem); return;
    }
    goto L_08B11470;
L_08B11470:
    if (ctx.gpr[1] == 0u) {
    (void)(static_cast<std::int32_t>(ctx.gpr[1]) < 26917 ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 110u, 0x08B20968u>(ctx, &aot_mem); return;
    }
    goto L_08B11478;
L_08B11478:
    rt.unsupported(0x08B11478u, 0x20297325u, "unknown not lowered yet"); return;
L_08B1148C:
    rt.unsupported(0x08B1148Cu, 0x6E6E6F43u, "vfpu3 not lowered yet"); return;
L_08B1149C:
    ctx.gpr[14] = (ctx.gpr[17] < static_cast<std::uint32_t>(29554) ? 1u : 0u);
    rt.unsupported(0x08B114A0u, 0x00000A2Eu, "special? not lowered yet"); return;
L_08B114A4:
    rt.unsupported(0x08B114A4u, 0x20736148u, "unknown not lowered yet"); return;
L_08B114D0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.execute_vfpu_compare3(42u, 32u, 67u, 1u, 6u);
    rt.unsupported(0x08B114D8u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B114F8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.execute_vfpu_compare3(42u, 32u, 78u, 1u, 6u);
    ctx.execute_vfpu_compare3(116u, 32u, 67u, 1u, 6u);
    rt.unsupported(0x08B11504u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B11520:
    rt.unsupported(0x08B11520u, 0x6E696F4Au, "vfpu3 not lowered yet"); return;
L_08B11538:
    rt.unsupported(0x08B11538u, 0x4E706D21u, "unknown not lowered yet"); return;
L_08B11560:
    rt.unsupported(0x08B11560u, 0x6E6F5A70u, "vfpu3 not lowered yet"); return;
L_08B1156C:
    rt.unsupported(0x08B1156Cu, 0x41747361u, "unknown not lowered yet"); return;
L_08B11584:
    ctx.execute_vfpu_vscl_ct<116u, 105u, 109u, 1u>();
    rt.unsupported(0x08B11588u, 0x70202D20u, "unknown not lowered yet"); return;
L_08B115B0:
    rt.unsupported(0x08B115B0u, 0x4F5F454Du, "unknown not lowered yet"); return;
L_08B115B8:
    rt.unsupported(0x08B115B8u, 0x61682049u, "vfpu0 not lowered yet"); return;
L_08B11600:
    rt.unsupported(0x08B11600u, 0x72656550u, "unknown not lowered yet"); return;
L_08B11650:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    rt.unsupported(0x08B11654u, 0x494B5245u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 245u, 0x08B24794u>(ctx, &aot_mem); return;
    }
    goto L_08B11658;
L_08B11658:
    rt.unsupported(0x08B11658u, 0x00004C4Cu, "syscall not lowered yet"); return;
L_08B1165C:
    rt.unsupported(0x08B1165Cu, 0x4B43494Bu, "cop2/vfpu not lowered yet"); return;
L_08B11668:
    if (ctx.gpr[10] != ctx.gpr[17]) {
    rt.unsupported(0x08B1166Cu, 0x4B545345u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 606u, 0x08B22BB4u>(ctx, &aot_mem); return;
    }
    goto L_08B11670;
L_08B11670:
    if (ctx.gpr[2] == ctx.gpr[11]) {
    rt.unsupported(0x08B11674u, 0x4559414Cu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 337u, 0x08B22398u>(ctx, &aot_mem); return;
    }
    goto L_08B11678;
L_08B11678:
    (void)(ctx.lo);
    goto L_08B1167C;
L_08B1167C:
    rt.unsupported(0x08B11680u, 0x534D4145u, "control flow in delay slot"); return;
L_08B11684:
    rt.unsupported(0x08B11684u, 0x45524F43u, "cop1? not lowered yet"); return;
L_08B1168C:
    rt.unsupported(0x08B1168Cu, 0x444E4553u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B11690u, 0x4147504Du, "unknown not lowered yet"); return;
L_08B1169C:
    rt.unsupported(0x08B1169Cu, 0x43524F46u, "unknown not lowered yet"); return;
L_08B116B0:
    if (ctx.gpr[18] != ctx.gpr[20]) {
    rt.unsupported(0x08B116B4u, 0x43494845u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 617u, 0x08B22C00u>(ctx, &aot_mem); return;
    }
    goto L_08B116B8;
L_08B116B8:
    rt.unsupported(0x08B116B8u, 0x4D45454Cu, "unknown not lowered yet"); return;
L_08B116D0:
    rt.unsupported(0x08B116D0u, 0x43544553u, "unknown not lowered yet"); return;
L_08B116E4:
    rt.unsupported(0x08B116E4u, 0x41504552u, "unknown not lowered yet"); return;
L_08B116F0:
    rt.unsupported(0x08B116F4u, 0x53455259u, "control flow in delay slot"); return;
L_08B116F8:
    if (ctx.gpr[10] != ctx.gpr[2]) {
    ctx.gpr[10] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 664u, 0x08B25434u>(ctx, &aot_mem); return;
    }
    goto L_08B11700;
L_08B11700:
    rt.unsupported(0x08B11700u, 0x454C4544u, "cop1? not lowered yet"); return;
L_08B11710:
    rt.unsupported(0x08B11710u, 0x454D4147u, "cop1? not lowered yet"); return;
L_08B1171C:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    rt.unsupported(0x08B11720u, 0x4F4D4552u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 273u, 0x08B24860u>(ctx, &aot_mem); return;
    }
    goto L_08B11724;
L_08B11724:
    rt.unsupported(0x08B11724u, 0x4F534554u, "unknown not lowered yet"); return;
L_08B1172C:
    if (ctx.gpr[18] == ctx.gpr[1]) {
    rt.unsupported(0x08B11730u, 0x41454254u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 627u, 0x08B22C50u>(ctx, &aot_mem); return;
    }
    goto L_08B11734;
L_08B11734:
    rt.unsupported(0x08B11734u, 0x00000054u, "special? not lowered yet"); return;
L_08B11738:
    rt.unsupported(0x08B11738u, 0x4E415254u, "unknown not lowered yet"); return;
L_08B11744:
    rt.unsupported(0x08B11744u, 0x434F4C43u, "unknown not lowered yet"); return;
L_08B1174C:
    rt.unsupported(0x08B1174Cu, 0x454D4147u, "cop1? not lowered yet"); return;
L_08B11758:
    rt.unsupported(0x08B11758u, 0x47524154u, "cop1? not lowered yet"); return;
L_08B11768:
    rt.unsupported(0x08B11768u, 0x00000029u, "special? not lowered yet"); return;
L_08B1176C:
    rt.unsupported(0x08B1176Cu, 0x63656843u, "vfpu0 not lowered yet"); return;
L_08B11788:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B1178Cu, 0x20216465u, "unknown not lowered yet"); return;
L_08B117B8:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1178u, 0x08B23D08u>(ctx, &aot_mem); return;
    }
    goto L_08B117C0;
L_08B117C0:
    if (ctx.gpr[2] != ctx.gpr[16]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 991u, 0x08B26110u>(ctx, &aot_mem); return;
    }
    goto L_08B117C8;
L_08B117C8:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B117CCu, 0x69616620u, "unknown not lowered yet"); return;
L_08B117E0:
    rt.unsupported(0x08B117E0u, 0x45475247u, "cop1? not lowered yet"); return;
L_08B117E8:
    if (ctx.gpr[18] == ctx.gpr[25]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 299u, 0x08B2492Cu>(ctx, &aot_mem); return;
    }
    goto L_08B117F0;
L_08B117F0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1034u, 0x08B26940u>(ctx, &aot_mem); return;
    }
    goto L_08B117F8;
L_08B117F8:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B117FCu, 0x63757320u, "vfpu0 not lowered yet"); return;
L_08B11814:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11818u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11844:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11848u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11874:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11878u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B118B0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B118B4u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B118D8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B118DCu, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11910:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11914u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11974:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11978u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B119A8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B119ACu, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B119C4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B119C8u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B119E4:
    rt.unsupported(0x08B119E4u, 0x00000A2Eu, "special? not lowered yet"); return;
L_08B119E8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B119ECu, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11A10:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11A14u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11A40:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11A44u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11A64:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11A68u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11A8C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11A90u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11AB0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11AB4u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11ACC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11AD0u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11AF8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11AFCu, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11B20:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11B24u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11B48:
    rt.unsupported(0x08B11B48u, 0x63726F46u, "vfpu0 not lowered yet"); return;
L_08B11B60:
    // nop
    goto L_08B11B64;
L_08B11B64:
    rt.unsupported(0x08B11B64u, 0x63726F46u, "vfpu0 not lowered yet"); return;
L_08B11B80:
    ctx.execute_vfpu_vcmp_ct<105u, 108u, 1u, 11u>();
    rt.unsupported(0x08B11B84u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B11BAC:
    rt.unsupported(0x08B11BACu, 0x4E524157u, "unknown not lowered yet"); return;
L_08B11BEC:
    rt.unsupported(0x08B11BECu, 0x736D656Du, "unknown not lowered yet"); return;
L_08B11BF8:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B11BFCu, 0x74206465u, "unknown not lowered yet"); return;
L_08B11C20:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B11C24u, 0x74206465u, "unknown not lowered yet"); return;
L_08B11C48:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<70u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11C4Cu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B11C68:
    ctx.execute_vfpu_vscl_ct<68u, 111u, 110u, 1u>();
    if (0u == 0u) (void)(0u);
    goto L_08B11C70;
L_08B11C70:
    ctx.gpr[16] = (ctx.gpr[17] ^ 29549u);
    ctx.gpr[16] = (ctx.gpr[26] < static_cast<std::uint32_t>(21328) ? 1u : 0u);
    rt.unsupported(0x08B11C78u, 0x45564153u, "cop1? not lowered yet"); return;
L_08B11C84:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11C88u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B11C98:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<73u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    (void)(ctx.gpr[25] + static_cast<std::uint32_t>(30821));
    // nop
    (void)rt.invoke_chained_direct<&recomp_unit_0118_entry, 118u, 130u, 0x089DCC94u>(ctx, &aot_mem); return;
L_08B11CA8:
    rt.unsupported(0x08B11CA8u, 0x61206F44u, "vfpu0 not lowered yet"); return;
L_08B11CBC:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    ctx.gpr[17] = (ctx.gpr[9] | 12336u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 460u, 0x08B24E14u>(ctx, &aot_mem); return;
    }
    goto L_08B11CC4;
L_08B11CC4:
    rt.unsupported(0x08B11CC4u, 0x00000031u, "special? not lowered yet"); return;
L_08B11CC8:
    ctx.lo = 0u;
    goto L_08B11CCC;
L_08B11CCC:
    rt.unsupported(0x08B11CCCu, 0x6E756F46u, "vfpu3 not lowered yet"); return;
L_08B11CD8:
    ctx.gpr[15] = (ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    rt.unsupported(0x08B11CDCu, 0x00000073u, "special? not lowered yet"); return;
L_08B11CE0:
    rt.unsupported(0x08B11CE0u, 0x69646F4Du, "unknown not lowered yet"); return;
L_08B11D08:
    ctx.execute_vfpu_vscl_ct<78u, 101u, 119u, 1u>();
    // nop
    (void)rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 155u, 0x0885D1CCu>(ctx, &aot_mem); return;
L_08B11D14:
    rt.unsupported(0x08B11D14u, 0x4267736Du, "unknown not lowered yet"); return;
L_08B11D44:
    rt.unsupported(0x08B11D44u, 0x6267736Du, "vfpu0 not lowered yet"); return;
L_08B11D4C:
    if (ctx.gpr[11] != ctx.gpr[5]) {
    rt.unsupported(0x08B11D50u, 0x696C6974u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 177u, 0x08B2AB1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B11D54;
L_08B11D54:
    rt.unsupported(0x08B11D54u, 0x734D7974u, "unknown not lowered yet"); return;
L_08B11D68:
    rt.unsupported(0x08B11D68u, 0x4F202928u, "unknown not lowered yet"); return;
L_08B11D78:
    rt.unsupported(0x08B11D78u, 0x69726353u, "unknown not lowered yet"); return;
L_08B11D8C:
    rt.unsupported(0x08B11D8Cu, 0x61726147u, "vfpu0 not lowered yet"); return;
L_08B11D98:
    rt.unsupported(0x08B11D98u, 0x6925203Du, "unknown not lowered yet"); return;
L_08B11DA0:
    rt.unsupported(0x08B11DA0u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B11DB8:
    if (ctx.gpr[18] == ctx.gpr[25]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 492u, 0x08B24EFCu>(ctx, &aot_mem); return;
    }
    goto L_08B11DC0;
L_08B11DC0:
    rt.unsupported(0x08B11DC0u, 0x74617453u, "unknown not lowered yet"); return;
L_08B11DD4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1085u, 0x08B26F24u>(ctx, &aot_mem); return;
    }
    goto L_08B11DDC;
L_08B11DDC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 757u, 0x08B25704u>(ctx, &aot_mem); return;
    }
    goto L_08B11DE4;
L_08B11DE4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 891u, 0x08B25AF4u>(ctx, &aot_mem); return;
    }
    goto L_08B11DEC;
L_08B11DEC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1092u, 0x08B2733Cu>(ctx, &aot_mem); return;
    }
    goto L_08B11DF4;
L_08B11DF4:
    rt.unsupported(0x08B11DF4u, 0x44564153u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B11DF8u, 0x0048535Fu, "special? not lowered yet"); return;
L_08B11DFC:
    rt.unsupported(0x08B11DFCu, 0x44564153u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B11E00u, 0x0059445Fu, "special? not lowered yet"); return;
L_08B11E04:
    rt.unsupported(0x08B11E04u, 0x44564153u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B11E08u, 0x004F435Fu, "special? not lowered yet"); return;
L_08B11E0C:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    rt.unsupported(0x08B11E10u, 0x73250A73u, "unknown not lowered yet"); return;
L_08B11E28:
    ctx.execute_vfpu_compare3(77u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B11E2Cu, 0x74537972u, "unknown not lowered yet"); return;
L_08B11E38:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 29555 ? 1u : 0u);
    rt.unsupported(0x08B11E3Cu, 0x696E4920u, "unknown not lowered yet"); return;
L_08B11E50:
    ctx.execute_vfpu_compare3(77u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B11E54u, 0x74537972u, "unknown not lowered yet"); return;
L_08B11E60:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 29555 ? 1u : 0u);
    rt.unsupported(0x08B11E64u, 0x6E755220u, "vfpu3 not lowered yet"); return;
L_08B11E7C:
    ctx.execute_vfpu_compare3(77u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B11E80u, 0x74537972u, "unknown not lowered yet"); return;
L_08B11E8C:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 29555 ? 1u : 0u);
    rt.unsupported(0x08B11E90u, 0x6E694620u, "vfpu3 not lowered yet"); return;
L_08B11E9C:
    rt.unsupported(0x08B11E9Cu, 0x20746F47u, "unknown not lowered yet"); return;
L_08B11EAC:
    ctx.execute_vfpu_compare3(77u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B11EB0u, 0x74537972u, "unknown not lowered yet"); return;
L_08B11EBC:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 29555 ? 1u : 0u);
    rt.unsupported(0x08B11EC0u, 0x75685320u, "unknown not lowered yet"); return;
L_08B11ECC:
    ctx.execute_vfpu_compare3(77u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B11ED0u, 0x74537972u, "unknown not lowered yet"); return;
L_08B11EDC:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 29555 ? 1u : 0u);
    rt.unsupported(0x08B11EE0u, 0x73616820u, "unknown not lowered yet"); return;
L_08B11EF0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B11EF4u, 0x7661532Fu, "unknown not lowered yet"); return;
L_08B11F1C:
    ctx.lo = 0u;
    goto L_08B11F20;
L_08B11F20:
    rt.unsupported(0x08B11F20u, 0x41544144u, "unknown not lowered yet"); return;
L_08B11F2C:
    rt.unsupported(0x08B11F2Cu, 0x6E617247u, "vfpu3 not lowered yet"); return;
L_08B11F50:
    ctx.gpr[14] = (0u | 0u);
    goto L_08B11F54;
L_08B11F54:
    rt.unsupported(0x08B11F54u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B11F74:
    rt.unsupported(0x08B11F74u, 0x474E502Eu, "cop1? not lowered yet"); return;
L_08B11F7C:
    rt.unsupported(0x08B11F7Cu, 0x74736F68u, "unknown not lowered yet"); return;
L_08B11F90:
    rt.unsupported(0x08B11F90u, 0x6E65704Fu, "vfpu3 not lowered yet"); return;
L_08B11FAC:
    rt.unsupported(0x08B11FACu, 0x00006272u, "special? not lowered yet"); return;
L_08B11FB0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 383u, 0x08B22500u>(ctx, &aot_mem); return;
    }
    goto L_08B11FB8;
L_08B11FB8:
    rt.unsupported(0x08B11FB8u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B11FD8:
    rt.unsupported(0x08B11FD8u, 0x6E65704Fu, "vfpu3 not lowered yet"); return;
L_08B11FF4:
    rt.unsupported(0x08B11FF4u, 0x704F5252u, "unknown not lowered yet"); return;
L_08B1200C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B12010u, 0x4F206465u, "unknown not lowered yet"); return;
L_08B12018:
    rt.unsupported(0x08B12018u, 0x464D502Eu, "cop1? not lowered yet"); return;
L_08B12020:
    rt.unsupported(0x08B12020u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B12034:
    rt.unsupported(0x08B12034u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B12054:
    rt.unsupported(0x08B12054u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B1206C:
    rt.unsupported(0x08B1206Cu, 0x6E65704Fu, "vfpu3 not lowered yet"); return;
L_08B12084:
    if (ctx.gpr[11] != ctx.gpr[5]) {
    rt.unsupported(0x08B12088u, 0x696C6974u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 241u, 0x08B2AE54u>(ctx, &aot_mem); return;
    }
    goto L_08B1208C;
L_08B1208C:
    rt.unsupported(0x08B1208Cu, 0x61537974u, "vfpu0 not lowered yet"); return;
L_08B12130:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10762 ? 1u : 0u);
    ctx.execute_vfpu_vscl_ct<32u, 115u, 99u, 1u>();
    rt.unsupported(0x08B12138u, 0x43736153u, "unknown not lowered yet"); return;
L_08B12154:
    rt.unsupported(0x08B12154u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B12170:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 2570 ? 1u : 0u);
    ctx.execute_vfpu_vscl_ct<10u, 115u, 99u, 1u>();
    ctx.execute_vfpu_vscl_ct<87u, 97u, 118u, 1u>();
    rt.unsupported(0x08B1217Cu, 0x74696E49u, "unknown not lowered yet"); return;
L_08B12194:
    rt.unsupported(0x08B12194u, 0x74746573u, "unknown not lowered yet"); return;
L_08B121B0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 2570 ? 1u : 0u);
    ctx.execute_vfpu_vscl_ct<10u, 115u, 99u, 1u>();
    ctx.execute_vfpu_vscl_ct<87u, 97u, 118u, 1u>();
    rt.unsupported(0x08B121BCu, 0x69647541u, "unknown not lowered yet"); return;
L_08B121D8:
    rt.unsupported(0x08B121D8u, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B121E8:
    rt.unsupported(0x08B121E8u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B1220C:
    rt.unsupported(0x08B1220Cu, 0x4F525245u, "unknown not lowered yet"); return;
L_08B12220:
    ctx.execute_vfpu_vscl_ct<84u, 104u, 114u, 1u>();
    ctx.gpr[26] = (ctx.gpr[9] + static_cast<std::uint32_t>(25697));
    // nop
    (void)(ctx.pc = 0x0960E0C0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B12230:
    rt.unsupported(0x08B12230u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B12244:
    // nop
    goto L_08B12248;
L_08B12248:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 2570 ? 1u : 0u);
    rt.unsupported(0x08B1224Cu, 0x7361730Au, "unknown not lowered yet"); return;
L_08B12260:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B12264u, 0x756F5320u, "unknown not lowered yet"); return;
L_08B12270:
    rt.unsupported(0x08B12270u, 0x63206563u, "vfpu0 not lowered yet"); return;
L_08B122B0:
    ctx.gpr[14] = (0u | 0u);
    rt.unsupported(0x08B122B4u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B122BC:
    if (ctx.gpr[26] == ctx.gpr[20]) {
    rt.unsupported(0x08B122C0u, 0x454E4543u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1101u, 0x08B277CCu>(ctx, &aot_mem); return;
    }
    goto L_08B122C4;
L_08B122C4:
    rt.unsupported(0x08B122C8u, 0x0A2E4646u, "control flow in delay slot"); return;
L_08B122CC:
    // nop
    goto L_08B122D0;
L_08B122D0:
    rt.unsupported(0x08B122D0u, 0x6E6F7257u, "vfpu3 not lowered yet"); return;
L_08B122EC:
    rt.unsupported(0x08B122ECu, 0x426F5478u, "unknown not lowered yet"); return;
L_08B1233C:
    rt.unsupported(0x08B1233Cu, 0x696F7620u, "unknown not lowered yet"); return;
L_08B12348:
    rt.unsupported(0x08B12348u, 0x20746573u, "unknown not lowered yet"); return;
L_08B12380:
    rt.unsupported(0x08B12380u, 0x20746573u, "unknown not lowered yet"); return;
L_08B1239C:
    rt.unsupported(0x08B1239Cu, 0x2064253Du, "unknown not lowered yet"); return;
L_08B123A8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<61u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    if (0u == 0u) (void)(0u);
    goto L_08B123B0;
L_08B123B0:
    rt.unsupported(0x08B123B0u, 0x216B6565u, "unknown not lowered yet"); return;
L_08B123C0:
    rt.unsupported(0x08B123C0u, 0x20746573u, "unknown not lowered yet"); return;
L_08B12410:
    rt.unsupported(0x08B12410u, 0x75736572u, "unknown not lowered yet"); return;
L_08B12434:
    rt.unsupported(0x08B12434u, 0x2079656Bu, "unknown not lowered yet"); return;
L_08B12450:
    rt.unsupported(0x08B12450u, 0x61726850u, "vfpu0 not lowered yet"); return;
L_08B12468:
    rt.unsupported(0x08B12468u, 0x61726850u, "vfpu0 not lowered yet"); return;
L_08B12650:
    rt.unsupported(0x08B12650u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B12658:
    rt.unsupported(0x08B12658u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B12660:
    rt.unsupported(0x08B12660u, 0x61667270u, "vfpu0 not lowered yet"); return;
L_08B12668:
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[1]) < static_cast<std::int32_t>(ctx.gpr[16]) ? ctx.gpr[1] : ctx.gpr[16]);
    goto L_08B1266C;
L_08B1266C:
    rt.unsupported(0x08B1266Cu, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B12690:
    rt.unsupported(0x08B12690u, 0x00726C70u, "special? not lowered yet"); return;
L_08B12694:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12698u, 0x00303030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1008u, 0x08B267CCu>(ctx, &aot_mem); return;
    }
    goto L_08B1269C;
L_08B1269C:
    ctx.gpr[18] = (ctx.gpr[19] & 27760u);
    // nop
    goto L_08B126A4;
L_08B126A4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B126A8u, 0x00313030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1009u, 0x08B267DCu>(ctx, &aot_mem); return;
    }
    goto L_08B126AC;
L_08B126AC:
    ctx.gpr[18] = (ctx.gpr[27] & 27760u);
    // nop
    goto L_08B126B4;
L_08B126B4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B126B8u, 0x00323030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1010u, 0x08B267ECu>(ctx, &aot_mem); return;
    }
    goto L_08B126BC;
L_08B126BC:
    ctx.gpr[18] = (ctx.gpr[3] | 27760u);
    // nop
    goto L_08B126C4;
L_08B126C4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B126C8u, 0x00333030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1011u, 0x08B267FCu>(ctx, &aot_mem); return;
    }
    goto L_08B126CC;
L_08B126CC:
    ctx.gpr[18] = (ctx.gpr[11] | 27760u);
    // nop
    goto L_08B126D4;
L_08B126D4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B126D8u, 0x00343030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1012u, 0x08B2680Cu>(ctx, &aot_mem); return;
    }
    goto L_08B126DC;
L_08B126DC:
    ctx.gpr[18] = (ctx.gpr[19] | 27760u);
    // nop
    goto L_08B126E4;
L_08B126E4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B126E8u, 0x00353030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1014u, 0x08B2681Cu>(ctx, &aot_mem); return;
    }
    goto L_08B126EC;
L_08B126EC:
    ctx.gpr[18] = (ctx.gpr[27] | 27760u);
    // nop
    goto L_08B126F4;
L_08B126F4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B126F8u, 0x00363030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1015u, 0x08B2682Cu>(ctx, &aot_mem); return;
    }
    goto L_08B126FC;
L_08B126FC:
    ctx.gpr[18] = (ctx.gpr[3] ^ 27760u);
    // nop
    goto L_08B12704;
L_08B12704:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12708u, 0x00373030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1016u, 0x08B2683Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1270C;
L_08B1270C:
    ctx.gpr[18] = (ctx.gpr[11] ^ 27760u);
    // nop
    goto L_08B12714;
L_08B12714:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12718u, 0x00383030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1017u, 0x08B2684Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1271C;
L_08B1271C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B12720u, 0x00000030u, "special? not lowered yet"); return;
L_08B12724:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12728u, 0x00393030u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1018u, 0x08B2685Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1272C;
L_08B1272C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B12730u, 0x00000031u, "special? not lowered yet"); return;
L_08B12734:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12738u, 0x00303130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1020u, 0x08B2686Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1273C;
L_08B1273C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B12740u, 0x00000032u, "special? not lowered yet"); return;
L_08B12744:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12748u, 0x00313130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1021u, 0x08B2687Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1274C;
L_08B1274C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B12750u, 0x00000033u, "special? not lowered yet"); return;
L_08B12754:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12758u, 0x00303630u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1022u, 0x08B2688Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1275C;
L_08B1275C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B12760u, 0x00000034u, "special? not lowered yet"); return;
L_08B12764:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12768u, 0x00313630u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1023u, 0x08B2689Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1276C;
L_08B1276C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B12770u, 0x00000035u, "special? not lowered yet"); return;
L_08B12774:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12778u, 0x00333630u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1024u, 0x08B268ACu>(ctx, &aot_mem); return;
    }
    goto L_08B1277C;
L_08B1277C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B12780u, 0x00000036u, "special? not lowered yet"); return;
L_08B12784:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12788u, 0x00323630u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1025u, 0x08B268BCu>(ctx, &aot_mem); return;
    }
    goto L_08B1278C;
L_08B1278C:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 4u>();
    rt.unsupported(0x08B12790u, 0x0031305Fu, "special? not lowered yet"); return;
L_08B12794:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12798u, 0x00323130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1026u, 0x08B268CCu>(ctx, &aot_mem); return;
    }
    goto L_08B1279C;
L_08B1279C:
    rt.unsupported(0x08B1279Cu, 0x706D6967u, "unknown not lowered yet"); return;
L_08B127A4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B127A8u, 0x00333130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1027u, 0x08B268DCu>(ctx, &aot_mem); return;
    }
    goto L_08B127AC;
L_08B127AC:
    rt.unsupported(0x08B127ACu, 0x72657661u, "unknown not lowered yet"); return;
L_08B127B4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B127B8u, 0x00343130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1028u, 0x08B268ECu>(ctx, &aot_mem); return;
    }
    goto L_08B127BC;
L_08B127BC:
    rt.unsupported(0x08B127BCu, 0x79626162u, "unknown not lowered yet"); return;
L_08B127C4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B127C8u, 0x00353130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1029u, 0x08B268FCu>(ctx, &aot_mem); return;
    }
    goto L_08B127CC;
L_08B127CC:
    rt.unsupported(0x08B127CCu, 0x68676965u, "unknown not lowered yet"); return;
L_08B127D4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B127D8u, 0x00363130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1030u, 0x08B2690Cu>(ctx, &aot_mem); return;
    }
    goto L_08B127DC;
L_08B127DC:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B127E0u, 0x00003130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 224u, 0x08B2AD94u>(ctx, &aot_mem); return;
    }
    goto L_08B127E4;
L_08B127E4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B127E8u, 0x00373130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1031u, 0x08B2691Cu>(ctx, &aot_mem); return;
    }
    goto L_08B127EC;
L_08B127EC:
    rt.unsupported(0x08B127ECu, 0x6B63696Du, "unknown not lowered yet"); return;
L_08B127F4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B127F8u, 0x00383130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1032u, 0x08B2692Cu>(ctx, &aot_mem); return;
    }
    goto L_08B127FC;
L_08B127FC:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    rt.unsupported(0x08B12800u, 0x00003272u, "special? not lowered yet"); return;
L_08B12804:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12808u, 0x00393130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1033u, 0x08B2693Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1280C;
L_08B1280C:
    rt.unsupported(0x08B1280Cu, 0x67756874u, "vfpu1 not lowered yet"); return;
L_08B12814:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12818u, 0x00303230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1035u, 0x08B2694Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1281C;
L_08B1281C:
    ctx.execute_vfpu_vminmax(104u, 105u, 116u, 1u, false);
    ctx.gpr[13] = (0u + 0u);
    goto L_08B12824;
L_08B12824:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12828u, 0x00313230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1036u, 0x08B2695Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1282C;
L_08B1282C:
    rt.unsupported(0x08B1282Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B12834:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12838u, 0x00323230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1037u, 0x08B2696Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1283C;
L_08B1283C:
    rt.unsupported(0x08B1283Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B12844:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12848u, 0x00333230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1038u, 0x08B2697Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1284C;
L_08B1284C:
    rt.unsupported(0x08B1284Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B12854:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12858u, 0x00343230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1039u, 0x08B2698Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1285C;
L_08B1285C:
    rt.unsupported(0x08B1285Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B12864:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12868u, 0x00353230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1040u, 0x08B2699Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1286C;
L_08B1286C:
    rt.unsupported(0x08B1286Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B12874:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12878u, 0x00363230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1041u, 0x08B269ACu>(ctx, &aot_mem); return;
    }
    goto L_08B1287C;
L_08B1287C:
    rt.unsupported(0x08B1287Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B12884:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12888u, 0x00373230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1042u, 0x08B269BCu>(ctx, &aot_mem); return;
    }
    goto L_08B1288C;
L_08B1288C:
    rt.unsupported(0x08B1288Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B12894:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12898u, 0x00383230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1043u, 0x08B269CCu>(ctx, &aot_mem); return;
    }
    goto L_08B1289C;
L_08B1289C:
    rt.unsupported(0x08B1289Cu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B128A4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B128A8u, 0x00393230u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1044u, 0x08B269DCu>(ctx, &aot_mem); return;
    }
    goto L_08B128AC;
L_08B128AC:
    rt.unsupported(0x08B128ACu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B128B4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B128B8u, 0x00303330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1046u, 0x08B269ECu>(ctx, &aot_mem); return;
    }
    goto L_08B128BC;
L_08B128BC:
    ctx.gpr[13] = (ctx.gpr[3] - ctx.gpr[16]);
    goto L_08B128C0;
L_08B128C0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B128C4u, 0x00313330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1047u, 0x08B269F8u>(ctx, &aot_mem); return;
    }
    goto L_08B128C8;
L_08B128C8:
    rt.unsupported(0x08B128C8u, 0x74617773u, "unknown not lowered yet"); return;
L_08B128D0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B128D4u, 0x00323330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1048u, 0x08B26A08u>(ctx, &aot_mem); return;
    }
    goto L_08B128D8;
L_08B128D8:
    ctx.gpr[12] = (ctx.gpr[3] ^ ctx.gpr[9]);
    goto L_08B128DC;
L_08B128DC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B128E0u, 0x00333330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1049u, 0x08B26A14u>(ctx, &aot_mem); return;
    }
    goto L_08B128E4;
L_08B128E4:
    rt.unsupported(0x08B128E4u, 0x796D7261u, "unknown not lowered yet"); return;
L_08B128EC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B128F0u, 0x00343330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1050u, 0x08B26A24u>(ctx, &aot_mem); return;
    }
    goto L_08B128F4;
L_08B128F4:
    ctx.execute_vfpu_vscl_ct<102u, 105u, 114u, 1u>();
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[14]) ? ctx.gpr[3] : ctx.gpr[14]);
    goto L_08B128FC;
L_08B128FC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12900u, 0x00353330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1051u, 0x08B26A34u>(ctx, &aot_mem); return;
    }
    goto L_08B12904;
L_08B12904:
    rt.unsupported(0x08B12904u, 0x706D6970u, "unknown not lowered yet"); return;
L_08B1290C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12910u, 0x00363330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1053u, 0x08B26A44u>(ctx, &aot_mem); return;
    }
    goto L_08B12914;
L_08B12914:
    rt.unsupported(0x08B12914u, 0x736F7270u, "unknown not lowered yet"); return;
L_08B12920:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12924u, 0x00373330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1054u, 0x08B26A58u>(ctx, &aot_mem); return;
    }
    goto L_08B12928;
L_08B12928:
    rt.unsupported(0x08B12928u, 0x736E6F63u, "unknown not lowered yet"); return;
L_08B12930:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12934u, 0x00383330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1055u, 0x08B26A68u>(ctx, &aot_mem); return;
    }
    goto L_08B12938;
L_08B12938:
    rt.unsupported(0x08B12938u, 0x636E6976u, "vfpu0 not lowered yet"); return;
L_08B12940:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12944u, 0x00393330u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1057u, 0x08B26A78u>(ctx, &aot_mem); return;
    }
    goto L_08B12948;
L_08B12948:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1294Cu, 0x00003130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 249u, 0x08B2AF18u>(ctx, &aot_mem); return;
    }
    goto L_08B12950;
L_08B12950:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12954u, 0x00303430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1058u, 0x08B26A88u>(ctx, &aot_mem); return;
    }
    goto L_08B12958;
L_08B12958:
    rt.unsupported(0x08B12958u, 0x757A616Bu, "unknown not lowered yet"); return;
L_08B12960:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12964u, 0x00343630u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1059u, 0x08B26A98u>(ctx, &aot_mem); return;
    }
    goto L_08B12968;
L_08B12968:
    rt.unsupported(0x08B12968u, 0x73616B77u, "unknown not lowered yet"); return;
L_08B12970:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12974u, 0x00313430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1060u, 0x08B26AA8u>(ctx, &aot_mem); return;
    }
    goto L_08B12978;
L_08B12978:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1297Cu, 0x00003130u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 250u, 0x08B2AF28u>(ctx, &aot_mem); return;
    }
    goto L_08B12980;
L_08B12980:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12984u, 0x00323430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1061u, 0x08B26AB8u>(ctx, &aot_mem); return;
    }
    goto L_08B12988;
L_08B12988:
    ctx.execute_vfpu_vhdp(70u, 97u, 116u, 1u);
    ctx.execute_vfpu_vcmp_ct<109u, 97u, 1u, 5u>();
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[17]);
    goto L_08B12994;
L_08B12994:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12998u, 0x00333430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1063u, 0x08B26ACCu>(ctx, &aot_mem); return;
    }
    goto L_08B1299C;
L_08B1299C:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    rt.unsupported(0x08B129A0u, 0x00003172u, "special? not lowered yet"); return;
L_08B129A4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B129A8u, 0x00343430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1064u, 0x08B26ADCu>(ctx, &aot_mem); return;
    }
    goto L_08B129AC;
L_08B129AC:
    rt.unsupported(0x08B129ACu, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B129B4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B129B8u, 0x00353430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1066u, 0x08B26AECu>(ctx, &aot_mem); return;
    }
    goto L_08B129BC;
L_08B129BC:
    rt.unsupported(0x08B129BCu, 0x775F7463u, "unknown not lowered yet"); return;
L_08B129C4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B129C8u, 0x00363430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1068u, 0x08B26AFCu>(ctx, &aot_mem); return;
    }
    goto L_08B129CC;
L_08B129CC:
    ctx.execute_vfpu_vminmax(99u, 116u, 95u, 1u, false);
    ctx.gpr[13] = (ctx.gpr[1] + ctx.gpr[18]);
    goto L_08B129D4;
L_08B129D4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B129D8u, 0x00373430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1069u, 0x08B26B0Cu>(ctx, &aot_mem); return;
    }
    goto L_08B129DC;
L_08B129DC:
    rt.unsupported(0x08B129DCu, 0x6E796177u, "vfpu3 not lowered yet"); return;
L_08B129E4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B129E8u, 0x00383430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1070u, 0x08B26B1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B129EC;
L_08B129EC:
    ctx.execute_vfpu_vcmp_ct<97u, 117u, 1u, 0u>();
    rt.unsupported(0x08B129F0u, 0x00006569u, "special? not lowered yet"); return;
L_08B129F4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B129F8u, 0x00393430u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1071u, 0x08B26B2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B129FC;
L_08B129FC:
    rt.unsupported(0x08B129FCu, 0x616D6566u, "vfpu0 not lowered yet"); return;
L_08B12A08:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A0Cu, 0x00303530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1072u, 0x08B26B40u>(ctx, &aot_mem); return;
    }
    goto L_08B12A10;
L_08B12A10:
    ctx.execute_vfpu_vscl_ct<109u, 97u, 108u, 1u>();
    rt.unsupported(0x08B12A14u, 0x00003330u, "special? not lowered yet"); return;
L_08B12A18:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A1Cu, 0x00313530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1073u, 0x08B26B50u>(ctx, &aot_mem); return;
    }
    goto L_08B12A20;
L_08B12A20:
    ctx.execute_vfpu_vminmax(115u, 99u, 117u, 1u, false);
    rt.unsupported(0x08B12A24u, 0x6E616D5Fu, "vfpu3 not lowered yet"); return;
L_08B12A2C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A30u, 0x00323530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1074u, 0x08B26B64u>(ctx, &aot_mem); return;
    }
    goto L_08B12A34;
L_08B12A34:
    rt.unsupported(0x08B12A34u, 0x69786174u, "unknown not lowered yet"); return;
L_08B12A3C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A40u, 0x00333530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1075u, 0x08B26B74u>(ctx, &aot_mem); return;
    }
    goto L_08B12A44;
L_08B12A44:
    rt.unsupported(0x08B12A44u, 0x696C6564u, "unknown not lowered yet"); return;
L_08B12A4C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A50u, 0x00343530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1076u, 0x08B26B84u>(ctx, &aot_mem); return;
    }
    goto L_08B12A54;
L_08B12A54:
    ctx.execute_vfpu_vminmax(99u, 114u, 105u, 1u, false);
    ctx.execute_vfpu_vcmp_ct<110u, 97u, 1u, 9u>();
    rt.unsupported(0x08B12A5Cu, 0x00003230u, "special? not lowered yet"); return;
L_08B12A60:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A64u, 0x00353530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1077u, 0x08B26B98u>(ctx, &aot_mem); return;
    }
    goto L_08B12A68;
L_08B12A68:
    ctx.execute_vfpu_vscl_ct<109u, 97u, 108u, 1u>();
    rt.unsupported(0x08B12A6Cu, 0x00003130u, "special? not lowered yet"); return;
L_08B12A70:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A74u, 0x00363530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1078u, 0x08B26BA8u>(ctx, &aot_mem); return;
    }
    goto L_08B12A78;
L_08B12A78:
    ctx.execute_vfpu_compare3(112u, 95u, 119u, 1u, 6u);
    ctx.gpr[6] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B12A80;
L_08B12A80:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A84u, 0x00373530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1079u, 0x08B26BB8u>(ctx, &aot_mem); return;
    }
    goto L_08B12A88;
L_08B12A88:
    ctx.execute_vfpu_compare3(66u, 95u, 119u, 1u, 6u);
    ctx.gpr[6] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B12A90;
L_08B12A90:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12A94u, 0x00383530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1080u, 0x08B26BC8u>(ctx, &aot_mem); return;
    }
    goto L_08B12A98;
L_08B12A98:
    rt.unsupported(0x08B12A98u, 0x736F7270u, "unknown not lowered yet"); return;
L_08B12AA4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12AA8u, 0x00393530u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1081u, 0x08B26BDCu>(ctx, &aot_mem); return;
    }
    goto L_08B12AAC;
L_08B12AAC:
    rt.unsupported(0x08B12AACu, 0x74726170u, "unknown not lowered yet"); return;
L_08B12AB8:
    rt.unsupported(0x08B12AB8u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B12ACC:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B12AD0u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B12B08:
    ctx.execute_vfpu_vminmax(67u, 84u, 105u, 1u, false);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<77u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<101u, 1u>(vfpu_d); }
    rt.unsupported(0x08B12B10u, 0x6E496C65u, "vfpu3 not lowered yet"); return;
L_08B12B18:
    rt.unsupported(0x08B12B18u, 0x43534944u, "unknown not lowered yet"); return;
L_08B12B24:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B12B28u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B12B34u);
    rt.unsupported(0x08B12B30u, 0x0000005Cu, "special? not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B12B34u) goto L_08B12B34;
    return;
L_08B12B30:
    rt.unsupported(0x08B12B30u, 0x0000005Cu, "special? not lowered yet"); return;
L_08B12B34:
    rt.unsupported(0x08B12B34u, 0x00627273u, "special? not lowered yet"); return;
L_08B12B48:
    rt.unsupported(0x08B12B48u, 0x20746F6Eu, "unknown not lowered yet"); return;
L_08B12B5C:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B12B60u, 0x6E692072u, "vfpu3 not lowered yet"); return;
L_08B12B74:
    rt.unsupported(0x08B12B74u, 0x63617473u, "vfpu0 not lowered yet"); return;
L_08B12B84:
    rt.unsupported(0x08B12B84u, 0x0000006Eu, "special? not lowered yet"); return;
L_08B12B88:
    ctx.execute_vfpu_vcmp_ct<97u, 108u, 1u, 3u>();
    // nop
    goto L_08B12B90;
L_08B12B90:
    rt.unsupported(0x08B12B90u, 0x74732043u, "unknown not lowered yet"); return;
L_08B12BA4:
    rt.unsupported(0x08B12BA4u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B12BC4:
    rt.unsupported(0x08B12BC4u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B12BEC:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B12BF0u, 0x2074706Du, "unknown not lowered yet"); return;
L_08B12C20:
    rt.unsupported(0x08B12C20u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B12C40:
    if (ctx.gpr[1] == ctx.gpr[10]) {
    ctx.execute_vfpu_compare3(114u, 101u, 108u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 395u, 0x08B1D4ECu>(ctx, &aot_mem); return;
    }
    goto L_08B12C48;
L_08B12C48:
    rt.unsupported(0x08B12C48u, 0x75436461u, "unknown not lowered yet"); return;
L_08B12C5C:
    rt.unsupported(0x08B12C60u, 0x5079616Cu, "control flow in delay slot"); return;
L_08B12C64:
    ctx.execute_vfpu_compare3(114u, 101u, 108u, 1u, 6u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<100u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    if (ctx.gpr[27] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<99u, 101u, 110u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 15u, 0x08B3017Cu>(ctx, &aot_mem); return;
    }
    goto L_08B12C74;
L_08B12C74:
    rt.unsupported(0x08B12C74u, 0x6973754Du, "unknown not lowered yet"); return;
L_08B12C7C:
    if (ctx.gpr[25] == ctx.gpr[10]) {
    rt.unsupported(0x08B12C80u, 0x43706F74u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 399u, 0x08B1D528u>(ctx, &aot_mem); return;
    }
    goto L_08B12C84;
L_08B12C84:
    rt.unsupported(0x08B12C84u, 0x63537475u, "vfpu0 not lowered yet"); return;
L_08B12C94:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B12C98u, 0x6E692072u, "vfpu3 not lowered yet"); return;
L_08B12CAC:
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(8260));
    (void)(static_cast<std::int32_t>(ctx.gpr[1]) < 10596 ? 1u : 0u);
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 99u, 1u, 6u);
    (void)(25956u << 16u);
    ctx.gpr[24] = (ctx.gpr[11] + static_cast<std::uint32_t>(12320));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B12CC8;
L_08B12CC8:
    rt.unsupported(0x08B12CC8u, 0x72685467u, "unknown not lowered yet"); return;
L_08B12CEC:
    rt.unsupported(0x08B12CECu, 0x74696E69u, "unknown not lowered yet"); return;
L_08B12D04:
    rt.unsupported(0x08B12D04u, 0x6973756Du, "unknown not lowered yet"); return;
L_08B12D18:
    rt.unsupported(0x08B12D18u, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B12D2C:
    rt.unsupported(0x08B12D2Cu, 0x41525441u, "unknown not lowered yet"); return;
L_08B12D40:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B12D44u, 0x6E692072u, "vfpu3 not lowered yet"); return;
L_08B12D74:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B12D78u, 0x6E692072u, "vfpu3 not lowered yet"); return;
L_08B12D90:
    ctx.gpr[4] = (0u & ctx.gpr[10]);
    goto L_08B12D94;
L_08B12D94:
    rt.unsupported(0x08B12D94u, 0x20776F68u, "unknown not lowered yet"); return;
L_08B12DC0:
    rt.unsupported(0x08B12DC0u, 0x706F7473u, "unknown not lowered yet"); return;
L_08B12DDC:
    rt.unsupported(0x08B12DDCu, 0x6973756Du, "unknown not lowered yet"); return;
L_08B12E04:
    rt.unsupported(0x08B12E04u, 0x20212121u, "unknown not lowered yet"); return;
L_08B12E1C:
    rt.unsupported(0x08B12E1Cu, 0x72617473u, "unknown not lowered yet"); return;
L_08B12E3C:
    rt.unsupported(0x08B12E3Cu, 0x20564157u, "unknown not lowered yet"); return;
L_08B12E74:
    rt.unsupported(0x08B12E74u, 0x20564157u, "unknown not lowered yet"); return;
L_08B12EAC:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B12EB4u, 0x74696177u, "unknown not lowered yet"); return;
L_08B12ED0:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B12ED8u, 0x7268743Du, "unknown not lowered yet"); return;
L_08B12EF0:
    rt.unsupported(0x08B12EF0u, 0x43534944u, "unknown not lowered yet"); return;
L_08B12EFC:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B12F00u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B12F04u, 0x412F5249u, "unknown not lowered yet"); return;
L_08B12F1C:
    rt.unsupported(0x08B12F1Cu, 0x20746F6Eu, "unknown not lowered yet"); return;
L_08B12F38:
    rt.unsupported(0x08B12F38u, 0x69646152u, "unknown not lowered yet"); return;
L_08B12F70:
    rt.unsupported(0x08B12F70u, 0x69646172u, "unknown not lowered yet"); return;
L_08B12F84:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[16] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 149u, 0x08B244A0u>(ctx, &aot_mem); return;
    }
    goto L_08B12F8C;
L_08B12F8C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[17] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 150u, 0x08B244A8u>(ctx, &aot_mem); return;
    }
    goto L_08B12F94;
L_08B12F94:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[18] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 151u, 0x08B244B0u>(ctx, &aot_mem); return;
    }
    goto L_08B12F9C;
L_08B12F9C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[19] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 152u, 0x08B244B8u>(ctx, &aot_mem); return;
    }
    goto L_08B12FA4;
L_08B12FA4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[20] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 153u, 0x08B244C0u>(ctx, &aot_mem); return;
    }
    goto L_08B12FAC;
L_08B12FAC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[21] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 154u, 0x08B244C8u>(ctx, &aot_mem); return;
    }
    goto L_08B12FB4;
L_08B12FB4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[22] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 155u, 0x08B244D0u>(ctx, &aot_mem); return;
    }
    goto L_08B12FBC;
L_08B12FBC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[23] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 156u, 0x08B244D8u>(ctx, &aot_mem); return;
    }
    goto L_08B12FC4;
L_08B12FC4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[24] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 157u, 0x08B244E0u>(ctx, &aot_mem); return;
    }
    goto L_08B12FCC;
L_08B12FCC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[25] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 158u, 0x08B244E8u>(ctx, &aot_mem); return;
    }
    goto L_08B12FD4;
L_08B12FD4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B12FD8u, 0x004E4F4Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 159u, 0x08B244F0u>(ctx, &aot_mem); return;
    }
    goto L_08B12FDC;
L_08B12FDC:
    rt.unsupported(0x08B12FDCu, 0x002E2E2Eu, "special? not lowered yet"); return;
L_08B12FE0:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B12FE4u, 0x49545241u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 167u, 0x08B2452Cu>(ctx, &aot_mem); return;
    }
    goto L_08B12FE8;
L_08B12FE8:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B12FECu, 0x4B434152u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 429u, 0x08B24D24u>(ctx, &aot_mem); return;
    }
    goto L_08B12FF0;
L_08B12FF0:
    { const bool signed_ok = ctx.execute_signed_add(1u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B12FF0u, 0x00000A20u); return; } }
    goto L_08B12FF4;
L_08B12FF4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B12FF8u, 0x49545241u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 170u, 0x08B24540u>(ctx, &aot_mem); return;
    }
    goto L_08B12FFC;
L_08B12FFC:
    rt.unsupported(0x08B12FFCu, 0x4320474Eu, "unknown not lowered yet"); return;
L_08B1300C:
    if (0u == 0u) (void)(0u);
    goto L_08B13010;
L_08B13010:
    if (ctx.gpr[3] == ctx.gpr[14]) {
    rt.unsupported(0x08B13014u, 0x6979616Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 228u, 0x08B2ADC8u>(ctx, &aot_mem); return;
    }
    goto L_08B13018;
L_08B13018:
    rt.unsupported(0x08B13018u, 0x7254676Eu, "unknown not lowered yet"); return;
L_08B1302C:
    rt.unsupported(0x08B1302Cu, 0x74657920u, "unknown not lowered yet"); return;
L_08B13050:
    rt.unsupported(0x08B13050u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B13064:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B13068u, 0x706F2072u, "unknown not lowered yet"); return;
L_08B1307C:
    rt.unsupported(0x08B1307Cu, 0x79616C50u, "unknown not lowered yet"); return;
L_08B13088:
    rt.unsupported(0x08B13088u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B130B0:
    rt.unsupported(0x08B130B0u, 0x20746F67u, "unknown not lowered yet"); return;
L_08B130C4:
    rt.unsupported(0x08B130C4u, 0x6279616Du, "vfpu0 not lowered yet"); return;
L_08B130F4:
    rt.unsupported(0x08B130F4u, 0x44414552u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[18] == ctx.gpr[8]) {
    rt.unsupported(0x08B130FCu, 0x4F485345u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 2u, 0x08B2817Cu>(ctx, &aot_mem); return;
    }
    goto L_08B13100;
L_08B13100:
    rt.unsupported(0x08B13100u, 0x203A444Cu, "unknown not lowered yet"); return;
L_08B13108:
    if (ctx.gpr[25] != 0u) {
    rt.unsupported(0x08B1310Cu, 0x49544941u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 471u, 0x08B1D9B4u>(ctx, &aot_mem); return;
    }
    goto L_08B13110;
L_08B13110:
    rt.unsupported(0x08B13110u, 0x203A474Eu, "unknown not lowered yet"); return;
L_08B1311C:
    rt.unsupported(0x08B1311Cu, 0x43202A2Au, "unknown not lowered yet"); return;
L_08B13134:
    ctx.execute_vfpu_compare3(100u, 101u, 99u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<100u, 101u, 32u, 1u>();
    (void)(ctx.gpr[1] & 29298u);
    rt.unsupported(0x08B13140u, 0x20782578u, "unknown not lowered yet"); return;
L_08B1314C:
    rt.unsupported(0x08B1314Cu, 0x6973756Du, "unknown not lowered yet"); return;
L_08B13194:
    rt.unsupported(0x08B13194u, 0x4953554Du, "cop2/vfpu not lowered yet"); return;
L_08B131A8:
    rt.unsupported(0x08B131A8u, 0x20692528u, "unknown not lowered yet"); return;
L_08B131BC:
    rt.unsupported(0x08B131BCu, 0x73706F6Fu, "unknown not lowered yet"); return;
L_08B131DC:
    rt.unsupported(0x08B131DCu, 0x6E797361u, "vfpu3 not lowered yet"); return;
L_08B131F0:
    rt.unsupported(0x08B131F0u, 0x6973756Du, "unknown not lowered yet"); return;
L_08B131FC:
    rt.unsupported(0x08B131FCu, 0x6973756Du, "unknown not lowered yet"); return;
L_08B13214:
    rt.unsupported(0x08B13218u, 0x54204D4Fu, "control flow in delay slot"); return;
L_08B1321C:
    rt.unsupported(0x08B1321Cu, 0x4B434152u, "cop2/vfpu not lowered yet"); return;
L_08B1322C:
    if (ctx.gpr[2] == ctx.gpr[15]) {
    rt.unsupported(0x08B13230u, 0x20444550u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 6u, 0x08B2837Cu>(ctx, &aot_mem); return;
    }
    goto L_08B13234;
L_08B13234:
    rt.unsupported(0x08B13238u, 0x54204D4Fu, "control flow in delay slot"); return;
L_08B1323C:
    rt.unsupported(0x08B1323Cu, 0x4B434152u, "cop2/vfpu not lowered yet"); return;
L_08B13248:
    rt.unsupported(0x08B13248u, 0x74617473u, "unknown not lowered yet"); return;
L_08B13274:
    rt.unsupported(0x08B13274u, 0x72617473u, "unknown not lowered yet"); return;
L_08B13298:
    rt.unsupported(0x08B13298u, 0x74617473u, "unknown not lowered yet"); return;
L_08B132CC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    rt.unsupported(0x08B132D0u, 0x72696620u, "unknown not lowered yet"); return;
L_08B132E8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    rt.unsupported(0x08B132ECu, 0x63657320u, "vfpu0 not lowered yet"); return;
L_08B132FC:
    rt.unsupported(0x08B132FCu, 0x74617473u, "unknown not lowered yet"); return;
L_08B13320:
    rt.unsupported(0x08B13320u, 0x7469736Fu, "unknown not lowered yet"); return;
L_08B1332C:
    rt.unsupported(0x08B1332Cu, 0x616C5067u, "vfpu0 not lowered yet"); return;
L_08B13344:
    rt.unsupported(0x08B13344u, 0x74617473u, "unknown not lowered yet"); return;
L_08B1336C:
    rt.unsupported(0x08B1336Cu, 0x74617473u, "unknown not lowered yet"); return;
L_08B13450:
    rt.unsupported(0x08B13454u, 0x53492045u, "control flow in delay slot"); return;
L_08B13458:
    rt.unsupported(0x08B13458u, 0x204F4E20u, "unknown not lowered yet"); return;
L_08B13474:
    if (ctx.gpr[18] == ctx.gpr[15]) {
    ctx.execute_vfpu_vhdp(83u, 58u, 37u, 1u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1089u, 0x08B27184u>(ctx, &aot_mem); return;
    }
    goto L_08B1347C;
L_08B1347C:
    rt.unsupported(0x08B1347Cu, 0x20662520u, "unknown not lowered yet"); return;
L_08B13494:
    ctx.execute_vfpu_compare3(68u, 67u, 111u, 1u, 6u);
    // nop
    (void)rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 181u, 0x08A591C8u>(ctx, &aot_mem); return;
L_08B13528:
    ctx.gpr[17] = (ctx.gpr[1] | 11813u);
    (void)(~(0u | 0u));
    goto L_08B13530;
L_08B13530:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 100u, 1u>();
    rt.unsupported(0x08B13534u, 0x00000078u, "special? not lowered yet"); return;
L_08B13538:
    rt.unsupported(0x08B13538u, 0x706F6F6Cu, "unknown not lowered yet"); return;
L_08B1354C:
    rt.unsupported(0x08B1354Cu, 0x706F6F6Cu, "unknown not lowered yet"); return;
L_08B13560:
    rt.unsupported(0x08B13560u, 0x69727473u, "unknown not lowered yet"); return;
L_08B13578:
    rt.unsupported(0x08B13578u, 0x705F5F60u, "unknown not lowered yet"); return;
L_08B135A4:
    rt.unsupported(0x08B135A4u, 0x726F6660u, "unknown not lowered yet"); return;
L_08B135CC:
    rt.unsupported(0x08B135CCu, 0x726F6660u, "unknown not lowered yet"); return;
L_08B135EC:
    rt.unsupported(0x08B135ECu, 0x726F6660u, "unknown not lowered yet"); return;
L_08B13608:
    rt.unsupported(0x08B13608u, 0x7478656Eu, "unknown not lowered yet"); return;
L_08B136C0:
    rt.unsupported(0x08B136C0u, 0x20756F79u, "unknown not lowered yet"); return;
L_08B136E0:
    rt.unsupported(0x08B136E0u, 0x69797254u, "unknown not lowered yet"); return;
L_08B13708:
    ctx.execute_vfpu_vcmp_ct<105u, 108u, 1u, 11u>();
    rt.unsupported(0x08B1370Cu, 0x62206465u, "vfpu0 not lowered yet"); return;
L_08B13728:
    rt.unsupported(0x08B13728u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B13890:
    rt.unsupported(0x08B13890u, 0x41454C43u, "unknown not lowered yet"); return;
L_08B138A4:
    rt.unsupported(0x08B138A4u, 0x445F4E4Fu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B138A8u, 0x47414D41u, "cop1? not lowered yet"); return;
L_08B138C8:
    rt.unsupported(0x08B138C8u, 0x41454C43u, "unknown not lowered yet"); return;
L_08B138DC:
    rt.unsupported(0x08B138DCu, 0x41445F4Eu, "unknown not lowered yet"); return;
L_08B138EC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B138F0u, 0x6E73656Fu, "vfpu3 not lowered yet"); return;
L_08B13C68:
    ctx.execute_vfpu_vscl_ct<67u, 97u, 109u, 1u>();
    rt.unsupported(0x08B13C6Cu, 0x61466172u, "vfpu0 not lowered yet"); return;
L_08B13C78:
    ctx.execute_vfpu_vscl_ct<67u, 97u, 109u, 1u>();
    rt.unsupported(0x08B13C7Cu, 0x61466172u, "vfpu0 not lowered yet"); return;
L_08B13C88:
    rt.unsupported(0x08B13C88u, 0x61437349u, "vfpu0 not lowered yet"); return;
L_08B13C98:
    rt.unsupported(0x08B13C98u, 0x46746553u, "cop1? not lowered yet"); return;
L_08B13CA8:
    rt.unsupported(0x08B13CA8u, 0x74736552u, "unknown not lowered yet"); return;
L_08B13CB8:
    rt.unsupported(0x08B13CB8u, 0x46544553u, "cop1? not lowered yet"); return;
L_08B13CC8:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B13CCCu, 0x4345524Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 595u, 0x08B25214u>(ctx, &aot_mem); return;
    }
    goto L_08B13CD0;
L_08B13CD0:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    rt.unsupported(0x08B13CD4u, 0x00000041u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1090u, 0x08B271D8u>(ctx, &aot_mem); return;
    }
    goto L_08B13CD8;
L_08B13CD8:
    rt.unsupported(0x08B13CDCu, 0x536D6165u, "control flow in delay slot"); return;
L_08B13CE0:
    ctx.execute_vfpu_vscl_ct<99u, 111u, 114u, 1u>();
    // nop
    goto L_08B13CE8;
L_08B13CE8:
    rt.unsupported(0x08B13CECu, 0x536D6165u, "control flow in delay slot"); return;
L_08B13CF0:
    ctx.execute_vfpu_vscl_ct<99u, 111u, 114u, 1u>();
    // nop
    goto L_08B13CF8;
L_08B13CF8:
    rt.unsupported(0x08B13CF8u, 0x76457349u, "unknown not lowered yet"); return;
L_08B13D04:
    rt.unsupported(0x08B13D04u, 0x74706D45u, "unknown not lowered yet"); return;
L_08B13D0C:
    rt.unsupported(0x08B13D0Cu, 0x45746547u, "cop1? not lowered yet"); return;
L_08B13D18:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<83u, 1u>(vfpu_d); }
    rt.unsupported(0x08B13D1Cu, 0x6E657645u, "vfpu3 not lowered yet"); return;
L_08B13D24:
    rt.unsupported(0x08B13D24u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B13D34:
    rt.unsupported(0x08B13D34u, 0x6B73614Du, "unknown not lowered yet"); return;
L_08B13D44:
    rt.unsupported(0x08B13D48u, 0x546D6165u, "control flow in delay slot"); return;
L_08B13D4C:
    rt.unsupported(0x08B13D4Cu, 0x72656D69u, "unknown not lowered yet"); return;
L_08B13D54:
    rt.unsupported(0x08B13D58u, 0x546D6165u, "control flow in delay slot"); return;
L_08B13D5C:
    rt.unsupported(0x08B13D5Cu, 0x72656D69u, "unknown not lowered yet"); return;
L_08B13D64:
    rt.unsupported(0x08B13D68u, 0x546D6165u, "control flow in delay slot"); return;
L_08B13D6C:
    rt.unsupported(0x08B13D6Cu, 0x72656D69u, "unknown not lowered yet"); return;
L_08B13D7C:
    rt.unsupported(0x08B13D7Cu, 0x70537349u, "unknown not lowered yet"); return;
L_08B13D90:
    ctx.execute_vfpu_vscl_ct<68u, 111u, 77u, 1u>();
    rt.unsupported(0x08B13D94u, 0x79726F6Du, "unknown not lowered yet"); return;
L_08B13DA0:
    rt.unsupported(0x08B13DA0u, 0x706D7544u, "unknown not lowered yet"); return;
L_08B13DB8:
    rt.unsupported(0x08B13DB8u, 0x61656C63u, "vfpu0 not lowered yet"); return;
L_08B13E48:
    ctx.execute_vfpu_vscl_ct<102u, 97u, 100u, 1u>();
    ctx.execute_vfpu_vcmp_ct<99u, 111u, 1u, 0u>();
    rt.unsupported(0x08B13E50u, 0x2072756Fu, "unknown not lowered yet"); return;
L_08B13E68:
    ctx.gpr[13] = (ctx.gpr[9] < static_cast<std::uint32_t>(11565) ? 1u : 0u);
    rt.unsupported(0x08B13E6Cu, 0x616F4C20u, "vfpu0 not lowered yet"); return;
L_08B13EA4:
    rt.unsupported(0x08B13EA4u, 0x61727241u, "vfpu0 not lowered yet"); return;
L_08B13EB8:
    rt.unsupported(0x08B13EB8u, 0x68746150u, "unknown not lowered yet"); return;
L_08B13EC8:
    rt.unsupported(0x08B13EC8u, 0x69617254u, "unknown not lowered yet"); return;
L_08B13ED0:
    rt.unsupported(0x08B13ED0u, 0x69617254u, "unknown not lowered yet"); return;
L_08B13ED8:
    rt.unsupported(0x08B13ED8u, 0x61746164u, "vfpu0 not lowered yet"); return;
L_08B13EE0:
    rt.unsupported(0x08B13EE0u, 0x00000072u, "special? not lowered yet"); return;
L_08B13EE4:
    // nop
    rt.unsupported(0x08B13EECu, 0x088F0160u, "control flow in delay slot"); return;
}

void recomp_unit_0195(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0195_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_195(Runtime &runtime) {
    runtime.register_generated_unit(195u, 0x08B10000u, 16384u, &recomp_unit_0195, &recomp_unit_0195_entry);
    runtime.register_function(0x08B10000u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10004u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1000Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10038u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10054u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10070u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10090u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B100BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B100CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B100D8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B100E8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1010Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10134u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10148u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10178u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B101A0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B101C4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B101CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B101D4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B101FCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10204u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1021Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1023Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10240u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10244u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10248u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1024Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10250u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10254u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10258u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1025Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10260u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10264u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10288u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10294u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10BB8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B10D38u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11058u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B110ACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B110BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B110D0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B110D8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B110F0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1110Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11118u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11130u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11138u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11140u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11150u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11160u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11170u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1119Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B111A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B111BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B111D4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1120Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1122Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1125Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11280u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1128Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B112ACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B112C8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B112D4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11310u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11330u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11350u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11358u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11378u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1139Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B113BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B113ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11400u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11408u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1141Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11438u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11440u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11454u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11468u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11470u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11478u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1148Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1149Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B114A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B114D0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B114F8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11520u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11538u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11560u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1156Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11584u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B115B0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B115B8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11600u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11650u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11658u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1165Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11668u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11670u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11678u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1167Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11684u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1168Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1169Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B116B0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B116B8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B116D0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B116E4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B116F0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B116F8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11700u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11710u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1171Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11724u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1172Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11734u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11738u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11744u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1174Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11758u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11768u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1176Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11788u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B117B8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B117C0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B117C8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B117E0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B117E8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B117F0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B117F8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11814u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11844u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11874u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B118B0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B118D8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11910u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11974u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B119A8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B119C4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B119E4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B119E8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11A10u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11A40u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11A64u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11A8Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11AB0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11ACCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11AF8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11B20u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11B48u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11B60u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11B64u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11B80u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11BACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11BECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11BF8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11C20u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11C48u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11C68u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11C70u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11C84u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11C98u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11CA8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11CBCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11CC4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11CC8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11CCCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11CD8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11CE0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D08u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D14u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D44u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D4Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D54u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D68u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D78u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D8Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11D98u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DA0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DB8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DC0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DD4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DDCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DE4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DF4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11DFCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E04u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E0Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E28u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E38u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E50u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E60u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E7Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E8Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11E9Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11EACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11EBCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11ECCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11EDCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11EF0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F1Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F20u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F2Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F50u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F54u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F74u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F7Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11F90u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11FACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11FB0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11FB8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11FD8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B11FF4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1200Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12018u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12020u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12034u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12054u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1206Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12084u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1208Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12130u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12154u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12170u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12194u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B121B0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B121D8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B121E8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1220Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12220u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12230u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12244u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12248u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12260u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12270u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B122B0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B122BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B122C4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B122CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B122D0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B122ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1233Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12348u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12380u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1239Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B123A8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B123B0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B123C0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12410u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12434u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12450u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12468u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12650u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12658u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12660u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12668u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1266Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12690u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12694u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1269Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126ACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126B4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126C4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126D4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126DCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126E4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126F4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B126FCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12704u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1270Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12714u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1271Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12724u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1272Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12734u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1273Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12744u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1274Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12754u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1275Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12764u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1276Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12774u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1277Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12784u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1278Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12794u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1279Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127ACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127B4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127C4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127D4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127DCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127E4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127F4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B127FCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12804u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1280Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12814u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1281Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12824u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1282Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12834u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1283Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12844u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1284Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12854u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1285Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12864u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1286Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12874u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1287Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12884u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1288Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12894u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1289Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128ACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128B4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128C0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128C8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128D0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128D8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128DCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128E4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128F4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B128FCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12904u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1290Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12914u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12920u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12928u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12930u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12938u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12940u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12948u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12950u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12958u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12960u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12968u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12970u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12978u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12980u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12988u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12994u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1299Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129ACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129B4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129C4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129D4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129DCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129E4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129F4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B129FCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A08u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A10u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A18u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A20u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A2Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A34u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A3Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A44u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A4Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A54u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A60u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A68u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A70u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A78u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A80u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A88u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A90u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12A98u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12AA4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12AACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12AB8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12ACCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B08u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B18u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B24u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B30u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B34u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B48u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B5Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B74u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B84u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B88u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12B90u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12BA4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12BC4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12BECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C20u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C40u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C48u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C5Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C64u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C74u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C7Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C84u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12C94u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12CACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12CC8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12CECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12D04u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12D18u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12D2Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12D40u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12D74u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12D90u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12D94u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12DC0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12DDCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12E04u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12E1Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12E3Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12E74u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12EACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12ED0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12EF0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12EFCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12F1Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12F38u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12F70u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12F84u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12F8Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12F94u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12F9Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FA4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FACu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FB4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FBCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FC4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FCCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FD4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FDCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FE0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FE8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FF0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FF4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B12FFCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1300Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13010u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13018u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1302Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13050u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13064u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1307Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13088u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B130B0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B130C4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B130F4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13100u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13108u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13110u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1311Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13134u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1314Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13194u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B131A8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B131BCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B131DCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B131F0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B131FCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13214u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1321Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1322Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13234u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1323Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13248u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13274u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13298u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B132CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B132E8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B132FCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13320u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1332Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13344u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1336Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13450u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13458u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13474u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1347Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13494u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13528u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13530u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13538u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B1354Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13560u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13578u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B135A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B135CCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B135ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13608u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B136C0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B136E0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13708u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13728u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13890u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B138A4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B138C8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B138DCu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B138ECu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13C68u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13C78u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13C88u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13C98u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CA8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CB8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CC8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CD0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CD8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CE0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CE8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CF0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13CF8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D04u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D0Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D18u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D24u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D34u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D44u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D4Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D54u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D5Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D64u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D6Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D7Cu, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13D90u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13DA0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13DB8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13E48u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13E68u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13EA4u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13EB8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13EC8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13ED0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13ED8u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13EE0u, &recomp_unit_0195, "recomp_unit_0195");
    runtime.register_function(0x08B13EE4u, &recomp_unit_0195, "recomp_unit_0195");
}
} // namespace psprecomp
