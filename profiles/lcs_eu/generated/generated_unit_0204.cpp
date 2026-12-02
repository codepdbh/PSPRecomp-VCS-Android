#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0204[4030] = {
    1, 0, 2, 0, 3, 0, 4, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 10, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 15,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 22, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 25, 0, 26, 0, 27, 0, 28, 0, 29, 0, 30, 0, 31, 0, 32, 0, 33, 0, 34, 0, 35, 0, 36, 0, 37, 0, 38, 0, 39,
    0, 40, 0, 41, 0, 42, 0, 43, 0, 44, 45, 46, 0, 47, 0, 48, 0, 49, 0, 50, 0, 51, 0, 52, 0, 53, 0, 54, 0, 55, 0, 56,
    0, 57, 0, 58, 0, 59, 0, 60, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65, 0, 66, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 0,
    0, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 74, 0,
    75, 0, 76, 77, 78, 0, 79, 0, 80, 0, 81, 0, 82, 0, 83, 0, 84, 0, 85, 0, 86, 0, 87, 0, 88, 0, 89, 0, 90, 0, 91, 0,
    92, 0, 93, 0, 94, 0, 95, 0, 96, 0, 97, 0, 98, 0, 99, 0, 100, 0, 101, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 107, 0,
    108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0, 114, 0, 115, 0, 116, 0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0,
    124, 0, 125, 0, 126, 0, 127, 0, 128, 0, 129, 130, 131, 0, 132, 0, 133, 0, 134, 0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, 140, 0,
    141, 0, 142, 0, 143, 0, 144, 0, 145, 0, 146, 0, 147, 0, 148, 0, 149, 0, 150, 0, 151, 0, 152, 0, 153, 0, 154, 0, 155, 0, 156, 0,
    157, 0, 158, 0, 159, 0, 160, 0, 161, 0, 162, 0, 163, 0, 164, 0, 165, 166, 167, 0, 168, 0, 0, 169, 0, 0, 0, 170, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171,
    0, 0, 0, 0, 0, 172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 175, 0, 0, 0,
    0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 0, 0, 0, 178, 0, 0, 179, 0, 0, 180, 0, 0, 181, 0, 0,
    0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 184, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 186, 0, 0, 187, 0, 0, 188, 0, 0, 189, 0, 0, 190, 0, 0, 191, 0, 0, 192, 0, 0, 193, 0, 194, 195, 0,
    0, 196, 0, 0, 197, 0, 0, 198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200,
    0, 201, 0, 202, 0, 203, 0, 204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 209, 0, 210, 0, 211, 0, 212, 0, 213, 0, 214, 0, 215, 0, 216,
    0, 217, 0, 218, 0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 235, 0, 0, 0, 0, 236, 0, 0, 0, 0, 237, 0, 0,
    0, 0, 238, 0, 0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 241, 0, 0, 0, 0,
    0, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 245, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246,
    0, 0, 0, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 250, 0, 251, 0, 252, 0, 253, 0, 254,
    0, 255, 0, 256, 0, 257, 0, 258, 0, 259, 0, 260, 0, 261, 0, 262, 0, 263, 264, 0, 0, 0, 0, 0, 265, 0, 266, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 271,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 272, 0, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0,
    278, 0, 279, 0, 280, 281, 282, 0, 283, 0, 284, 0, 285, 0, 286, 0, 287, 0, 288, 0, 289, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    290, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 293,
    0, 0, 294, 295, 0, 0, 296, 0, 0, 0, 297, 0, 0, 298, 0, 0, 0, 0, 299, 0, 0, 300, 0, 301, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 305, 0, 306, 0, 0, 0, 0, 0, 307,
    0, 0, 308, 0, 0, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 311, 0, 0, 0, 0, 0, 0, 0, 312, 313, 0,
    314, 0, 315, 0, 0, 0, 0, 316, 0, 317, 0, 0, 0, 0, 0, 0, 0, 318, 0, 319, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 321, 0,
    0, 0, 0, 0, 0, 322, 0, 0, 323, 0, 324, 0, 0, 0, 0, 325, 0, 326, 0, 0, 0, 0, 0, 0, 0, 327, 0, 0, 328, 0, 0, 0,
    0, 0, 0, 329, 0, 0, 330, 0, 0, 0, 0, 0, 0, 331, 332, 333, 0, 0, 0, 0, 0, 0, 0, 334, 0, 335, 0, 0, 0, 0, 0, 0,
    0, 336, 0, 337, 0, 0, 0, 0, 0, 0, 0, 338, 0, 339, 0, 0, 0, 0, 0, 0, 0, 340, 0, 341, 0, 0, 0, 0, 0, 0, 0, 342,
    0, 343, 0, 0, 0, 0, 0, 0, 0, 344, 0, 345, 0, 0, 0, 0, 0, 0, 0, 346, 0, 0, 0, 0, 0, 0, 0, 0, 0, 347, 348, 0,
    0, 0, 0, 0, 0, 0, 0, 349, 0, 350, 351, 0, 352, 0, 353, 0, 354, 355, 0, 356, 0, 0, 0, 0, 0, 0, 0, 357, 0, 358, 0, 0,
    0, 0, 0, 0, 0, 359, 0, 360, 0, 0, 0, 0, 0, 361, 0, 362, 0, 363, 0, 364, 0, 365, 0, 0, 0, 366, 0, 367, 0, 0, 0, 0,
    0, 0, 0, 368, 0, 369, 0, 0, 0, 0, 0, 0, 0, 370, 0, 371, 0, 0, 0, 0, 0, 0, 0, 372, 0, 373, 0, 0, 0, 0, 0, 0,
    0, 374, 0, 375, 0, 0, 0, 0, 0, 0, 0, 376, 0, 377, 0, 0, 0, 0, 0, 0, 0, 378, 0, 379, 0, 0, 0, 0, 0, 0, 0, 380,
    0, 381, 0, 0, 382, 0, 0, 0, 0, 383, 0, 384, 0, 0, 0, 0, 0, 0, 0, 385, 0, 0, 386, 0, 0, 0, 0, 0, 0, 387, 0, 0,
    388, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 391, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 392, 0, 0, 393, 0, 0, 0, 0, 0, 0, 394, 0, 0, 0, 0, 0, 0, 0, 0, 0, 395, 0, 0, 0, 396, 0, 0,
    0, 0, 0, 397, 0, 0, 398, 0, 0, 0, 0, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 0, 401, 0, 0, 0, 0, 0,
    0, 402, 0, 0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 0, 0, 0, 0, 404, 0, 405, 0, 406, 0, 0, 407, 0, 0, 0, 0, 0, 408, 409,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 0, 0, 0, 0, 0, 0, 0, 0, 411, 0, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 0,
    413, 0, 0, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 416, 0, 0, 0, 0, 0, 0, 0, 417, 0, 418, 0, 0,
    0, 0, 0, 0, 0, 419, 0, 420, 0, 0, 0, 0, 0, 0, 0, 421, 0, 422, 0, 0, 0, 0, 0, 0, 0, 423, 0, 424, 0, 425, 0, 426,
    0, 427, 0, 428, 0, 429, 0, 430, 0, 431, 0, 432, 0, 433, 0, 434, 0, 435, 0, 436, 0, 437, 0, 438, 0, 439, 0, 440, 0, 441, 0, 442,
    0, 443, 0, 444, 0, 445, 0, 446, 0, 447, 0, 448, 0, 449, 0, 450, 0, 451, 0, 452, 0, 453, 0, 454, 0, 455, 0, 456, 0, 457, 0, 458,
    0, 459, 0, 460, 461, 462, 0, 463, 0, 464, 0, 465, 0, 466, 0, 467, 0, 468, 0, 469, 0, 470, 0, 471, 0, 472, 0, 473, 0, 474, 0, 475,
    0, 476, 0, 477, 0, 478, 0, 479, 0, 480, 0, 481, 0, 482, 0, 483, 0, 484, 0, 485, 0, 486, 0, 487, 488, 489, 0, 490, 491, 492, 0, 493,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 496, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 498, 0, 0, 499, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 500, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 502, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 506, 0, 507, 0, 508, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 509,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 511, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0, 514,
    0, 515, 0, 0, 0, 516, 0, 517, 0, 0, 0, 518, 0, 0, 0, 519, 0, 520, 0, 0, 0, 0, 0, 0, 0, 521, 0, 0, 0, 0, 0, 522,
    0, 523, 0, 0, 0, 524, 0, 0, 0, 0, 0, 525, 0, 0, 0, 526, 0, 0, 0, 527, 0, 528, 0, 529, 0, 0, 0, 530, 0, 0, 0, 0,
    0, 531, 0, 532, 0, 0, 0, 0, 0, 533, 0, 534, 0, 535, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 0,
    0, 0, 0, 0, 538, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 539, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 541, 0, 0, 0, 0, 0, 0, 542,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    545, 0, 0, 546, 0, 0, 0, 0, 547, 0, 0, 0, 0, 548, 0, 0, 0, 0, 549, 0, 0, 0, 0, 550, 0, 0, 551, 0, 0, 0, 552, 0,
    0, 0, 0, 553, 0, 554, 0, 0, 555, 0, 0, 0, 556, 0, 0, 0, 557, 0, 0, 0, 558, 0, 0, 559, 0, 0, 560, 0, 0, 561, 562, 0,
    0, 563, 0, 564, 0, 0, 0, 0, 0, 0, 0, 565, 0, 566, 0, 0, 0, 0, 0, 0, 0, 567, 0, 568, 0, 0, 0, 0, 0, 0, 0, 569,
    0, 0, 0, 570, 571, 0, 0, 0, 0, 0, 0, 572, 573, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 579, 0, 580, 0, 581, 0, 582, 0, 583,
    0, 584, 585, 586, 0, 587, 0, 588, 0, 589, 0, 590, 0, 591, 0, 592, 593, 594, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 596, 0, 0, 0, 0, 597, 0, 0, 0, 0, 598, 0, 0, 0, 0, 599, 0, 0, 0, 0, 600, 0, 0, 0, 0, 601, 0,
    0, 0, 0, 602, 603, 0, 0, 0, 604, 0, 0, 0, 0, 605, 0, 0, 0, 0, 606, 0, 0, 0, 0, 607, 0, 0, 0, 0, 608, 0, 0, 0,
    0, 609, 0, 610, 0, 0, 0, 0, 0, 0, 0, 611, 612, 613, 0, 614, 615, 0, 616, 0, 617, 618, 0, 0, 0, 619, 0, 0, 620, 621, 0, 622,
    0, 0, 623, 0, 624, 0, 625, 626, 627, 0, 628, 0, 0, 629, 630, 0, 0, 631, 632, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0,
    0, 635, 0, 0, 0, 636, 0, 0, 0, 637, 0, 0, 0, 638, 0, 0, 0, 639, 0, 0, 0, 640, 0, 0, 0, 641, 0, 0, 0, 642, 0, 0,
    0, 643, 0, 0, 0, 644, 0, 645, 0, 646, 0, 0, 0, 647, 0, 0, 0, 648, 0, 0, 0, 649, 0, 0, 0, 650, 0, 0, 0, 651,
};
void recomp_unit_0204_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B34000u;
        entry_id = (entry_delta < 16120u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0204[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B34000;
    case 2u: goto L_08B34008;
    case 3u: goto L_08B34010;
    case 4u: goto L_08B34018;
    case 5u: goto L_08B34024;
    case 6u: goto L_08B34054;
    case 7u: goto L_08B34060;
    case 8u: goto L_08B3408C;
    case 9u: goto L_08B3413C;
    case 10u: goto L_08B34148;
    case 11u: goto L_08B34150;
    case 12u: goto L_08B34190;
    case 13u: goto L_08B34200;
    case 14u: goto L_08B34258;
    case 15u: goto L_08B3427C;
    case 16u: goto L_08B342A8;
    case 17u: goto L_08B342BC;
    case 18u: goto L_08B342D8;
    case 19u: goto L_08B34300;
    case 20u: goto L_08B34328;
    case 21u: goto L_08B34468;
    case 22u: goto L_08B34470;
    case 23u: goto L_08B344B0;
    case 24u: goto L_08B344EC;
    case 25u: goto L_08B3458C;
    case 26u: goto L_08B34594;
    case 27u: goto L_08B3459C;
    case 28u: goto L_08B345A4;
    case 29u: goto L_08B345AC;
    case 30u: goto L_08B345B4;
    case 31u: goto L_08B345BC;
    case 32u: goto L_08B345C4;
    case 33u: goto L_08B345CC;
    case 34u: goto L_08B345D4;
    case 35u: goto L_08B345DC;
    case 36u: goto L_08B345E4;
    case 37u: goto L_08B345EC;
    case 38u: goto L_08B345F4;
    case 39u: goto L_08B345FC;
    case 40u: goto L_08B34604;
    case 41u: goto L_08B3460C;
    case 42u: goto L_08B34614;
    case 43u: goto L_08B3461C;
    case 44u: goto L_08B34624;
    case 45u: goto L_08B34628;
    case 46u: goto L_08B3462C;
    case 47u: goto L_08B34634;
    case 48u: goto L_08B3463C;
    case 49u: goto L_08B34644;
    case 50u: goto L_08B3464C;
    case 51u: goto L_08B34654;
    case 52u: goto L_08B3465C;
    case 53u: goto L_08B34664;
    case 54u: goto L_08B3466C;
    case 55u: goto L_08B34674;
    case 56u: goto L_08B3467C;
    case 57u: goto L_08B34684;
    case 58u: goto L_08B3468C;
    case 59u: goto L_08B34694;
    case 60u: goto L_08B3469C;
    case 61u: goto L_08B346A4;
    case 62u: goto L_08B346AC;
    case 63u: goto L_08B346B4;
    case 64u: goto L_08B346BC;
    case 65u: goto L_08B346C4;
    case 66u: goto L_08B346CC;
    case 67u: goto L_08B346F0;
    case 68u: goto L_08B347E0;
    case 69u: goto L_08B34910;
    case 70u: goto L_08B34974;
    case 71u: goto L_08B34984;
    case 72u: goto L_08B34A8C;
    case 73u: goto L_08B34CF0;
    case 74u: goto L_08B34CF8;
    case 75u: goto L_08B34D00;
    case 76u: goto L_08B34D08;
    case 77u: goto L_08B34D0C;
    case 78u: goto L_08B34D10;
    case 79u: goto L_08B34D18;
    case 80u: goto L_08B34D20;
    case 81u: goto L_08B34D28;
    case 82u: goto L_08B34D30;
    case 83u: goto L_08B34D38;
    case 84u: goto L_08B34D40;
    case 85u: goto L_08B34D48;
    case 86u: goto L_08B34D50;
    case 87u: goto L_08B34D58;
    case 88u: goto L_08B34D60;
    case 89u: goto L_08B34D68;
    case 90u: goto L_08B34D70;
    case 91u: goto L_08B34D78;
    case 92u: goto L_08B34D80;
    case 93u: goto L_08B34D88;
    case 94u: goto L_08B34D90;
    case 95u: goto L_08B34D98;
    case 96u: goto L_08B34DA0;
    case 97u: goto L_08B34DA8;
    case 98u: goto L_08B34DB0;
    case 99u: goto L_08B34DB8;
    case 100u: goto L_08B34DC0;
    case 101u: goto L_08B34DC8;
    case 102u: goto L_08B34DD0;
    case 103u: goto L_08B34DD8;
    case 104u: goto L_08B34DE0;
    case 105u: goto L_08B34DE8;
    case 106u: goto L_08B34DF0;
    case 107u: goto L_08B34DF8;
    case 108u: goto L_08B34E00;
    case 109u: goto L_08B34E08;
    case 110u: goto L_08B34E10;
    case 111u: goto L_08B34E18;
    case 112u: goto L_08B34E20;
    case 113u: goto L_08B34E28;
    case 114u: goto L_08B34E30;
    case 115u: goto L_08B34E38;
    case 116u: goto L_08B34E40;
    case 117u: goto L_08B34E48;
    case 118u: goto L_08B34E50;
    case 119u: goto L_08B34E58;
    case 120u: goto L_08B34E60;
    case 121u: goto L_08B34E68;
    case 122u: goto L_08B34E70;
    case 123u: goto L_08B34E78;
    case 124u: goto L_08B34E80;
    case 125u: goto L_08B34E88;
    case 126u: goto L_08B34E90;
    case 127u: goto L_08B34E98;
    case 128u: goto L_08B34EA0;
    case 129u: goto L_08B34EA8;
    case 130u: goto L_08B34EAC;
    case 131u: goto L_08B34EB0;
    case 132u: goto L_08B34EB8;
    case 133u: goto L_08B34EC0;
    case 134u: goto L_08B34EC8;
    case 135u: goto L_08B34ED0;
    case 136u: goto L_08B34ED8;
    case 137u: goto L_08B34EE0;
    case 138u: goto L_08B34EE8;
    case 139u: goto L_08B34EF0;
    case 140u: goto L_08B34EF8;
    case 141u: goto L_08B34F00;
    case 142u: goto L_08B34F08;
    case 143u: goto L_08B34F10;
    case 144u: goto L_08B34F18;
    case 145u: goto L_08B34F20;
    case 146u: goto L_08B34F28;
    case 147u: goto L_08B34F30;
    case 148u: goto L_08B34F38;
    case 149u: goto L_08B34F40;
    case 150u: goto L_08B34F48;
    case 151u: goto L_08B34F50;
    case 152u: goto L_08B34F58;
    case 153u: goto L_08B34F60;
    case 154u: goto L_08B34F68;
    case 155u: goto L_08B34F70;
    case 156u: goto L_08B34F78;
    case 157u: goto L_08B34F80;
    case 158u: goto L_08B34F88;
    case 159u: goto L_08B34F90;
    case 160u: goto L_08B34F98;
    case 161u: goto L_08B34FA0;
    case 162u: goto L_08B34FA8;
    case 163u: goto L_08B34FB0;
    case 164u: goto L_08B34FB8;
    case 165u: goto L_08B34FC0;
    case 166u: goto L_08B34FC4;
    case 167u: goto L_08B34FC8;
    case 168u: goto L_08B34FD0;
    case 169u: goto L_08B34FDC;
    case 170u: goto L_08B34FEC;
    case 171u: goto L_08B3507C;
    case 172u: goto L_08B35094;
    case 173u: goto L_08B350D8;
    case 174u: goto L_08B35110;
    case 175u: goto L_08B35170;
    case 176u: goto L_08B35190;
    case 177u: goto L_08B351BC;
    case 178u: goto L_08B351D0;
    case 179u: goto L_08B351DC;
    case 180u: goto L_08B351E8;
    case 181u: goto L_08B351F4;
    case 182u: goto L_08B35214;
    case 183u: goto L_08B35240;
    case 184u: goto L_08B35250;
    case 185u: goto L_08B35264;
    case 186u: goto L_08B35298;
    case 187u: goto L_08B352A4;
    case 188u: goto L_08B352B0;
    case 189u: goto L_08B352BC;
    case 190u: goto L_08B352C8;
    case 191u: goto L_08B352D4;
    case 192u: goto L_08B352E0;
    case 193u: goto L_08B352EC;
    case 194u: goto L_08B352F4;
    case 195u: goto L_08B352F8;
    case 196u: goto L_08B35304;
    case 197u: goto L_08B35310;
    case 198u: goto L_08B3531C;
    case 199u: goto L_08B353AC;
    case 200u: goto L_08B353FC;
    case 201u: goto L_08B35404;
    case 202u: goto L_08B3540C;
    case 203u: goto L_08B35414;
    case 204u: goto L_08B3541C;
    case 205u: goto L_08B35424;
    case 206u: goto L_08B3542C;
    case 207u: goto L_08B35434;
    case 208u: goto L_08B3543C;
    case 209u: goto L_08B35444;
    case 210u: goto L_08B3544C;
    case 211u: goto L_08B35454;
    case 212u: goto L_08B3545C;
    case 213u: goto L_08B35464;
    case 214u: goto L_08B3546C;
    case 215u: goto L_08B35474;
    case 216u: goto L_08B3547C;
    case 217u: goto L_08B35484;
    case 218u: goto L_08B3548C;
    case 219u: goto L_08B35494;
    case 220u: goto L_08B3549C;
    case 221u: goto L_08B354A4;
    case 222u: goto L_08B354AC;
    case 223u: goto L_08B354B4;
    case 224u: goto L_08B354BC;
    case 225u: goto L_08B354C4;
    case 226u: goto L_08B354CC;
    case 227u: goto L_08B354D4;
    case 228u: goto L_08B354DC;
    case 229u: goto L_08B354E4;
    case 230u: goto L_08B354EC;
    case 231u: goto L_08B35568;
    case 232u: goto L_08B3559C;
    case 233u: goto L_08B355EC;
    case 234u: goto L_08B35738;
    case 235u: goto L_08B3574C;
    case 236u: goto L_08B35760;
    case 237u: goto L_08B35774;
    case 238u: goto L_08B35788;
    case 239u: goto L_08B3579C;
    case 240u: goto L_08B357E8;
    case 241u: goto L_08B357EC;
    case 242u: goto L_08B35810;
    case 243u: goto L_08B358B0;
    case 244u: goto L_08B358B8;
    case 245u: goto L_08B358F8;
    case 246u: goto L_08B3597C;
    case 247u: goto L_08B3599C;
    case 248u: goto L_08B35A34;
    case 249u: goto L_08B35BD4;
    case 250u: goto L_08B35BDC;
    case 251u: goto L_08B35BE4;
    case 252u: goto L_08B35BEC;
    case 253u: goto L_08B35BF4;
    case 254u: goto L_08B35BFC;
    case 255u: goto L_08B35C04;
    case 256u: goto L_08B35C0C;
    case 257u: goto L_08B35C14;
    case 258u: goto L_08B35C1C;
    case 259u: goto L_08B35C24;
    case 260u: goto L_08B35C2C;
    case 261u: goto L_08B35C34;
    case 262u: goto L_08B35C3C;
    case 263u: goto L_08B35C44;
    case 264u: goto L_08B35C48;
    case 265u: goto L_08B35C60;
    case 266u: goto L_08B35C68;
    case 267u: goto L_08B35CB4;
    case 268u: goto L_08B35CD8;
    case 269u: goto L_08B35E34;
    case 270u: goto L_08B35E5C;
    case 271u: goto L_08B35E7C;
    case 272u: goto L_08B35ED0;
    case 273u: goto L_08B35ED8;
    case 274u: goto L_08B35EE0;
    case 275u: goto L_08B35EE8;
    case 276u: goto L_08B35EF0;
    case 277u: goto L_08B35EF8;
    case 278u: goto L_08B35F00;
    case 279u: goto L_08B35F08;
    case 280u: goto L_08B35F10;
    case 281u: goto L_08B35F14;
    case 282u: goto L_08B35F18;
    case 283u: goto L_08B35F20;
    case 284u: goto L_08B35F28;
    case 285u: goto L_08B35F30;
    case 286u: goto L_08B35F38;
    case 287u: goto L_08B35F40;
    case 288u: goto L_08B35F48;
    case 289u: goto L_08B35F50;
    case 290u: goto L_08B35F80;
    case 291u: goto L_08B35FAC;
    case 292u: goto L_08B35FE0;
    case 293u: goto L_08B3607C;
    case 294u: goto L_08B36088;
    case 295u: goto L_08B3608C;
    case 296u: goto L_08B36098;
    case 297u: goto L_08B360A8;
    case 298u: goto L_08B360B4;
    case 299u: goto L_08B360C8;
    case 300u: goto L_08B360D4;
    case 301u: goto L_08B360DC;
    case 302u: goto L_08B36104;
    case 303u: goto L_08B3612C;
    case 304u: goto L_08B36154;
    case 305u: goto L_08B3615C;
    case 306u: goto L_08B36164;
    case 307u: goto L_08B3617C;
    case 308u: goto L_08B36188;
    case 309u: goto L_08B361A4;
    case 310u: goto L_08B361CC;
    case 311u: goto L_08B361D4;
    case 312u: goto L_08B361F4;
    case 313u: goto L_08B361F8;
    case 314u: goto L_08B36200;
    case 315u: goto L_08B36208;
    case 316u: goto L_08B3621C;
    case 317u: goto L_08B36224;
    case 318u: goto L_08B36244;
    case 319u: goto L_08B3624C;
    case 320u: goto L_08B3626C;
    case 321u: goto L_08B36278;
    case 322u: goto L_08B36294;
    case 323u: goto L_08B362A0;
    case 324u: goto L_08B362A8;
    case 325u: goto L_08B362BC;
    case 326u: goto L_08B362C4;
    case 327u: goto L_08B362E4;
    case 328u: goto L_08B362F0;
    case 329u: goto L_08B3630C;
    case 330u: goto L_08B36318;
    case 331u: goto L_08B36334;
    case 332u: goto L_08B36338;
    case 333u: goto L_08B3633C;
    case 334u: goto L_08B3635C;
    case 335u: goto L_08B36364;
    case 336u: goto L_08B36384;
    case 337u: goto L_08B3638C;
    case 338u: goto L_08B363AC;
    case 339u: goto L_08B363B4;
    case 340u: goto L_08B363D4;
    case 341u: goto L_08B363DC;
    case 342u: goto L_08B363FC;
    case 343u: goto L_08B36404;
    case 344u: goto L_08B36424;
    case 345u: goto L_08B3642C;
    case 346u: goto L_08B3644C;
    case 347u: goto L_08B36474;
    case 348u: goto L_08B36478;
    case 349u: goto L_08B3649C;
    case 350u: goto L_08B364A4;
    case 351u: goto L_08B364A8;
    case 352u: goto L_08B364B0;
    case 353u: goto L_08B364B8;
    case 354u: goto L_08B364C0;
    case 355u: goto L_08B364C4;
    case 356u: goto L_08B364CC;
    case 357u: goto L_08B364EC;
    case 358u: goto L_08B364F4;
    case 359u: goto L_08B36514;
    case 360u: goto L_08B3651C;
    case 361u: goto L_08B36534;
    case 362u: goto L_08B3653C;
    case 363u: goto L_08B36544;
    case 364u: goto L_08B3654C;
    case 365u: goto L_08B36554;
    case 366u: goto L_08B36564;
    case 367u: goto L_08B3656C;
    case 368u: goto L_08B3658C;
    case 369u: goto L_08B36594;
    case 370u: goto L_08B365B4;
    case 371u: goto L_08B365BC;
    case 372u: goto L_08B365DC;
    case 373u: goto L_08B365E4;
    case 374u: goto L_08B36604;
    case 375u: goto L_08B3660C;
    case 376u: goto L_08B3662C;
    case 377u: goto L_08B36634;
    case 378u: goto L_08B36654;
    case 379u: goto L_08B3665C;
    case 380u: goto L_08B3667C;
    case 381u: goto L_08B36684;
    case 382u: goto L_08B36690;
    case 383u: goto L_08B366A4;
    case 384u: goto L_08B366AC;
    case 385u: goto L_08B366CC;
    case 386u: goto L_08B366D8;
    case 387u: goto L_08B366F4;
    case 388u: goto L_08B36700;
    case 389u: goto L_08B3671C;
    case 390u: goto L_08B36744;
    case 391u: goto L_08B3676C;
    case 392u: goto L_08B36794;
    case 393u: goto L_08B367A0;
    case 394u: goto L_08B367BC;
    case 395u: goto L_08B367E4;
    case 396u: goto L_08B367F4;
    case 397u: goto L_08B3680C;
    case 398u: goto L_08B36818;
    case 399u: goto L_08B36834;
    case 400u: goto L_08B3685C;
    case 401u: goto L_08B36868;
    case 402u: goto L_08B36884;
    case 403u: goto L_08B368AC;
    case 404u: goto L_08B368C4;
    case 405u: goto L_08B368CC;
    case 406u: goto L_08B368D4;
    case 407u: goto L_08B368E0;
    case 408u: goto L_08B368F8;
    case 409u: goto L_08B368FC;
    case 410u: goto L_08B36924;
    case 411u: goto L_08B3694C;
    case 412u: goto L_08B36974;
    case 413u: goto L_08B36980;
    case 414u: goto L_08B3699C;
    case 415u: goto L_08B369C4;
    case 416u: goto L_08B369CC;
    case 417u: goto L_08B369EC;
    case 418u: goto L_08B369F4;
    case 419u: goto L_08B36A14;
    case 420u: goto L_08B36A1C;
    case 421u: goto L_08B36A3C;
    case 422u: goto L_08B36A44;
    case 423u: goto L_08B36A64;
    case 424u: goto L_08B36A6C;
    case 425u: goto L_08B36A74;
    case 426u: goto L_08B36A7C;
    case 427u: goto L_08B36A84;
    case 428u: goto L_08B36A8C;
    case 429u: goto L_08B36A94;
    case 430u: goto L_08B36A9C;
    case 431u: goto L_08B36AA4;
    case 432u: goto L_08B36AAC;
    case 433u: goto L_08B36AB4;
    case 434u: goto L_08B36ABC;
    case 435u: goto L_08B36AC4;
    case 436u: goto L_08B36ACC;
    case 437u: goto L_08B36AD4;
    case 438u: goto L_08B36ADC;
    case 439u: goto L_08B36AE4;
    case 440u: goto L_08B36AEC;
    case 441u: goto L_08B36AF4;
    case 442u: goto L_08B36AFC;
    case 443u: goto L_08B36B04;
    case 444u: goto L_08B36B0C;
    case 445u: goto L_08B36B14;
    case 446u: goto L_08B36B1C;
    case 447u: goto L_08B36B24;
    case 448u: goto L_08B36B2C;
    case 449u: goto L_08B36B34;
    case 450u: goto L_08B36B3C;
    case 451u: goto L_08B36B44;
    case 452u: goto L_08B36B4C;
    case 453u: goto L_08B36B54;
    case 454u: goto L_08B36B5C;
    case 455u: goto L_08B36B64;
    case 456u: goto L_08B36B6C;
    case 457u: goto L_08B36B74;
    case 458u: goto L_08B36B7C;
    case 459u: goto L_08B36B84;
    case 460u: goto L_08B36B8C;
    case 461u: goto L_08B36B90;
    case 462u: goto L_08B36B94;
    case 463u: goto L_08B36B9C;
    case 464u: goto L_08B36BA4;
    case 465u: goto L_08B36BAC;
    case 466u: goto L_08B36BB4;
    case 467u: goto L_08B36BBC;
    case 468u: goto L_08B36BC4;
    case 469u: goto L_08B36BCC;
    case 470u: goto L_08B36BD4;
    case 471u: goto L_08B36BDC;
    case 472u: goto L_08B36BE4;
    case 473u: goto L_08B36BEC;
    case 474u: goto L_08B36BF4;
    case 475u: goto L_08B36BFC;
    case 476u: goto L_08B36C04;
    case 477u: goto L_08B36C0C;
    case 478u: goto L_08B36C14;
    case 479u: goto L_08B36C1C;
    case 480u: goto L_08B36C24;
    case 481u: goto L_08B36C2C;
    case 482u: goto L_08B36C34;
    case 483u: goto L_08B36C3C;
    case 484u: goto L_08B36C44;
    case 485u: goto L_08B36C4C;
    case 486u: goto L_08B36C54;
    case 487u: goto L_08B36C5C;
    case 488u: goto L_08B36C60;
    case 489u: goto L_08B36C64;
    case 490u: goto L_08B36C6C;
    case 491u: goto L_08B36C70;
    case 492u: goto L_08B36C74;
    case 493u: goto L_08B36C7C;
    case 494u: goto L_08B36CBC;
    case 495u: goto L_08B36CEC;
    case 496u: goto L_08B36CF4;
    case 497u: goto L_08B36D5C;
    case 498u: goto L_08B36D68;
    case 499u: goto L_08B36D74;
    case 500u: goto L_08B36DAC;
    case 501u: goto L_08B36DB8;
    case 502u: goto L_08B36EE0;
    case 503u: goto L_08B37028;
    case 504u: goto L_08B3705C;
    case 505u: goto L_08B37140;
    case 506u: goto L_08B37148;
    case 507u: goto L_08B37150;
    case 508u: goto L_08B37158;
    case 509u: goto L_08B372FC;
    case 510u: goto L_08B37368;
    case 511u: goto L_08B375A4;
    case 512u: goto L_08B375B4;
    case 513u: goto L_08B375F4;
    case 514u: goto L_08B375FC;
    case 515u: goto L_08B37604;
    case 516u: goto L_08B37614;
    case 517u: goto L_08B3761C;
    case 518u: goto L_08B3762C;
    case 519u: goto L_08B3763C;
    case 520u: goto L_08B37644;
    case 521u: goto L_08B37664;
    case 522u: goto L_08B3767C;
    case 523u: goto L_08B37684;
    case 524u: goto L_08B37694;
    case 525u: goto L_08B376AC;
    case 526u: goto L_08B376BC;
    case 527u: goto L_08B376CC;
    case 528u: goto L_08B376D4;
    case 529u: goto L_08B376DC;
    case 530u: goto L_08B376EC;
    case 531u: goto L_08B37704;
    case 532u: goto L_08B3770C;
    case 533u: goto L_08B37724;
    case 534u: goto L_08B3772C;
    case 535u: goto L_08B37734;
    case 536u: goto L_08B37748;
    case 537u: goto L_08B37770;
    case 538u: goto L_08B37790;
    case 539u: goto L_08B377D0;
    case 540u: goto L_08B37818;
    case 541u: goto L_08B37860;
    case 542u: goto L_08B3787C;
    case 543u: goto L_08B378A8;
    case 544u: goto L_08B378F0;
    case 545u: goto L_08B37980;
    case 546u: goto L_08B3798C;
    case 547u: goto L_08B379A0;
    case 548u: goto L_08B379B4;
    case 549u: goto L_08B379C8;
    case 550u: goto L_08B379DC;
    case 551u: goto L_08B379E8;
    case 552u: goto L_08B379F8;
    case 553u: goto L_08B37A0C;
    case 554u: goto L_08B37A14;
    case 555u: goto L_08B37A20;
    case 556u: goto L_08B37A30;
    case 557u: goto L_08B37A40;
    case 558u: goto L_08B37A50;
    case 559u: goto L_08B37A5C;
    case 560u: goto L_08B37A68;
    case 561u: goto L_08B37A74;
    case 562u: goto L_08B37A78;
    case 563u: goto L_08B37A84;
    case 564u: goto L_08B37A8C;
    case 565u: goto L_08B37AAC;
    case 566u: goto L_08B37AB4;
    case 567u: goto L_08B37AD4;
    case 568u: goto L_08B37ADC;
    case 569u: goto L_08B37AFC;
    case 570u: goto L_08B37B0C;
    case 571u: goto L_08B37B10;
    case 572u: goto L_08B37B2C;
    case 573u: goto L_08B37B30;
    case 574u: goto L_08B37B34;
    case 575u: goto L_08B37B3C;
    case 576u: goto L_08B37B44;
    case 577u: goto L_08B37B4C;
    case 578u: goto L_08B37B54;
    case 579u: goto L_08B37B5C;
    case 580u: goto L_08B37B64;
    case 581u: goto L_08B37B6C;
    case 582u: goto L_08B37B74;
    case 583u: goto L_08B37B7C;
    case 584u: goto L_08B37B84;
    case 585u: goto L_08B37B88;
    case 586u: goto L_08B37B8C;
    case 587u: goto L_08B37B94;
    case 588u: goto L_08B37B9C;
    case 589u: goto L_08B37BA4;
    case 590u: goto L_08B37BAC;
    case 591u: goto L_08B37BB4;
    case 592u: goto L_08B37BBC;
    case 593u: goto L_08B37BC0;
    case 594u: goto L_08B37BC4;
    case 595u: goto L_08B37BDC;
    case 596u: goto L_08B37C14;
    case 597u: goto L_08B37C28;
    case 598u: goto L_08B37C3C;
    case 599u: goto L_08B37C50;
    case 600u: goto L_08B37C64;
    case 601u: goto L_08B37C78;
    case 602u: goto L_08B37C8C;
    case 603u: goto L_08B37C90;
    case 604u: goto L_08B37CA0;
    case 605u: goto L_08B37CB4;
    case 606u: goto L_08B37CC8;
    case 607u: goto L_08B37CDC;
    case 608u: goto L_08B37CF0;
    case 609u: goto L_08B37D04;
    case 610u: goto L_08B37D0C;
    case 611u: goto L_08B37D2C;
    case 612u: goto L_08B37D30;
    case 613u: goto L_08B37D34;
    case 614u: goto L_08B37D3C;
    case 615u: goto L_08B37D40;
    case 616u: goto L_08B37D48;
    case 617u: goto L_08B37D50;
    case 618u: goto L_08B37D54;
    case 619u: goto L_08B37D64;
    case 620u: goto L_08B37D70;
    case 621u: goto L_08B37D74;
    case 622u: goto L_08B37D7C;
    case 623u: goto L_08B37D88;
    case 624u: goto L_08B37D90;
    case 625u: goto L_08B37D98;
    case 626u: goto L_08B37D9C;
    case 627u: goto L_08B37DA0;
    case 628u: goto L_08B37DA8;
    case 629u: goto L_08B37DB4;
    case 630u: goto L_08B37DB8;
    case 631u: goto L_08B37DC4;
    case 632u: goto L_08B37DC8;
    case 633u: goto L_08B37DCC;
    case 634u: goto L_08B37DF4;
    case 635u: goto L_08B37E04;
    case 636u: goto L_08B37E14;
    case 637u: goto L_08B37E24;
    case 638u: goto L_08B37E34;
    case 639u: goto L_08B37E44;
    case 640u: goto L_08B37E54;
    case 641u: goto L_08B37E64;
    case 642u: goto L_08B37E74;
    case 643u: goto L_08B37E84;
    case 644u: goto L_08B37E94;
    case 645u: goto L_08B37E9C;
    case 646u: goto L_08B37EA4;
    case 647u: goto L_08B37EB4;
    case 648u: goto L_08B37EC4;
    case 649u: goto L_08B37ED4;
    case 650u: goto L_08B37EE4;
    case 651u: goto L_08B37EF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B34000:
    // nop
    // nop
    goto L_08B34008;
L_08B34008:
    // nop
    // nop
    goto L_08B34010;
L_08B34010:
    // nop
    // nop
    goto L_08B34018;
L_08B34018:
    // nop
    // nop
    // nop
    goto L_08B34024;
L_08B34024:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B34054;
L_08B34054:
    // nop
    // nop
    // nop
    ctx.pc = 0x022AF130u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34060:
    // nop
    // nop
    // nop
    ctx.pc = 0x022AF150u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B3408C:
    // nop
    rt.unsupported(0x08B34094u, 0x088B0114u, "control flow in delay slot"); return;
L_08B3413C:
    ctx.fpr[10] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(21872)));
    ctx.gpr[31] = (0x08B34148u);
    rt.unsupported(0x08B34144u, 0x71C2E0B0u, "unknown not lowered yet"); return;
    ctx.pc = 0x011EDECCu;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B34148u) goto L_08B34148;
    return;
L_08B34148:
    if (ctx.gpr[21] != ctx.gpr[26]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 228u, 0x08B3188Cu>(ctx, &aot_mem); return;
    }
    goto L_08B34150;
L_08B34150:
    // nop
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[16] << 12u);
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[17] << 12u);
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[18] << 12u);
    // nop
    // nop
    goto L_08B34190;
L_08B34190:
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[19] << 12u);
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[20] << 12u);
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[21] << 12u);
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[22] << 12u);
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[10] = (ctx.gpr[23] << 12u);
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B34200;
L_08B34200:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B34210u, 0x4F4C5300u, "unknown not lowered yet"); return;
L_08B34258:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B34270u, 0x46415300u, "cop1? not lowered yet"); return;
L_08B3427C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B342A8;
L_08B342A8:
    (void)(0u << 3u);
    rt.unsupported(0x08B342ACu, 0x000000C1u, "special? not lowered yet"); return;
L_08B342BC:
    (void)(ctx.gpr[4] << 0u);
    rt.unsupported(0x08B342C0u, 0x000000C5u, "special? not lowered yet"); return;
L_08B342D8:
    if (ctx.gpr[11] == 0u) (void)(ctx.gpr[6]);
    (void)(ctx.gpr[12] << 0u);
    rt.unsupported(0x08B342E0u, 0x000000CDu, "special? not lowered yet"); return;
L_08B34300:
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::uint32_t dividend = 0u; ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; }
    // nop
    rt.unsupported(0x08B34310u, 0x000000DCu, "special? not lowered yet"); return;
L_08B34328:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    (void)(0u << 0u);
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B34378u, 0x000000B1u, "special? not lowered yet"); return;
L_08B34468:
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    goto L_08B34470;
L_08B34470:
    // nop
    // nop
    // nop
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[12] = (52429u << 16u);
    // nop
    // nop
    (void)(0u << 16u);
    rt.unsupported(0x08B344A4u, 0x00000001u, "special? not lowered yet"); return;
L_08B344B0:
    // nop
    rt.unsupported(0x08B344B8u, 0x088B5870u, "control flow in delay slot"); return;
L_08B344EC:
    rt.unsupported(0x08B344ECu, 0x000001F4u, "special? not lowered yet"); return;
L_08B3458C:
    rt.unsupported(0x08B3458Cu, 0x00000BB8u, "special? not lowered yet"); return;
L_08B34594:
    jump_target = 0u;
    (void)(ctx.hi);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3459C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B345A0u, 0x00000BB8u, "special? not lowered yet"); return;
L_08B345A4:
    ctx.gpr[1] = (0u << (0u & 31u));
    // nop
    goto L_08B345AC;
L_08B345AC:
    jump_target = 0u;
    (void)(ctx.hi);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B345B4:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B345B8u, 0x00000BB8u, "special? not lowered yet"); return;
L_08B345BC:
    ctx.gpr[1] = (0u & 0u);
    // nop
    goto L_08B345C4;
L_08B345C4:
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    jump_target = 0u;
    rt.unsupported(0x08B345CCu, 0x000001F4u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B345CC:
    rt.unsupported(0x08B345CCu, 0x000001F4u, "special? not lowered yet"); return;
L_08B345D4:
    ctx.gpr[1] = (ctx.hi);
    // nop
    goto L_08B345DC;
L_08B345DC:
    rt.unsupported(0x08B345DCu, 0x00000BB8u, "special? not lowered yet"); return;
L_08B345E4:
    { const bool signed_ok = ctx.execute_signed_add(1u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B345E4u, 0x00000FA0u); return; } }
    rt.unsupported(0x08B345E8u, 0x000003E8u, "special? not lowered yet"); return;
L_08B345EC:
    rt.unsupported(0x08B345ECu, 0x00000A28u, "special? not lowered yet"); return;
L_08B345F4:
    rt.unsupported(0x08B345F4u, 0x00001770u, "special? not lowered yet"); return;
L_08B345FC:
    rt.unsupported(0x08B345FCu, 0x00001770u, "special? not lowered yet"); return;
L_08B34604:
    rt.unsupported(0x08B34604u, 0x00000AF0u, "special? not lowered yet"); return;
L_08B3460C:
    rt.unsupported(0x08B3460Cu, 0x00001770u, "special? not lowered yet"); return;
L_08B34614:
    rt.unsupported(0x08B34614u, 0x00001770u, "special? not lowered yet"); return;
L_08B3461C:
    rt.unsupported(0x08B3461Cu, 0x00000AF0u, "special? not lowered yet"); return;
L_08B34624:
    { const bool signed_ok = ctx.execute_signed_add(1u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B34624u, 0x00000FA0u); return; } }
    goto L_08B34628;
L_08B34628:
    rt.unsupported(0x08B34628u, 0x000003E8u, "special? not lowered yet"); return;
L_08B3462C:
    jump_target = 0u;
    rt.unsupported(0x08B34630u, 0x000003E8u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B34634:
    ctx.gpr[1] = (0u << 18u);
    // nop
    goto L_08B3463C;
L_08B3463C:
    rt.unsupported(0x08B3463Cu, 0x00000BB8u, "special? not lowered yet"); return;
L_08B34644:
    { const bool signed_ok = ctx.execute_signed_add(1u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B34644u, 0x00000FA0u); return; } }
    rt.unsupported(0x08B34648u, 0x000003E8u, "special? not lowered yet"); return;
L_08B3464C:
    (void)(ctx.hi);
    // nop
    goto L_08B34654;
L_08B34654:
    rt.unsupported(0x08B34654u, 0x000003E8u, "special? not lowered yet"); return;
L_08B3465C:
    (void)(ctx.hi);
    (void)(ctx.hi);
    goto L_08B34664;
L_08B34664:
    jump_target = 0u;
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3466C:
    rt.unsupported(0x08B3466Cu, 0x000003E8u, "special? not lowered yet"); return;
L_08B34674:
    (void)(ctx.hi);
    rt.unsupported(0x08B34678u, 0x000005DCu, "special? not lowered yet"); return;
L_08B3467C:
    rt.unsupported(0x08B3467Cu, 0x00000C1Cu, "special? not lowered yet"); return;
L_08B34684:
    (void)(0u & 0u);
    rt.unsupported(0x08B34688u, 0x000003E8u, "special? not lowered yet"); return;
L_08B3468C:
    rt.unsupported(0x08B3468Cu, 0x00000BB8u, "special? not lowered yet"); return;
L_08B34694:
    rt.unsupported(0x08B34694u, 0x00000BB8u, "special? not lowered yet"); return;
L_08B3469C:
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B3469Cu, 0x00000320u); return; } }
    jump_target = 0u;
    rt.unsupported(0x08B346A4u, 0x000003E8u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B346A4:
    rt.unsupported(0x08B346A4u, 0x000003E8u, "special? not lowered yet"); return;
L_08B346AC:
    (void)(ctx.hi);
    // nop
    goto L_08B346B4;
L_08B346B4:
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B346B4u, 0x00000320u); return; } }
    jump_target = 0u;
    rt.unsupported(0x08B346BCu, 0x000003E8u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B346BC:
    rt.unsupported(0x08B346BCu, 0x000003E8u, "special? not lowered yet"); return;
L_08B346C4:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    // nop
    goto L_08B346CC;
L_08B346CC:
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B346CCu, 0x00000320u); return; } }
    (void)(ctx.hi);
    (void)(ctx.hi);
    rt.unsupported(0x08B346D8u, 0x000003E8u, "special? not lowered yet"); return;
L_08B346F0:
    rt.unsupported(0x08B346F0u, 0x000003E8u, "special? not lowered yet"); return;
L_08B347E0:
    (void)(ctx.hi);
    ctx.gpr[1] = (0u << (0u & 31u));
    // nop
    jump_target = 0u;
    rt.unsupported(0x08B347F0u, 0x000003E8u, "special? not lowered yet"); return;
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B34910:
    rt.unsupported(0x08B34910u, 0x000003E8u, "special? not lowered yet"); return;
L_08B34974:
    (void)(ctx.hi);
    { const bool signed_ok = ctx.execute_signed_add(1u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B34978u, 0x00000FA0u); return; } }
    rt.unsupported(0x08B3497Cu, 0x00000BB8u, "special? not lowered yet"); return;
L_08B34984:
    rt.unsupported(0x08B34984u, 0x000003E8u, "special? not lowered yet"); return;
L_08B34A8C:
    rt.unsupported(0x08B34A90u, 0x08B12694u, "control flow in delay slot"); return;
L_08B34CF0:
    (void)(0u >> (0u & 31u));
    // nop
    goto L_08B34CF8;
L_08B34CF8:
    rt.unsupported(0x08B34CFCu, 0x08B12884u, "control flow in delay slot"); return;
L_08B34D00:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    jump_target = 0u;
    ctx.gpr[31] = (0x08B34D0Cu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B34D0Cu) goto L_08B34D0C;
    return;
L_08B34D08:
    // nop
    goto L_08B34D0C;
L_08B34D0C:
    rt.unsupported(0x08B34D10u, 0x08B12894u, "control flow in delay slot"); return;
L_08B34D10:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    ctx.pc = 0x02C4A250u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34D18:
    jump_target = 0u;
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B34D20:
    rt.unsupported(0x08B34D24u, 0x08B128A4u, "control flow in delay slot"); return;
L_08B34D28:
    // nop
    rt.unsupported(0x08B34D2Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B34D30:
    // nop
    rt.unsupported(0x08B34D38u, 0x08B128B4u, "control flow in delay slot"); return;
L_08B34D38:
    // nop
    ctx.pc = 0x02C4A2D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34D40:
    // nop
    // nop
    goto L_08B34D48;
L_08B34D48:
    rt.unsupported(0x08B34D4Cu, 0x08B128C0u, "control flow in delay slot"); return;
L_08B34D50:
    // nop
    if (0u != 0u) (void)(0u);
    goto L_08B34D58;
L_08B34D58:
    // nop
    rt.unsupported(0x08B34D60u, 0x08B128D0u, "control flow in delay slot"); return;
L_08B34D60:
    (void)(0u >> 0u);
    ctx.pc = 0x02C4A340u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34D68:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34D70;
L_08B34D70:
    rt.unsupported(0x08B34D74u, 0x08B128DCu, "control flow in delay slot"); return;
L_08B34D78:
    (void)(0u >> 0u);
    if (0u != 0u) (void)(0u);
    goto L_08B34D80;
L_08B34D80:
    // nop
    rt.unsupported(0x08B34D88u, 0x08B128ECu, "control flow in delay slot"); return;
L_08B34D88:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A3B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34D90:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34D98;
L_08B34D98:
    rt.unsupported(0x08B34D9Cu, 0x08B128FCu, "control flow in delay slot"); return;
L_08B34DA0:
    (void)(0u >> 0u);
    if (0u != 0u) (void)(0u);
    goto L_08B34DA8;
L_08B34DA8:
    // nop
    rt.unsupported(0x08B34DB0u, 0x08B1290Cu, "control flow in delay slot"); return;
L_08B34DB0:
    // nop
    ctx.pc = 0x02C4A430u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34DB8:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34DC0;
L_08B34DC0:
    rt.unsupported(0x08B34DC4u, 0x08B12920u, "control flow in delay slot"); return;
L_08B34DC8:
    (void)(0u << (0u & 31u));
    if (0u != 0u) (void)(0u);
    goto L_08B34DD0;
L_08B34DD0:
    rt.unsupported(0x08B34DD0u, 0x00000001u, "special? not lowered yet"); return;
L_08B34DD8:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A4C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34DE0:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34DE8;
L_08B34DE8:
    rt.unsupported(0x08B34DECu, 0x08B12940u, "control flow in delay slot"); return;
L_08B34DF0:
    rt.unsupported(0x08B34DF0u, 0x00000001u, "special? not lowered yet"); return;
L_08B34DF8:
    // nop
    rt.unsupported(0x08B34E00u, 0x08B12950u, "control flow in delay slot"); return;
L_08B34E00:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    ctx.pc = 0x02C4A540u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34E08:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34E10;
L_08B34E10:
    rt.unsupported(0x08B34E14u, 0x08B12960u, "control flow in delay slot"); return;
L_08B34E18:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    if (0u != 0u) (void)(0u);
    goto L_08B34E20;
L_08B34E20:
    // nop
    rt.unsupported(0x08B34E28u, 0x08B12970u, "control flow in delay slot"); return;
L_08B34E28:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    ctx.pc = 0x02C4A5C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34E30:
    if (0u != 0u) (void)(0u);
    rt.unsupported(0x08B34E34u, 0x00000001u, "special? not lowered yet"); return;
L_08B34E38:
    rt.unsupported(0x08B34E3Cu, 0x08B12980u, "control flow in delay slot"); return;
L_08B34E40:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    if (0u != 0u) (void)(0u);
    goto L_08B34E48;
L_08B34E48:
    rt.unsupported(0x08B34E48u, 0x00000001u, "special? not lowered yet"); return;
L_08B34E50:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A650u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34E58:
    if (0u != 0u) (void)(0u);
    rt.unsupported(0x08B34E5Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B34E60:
    rt.unsupported(0x08B34E64u, 0x08B129A4u, "control flow in delay slot"); return;
L_08B34E68:
    (void)(0u >> 0u);
    if (0u != 0u) (void)(0u);
    goto L_08B34E70;
L_08B34E70:
    // nop
    rt.unsupported(0x08B34E78u, 0x08B129B4u, "control flow in delay slot"); return;
L_08B34E78:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A6D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34E80:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34E88;
L_08B34E88:
    rt.unsupported(0x08B34E8Cu, 0x08B129C4u, "control flow in delay slot"); return;
L_08B34E90:
    // nop
    if (0u != 0u) (void)(0u);
    goto L_08B34E98;
L_08B34E98:
    rt.unsupported(0x08B34E98u, 0x00000001u, "special? not lowered yet"); return;
L_08B34EA0:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A750u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34EA8:
    if (0u != 0u) (void)(0u);
    goto L_08B34EAC;
L_08B34EAC:
    // nop
    goto L_08B34EB0;
L_08B34EB0:
    rt.unsupported(0x08B34EB4u, 0x08B129E4u, "control flow in delay slot"); return;
L_08B34EB8:
    rt.unsupported(0x08B34EB8u, 0x00000001u, "special? not lowered yet"); return;
L_08B34EC0:
    // nop
    rt.unsupported(0x08B34EC8u, 0x08B129F4u, "control flow in delay slot"); return;
L_08B34EC8:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    ctx.pc = 0x02C4A7D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34ED0:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34ED8;
L_08B34ED8:
    rt.unsupported(0x08B34EDCu, 0x08B12A08u, "control flow in delay slot"); return;
L_08B34EE0:
    (void)(0u << (0u & 31u));
    if (0u != 0u) (void)(0u);
    goto L_08B34EE8;
L_08B34EE8:
    rt.unsupported(0x08B34EE8u, 0x00000001u, "special? not lowered yet"); return;
L_08B34EF0:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A860u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34EF8:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34F00;
L_08B34F00:
    rt.unsupported(0x08B34F04u, 0x08B12A2Cu, "control flow in delay slot"); return;
L_08B34F08:
    (void)(0u << (0u & 31u));
    if (0u != 0u) (void)(0u);
    goto L_08B34F10;
L_08B34F10:
    // nop
    rt.unsupported(0x08B34F18u, 0x08B12A3Cu, "control flow in delay slot"); return;
L_08B34F18:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A8F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34F20:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34F28;
L_08B34F28:
    rt.unsupported(0x08B34F2Cu, 0x08B12A4Cu, "control flow in delay slot"); return;
L_08B34F30:
    rt.unsupported(0x08B34F30u, 0x00000001u, "special? not lowered yet"); return;
L_08B34F38:
    // nop
    rt.unsupported(0x08B34F40u, 0x08B12A60u, "control flow in delay slot"); return;
L_08B34F40:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4A980u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34F48:
    if (0u != 0u) (void)(0u);
    // nop
    goto L_08B34F50;
L_08B34F50:
    rt.unsupported(0x08B34F54u, 0x08B12A70u, "control flow in delay slot"); return;
L_08B34F58:
    (void)(0u << (0u & 31u));
    if (0u != 0u) (void)(0u);
    goto L_08B34F60;
L_08B34F60:
    // nop
    rt.unsupported(0x08B34F68u, 0x08B12A80u, "control flow in delay slot"); return;
L_08B34F68:
    (void)(0u << (0u & 31u));
    ctx.pc = 0x02C4AA00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34F70:
    if (0u != 0u) (void)(0u);
    rt.unsupported(0x08B34F74u, 0x00000001u, "special? not lowered yet"); return;
L_08B34F78:
    rt.unsupported(0x08B34F7Cu, 0x08B12A90u, "control flow in delay slot"); return;
L_08B34F80:
    (void)(0u >> 0u);
    if (0u != 0u) (void)(0u);
    goto L_08B34F88;
L_08B34F88:
    rt.unsupported(0x08B34F88u, 0x00000001u, "special? not lowered yet"); return;
L_08B34F90:
    // nop
    ctx.pc = 0x02C4AA90u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B34F98:
    if (0u != 0u) (void)(0u);
    rt.unsupported(0x08B34F9Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B34FA0:
    rt.unsupported(0x08B34FA0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B34FA8:
    // nop
    // nop
    goto L_08B34FB0;
L_08B34FB0:
    // nop
    // nop
    goto L_08B34FB8;
L_08B34FB8:
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    goto L_08B34FC0;
L_08B34FC0:
    // nop
    goto L_08B34FC4;
L_08B34FC4:
    // nop
    goto L_08B34FC8;
L_08B34FC8:
    rt.unsupported(0x08B34FCCu, 0x08B00DE4u, "control flow in delay slot"); return;
L_08B34FD0:
    rt.unsupported(0x08B34FD0u, 0x43534944u, "unknown not lowered yet"); return;
L_08B34FDC:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B34FE0u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B34FECu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B34FECu) goto L_08B34FEC;
    return;
L_08B34FEC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B35050u, 0x40666666u, "unknown not lowered yet"); return;
L_08B3507C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B35094;
L_08B35094:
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
    goto L_08B350D8;
L_08B350D8:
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
    // nop
    goto L_08B35110;
L_08B35110:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[16] = (0u << 0u);
    // nop
    rt.unsupported(0x08B35130u, 0x0000FFFFu, "special? not lowered yet"); return;
L_08B35170:
    // nop
    rt.unsupported(0x08B35178u, 0x088BA794u, "control flow in delay slot"); return;
L_08B35190:
    // nop
    // nop
    // nop
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    // nop
    ctx.gpr[20] = (65012u << 16u);
    // nop
    // nop
    // nop
    // nop
    goto L_08B351BC;
L_08B351BC:
    // nop
    rt.unsupported(0x08B351C4u, 0x08806498u, "control flow in delay slot"); return;
L_08B351D0:
    // nop
    // nop
    // nop
    ctx.pc = 0x02316BD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B351DC:
    // nop
    rt.unsupported(0x08B351E4u, 0x08B00E3Cu, "control flow in delay slot"); return;
L_08B351E8:
    // nop
    rt.unsupported(0x08B351F0u, 0x088CAC2Cu, "control flow in delay slot"); return;
L_08B351F4:
    // nop
    rt.unsupported(0x08B351FCu, 0x088CAC2Cu, "control flow in delay slot"); return;
L_08B35214:
    // nop
    // nop
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B35240;
L_08B35240:
    // nop
    // nop
    // nop
    // nop
    goto L_08B35250;
L_08B35250:
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    goto L_08B35264;
L_08B35264:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B35278u, 0x40666666u, "unknown not lowered yet"); return;
L_08B35298:
    // nop
    // nop
    // nop
    ctx.pc = 0x023415C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B352A4:
    // nop
    rt.unsupported(0x08B352ACu, 0x08806498u, "control flow in delay slot"); return;
L_08B352B0:
    // nop
    rt.unsupported(0x08B352B8u, 0x08806498u, "control flow in delay slot"); return;
L_08B352BC:
    // nop
    rt.unsupported(0x08B352C4u, 0x08806498u, "control flow in delay slot"); return;
L_08B352C8:
    // nop
    rt.unsupported(0x08B352D0u, 0x08806498u, "control flow in delay slot"); return;
L_08B352D4:
    // nop
    rt.unsupported(0x08B352DCu, 0x08806498u, "control flow in delay slot"); return;
L_08B352E0:
    // nop
    rt.unsupported(0x08B352E8u, 0x08806498u, "control flow in delay slot"); return;
L_08B352EC:
    // nop
    rt.unsupported(0x08B352F4u, 0x08806498u, "control flow in delay slot"); return;
L_08B352F4:
    // nop
    ctx.pc = 0x02019260u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B352F8:
    // nop
    rt.unsupported(0x08B35300u, 0x08806498u, "control flow in delay slot"); return;
L_08B35304:
    // nop
    rt.unsupported(0x08B3530Cu, 0x08806498u, "control flow in delay slot"); return;
L_08B35310:
    // nop
    rt.unsupported(0x08B35318u, 0x08806498u, "control flow in delay slot"); return;
L_08B3531C:
    // nop
    rt.unsupported(0x08B35324u, 0x08806498u, "control flow in delay slot"); return;
L_08B353AC:
    (void)(ctx.gpr[1] ^ ctx.gpr[11]);
    (void)(ctx.gpr[1] ^ ctx.gpr[14]);
    rt.unsupported(0x08B353B4u, 0x002E002Eu, "special? not lowered yet"); return;
L_08B353FC:
    rt.unsupported(0x08B353FCu, 0x002B002Fu, "special? not lowered yet"); return;
L_08B35404:
    rt.unsupported(0x08B35404u, 0x002E002Eu, "special? not lowered yet"); return;
L_08B3540C:
    rt.unsupported(0x08B3540Cu, 0x002B002Eu, "special? not lowered yet"); return;
L_08B35414:
    (void)(ctx.gpr[1] < ctx.gpr[5] ? 1u : 0u);
    rt.unsupported(0x08B35418u, 0x002E002Eu, "special? not lowered yet"); return;
L_08B3541C:
    rt.unsupported(0x08B3541Cu, 0x0026002Eu, "special? not lowered yet"); return;
L_08B35424:
    (void)(ctx.gpr[1] ^ ctx.gpr[11]);
    rt.unsupported(0x08B35428u, 0x002E002Eu, "special? not lowered yet"); return;
L_08B3542C:
    (void)(ctx.gpr[1] | ctx.gpr[14]);
    (void)(ctx.gpr[1] | ctx.gpr[7]);
    goto L_08B35434;
L_08B35434:
    rt.unsupported(0x08B35434u, 0x0028002Eu, "special? not lowered yet"); return;
L_08B3543C:
    (void)(ctx.gpr[1] | ctx.gpr[14]);
    (void)(ctx.gpr[1] | ctx.gpr[14]);
    goto L_08B35444;
L_08B35444:
    rt.unsupported(0x08B35444u, 0x0026002Eu, "special? not lowered yet"); return;
L_08B3544C:
    (void)(ctx.gpr[1] ^ ctx.gpr[11]);
    rt.unsupported(0x08B35450u, 0x0025002Eu, "special? not lowered yet"); return;
L_08B35454:
    (void)(ctx.gpr[1] | ctx.gpr[14]);
    rt.unsupported(0x08B35458u, 0x0026002Eu, "special? not lowered yet"); return;
L_08B3545C:
    rt.unsupported(0x08B3545Cu, 0x0030002Fu, "special? not lowered yet"); return;
L_08B35464:
    (void)(ctx.gpr[1] | ctx.gpr[14]);
    rt.unsupported(0x08B35468u, 0x002E002Eu, "special? not lowered yet"); return;
L_08B3546C:
    rt.unsupported(0x08B3546Cu, 0x0025002Eu, "special? not lowered yet"); return;
L_08B35474:
    (void)(ctx.gpr[1] ^ ctx.gpr[11]);
    rt.unsupported(0x08B35478u, 0x002E002Eu, "special? not lowered yet"); return;
L_08B3547C:
    rt.unsupported(0x08B3547Cu, 0x002E002Eu, "special? not lowered yet"); return;
L_08B35484:
    rt.unsupported(0x08B35484u, 0x0028002Eu, "special? not lowered yet"); return;
L_08B3548C:
    rt.unsupported(0x08B3548Cu, 0x0025002Eu, "special? not lowered yet"); return;
L_08B35494:
    rt.unsupported(0x08B35494u, 0x0025002Eu, "special? not lowered yet"); return;
L_08B3549C:
    (void)(ctx.gpr[1] | ctx.gpr[11]);
    rt.unsupported(0x08B354A0u, 0x002B002Eu, "special? not lowered yet"); return;
L_08B354A4:
    (void)(ctx.gpr[1] < ctx.gpr[11] ? 1u : 0u);
    (void)(ctx.gpr[1] < ctx.gpr[11] ? 1u : 0u);
    goto L_08B354AC;
L_08B354AC:
    (void)(ctx.gpr[1] < ctx.gpr[11] ? 1u : 0u);
    (void)(ctx.gpr[1] < ctx.gpr[11] ? 1u : 0u);
    goto L_08B354B4;
L_08B354B4:
    (void)(0u < 0u ? 1u : 0u);
    ctx.gpr[12] = (52429u << 16u);
    goto L_08B354BC;
L_08B354BC:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (ctx.gpr[25] & 13107u);
    goto L_08B354C4;
L_08B354C4:
    ctx.gpr[3] = (13107u << 16u);
    ctx.gpr[1] = (0u << (0u & 31u));
    goto L_08B354CC;
L_08B354CC:
    // nop
    rt.unsupported(0x08B354D0u, 0x000005DCu, "special? not lowered yet"); return;
L_08B354D4:
    // nop
    rt.unsupported(0x08B354D8u, 0x000003E8u, "special? not lowered yet"); return;
L_08B354DC:
    // nop
    rt.unsupported(0x08B354E0u, 0x00000BB8u, "special? not lowered yet"); return;
L_08B354E4:
    // nop
    (void)(ctx.hi);
    goto L_08B354EC;
L_08B354EC:
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    // nop
    // nop
    ctx.gpr[16] = (0u << 16u);
    jump_target = 0u;
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B35568:
    rt.unsupported(0x08B3556Cu, 0x088E8D20u, "control flow in delay slot"); return;
L_08B3559C:
    rt.unsupported(0x08B355A0u, 0x088E8E24u, "control flow in delay slot"); return;
L_08B355EC:
    rt.unsupported(0x08B355F0u, 0x088E9718u, "control flow in delay slot"); return;
L_08B35738:
    // PSP CACHE is a no-op in coherent host memory.
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08B35740u, 0xC04CCCCDu, "unknown not lowered yet"); return;
L_08B3574C:
    rt.unsupported(0x08B3574Cu, 0x40000000u, "unknown not lowered yet"); return;
L_08B35760:
    rt.unsupported(0x08B35760u, 0x40C00000u, "unknown not lowered yet"); return;
L_08B35774:
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B35788;
L_08B35788:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    goto L_08B3579C;
L_08B3579C:
    ctx.gpr[5] = (7864u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    rt.unsupported(0x08B357B0u, 0x40C00000u, "unknown not lowered yet"); return;
L_08B357E8:
    // nop
    goto L_08B357EC;
L_08B357EC:
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[19] = (13107u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    rt.unsupported(0x08B357FCu, 0x00000001u, "special? not lowered yet"); return;
L_08B35810:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B35820u, 0x41700000u, "unknown not lowered yet"); return;
L_08B358B0:
    ctx.gpr[12] = (52429u << 16u);
    // nop
    goto L_08B358B8;
L_08B358B8:
    // nop
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    rt.unsupported(0x08B358C8u, 0x40A00000u, "unknown not lowered yet"); return;
L_08B358F8:
    rt.unsupported(0x08B358F8u, 0x40200000u, "unknown not lowered yet"); return;
L_08B3597C:
    ctx.gpr[25] = (39322u << 16u);
    rt.unsupported(0x08B35980u, 0x40000000u, "unknown not lowered yet"); return;
L_08B3599C:
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[3] = (55050u << 16u);
    (void)(0u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    ctx.gpr[29] = (58446u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    rt.unsupported(0x08B359C4u, 0x40000000u, "unknown not lowered yet"); return;
L_08B35A34:
    ctx.gpr[6] = (26214u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    rt.unsupported(0x08B35A40u, 0x41200000u, "unknown not lowered yet"); return;
L_08B35BD4:
    ctx.gpr[28] = (25003u << 16u);
    rt.unsupported(0x08B35BD8u, 0x40000000u, "unknown not lowered yet"); return;
L_08B35BDC:
    ctx.gpr[3] = (55050u << 16u);
    rt.unsupported(0x08B35BE0u, 0x40000000u, "unknown not lowered yet"); return;
L_08B35BE4:
    ctx.gpr[22] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    // PSP CACHE is a no-op in coherent host memory.
    goto L_08B35BEC;
L_08B35BEC:
    // nop
    rt.unsupported(0x08B35BF0u, 0x40000000u, "unknown not lowered yet"); return;
L_08B35BF4:
    ctx.gpr[19] = (13107u << 16u);
    rt.unsupported(0x08B35BF8u, 0x42960000u, "unknown not lowered yet"); return;
L_08B35BFC:
    (void)(0u << 16u);
    ctx.gpr[6] = (26214u << 16u);
    goto L_08B35C04;
L_08B35C04:
    ctx.gpr[19] = (13107u << 16u);
    // nop
    goto L_08B35C0C;
L_08B35C0C:
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    goto L_08B35C14;
L_08B35C14:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    rt.unsupported(0x08B35C18u, 0x00000001u, "special? not lowered yet"); return;
L_08B35C1C:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    jump_target = 0u;
    (void)(0u >> 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B35C24:
    (void)(0u >> 0u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    goto L_08B35C2C;
L_08B35C2C:
    jump_target = 0u;
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B35C34:
    (void)(0u >> 0u);
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 0u));
    goto L_08B35C3C;
L_08B35C3C:
    rt.unsupported(0x08B35C3Cu, 0x00000005u, "special? not lowered yet"); return;
L_08B35C44:
    (void)(0u >> (0u & 31u));
    goto L_08B35C48;
L_08B35C48:
    rt.unsupported(0x08B35C48u, 0x0000000Eu, "special? not lowered yet"); return;
L_08B35C60:
    jump_target = 0u;
    ctx.gpr[31] = (0x08B35C68u);
    if (0u == 0u) (void)(0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B35C68u) goto L_08B35C68;
    return;
L_08B35C68:
    if (0u != 0u) (void)(0u);
    rt.unsupported(0x08B35C6Cu, 0x0000000Cu, "syscall not lowered yet"); return;
L_08B35CB4:
    rt.unsupported(0x08B35CB4u, 0x40200000u, "unknown not lowered yet"); return;
L_08B35CD8:
    (void)(0u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    ctx.gpr[25] = (39322u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    ctx.gpr[18] = (47299u << 16u);
    // nop
    rt.unsupported(0x08B35CF0u, 0x47AE147Bu, "cop1? not lowered yet"); return;
L_08B35E34:
    // nop
    rt.unsupported(0x08B35E3Cu, 0x08B00FACu, "control flow in delay slot"); return;
L_08B35E5C:
    rt.unsupported(0x08B35E60u, 0x0890AEBCu, "control flow in delay slot"); return;
L_08B35E7C:
    rt.unsupported(0x08B35E80u, 0x0890AB50u, "control flow in delay slot"); return;
L_08B35ED0:
    // nop
    // nop
    goto L_08B35ED8;
L_08B35ED8:
    // nop
    // nop
    goto L_08B35EE0;
L_08B35EE0:
    // nop
    // nop
    goto L_08B35EE8;
L_08B35EE8:
    // nop
    // nop
    goto L_08B35EF0;
L_08B35EF0:
    // nop
    // nop
    goto L_08B35EF8;
L_08B35EF8:
    // nop
    // nop
    goto L_08B35F00;
L_08B35F00:
    (void)(0u << 16u);
    ctx.gpr[24] = (0u << 3u);
    goto L_08B35F08;
L_08B35F08:
    rt.unsupported(0x08B35F08u, 0x40800000u, "unknown not lowered yet"); return;
L_08B35F10:
    (void)(0u << 16u);
    goto L_08B35F14;
L_08B35F14:
    // nop
    goto L_08B35F18;
L_08B35F18:
    // nop
    // nop
    goto L_08B35F20;
L_08B35F20:
    // nop
    // nop
    goto L_08B35F28;
L_08B35F28:
    // nop
    (void)(0u ^ 0u);
    goto L_08B35F30;
L_08B35F30:
    rt.unsupported(0x08B35F30u, 0x43340000u, "unknown not lowered yet"); return;
L_08B35F38:
    ctx.gpr[25] = (39322u << 16u);
    (void)(0u << 16u);
    goto L_08B35F40;
L_08B35F40:
    ctx.gpr[19] = (13107u << 16u);
    rt.unsupported(0x08B35F44u, 0x43FA0000u, "unknown not lowered yet"); return;
L_08B35F48:
    rt.unsupported(0x08B35F48u, 0x41F00000u, "unknown not lowered yet"); return;
L_08B35F50:
    ctx.gpr[29] = (28836u << 16u);
    (void)(0u << 16u);
    ctx.gpr[21] = (49807u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    rt.unsupported(0x08B35F64u, 0x40000000u, "unknown not lowered yet"); return;
L_08B35F80:
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    (void)(0u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    ctx.gpr[12] = (52429u << 16u);
    rt.unsupported(0x08B35F98u, 0x42800000u, "unknown not lowered yet"); return;
L_08B35FAC:
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.gpr[21] = (ctx.gpr[2] & 12897u);
    ctx.gpr[19] = (43306u << 16u);
    // nop
    // nop
    rt.unsupported(0x08B35FD0u, 0xC083126Fu, "unknown not lowered yet"); return;
L_08B35FE0:
    (void)(ctx.gpr[1] + static_cast<std::uint32_t>(24868));
    rt.unsupported(0x08B35FE4u, 0x41346120u, "unknown not lowered yet"); return;
L_08B3607C:
    rt.unsupported(0x08B3607Cu, 0x445A4000u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B36080u, 0x44BE4000u, "cop1? not lowered yet"); return;
L_08B36088:
    rt.unsupported(0x08B36088u, 0x42640000u, "unknown not lowered yet"); return;
L_08B3608C:
    rt.unsupported(0x08B3608Cu, 0x44ADB000u, "cop1? not lowered yet"); return;
L_08B36098:
    // nop
    // nop
    rt.unsupported(0x08B360A0u, 0x00000001u, "special? not lowered yet"); return;
L_08B360A8:
    rt.unsupported(0x08B360A8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B360B4:
    rt.unsupported(0x08B360B4u, 0x44414548u, "unsupported CFC1 control register"); return;
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    goto L_08B360C8;
L_08B360C8:
    // nop
    // nop
    rt.unsupported(0x08B360D0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B360D4:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    ctx.gpr[3] = (ctx.gpr[26] < static_cast<std::uint32_t>(18771) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 22u, 0x08B41E14u>(ctx, &aot_mem); return;
    }
    goto L_08B360DC;
L_08B360DC:
    rt.unsupported(0x08B360DCu, 0x42554F44u, "unknown not lowered yet"); return;
L_08B36104:
    rt.unsupported(0x08B36104u, 0x48414A4Bu, "cop2/vfpu not lowered yet"); return;
L_08B3612C:
    rt.unsupported(0x08B3612Cu, 0x45534952u, "cop1? not lowered yet"); return;
L_08B36154:
    if (ctx.gpr[26] == ctx.gpr[16]) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 4u, 0x08B48688u>(ctx, &aot_mem); return;
    }
    goto L_08B3615C;
L_08B3615C:
    // nop
    // nop
    goto L_08B36164;
L_08B36164:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36170u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3617C:
    rt.unsupported(0x08B3617Cu, 0x444E554Du, "unsupported CFC1 control register"); return;
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B36184u, 0x00000033u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 14u, 0x08B41AC0u>(ctx, &aot_mem); return;
    }
    goto L_08B36188;
L_08B36188:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36198u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B361A4:
    ctx.gpr[24] = (ctx.gpr[18] < static_cast<std::uint32_t>(21325) ? 1u : 0u);
    rt.unsupported(0x08B361A8u, 0x00335441u, "special? not lowered yet"); return;
L_08B361CC:
    rt.unsupported(0x08B361D0u, 0x54412E48u, "control flow in delay slot"); return;
L_08B361D4:
    rt.unsupported(0x08B361D4u, 0x00000033u, "special? not lowered yet"); return;
L_08B361F4:
    ctx.gpr[10] = (ctx.gpr[18] < static_cast<std::uint32_t>(17228) ? 1u : 0u);
    goto L_08B361F8;
L_08B361F8:
    rt.unsupported(0x08B361F8u, 0x00335441u, "special? not lowered yet"); return;
L_08B36200:
    // nop
    // nop
    goto L_08B36208;
L_08B36208:
    // nop
    // nop
    rt.unsupported(0x08B36210u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3621C:
    if (ctx.gpr[18] == ctx.gpr[6]) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 30u, 0x08B46F50u>(ctx, &aot_mem); return;
    }
    goto L_08B36224;
L_08B36224:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36238u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36244:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 5u, 0x08B48754u>(ctx, &aot_mem); return;
    }
    goto L_08B3624C;
L_08B3624C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36260u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3626C:
    rt.unsupported(0x08B3626Cu, 0x45544157u, "cop1? not lowered yet"); return;
L_08B36278:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36288u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36294:
    rt.unsupported(0x08B36294u, 0x4D574153u, "unknown not lowered yet"); return;
L_08B362A0:
    rt.unsupported(0x08B362A4u, 0x504F4F4Cu, "control flow in delay slot"); return;
L_08B362A8:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    rt.unsupported(0x08B362B0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B362BC:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 8u, 0x08B487CCu>(ctx, &aot_mem); return;
    }
    goto L_08B362C4;
L_08B362C4:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B362D8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B362E4:
    rt.unsupported(0x08B362E4u, 0x45544157u, "cop1? not lowered yet"); return;
L_08B362F0:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36300u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3630C:
    rt.unsupported(0x08B3630Cu, 0x45544157u, "cop1? not lowered yet"); return;
L_08B36318:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36328u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36334:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 11u, 0x08B48844u>(ctx, &aot_mem); return;
    }
    goto L_08B3633C;
L_08B36338:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    goto L_08B3633C;
L_08B3633C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36350u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3635C:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 12u, 0x08B4886Cu>(ctx, &aot_mem); return;
    }
    goto L_08B36364;
L_08B36364:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36378u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36384:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 14u, 0x08B48894u>(ctx, &aot_mem); return;
    }
    goto L_08B3638C;
L_08B3638C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B363A0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B363AC:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 15u, 0x08B488BCu>(ctx, &aot_mem); return;
    }
    goto L_08B363B4;
L_08B363B4:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B363C8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B363D4:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 16u, 0x08B488E4u>(ctx, &aot_mem); return;
    }
    goto L_08B363DC;
L_08B363DC:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B363F0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B363FC:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 17u, 0x08B4890Cu>(ctx, &aot_mem); return;
    }
    goto L_08B36404;
L_08B36404:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36418u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36424:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 18u, 0x08B48934u>(ctx, &aot_mem); return;
    }
    goto L_08B3642C;
L_08B3642C:
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36440u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3644C:
    rt.unsupported(0x08B3644Cu, 0x494C4F50u, "cop2/vfpu not lowered yet"); return;
L_08B36474:
    rt.unsupported(0x08B36474u, 0x49584154u, "cop2/vfpu not lowered yet"); return;
L_08B36478:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36490u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3649C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B364A0u, 0x412E415Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 42u, 0x08B479D8u>(ctx, &aot_mem); return;
    }
    goto L_08B364A4;
L_08B364A4:
    rt.unsupported(0x08B364A4u, 0x00003354u, "special? not lowered yet"); return;
L_08B364A8:
    // nop
    // nop
    goto L_08B364B0;
L_08B364B0:
    // nop
    // nop
    goto L_08B364B8;
L_08B364B8:
    rt.unsupported(0x08B364B8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B364C0:
    ctx.gpr[3] = (ctx.gpr[26] < static_cast<std::uint32_t>(18771) ? 1u : 0u);
    goto L_08B364C4;
L_08B364C4:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B364C8u, 0x412E425Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 43u, 0x08B47A00u>(ctx, &aot_mem); return;
    }
    goto L_08B364CC;
L_08B364CC:
    rt.unsupported(0x08B364CCu, 0x00003354u, "special? not lowered yet"); return;
L_08B364EC:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B364F0u, 0x412E435Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 44u, 0x08B47A28u>(ctx, &aot_mem); return;
    }
    goto L_08B364F4;
L_08B364F4:
    rt.unsupported(0x08B364F4u, 0x00003354u, "special? not lowered yet"); return;
L_08B36514:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36518u, 0x412E445Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 45u, 0x08B47A50u>(ctx, &aot_mem); return;
    }
    goto L_08B3651C;
L_08B3651C:
    rt.unsupported(0x08B3651Cu, 0x00003354u, "special? not lowered yet"); return;
L_08B36534:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    ctx.gpr[3] = (ctx.gpr[26] < static_cast<std::uint32_t>(18771) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 56u, 0x08B42274u>(ctx, &aot_mem); return;
    }
    goto L_08B3653C;
L_08B3653C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36540u, 0x412E455Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 46u, 0x08B47A78u>(ctx, &aot_mem); return;
    }
    goto L_08B36544;
L_08B36544:
    rt.unsupported(0x08B36544u, 0x00003354u, "special? not lowered yet"); return;
L_08B3654C:
    // nop
    // nop
    goto L_08B36554;
L_08B36554:
    // nop
    rt.unsupported(0x08B36558u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36564:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36568u, 0x412E465Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 47u, 0x08B47AA0u>(ctx, &aot_mem); return;
    }
    goto L_08B3656C;
L_08B3656C:
    rt.unsupported(0x08B3656Cu, 0x00003354u, "special? not lowered yet"); return;
L_08B3658C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36590u, 0x412E475Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 48u, 0x08B47AC8u>(ctx, &aot_mem); return;
    }
    goto L_08B36594;
L_08B36594:
    rt.unsupported(0x08B36594u, 0x00003354u, "special? not lowered yet"); return;
L_08B365B4:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B365B8u, 0x412E485Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 49u, 0x08B47AF0u>(ctx, &aot_mem); return;
    }
    goto L_08B365BC;
L_08B365BC:
    rt.unsupported(0x08B365BCu, 0x00003354u, "special? not lowered yet"); return;
L_08B365DC:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B365E0u, 0x412E495Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 50u, 0x08B47B18u>(ctx, &aot_mem); return;
    }
    goto L_08B365E4;
L_08B365E4:
    rt.unsupported(0x08B365E4u, 0x00003354u, "special? not lowered yet"); return;
L_08B36604:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36608u, 0x412E4A5Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 51u, 0x08B47B40u>(ctx, &aot_mem); return;
    }
    goto L_08B3660C;
L_08B3660C:
    rt.unsupported(0x08B3660Cu, 0x00003354u, "special? not lowered yet"); return;
L_08B3662C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36630u, 0x412E4B5Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 52u, 0x08B47B68u>(ctx, &aot_mem); return;
    }
    goto L_08B36634;
L_08B36634:
    rt.unsupported(0x08B36634u, 0x00003354u, "special? not lowered yet"); return;
L_08B36654:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36658u, 0x412E4C5Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 53u, 0x08B47B90u>(ctx, &aot_mem); return;
    }
    goto L_08B3665C;
L_08B3665C:
    rt.unsupported(0x08B3665Cu, 0x00003354u, "special? not lowered yet"); return;
L_08B3667C:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B36680u, 0x412E4D5Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 54u, 0x08B47BB8u>(ctx, &aot_mem); return;
    }
    goto L_08B36684;
L_08B36684:
    rt.unsupported(0x08B36684u, 0x00003354u, "special? not lowered yet"); return;
L_08B36690:
    // nop
    // nop
    rt.unsupported(0x08B36698u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B366A4:
    if (ctx.gpr[26] == ctx.gpr[23]) {
    rt.unsupported(0x08B366A8u, 0x412E4E5Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 55u, 0x08B47BE0u>(ctx, &aot_mem); return;
    }
    goto L_08B366AC;
L_08B366AC:
    rt.unsupported(0x08B366ACu, 0x00003354u, "special? not lowered yet"); return;
L_08B366CC:
    rt.unsupported(0x08B366CCu, 0x422F454Eu, "unknown not lowered yet"); return;
L_08B366D8:
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B366E8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B366F4:
    rt.unsupported(0x08B366F4u, 0x422F454Eu, "unknown not lowered yet"); return;
L_08B36700:
    rt.unsupported(0x08B36700u, 0x00003354u, "special? not lowered yet"); return;
L_08B3671C:
    rt.unsupported(0x08B3671Cu, 0x432F454Eu, "unknown not lowered yet"); return;
L_08B36744:
    rt.unsupported(0x08B36744u, 0x432F454Eu, "unknown not lowered yet"); return;
L_08B3676C:
    rt.unsupported(0x08B3676Cu, 0x432F454Eu, "unknown not lowered yet"); return;
L_08B36794:
    rt.unsupported(0x08B36794u, 0x432F454Eu, "unknown not lowered yet"); return;
L_08B367A0:
    rt.unsupported(0x08B367A0u, 0x00003354u, "special? not lowered yet"); return;
L_08B367BC:
    rt.unsupported(0x08B367BCu, 0x432F454Eu, "unknown not lowered yet"); return;
L_08B367E4:
    rt.unsupported(0x08B367E4u, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B367F4:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36800u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B3680C:
    rt.unsupported(0x08B3680Cu, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B36818:
    rt.unsupported(0x08B36818u, 0x00003354u, "special? not lowered yet"); return;
L_08B36834:
    rt.unsupported(0x08B36834u, 0x442F454Eu, "cop1? not lowered yet"); return;
L_08B3685C:
    rt.unsupported(0x08B3685Cu, 0x452F454Eu, "cop1? not lowered yet"); return;
L_08B36868:
    rt.unsupported(0x08B36868u, 0x00003354u, "special? not lowered yet"); return;
L_08B36884:
    rt.unsupported(0x08B36884u, 0x462F454Eu, "cop1? not lowered yet"); return;
L_08B368AC:
    rt.unsupported(0x08B368ACu, 0x462F454Eu, "cop1? not lowered yet"); return;
L_08B368C4:
    // nop
    rt.unsupported(0x08B368C8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B368CC:
    if (ctx.gpr[10] != ctx.gpr[3]) {
    rt.unsupported(0x08B368D0u, 0x45435354u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 83u, 0x08B4260Cu>(ctx, &aot_mem); return;
    }
    goto L_08B368D4;
L_08B368D4:
    rt.unsupported(0x08B368D4u, 0x482F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B368E0:
    rt.unsupported(0x08B368E0u, 0x00003354u, "special? not lowered yet"); return;
L_08B368F8:
    rt.unsupported(0x08B368F8u, 0x45435354u, "cop1? not lowered yet"); return;
L_08B368FC:
    rt.unsupported(0x08B368FCu, 0x482F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B36924:
    rt.unsupported(0x08B36924u, 0x4B2F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B3694C:
    rt.unsupported(0x08B3694Cu, 0x4C2F454Eu, "unknown not lowered yet"); return;
L_08B36974:
    rt.unsupported(0x08B36974u, 0x4D2F454Eu, "unknown not lowered yet"); return;
L_08B36980:
    rt.unsupported(0x08B36980u, 0x00000033u, "special? not lowered yet"); return;
L_08B3699C:
    rt.unsupported(0x08B3699Cu, 0x4F2F454Eu, "unknown not lowered yet"); return;
L_08B369C4:
    rt.unsupported(0x08B369C8u, 0x554A4655u, "control flow in delay slot"); return;
L_08B369CC:
    rt.unsupported(0x08B369CCu, 0x412E5453u, "unknown not lowered yet"); return;
L_08B369EC:
    if (ctx.gpr[25] == ctx.gpr[15]) {
    rt.unsupported(0x08B369F0u, 0x4E4F5941u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 59u, 0x08B47F28u>(ctx, &aot_mem); return;
    }
    goto L_08B369F4;
L_08B369F4:
    rt.unsupported(0x08B369F4u, 0x412E5241u, "unknown not lowered yet"); return;
L_08B36A14:
    if (ctx.gpr[25] == ctx.gpr[15]) {
    rt.unsupported(0x08B36A18u, 0x4C494349u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 60u, 0x08B47F50u>(ctx, &aot_mem); return;
    }
    goto L_08B36A1C;
L_08B36A1C:
    rt.unsupported(0x08B36A1Cu, 0x412E4E41u, "unknown not lowered yet"); return;
L_08B36A3C:
    if (ctx.gpr[1] != ctx.gpr[15]) {
    rt.unsupported(0x08B36A40u, 0x464F4548u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 62u, 0x08B47F78u>(ctx, &aot_mem); return;
    }
    goto L_08B36A44;
L_08B36A44:
    rt.unsupported(0x08B36A44u, 0x412E5245u, "unknown not lowered yet"); return;
L_08B36A64:
    rt.unsupported(0x08B36A64u, 0x492F454Eu, "cop2/vfpu not lowered yet"); return;
L_08B36A6C:
    ctx.gpr[20] = (ctx.gpr[26] & 16686u);
    // nop
    goto L_08B36A74;
L_08B36A74:
    // nop
    // nop
    goto L_08B36A7C;
L_08B36A7C:
    // nop
    rt.unsupported(0x08B36A80u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36A84:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    ctx.gpr[3] = (ctx.gpr[26] < static_cast<std::uint32_t>(18771) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 95u, 0x08B427C4u>(ctx, &aot_mem); return;
    }
    goto L_08B36A8C;
L_08B36A8C:
    rt.unsupported(0x08B36A8Cu, 0x414E4946u, "unknown not lowered yet"); return;
L_08B36A94:
    rt.unsupported(0x08B36A94u, 0x00003354u, "special? not lowered yet"); return;
L_08B36A9C:
    // nop
    // nop
    goto L_08B36AA4;
L_08B36AA4:
    // nop
    rt.unsupported(0x08B36AA8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36AAC:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    ctx.gpr[3] = (ctx.gpr[26] < static_cast<std::uint32_t>(18771) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 96u, 0x08B427ECu>(ctx, &aot_mem); return;
    }
    goto L_08B36AB4;
L_08B36AB4:
    rt.unsupported(0x08B36AB4u, 0x4353494Du, "unknown not lowered yet"); return;
L_08B36ABC:
    rt.unsupported(0x08B36ABCu, 0x00335441u, "special? not lowered yet"); return;
L_08B36AC4:
    // nop
    // nop
    goto L_08B36ACC;
L_08B36ACC:
    // nop
    rt.unsupported(0x08B36AD0u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B36AD4:
    if (ctx.gpr[10] != ctx.gpr[13]) {
    ctx.gpr[3] = (ctx.gpr[26] < static_cast<std::uint32_t>(18771) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 97u, 0x08B42814u>(ctx, &aot_mem); return;
    }
    goto L_08B36ADC;
L_08B36ADC:
    rt.unsupported(0x08B36ADCu, 0x4353494Du, "unknown not lowered yet"); return;
L_08B36AE4:
    rt.unsupported(0x08B36AE4u, 0x00335441u, "special? not lowered yet"); return;
L_08B36AEC:
    // nop
    // nop
    goto L_08B36AF4;
L_08B36AF4:
    // nop
    rt.unsupported(0x08B36AF8u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36AFC:
    rt.unsupported(0x08B36AFCu, 0x42480000u, "unknown not lowered yet"); return;
L_08B36B04:
    // nop
    // nop
    goto L_08B36B0C;
L_08B36B0C:
    // nop
    // nop
    goto L_08B36B14;
L_08B36B14:
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    goto L_08B36B1C;
L_08B36B1C:
    // nop
    rt.unsupported(0x08B36B20u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36B24:
    rt.unsupported(0x08B36B24u, 0x42480000u, "unknown not lowered yet"); return;
L_08B36B2C:
    // nop
    // nop
    goto L_08B36B34;
L_08B36B34:
    // nop
    // nop
    goto L_08B36B3C;
L_08B36B3C:
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    goto L_08B36B44;
L_08B36B44:
    // nop
    rt.unsupported(0x08B36B48u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36B4C:
    rt.unsupported(0x08B36B4Cu, 0x42480000u, "unknown not lowered yet"); return;
L_08B36B54:
    // nop
    // nop
    goto L_08B36B5C;
L_08B36B5C:
    // nop
    // nop
    goto L_08B36B64;
L_08B36B64:
    (void)(0u << 16u);
    ctx.gpr[18] = (18725u << 16u);
    goto L_08B36B6C;
L_08B36B6C:
    // nop
    // nop
    goto L_08B36B74;
L_08B36B74:
    // nop
    // nop
    goto L_08B36B7C;
L_08B36B7C:
    rt.unsupported(0x08B36B7Cu, 0x00000001u, "special? not lowered yet"); return;
L_08B36B84:
    // nop
    // nop
    goto L_08B36B8C;
L_08B36B8C:
    // nop
    goto L_08B36B90;
L_08B36B90:
    // nop
    goto L_08B36B94;
L_08B36B94:
    rt.unsupported(0x08B36B98u, 0x089D99ACu, "control flow in delay slot"); return;
L_08B36B9C:
    // nop
    rt.unsupported(0x08B36BA0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36BA4:
    rt.unsupported(0x08B36BA4u, 0x42480000u, "unknown not lowered yet"); return;
L_08B36BAC:
    // nop
    // nop
    goto L_08B36BB4;
L_08B36BB4:
    // nop
    // nop
    goto L_08B36BBC;
L_08B36BBC:
    // nop
    rt.unsupported(0x08B36BC4u, 0x0891CF34u, "control flow in delay slot"); return;
L_08B36BC4:
    rt.unsupported(0x08B36BC8u, 0x40666666u, "unknown not lowered yet"); return;
    ctx.pc = 0x02473CD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B36BCC:
    rt.unsupported(0x08B36BCCu, 0x42480000u, "unknown not lowered yet"); return;
L_08B36BD4:
    // nop
    // nop
    goto L_08B36BDC;
L_08B36BDC:
    // nop
    // nop
    goto L_08B36BE4;
L_08B36BE4:
    // nop
    jump_target = 0u;
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B36BEC:
    // nop
    rt.unsupported(0x08B36BF0u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36BF4:
    rt.unsupported(0x08B36BF4u, 0x42480000u, "unknown not lowered yet"); return;
L_08B36BFC:
    // nop
    // nop
    goto L_08B36C04;
L_08B36C04:
    // nop
    // nop
    goto L_08B36C0C;
L_08B36C0C:
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    // nop
    goto L_08B36C14;
L_08B36C14:
    // nop
    rt.unsupported(0x08B36C18u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36C1C:
    rt.unsupported(0x08B36C1Cu, 0x42480000u, "unknown not lowered yet"); return;
L_08B36C24:
    // nop
    // nop
    goto L_08B36C2C;
L_08B36C2C:
    // nop
    // nop
    goto L_08B36C34;
L_08B36C34:
    // nop
    // nop
    goto L_08B36C3C;
L_08B36C3C:
    // nop
    rt.unsupported(0x08B36C40u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36C44:
    rt.unsupported(0x08B36C44u, 0x42480000u, "unknown not lowered yet"); return;
L_08B36C4C:
    // nop
    // nop
    goto L_08B36C54;
L_08B36C54:
    // nop
    // nop
    goto L_08B36C5C;
L_08B36C5C:
    ctx.gpr[3] = (ctx.gpr[29] ^ 55050u);
    goto L_08B36C60;
L_08B36C60:
    // nop
    goto L_08B36C64;
L_08B36C64:
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    goto L_08B36C6C;
L_08B36C6C:
    // vflush: architectural no-op that retains VFPU prefixes
    goto L_08B36C70;
L_08B36C70:
    // vflush: architectural no-op that retains VFPU prefixes
    goto L_08B36C74;
L_08B36C74:
    // nop
    // nop
    goto L_08B36C7C;
L_08B36C7C:
    // nop
    rt.unsupported(0x08B36C80u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36CBC:
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B36CEC;
L_08B36CEC:
    // nop
    // nop
    goto L_08B36CF4;
L_08B36CF4:
    // nop
    // nop
    // nop
    rt.unsupported(0x08B36D00u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36D5C:
    (void)(0u << 16u);
    // nop
    // nop
    goto L_08B36D68;
L_08B36D68:
    // nop
    (void)(0u << 16u);
    // nop
    goto L_08B36D74;
L_08B36D74:
    // nop
    // nop
    (void)(0u << 16u);
    // nop
    // nop
    rt.unsupported(0x08B36D88u, 0x40666666u, "unknown not lowered yet"); return;
L_08B36DAC:
    // nop
    rt.unsupported(0x08B36DB4u, 0x08930298u, "control flow in delay slot"); return;
L_08B36DB8:
    rt.unsupported(0x08B36DBCu, 0x08B1564Cu, "control flow in delay slot"); return;
L_08B36EE0:
    rt.unsupported(0x08B36EE4u, 0x08B159CCu, "control flow in delay slot"); return;
L_08B37028:
    rt.unsupported(0x08B3702Cu, 0x08B15E18u, "control flow in delay slot"); return;
L_08B3705C:
    // nop
    { const bool signed_ok = ctx.execute_signed_sub(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B37060u, 0x00000162u); return; } }
    rt.unsupported(0x08B37064u, 0x00000001u, "special? not lowered yet"); return;
L_08B37140:
    (void)(ctx.hi);
    rt.unsupported(0x08B37144u, 0x0000001Du, "special? not lowered yet"); return;
L_08B37148:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B3714Cu, 0x0000001Eu, "special? not lowered yet"); return;
L_08B37150:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B37154u, 0x0000001Fu, "special? not lowered yet"); return;
L_08B37158:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B3715Cu, 0x00000020u); return; } }
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(0u + 0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    { const bool signed_ok = ctx.execute_signed_sub(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B3716Cu, 0x00000022u); return; } }
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(0u - 0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(0u & 0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(0u | 0u);
    rt.unsupported(0x08B37188u, 0x00000014u, "special? not lowered yet"); return;
L_08B372FC:
    rt.unsupported(0x08B372FCu, 0x00000054u, "special? not lowered yet"); return;
L_08B37368:
    (void)(0u << (0u & 31u));
    { const bool signed_ok = ctx.execute_signed_sub(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B3736Cu, 0x00000062u); return; } }
    (void)(0u << (0u & 31u));
    (void)(0u - 0u);
    (void)(0u << (0u & 31u));
    (void)(0u & 0u);
    (void)(0u << (0u & 31u));
    (void)(0u | 0u);
    rt.unsupported(0x08B37388u, 0x00002014u, "special? not lowered yet"); return;
L_08B375A4:
    (void)(0u | 0u);
    (void)(ctx.hi);
    (void)(0u ^ 0u);
    (void)(ctx.lo);
    goto L_08B375B4;
L_08B375B4:
    (void)(~(0u | 0u));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B375BCu, 0x000000E8u, "special? not lowered yet"); return;
L_08B375F4:
    rt.unsupported(0x08B375F4u, 0x000000EFu, "special? not lowered yet"); return;
L_08B375FC:
    rt.unsupported(0x08B375FCu, 0x000000F0u, "special? not lowered yet"); return;
L_08B37604:
    rt.unsupported(0x08B37604u, 0x000000F1u, "special? not lowered yet"); return;
L_08B37614:
    rt.unsupported(0x08B37614u, 0x000000F3u, "special? not lowered yet"); return;
L_08B3761C:
    rt.unsupported(0x08B3761Cu, 0x000000F4u, "special? not lowered yet"); return;
L_08B3762C:
    rt.unsupported(0x08B3762Cu, 0x000000F6u, "special? not lowered yet"); return;
L_08B3763C:
    rt.unsupported(0x08B3763Cu, 0x000000F8u, "special? not lowered yet"); return;
L_08B37644:
    rt.unsupported(0x08B37644u, 0x000000F9u, "special? not lowered yet"); return;
L_08B37664:
    rt.unsupported(0x08B37664u, 0x000000FDu, "special? not lowered yet"); return;
L_08B3767C:
    (void)(0u << 4u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B37684;
L_08B37684:
    rt.unsupported(0x08B37684u, 0x00000101u, "special? not lowered yet"); return;
L_08B37694:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 4u));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(0u << (0u & 31u));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B376A4u, 0x00000105u, "special? not lowered yet"); return;
L_08B376AC:
    (void)(0u >> (0u & 31u));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B376BC;
L_08B376BC:
    jump_target = 0u;
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B376CC:
    if (0u == 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B376D4;
L_08B376D4:
    if (0u != 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B376DC;
L_08B376DC:
    rt.unsupported(0x08B376DCu, 0x0000010Cu, "syscall not lowered yet"); return;
L_08B376EC:
    rt.unsupported(0x08B376ECu, 0x0000010Eu, "special? not lowered yet"); return;
L_08B37704:
    ctx.hi = 0u;
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B3770C;
L_08B3770C:
    (void)(ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.lo = 0u;
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B3771Cu, 0x00000114u, "special? not lowered yet"); return;
L_08B37724:
    rt.unsupported(0x08B37724u, 0x00000115u, "special? not lowered yet"); return;
L_08B3772C:
    (void)(static_cast<std::uint32_t>(std::countl_zero(0u)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B37734;
L_08B37734:
    rt.unsupported(0x08B37738u, 0x08B15E90u, "control flow in delay slot"); return;
L_08B37748:
    rt.unsupported(0x08B37748u, 0x000000B2u, "special? not lowered yet"); return;
L_08B37770:
    rt.unsupported(0x08B37774u, 0x08B15ECCu, "control flow in delay slot"); return;
L_08B37790:
    (void)(static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 1u : 0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(0u < 0u ? 1u : 0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    (void)(static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B377B0u, 0x000000AEu, "special? not lowered yet"); return;
L_08B377D0:
    rt.unsupported(0x08B377D4u, 0x08B15F2Cu, "control flow in delay slot"); return;
L_08B37818:
    rt.unsupported(0x08B3781Cu, 0x08B16038u, "control flow in delay slot"); return;
L_08B37860:
    rt.unsupported(0x08B37864u, 0x08B16144u, "control flow in delay slot"); return;
L_08B3787C:
    rt.unsupported(0x08B37880u, 0x08B161A0u, "control flow in delay slot"); return;
L_08B378A8:
    rt.unsupported(0x08B378ACu, 0x08B16250u, "control flow in delay slot"); return;
L_08B378F0:
    rt.unsupported(0x08B378F0u, 0x000000B7u, "special? not lowered yet"); return;
L_08B37980:
    rt.unsupported(0x08B37984u, 0x08B158E0u, "control flow in delay slot"); return;
L_08B3798C:
    rt.unsupported(0x08B37990u, 0x08B15844u, "control flow in delay slot"); return;
L_08B379A0:
    rt.unsupported(0x08B379A4u, 0x08B16360u, "control flow in delay slot"); return;
L_08B379B4:
    rt.unsupported(0x08B379B8u, 0x08B163B0u, "control flow in delay slot"); return;
L_08B379C8:
    rt.unsupported(0x08B379CCu, 0x08B163CCu, "control flow in delay slot"); return;
L_08B379DC:
    rt.unsupported(0x08B379E0u, 0x08B163E8u, "control flow in delay slot"); return;
L_08B379E8:
    rt.unsupported(0x08B379ECu, 0x08B16410u, "control flow in delay slot"); return;
L_08B379F8:
    rt.unsupported(0x08B379FCu, 0x08B16454u, "control flow in delay slot"); return;
L_08B37A0C:
    rt.unsupported(0x08B37A10u, 0x08B164A8u, "control flow in delay slot"); return;
L_08B37A14:
    rt.unsupported(0x08B37A18u, 0x08B164C8u, "control flow in delay slot"); return;
L_08B37A20:
    rt.unsupported(0x08B37A24u, 0x08B164F8u, "control flow in delay slot"); return;
L_08B37A30:
    rt.unsupported(0x08B37A34u, 0x08B16534u, "control flow in delay slot"); return;
L_08B37A40:
    rt.unsupported(0x08B37A44u, 0x08B16570u, "control flow in delay slot"); return;
L_08B37A50:
    rt.unsupported(0x08B37A54u, 0x08B165A4u, "control flow in delay slot"); return;
L_08B37A5C:
    rt.unsupported(0x08B37A60u, 0x08B165BCu, "control flow in delay slot"); return;
L_08B37A68:
    rt.unsupported(0x08B37A6Cu, 0x08B158ECu, "control flow in delay slot"); return;
L_08B37A74:
    rt.unsupported(0x08B37A78u, 0x08B16608u, "control flow in delay slot"); return;
L_08B37A78:
    rt.unsupported(0x08B37A7Cu, 0x08B16608u, "control flow in delay slot"); return;
L_08B37A84:
    jump_target = 0u;
    ctx.gpr[31] = (0x08B37A8Cu);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B37A8Cu) goto L_08B37A8C;
    return;
L_08B37A8C:
    if (0u == 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    if (0u != 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B37A9Cu, 0x000000CCu, "syscall not lowered yet"); return;
L_08B37AAC:
    jump_target = 0u;
    ctx.gpr[31] = (0x08B37AB4u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B37AB4u) goto L_08B37AB4;
    return;
L_08B37AB4:
    if (0u == 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    if (0u != 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B37AC4u, 0x000000CCu, "syscall not lowered yet"); return;
L_08B37AD4:
    jump_target = 0u;
    ctx.gpr[31] = (0x08B37ADCu);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B37ADCu) goto L_08B37ADC;
    return;
L_08B37ADC:
    if (0u == 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    if (0u != 0u) (void)(0u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B37AECu, 0x000000CCu, "syscall not lowered yet"); return;
L_08B37AFC:
    rt.unsupported(0x08B37B00u, 0x08B1662Cu, "control flow in delay slot"); return;
L_08B37B0C:
    rt.unsupported(0x08B37B10u, 0x000000CEu, "special? not lowered yet"); return;
    ctx.pc = 0x02C59940u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B37B10:
    rt.unsupported(0x08B37B10u, 0x000000CEu, "special? not lowered yet"); return;
L_08B37B2C:
    (void)(ctx.hi);
    goto L_08B37B30;
L_08B37B30:
    (void)(ctx.lo);
    ctx.pc = 0x02C59960u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B37B34:
    (void)(ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B37B3C;
L_08B37B3C:
    rt.unsupported(0x08B37B40u, 0x08B16664u, "control flow in delay slot"); return;
L_08B37B44:
    rt.unsupported(0x08B37B48u, 0x08B16674u, "control flow in delay slot"); return;
L_08B37B4C:
    ctx.lo = 0u;
    rt.unsupported(0x08B37B50u, 0x0000001Cu, "special? not lowered yet"); return;
L_08B37B54:
    rt.unsupported(0x08B37B54u, 0x000000D4u, "special? not lowered yet"); return;
L_08B37B5C:
    rt.unsupported(0x08B37B5Cu, 0x000000D5u, "special? not lowered yet"); return;
L_08B37B64:
    (void)(static_cast<std::uint32_t>(std::countl_zero(0u)));
    rt.unsupported(0x08B37B68u, 0x0000001Cu, "special? not lowered yet"); return;
L_08B37B6C:
    rt.unsupported(0x08B37B70u, 0x08B16688u, "control flow in delay slot"); return;
L_08B37B74:
    rt.unsupported(0x08B37B78u, 0x08B166A4u, "control flow in delay slot"); return;
L_08B37B7C:
    rt.unsupported(0x08B37B80u, 0x08B166C0u, "control flow in delay slot"); return;
L_08B37B84:
    (void)(static_cast<std::uint32_t>(std::countl_one(0u)));
    ctx.pc = 0x02C59B40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B37B88:
    (void)(static_cast<std::uint32_t>(std::countl_one(0u)));
    goto L_08B37B8C;
L_08B37B8C:
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B37B94;
L_08B37B94:
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::uint64_t product = static_cast<std::uint64_t>(0u) * static_cast<std::uint64_t>(0u); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    goto L_08B37B9C;
L_08B37B9C:
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    goto L_08B37BA4;
L_08B37BA4:
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    { const std::uint32_t dividend = 0u; ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; }
    goto L_08B37BAC;
L_08B37BAC:
    { const std::int32_t dividend = static_cast<std::int32_t>(0u); ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); }
    rt.unsupported(0x08B37BB0u, 0x000000DCu, "special? not lowered yet"); return;
L_08B37BB4:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    rt.unsupported(0x08B37BB8u, 0x000000DDu, "special? not lowered yet"); return;
L_08B37BBC:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B37BC0;
L_08B37BC0:
    rt.unsupported(0x08B37BC4u, 0x08B166E4u, "control flow in delay slot"); return;
L_08B37BC4:
    rt.unsupported(0x08B37BC8u, 0x08B166ECu, "control flow in delay slot"); return;
L_08B37BDC:
    rt.unsupported(0x08B37BDCu, 0x000000DEu, "special? not lowered yet"); return;
L_08B37C14:
    rt.unsupported(0x08B37C18u, 0x08B16720u, "control flow in delay slot"); return;
L_08B37C28:
    rt.unsupported(0x08B37C2Cu, 0x08B16750u, "control flow in delay slot"); return;
L_08B37C3C:
    rt.unsupported(0x08B37C40u, 0x08B1678Cu, "control flow in delay slot"); return;
L_08B37C50:
    rt.unsupported(0x08B37C54u, 0x08B167A4u, "control flow in delay slot"); return;
L_08B37C64:
    rt.unsupported(0x08B37C68u, 0x08B167E4u, "control flow in delay slot"); return;
L_08B37C78:
    rt.unsupported(0x08B37C7Cu, 0x08B16824u, "control flow in delay slot"); return;
L_08B37C8C:
    rt.unsupported(0x08B37C90u, 0x08B16850u, "control flow in delay slot"); return;
L_08B37C90:
    rt.unsupported(0x08B37C94u, 0x08B16850u, "control flow in delay slot"); return;
L_08B37CA0:
    rt.unsupported(0x08B37CA4u, 0x08B16878u, "control flow in delay slot"); return;
L_08B37CB4:
    rt.unsupported(0x08B37CB8u, 0x08B168A0u, "control flow in delay slot"); return;
L_08B37CC8:
    rt.unsupported(0x08B37CCCu, 0x08B168D4u, "control flow in delay slot"); return;
L_08B37CDC:
    rt.unsupported(0x08B37CE0u, 0x08B1690Cu, "control flow in delay slot"); return;
L_08B37CF0:
    rt.unsupported(0x08B37CF4u, 0x08B16944u, "control flow in delay slot"); return;
L_08B37D04:
    rt.unsupported(0x08B37D08u, 0x08B16974u, "control flow in delay slot"); return;
L_08B37D0C:
    rt.unsupported(0x08B37D10u, 0x08B1698Cu, "control flow in delay slot"); return;
L_08B37D2C:
    rt.unsupported(0x08B37D30u, 0x08B169FCu, "control flow in delay slot"); return;
L_08B37D30:
    rt.unsupported(0x08B37D34u, 0x08B16A08u, "control flow in delay slot"); return;
L_08B37D34:
    rt.unsupported(0x08B37D38u, 0x08B16A1Cu, "control flow in delay slot"); return;
L_08B37D3C:
    rt.unsupported(0x08B37D40u, 0x08B16A38u, "control flow in delay slot"); return;
L_08B37D40:
    rt.unsupported(0x08B37D44u, 0x08B16A48u, "control flow in delay slot"); return;
L_08B37D48:
    rt.unsupported(0x08B37D4Cu, 0x08B16A60u, "control flow in delay slot"); return;
L_08B37D50:
    rt.unsupported(0x08B37D54u, 0x08B16A7Cu, "control flow in delay slot"); return;
L_08B37D54:
    rt.unsupported(0x08B37D58u, 0x08B16A90u, "control flow in delay slot"); return;
L_08B37D64:
    rt.unsupported(0x08B37D68u, 0x08B16ACCu, "control flow in delay slot"); return;
L_08B37D70:
    rt.unsupported(0x08B37D74u, 0x08B16B00u, "control flow in delay slot"); return;
L_08B37D74:
    rt.unsupported(0x08B37D78u, 0x08B16B14u, "control flow in delay slot"); return;
L_08B37D7C:
    rt.unsupported(0x08B37D80u, 0x08B16B3Cu, "control flow in delay slot"); return;
L_08B37D88:
    rt.unsupported(0x08B37D8Cu, 0x08B16B70u, "control flow in delay slot"); return;
L_08B37D90:
    rt.unsupported(0x08B37D94u, 0x08B16B94u, "control flow in delay slot"); return;
L_08B37D98:
    rt.unsupported(0x08B37D9Cu, 0x08B16BB8u, "control flow in delay slot"); return;
L_08B37D9C:
    rt.unsupported(0x08B37DA0u, 0x08B16BCCu, "control flow in delay slot"); return;
L_08B37DA0:
    rt.unsupported(0x08B37DA4u, 0x08B16BD8u, "control flow in delay slot"); return;
L_08B37DA8:
    rt.unsupported(0x08B37DACu, 0x08B16BFCu, "control flow in delay slot"); return;
L_08B37DB4:
    rt.unsupported(0x08B37DB8u, 0x08B16C2Cu, "control flow in delay slot"); return;
L_08B37DB8:
    rt.unsupported(0x08B37DBCu, 0x08B16C38u, "control flow in delay slot"); return;
L_08B37DC4:
    rt.unsupported(0x08B37DC8u, 0x08B16C5Cu, "control flow in delay slot"); return;
L_08B37DC8:
    // nop
    ctx.pc = 0x02C5B170u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B37DCC:
    // nop
    { const bool signed_ok = ctx.execute_signed_sub(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B37DD0u, 0x000001E2u); return; } }
    rt.unsupported(0x08B37DD4u, 0x00000001u, "special? not lowered yet"); return;
L_08B37DF4:
    rt.unsupported(0x08B37DF8u, 0x08B16C80u, "control flow in delay slot"); return;
L_08B37E04:
    rt.unsupported(0x08B37E08u, 0x08B1564Cu, "control flow in delay slot"); return;
L_08B37E14:
    rt.unsupported(0x08B37E18u, 0x08B16CB0u, "control flow in delay slot"); return;
L_08B37E24:
    rt.unsupported(0x08B37E28u, 0x08B16CB0u, "control flow in delay slot"); return;
L_08B37E34:
    rt.unsupported(0x08B37E38u, 0x08B1564Cu, "control flow in delay slot"); return;
L_08B37E44:
    rt.unsupported(0x08B37E48u, 0x08B16CF0u, "control flow in delay slot"); return;
L_08B37E54:
    rt.unsupported(0x08B37E58u, 0x08B1564Cu, "control flow in delay slot"); return;
L_08B37E64:
    rt.unsupported(0x08B37E68u, 0x08B16D18u, "control flow in delay slot"); return;
L_08B37E74:
    rt.unsupported(0x08B37E78u, 0x08B16D18u, "control flow in delay slot"); return;
L_08B37E84:
    rt.unsupported(0x08B37E88u, 0x08B16D18u, "control flow in delay slot"); return;
L_08B37E94:
    rt.unsupported(0x08B37E98u, 0x08B16D18u, "control flow in delay slot"); return;
L_08B37E9C:
    rt.unsupported(0x08B37EA0u, 0x08B16D24u, "control flow in delay slot"); return;
L_08B37EA4:
    rt.unsupported(0x08B37EA8u, 0x08B16D18u, "control flow in delay slot"); return;
L_08B37EB4:
    rt.unsupported(0x08B37EB8u, 0x08B16D18u, "control flow in delay slot"); return;
L_08B37EC4:
    rt.unsupported(0x08B37EC8u, 0x08B16D18u, "control flow in delay slot"); return;
L_08B37ED4:
    rt.unsupported(0x08B37ED8u, 0x08B16CD4u, "control flow in delay slot"); return;
L_08B37EE4:
    rt.unsupported(0x08B37EE8u, 0x08B16D90u, "control flow in delay slot"); return;
L_08B37EF4:
    rt.unsupported(0x08B37EF8u, 0x08B16DB0u, "control flow in delay slot"); return;
}

void recomp_unit_0204(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0204_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_204(Runtime &runtime) {
    runtime.register_generated_unit(204u, 0x08B34000u, 16384u, &recomp_unit_0204, &recomp_unit_0204_entry);
    runtime.register_function(0x08B34000u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34008u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34010u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34018u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34024u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34054u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34060u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3408Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3413Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34148u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34150u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34190u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34200u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34258u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3427Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B342A8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B342BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B342D8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34300u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34328u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34468u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34470u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B344B0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B344ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3458Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34594u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3459Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345C4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345E4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B345FCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34604u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3460Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34614u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3461Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34624u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34628u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3462Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34634u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3463Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34644u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3464Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34654u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3465Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34664u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3466Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34674u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3467Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34684u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3468Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34694u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3469Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B346A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B346ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B346B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B346BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B346C4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B346CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B346F0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B347E0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34910u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34974u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34984u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34A8Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34CF0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34CF8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D00u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D08u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D0Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D10u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D18u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D20u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D28u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D30u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D38u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D40u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D48u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D50u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D58u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D60u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D68u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D70u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D78u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D80u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D88u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D90u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34D98u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DA0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DA8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DB0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DB8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DC0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DC8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DD0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DD8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DE0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DE8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DF0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34DF8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E00u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E08u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E10u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E18u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E20u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E28u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E30u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E38u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E40u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E48u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E50u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E58u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E60u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E68u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E70u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E78u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E80u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E88u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E90u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34E98u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EA0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EA8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EB0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EB8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EC0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EC8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34ED0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34ED8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EE0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EE8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EF0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34EF8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F00u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F08u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F10u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F18u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F20u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F28u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F30u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F38u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F40u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F48u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F50u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F58u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F60u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F68u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F70u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F78u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F80u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F88u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F90u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34F98u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FA0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FA8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FB0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FB8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FC0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FC4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FC8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FD0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FDCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B34FECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3507Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35094u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B350D8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35110u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35170u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35190u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B351BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B351D0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B351DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B351E8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B351F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35214u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35240u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35250u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35264u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35298u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352B0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352C8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352E0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B352F8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35304u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35310u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3531Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B353ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B353FCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35404u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3540Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35414u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3541Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35424u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3542Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35434u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3543Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35444u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3544Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35454u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3545Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35464u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3546Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35474u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3547Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35484u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3548Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35494u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3549Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354C4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354E4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B354ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35568u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3559Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B355ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35738u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3574Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35760u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35774u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35788u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3579Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B357E8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B357ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35810u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B358B0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B358B8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B358F8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3597Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3599Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35A34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35BD4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35BDCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35BE4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35BECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35BF4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35BFCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C04u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C0Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C1Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C24u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C2Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C3Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C44u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C48u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C60u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35C68u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35CB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35CD8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35E34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35E5Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35E7Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35ED0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35ED8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35EE0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35EE8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35EF0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35EF8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F00u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F08u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F10u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F18u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F20u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F28u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F30u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F38u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F40u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F48u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F50u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35F80u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35FACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B35FE0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3607Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36088u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3608Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36098u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B360A8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B360B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B360C8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B360D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B360DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36104u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3612Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36154u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3615Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36164u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3617Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36188u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B361A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B361CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B361D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B361F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B361F8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36200u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36208u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3621Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36224u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36244u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3624Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3626Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36278u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36294u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B362A0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B362A8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B362BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B362C4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B362E4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B362F0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3630Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36318u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36334u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36338u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3633Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3635Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36364u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36384u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3638Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B363ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B363B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B363D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B363DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B363FCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36404u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36424u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3642Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3644Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36474u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36478u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3649Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364A8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364B0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364B8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364C0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364C4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B364F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36514u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3651Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36534u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3653Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36544u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3654Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36554u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36564u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3656Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3658Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36594u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B365B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B365BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B365DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B365E4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36604u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3660Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3662Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36634u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36654u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3665Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3667Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36684u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36690u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B366A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B366ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B366CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B366D8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B366F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36700u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3671Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36744u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3676Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36794u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B367A0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B367BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B367E4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B367F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3680Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36818u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36834u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3685Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36868u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36884u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B368ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B368C4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B368CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B368D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B368E0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B368F8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B368FCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36924u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3694Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36974u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36980u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3699Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B369C4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B369CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B369ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B369F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A1Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A3Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A44u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A64u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A6Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A7Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A84u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A8Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A94u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36A9Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AA4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36ABCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AC4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36ACCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AD4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36ADCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AE4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AF4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36AFCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B04u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B0Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B1Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B24u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B2Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B3Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B44u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B4Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B54u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B5Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B64u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B6Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B7Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B84u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B8Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B90u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B94u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36B9Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BA4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BBCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BC4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BCCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BD4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BDCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BE4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BF4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36BFCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C04u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C0Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C1Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C24u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C2Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C3Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C44u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C4Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C54u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C5Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C60u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C64u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C6Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C70u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36C7Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36CBCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36CECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36CF4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36D5Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36D68u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36D74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36DACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36DB8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B36EE0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37028u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3705Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37140u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37148u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37150u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37158u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B372FCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37368u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B375A4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B375B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B375F4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B375FCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37604u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37614u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3761Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3762Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3763Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37644u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37664u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3767Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37684u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37694u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B376ACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B376BCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B376CCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B376D4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B376DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B376ECu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37704u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3770Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37724u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3772Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37734u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37748u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37770u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37790u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B377D0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37818u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37860u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3787Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B378A8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B378F0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37980u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B3798Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B379A0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B379B4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B379C8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B379DCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B379E8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B379F8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A0Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A20u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A30u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A40u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A50u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A5Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A68u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A78u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A84u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37A8Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37AACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37AB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37AD4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37ADCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37AFCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B0Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B10u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B2Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B30u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B3Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B44u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B4Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B54u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B5Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B64u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B6Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B7Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B84u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B88u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B8Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B94u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37B9Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37BA4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37BACu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37BB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37BBCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37BC0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37BC4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37BDCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C28u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C3Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C50u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C64u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C78u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C8Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37C90u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37CA0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37CB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37CC8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37CDCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37CF0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D04u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D0Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D2Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D30u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D3Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D40u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D48u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D50u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D54u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D64u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D70u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D7Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D88u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D90u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D98u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37D9Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DA0u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DA8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DB8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DC4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DC8u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DCCu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37DF4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E04u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E14u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E24u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E34u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E44u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E54u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E64u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E74u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E84u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E94u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37E9Cu, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37EA4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37EB4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37EC4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37ED4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37EE4u, &recomp_unit_0204, "recomp_unit_0204");
    runtime.register_function(0x08B37EF4u, &recomp_unit_0204, "recomp_unit_0204");
}
} // namespace psprecomp
