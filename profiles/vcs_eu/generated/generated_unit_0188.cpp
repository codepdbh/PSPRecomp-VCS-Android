#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0188[4093] = {
    1, 0, 0, 0, 2, 0, 0, 0, 0, 3, 0, 0, 0, 0, 4, 0, 5, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0,
    0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 10, 0, 0, 0, 0, 11, 0, 0, 0, 0, 12, 0, 0, 0,
    0, 13, 0, 14, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 19, 0,
    0, 20, 21, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 25, 0,
    26, 27, 0, 0, 0, 0, 0, 0, 28, 0, 0, 29, 0, 30, 31, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 37, 0, 38, 39,
    0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 42, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 45, 0, 46, 47, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 51, 0,
    0, 52, 0, 53, 54, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0,
    0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 60, 0, 61, 62, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0,
    0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 66, 0, 0,
    0, 0, 67, 0, 0, 68, 0, 69, 70, 0, 0, 0, 0, 71, 0, 0, 72, 0, 73, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 77, 0, 0, 0, 0, 0, 0, 78, 0, 79, 0, 0, 80, 0, 81, 0, 0, 0, 0, 82,
    0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    84, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 88, 0, 89, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 92, 0, 0, 93,
    0, 0, 0, 0, 0, 0, 0, 94, 0, 95, 0, 0, 96, 0, 0, 97, 98, 0, 99, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 0, 102, 103,
    0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 105, 0, 106, 0, 0, 0, 107, 108, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 110, 0, 0, 111, 0, 0, 0, 0, 0, 112, 0, 0, 0, 0, 0, 0, 113, 0, 114, 0, 0, 0, 0, 115, 0, 0,
    116, 0, 0, 117, 0, 0, 0, 0, 0, 0, 0, 0, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 120, 0, 0, 0, 0, 121, 0, 0,
    0, 122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 124, 0, 0, 0, 0, 125, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 128, 0, 0, 0, 0, 129, 0, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 132,
    0, 0, 0, 0, 133, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 0, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 143, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 149, 0, 0, 150, 0, 151, 0,
    0, 152, 0, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 155, 0, 0, 156, 0, 0, 157, 0, 0, 158, 0, 0, 0, 159, 0, 0,
    160, 0, 161, 0, 0, 162, 0, 0, 0, 0, 163, 0, 0, 164, 0, 0, 165, 0, 0, 166, 0, 0, 0, 167, 0, 0, 0, 0, 0, 0, 168, 0,
    0, 0, 0, 169, 0, 0, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171, 0, 0, 172, 0, 0, 173, 0,
    0, 174, 0, 0, 175, 0, 0, 0, 176, 0, 0, 177, 0, 178, 0, 0, 179, 0, 0, 0, 0, 180, 0, 0, 181, 0, 0, 182, 0, 0, 183, 0,
    0, 0, 184, 0, 0, 0, 185, 0, 0, 186, 0, 0, 187, 0, 0, 188, 0, 0, 189, 0, 0, 0, 0, 190, 0, 0, 191, 0, 0, 192, 0, 0,
    193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 195, 0, 0, 196, 0, 0, 197, 0, 0, 198, 0, 0, 0, 199, 0, 0, 200, 0,
    0, 201, 0, 0, 202, 0, 0, 203, 0, 204, 0, 0, 205, 0, 0, 0, 0, 206, 0, 0, 207, 0, 0, 208, 0, 0, 209, 0, 0, 0, 0, 0,
    0, 210, 0, 0, 0, 0, 0, 211, 0, 0, 0, 212, 0, 0, 0, 0, 213, 0, 214, 0, 0, 215, 0, 216, 0, 0, 0, 217, 0, 0, 0, 0,
    218, 0, 219, 0, 0, 0, 0, 220, 0, 0, 0, 0, 221, 0, 222, 0, 0, 223, 0, 0, 0, 0, 0, 0, 0, 0, 224, 0, 225, 0, 226, 0,
    0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 230, 0, 0, 0, 0, 0, 231,
    0, 0, 0, 0, 232, 0, 0, 233, 0, 0, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 236, 0, 237, 0, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 239, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 241,
    0, 0, 0, 0, 0, 242, 0, 0, 0, 243, 0, 0, 0, 244, 0, 0, 0, 245, 0, 0, 0, 246, 0, 0, 0, 247, 0, 0, 0, 248, 0, 0,
    0, 249, 0, 0, 250, 0, 0, 0, 251, 0, 0, 0, 252, 0, 0, 0, 253, 0, 0, 0, 254, 0, 0, 0, 255, 0, 0, 0, 256, 0, 0, 0,
    257, 0, 0, 0, 258, 0, 0, 0, 259, 0, 0, 0, 260, 0, 0, 261, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 264, 0, 0, 0, 265, 0,
    0, 0, 266, 0, 0, 267, 0, 0, 0, 0, 268, 0, 0, 0, 0, 269, 0, 0, 0, 0, 270, 0, 271, 0, 0, 0, 0, 272, 0, 0, 0, 0,
    273, 0, 0, 274, 0, 0, 0, 0, 275, 0, 276, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 279,
    0, 0, 0, 0, 0, 280, 0, 0, 281, 0, 282, 0, 0, 283, 0, 0, 284, 0, 0, 285, 0, 0, 0, 286, 0, 0, 0, 287, 0, 288, 289, 0,
    290, 0, 291, 0, 0, 292, 0, 293, 0, 0, 0, 0, 294, 0, 0, 295, 0, 0, 296, 0, 297, 0, 298, 0, 299, 0, 300, 0, 0, 301, 302, 0,
    0, 0, 0, 0, 303, 0, 304, 0, 305, 0, 306, 0, 307, 0, 0, 308, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 309, 0, 0, 310, 0, 311,
    0, 312, 0, 0, 313, 0, 314, 0, 0, 0, 0, 0, 315, 0, 0, 0, 316, 0, 317, 0, 318, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 321, 0, 322, 0, 0, 0, 0, 323, 0, 0, 324, 0, 0, 0, 325, 0, 0, 0, 326, 327, 0, 0,
    0, 328, 0, 329, 0, 330, 0, 331, 0, 332, 0, 0, 0, 0, 0, 0, 333, 0, 334, 0, 335, 0, 336, 0, 0, 0, 0, 0, 337, 0, 338, 0,
    0, 0, 0, 339, 0, 0, 0, 0, 340, 0, 341, 0, 342, 0, 0, 0, 0, 343, 0, 0, 0, 344, 0, 0, 0, 0, 0, 345, 0, 0, 0, 346,
    0, 347, 0, 348, 0, 0, 349, 0, 350, 0, 351, 0, 0, 0, 0, 352, 0, 353, 0, 354, 0, 0, 355, 0, 0, 0, 356, 0, 357, 0, 358, 359,
    0, 0, 0, 0, 0, 0, 360, 0, 0, 0, 0, 0, 0, 0, 361, 0, 362, 363, 0, 364, 0, 0, 365, 0, 0, 366, 0, 367, 368, 369, 0, 0,
    370, 0, 0, 0, 0, 0, 371, 0, 372, 0, 0, 0, 0, 373, 0, 374, 0, 0, 0, 0, 375, 0, 376, 0, 0, 0, 0, 377, 0, 378, 0, 0,
    0, 0, 379, 0, 380, 0, 0, 0, 0, 381, 0, 382, 0, 0, 0, 0, 383, 0, 384, 0, 0, 0, 0, 385, 0, 386, 0, 0, 0, 0, 387, 0,
    388, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 391, 0, 392, 393, 0, 394, 0, 0, 395, 0, 0, 396, 0, 397, 398, 399, 0, 0, 400, 0, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0,
    0, 402, 0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 404, 405, 0, 406, 0, 0, 407, 0, 0, 408, 0, 409, 410, 411, 0, 0, 412, 0, 0, 0,
    0, 0, 413, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 416, 0, 417, 418, 0, 419, 0, 0, 420,
    0, 0, 421, 0, 422, 423, 424, 0, 0, 425, 0, 0, 0, 0, 0, 426, 0, 0, 427, 0, 428, 0, 429, 0, 0, 430, 0, 431, 0, 0, 432, 0,
    433, 0, 0, 434, 0, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 436, 0, 437, 438, 0, 439, 0, 0, 440, 0, 0, 441, 0,
    442, 443, 444, 0, 0, 445, 0, 0, 0, 0, 0, 446, 0, 447, 0, 448, 0, 0, 0, 0, 0, 449, 0, 0, 450, 0, 0, 0, 0, 0, 0, 451,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 454, 0, 0, 455, 0,
    456, 0, 457, 0, 0, 0, 458, 0, 459, 0, 460, 0, 461, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0, 464, 0, 0,
    465, 0, 0, 466, 0, 0, 0, 467, 468, 0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0,
    0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 475, 0, 476, 0, 0, 0, 0, 477, 0, 0, 0, 0, 478, 0, 0, 479, 0, 0, 480, 0, 0,
    0, 0, 481, 0, 0, 482, 0, 0, 483, 0, 0, 0, 0, 484, 0, 0, 485, 0, 0, 486, 0, 0, 0, 0, 487, 0, 0, 488, 0, 0, 489, 0,
    0, 0, 0, 490, 0, 0, 491, 0, 0, 492, 0, 0, 0, 0, 493, 0, 0, 494, 0, 0, 0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0, 0, 498, 0, 499, 500, 0, 0, 0, 0, 0, 0, 0, 501, 0, 0, 502,
    0, 0, 0, 0, 503, 0, 0, 0, 504, 0, 505, 0, 506, 0, 0, 507, 0, 508, 509, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 510, 0, 0,
    0, 511, 0, 0, 0, 0, 512, 0, 513, 0, 0, 514, 0, 515, 0, 0, 0, 0, 0, 516, 517, 0, 0, 0, 0, 518, 0, 519, 0, 0, 0, 0,
    520, 0, 0, 0, 521, 0, 522, 0, 0, 0, 0, 523, 0, 524, 0, 0, 0, 0, 0, 0, 0, 525, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 526, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 0, 0, 0, 528, 0, 0, 0, 0, 0, 529, 0, 0, 0, 530, 0, 531, 532, 533, 0,
    534, 0, 0, 0, 535, 0, 0, 0, 0, 0, 536, 0, 537, 0, 538, 0, 0, 0, 539, 0, 540, 0, 541, 0, 542, 0, 0, 0, 543, 0, 0, 0,
    0, 0, 544, 0, 545, 0, 546, 0, 0, 0, 547, 0, 548, 0, 549, 0, 550, 0, 0, 0, 551, 0, 0, 0, 0, 0, 552, 0, 553, 0, 554, 0,
    0, 0, 555, 0, 556, 0, 557, 0, 558, 0, 0, 0, 559, 0, 0, 0, 0, 0, 560, 0, 561, 0, 562, 0, 0, 0, 563, 0, 564, 0, 565, 0,
    566, 0, 0, 0, 567, 0, 0, 0, 0, 0, 568, 0, 569, 0, 570, 0, 0, 0, 571, 0, 572, 0, 573, 0, 574, 0, 0, 0, 0, 575, 0, 0,
    0, 0, 0, 576, 0, 577, 0, 578, 0, 0, 579, 0, 580, 0, 581, 0, 582, 0, 583, 584, 0, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 586, 0, 0, 0, 0, 0, 587, 0, 0, 0, 588, 0, 589, 590, 591, 0, 592, 0, 0, 0, 593, 0, 0, 0, 0, 0, 594, 0, 595,
    0, 596, 0, 0, 0, 597, 0, 598, 0, 599, 0, 600, 0, 0, 0, 601, 0, 0, 0, 0, 0, 602, 0, 603, 0, 604, 0, 0, 0, 605, 0, 606,
    0, 607, 0, 608, 0, 0, 0, 609, 0, 0, 0, 0, 0, 610, 0, 611, 0, 612, 0, 0, 0, 613, 0, 614, 0, 615, 0, 616, 0, 0, 0, 617,
    0, 0, 0, 0, 0, 618, 0, 619, 0, 620, 0, 0, 0, 621, 0, 622, 0, 623, 0, 624, 0, 0, 0, 625, 0, 0, 0, 0, 0, 626, 0, 627,
    0, 628, 0, 0, 0, 629, 0, 630, 0, 631, 0, 632, 0, 0, 0, 633, 0, 0, 0, 0, 0, 634, 0, 635, 0, 636, 0, 0, 0, 637, 0, 638,
    0, 639, 0, 640, 0, 0, 0, 641, 0, 0, 0, 0, 0, 642, 0, 643, 0, 644, 0, 0, 0, 645, 0, 646, 0, 647, 0, 648, 0, 0, 0, 649,
    0, 0, 0, 0, 0, 650, 0, 651, 0, 652, 0, 0, 0, 653, 0, 654, 0, 655, 0, 656, 0, 0, 657, 0, 0, 0, 0, 0, 658, 0, 659, 0,
    660, 0, 0, 0, 661, 0, 662, 0, 663, 0, 664, 0, 0, 0, 665, 0, 0, 0, 0, 0, 666, 0, 667, 0, 668, 0, 0, 0, 669, 0, 670, 0,
    671, 0, 672, 0, 0, 0, 673, 0, 0, 0, 0, 0, 674, 0, 675, 0, 676, 0, 0, 0, 677, 0, 678, 0, 679, 0, 680, 0, 0, 0, 681, 0,
    0, 0, 0, 0, 682, 0, 683, 0, 684, 0, 0, 0, 685, 0, 686, 0, 687, 0, 688, 0, 0, 0, 689, 0, 0, 0, 0, 0, 690, 0, 691, 0,
    692, 0, 0, 0, 693, 0, 694, 0, 695, 0, 696, 0, 0, 0, 697, 0, 0, 0, 0, 0, 698, 0, 699, 0, 700, 0, 0, 0, 701, 0, 702, 0,
    703, 0, 704, 0, 0, 0, 705, 0, 0, 0, 0, 0, 706, 0, 707, 0, 708, 0, 0, 0, 709, 0, 710, 0, 711, 0, 712, 0, 0, 0, 713, 0,
    0, 0, 0, 0, 714, 0, 715, 0, 716, 0, 0, 0, 717, 0, 718, 0, 719, 0, 720, 0, 0, 0, 721, 0, 0, 0, 0, 0, 722, 0, 723, 0,
    724, 0, 0, 0, 725, 0, 726, 0, 727, 0, 728, 0, 0, 0, 729, 0, 0, 0, 0, 0, 730, 0, 731, 0, 732, 0, 0, 0, 733, 0, 734, 0,
    735, 0, 736, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 738, 0, 739, 0, 740, 0, 0, 741, 0, 742, 0, 743, 0, 744, 0, 745, 746, 0, 0,
    0, 0, 0, 747, 0, 0, 0, 0, 0, 0, 0, 0, 748, 0, 0, 0, 0, 0, 749, 0, 0, 0, 750, 0, 751, 752, 753, 0, 754, 0, 0, 0,
    755, 0, 0, 0, 0, 0, 756, 0, 757, 0, 758, 0, 0, 0, 759, 0, 760, 0, 761, 0, 762, 0, 0, 763, 0, 0, 0, 0, 0, 764, 0, 765,
    0, 766, 0, 0, 0, 767, 0, 768, 0, 769, 0, 770, 0, 0, 0, 771, 0, 0, 0, 0, 0, 772, 0, 773, 0, 774, 0, 0, 0, 775, 0, 776,
    0, 777, 0, 778, 0, 0, 779, 0, 0, 0, 0, 0, 780, 0, 781, 0, 782, 0, 0, 0, 783, 0, 784, 0, 785, 0, 786, 0, 0, 787, 0, 0,
    0, 0, 0, 788, 0, 789, 0, 790, 0, 0, 0, 791, 0, 792, 0, 793, 0, 794, 0, 0, 795, 0, 0, 0, 0, 0, 796, 0, 797, 0, 798, 0,
    0, 0, 799, 0, 800, 0, 801, 0, 802, 0, 0, 0, 803, 0, 0, 0, 0, 0, 804, 0, 805, 0, 806, 0, 0, 0, 807, 0, 808, 0, 809, 0,
    810, 0, 0, 811, 0, 0, 0, 0, 0, 812, 0, 813, 0, 814, 0, 0, 0, 815, 0, 816, 0, 817, 0, 818, 0, 0, 0, 819, 0, 0, 0, 0,
    0, 820, 0, 821, 0, 822, 0, 0, 0, 823, 0, 824, 0, 825, 0, 826, 0, 0, 0, 827, 0, 0, 0, 0, 0, 828, 0, 829, 0, 830, 0, 0,
    0, 831, 0, 832, 0, 833, 0, 834, 0, 0, 0, 835, 0, 0, 0, 0, 0, 836, 0, 837, 0, 838, 0, 0, 0, 839, 0, 840, 0, 841, 0, 842,
    0, 0, 0, 843, 0, 0, 0, 0, 0, 844, 0, 845, 0, 846, 0, 0, 0, 847, 0, 848, 0, 849, 0, 850, 0, 0, 0, 0, 851, 0, 0, 0,
    0, 0, 852, 0, 853, 0, 854, 0, 0, 855, 0, 856, 0, 857, 0, 858, 0, 859, 860, 0, 0, 0, 0, 0, 861, 0, 0, 0, 0, 0, 0, 0,
    0, 862, 0, 0, 0, 0, 0, 863, 0, 0, 864, 0, 865, 866, 867, 0, 868, 0, 0, 0, 869, 0, 0, 0, 0, 0, 870, 0, 871, 0, 872, 0,
    0, 873, 0, 874, 0, 875, 0, 876, 0, 877, 878, 0, 0, 0, 0, 0, 879, 0, 0, 0, 0, 0, 0, 0, 0, 0, 880, 0, 0, 0, 0, 0,
    881, 0, 0, 0, 882, 0, 883, 884, 885, 0, 886, 0, 0, 0, 887, 0, 0, 0, 0, 0, 888, 0, 889, 0, 890, 0, 0, 0, 891, 0, 892, 0,
    893, 0, 894, 0, 0, 0, 895, 0, 0, 0, 0, 0, 896, 0, 897, 0, 898, 0, 0, 0, 899, 0, 900, 0, 901, 0, 902, 0, 0, 0, 0, 903,
    0, 0, 0, 0, 0, 904, 0, 905, 0, 906, 0, 0, 907, 0, 908, 0, 909, 0, 910, 0, 911, 912, 0, 0, 0, 0, 0, 913, 0, 0, 0, 0,
    0, 0, 0, 914, 0, 0, 0, 915, 0, 0, 0, 0, 0, 916, 0, 0, 0, 917, 0, 918, 0, 0, 0, 919, 0, 920, 0, 0, 0, 921, 0, 922,
    0, 0, 0, 923, 0, 924, 0, 0, 0, 0, 925, 0, 926, 0, 0, 0, 927, 0, 928, 0, 0, 0, 929, 0, 930, 0, 0, 0, 931, 0, 932, 0,
    0, 0, 933, 0, 934, 0, 0, 0, 935, 0, 936, 0, 0, 0, 937, 0, 938, 0, 0, 0, 939, 0, 940, 0, 0, 0, 941, 0, 942,
};
void recomp_unit_0188_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AF4000u;
        entry_id = (entry_delta < 16372u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0188[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AF4000;
    case 2u: goto L_08AF4010;
    case 3u: goto L_08AF4024;
    case 4u: goto L_08AF4038;
    case 5u: goto L_08AF4040;
    case 6u: goto L_08AF404C;
    case 7u: goto L_08AF4074;
    case 8u: goto L_08AF4094;
    case 9u: goto L_08AF40C0;
    case 10u: goto L_08AF40C8;
    case 11u: goto L_08AF40DC;
    case 12u: goto L_08AF40F0;
    case 13u: goto L_08AF4104;
    case 14u: goto L_08AF410C;
    case 15u: goto L_08AF4118;
    case 16u: goto L_08AF4138;
    case 17u: goto L_08AF4148;
    case 18u: goto L_08AF4168;
    case 19u: goto L_08AF4178;
    case 20u: goto L_08AF4184;
    case 21u: goto L_08AF4188;
    case 22u: goto L_08AF419C;
    case 23u: goto L_08AF41CC;
    case 24u: goto L_08AF41EC;
    case 25u: goto L_08AF41F8;
    case 26u: goto L_08AF4200;
    case 27u: goto L_08AF4204;
    case 28u: goto L_08AF4220;
    case 29u: goto L_08AF422C;
    case 30u: goto L_08AF4234;
    case 31u: goto L_08AF4238;
    case 32u: goto L_08AF424C;
    case 33u: goto L_08AF426C;
    case 34u: goto L_08AF42A0;
    case 35u: goto L_08AF42C0;
    case 36u: goto L_08AF42E4;
    case 37u: goto L_08AF42F0;
    case 38u: goto L_08AF42F8;
    case 39u: goto L_08AF42FC;
    case 40u: goto L_08AF4320;
    case 41u: goto L_08AF4340;
    case 42u: goto L_08AF4384;
    case 43u: goto L_08AF43A0;
    case 44u: goto L_08AF43C4;
    case 45u: goto L_08AF43D0;
    case 46u: goto L_08AF43D8;
    case 47u: goto L_08AF43DC;
    case 48u: goto L_08AF4408;
    case 49u: goto L_08AF4430;
    case 50u: goto L_08AF4458;
    case 51u: goto L_08AF4478;
    case 52u: goto L_08AF4484;
    case 53u: goto L_08AF448C;
    case 54u: goto L_08AF4490;
    case 55u: goto L_08AF44A4;
    case 56u: goto L_08AF44BC;
    case 57u: goto L_08AF44F4;
    case 58u: goto L_08AF4514;
    case 59u: goto L_08AF4538;
    case 60u: goto L_08AF4544;
    case 61u: goto L_08AF454C;
    case 62u: goto L_08AF4550;
    case 63u: goto L_08AF4574;
    case 64u: goto L_08AF4598;
    case 65u: goto L_08AF45D8;
    case 66u: goto L_08AF45F4;
    case 67u: goto L_08AF4608;
    case 68u: goto L_08AF4614;
    case 69u: goto L_08AF461C;
    case 70u: goto L_08AF4620;
    case 71u: goto L_08AF4634;
    case 72u: goto L_08AF4640;
    case 73u: goto L_08AF4648;
    case 74u: goto L_08AF464C;
    case 75u: goto L_08AF467C;
    case 76u: goto L_08AF46A4;
    case 77u: goto L_08AF46B0;
    case 78u: goto L_08AF46CC;
    case 79u: goto L_08AF46D4;
    case 80u: goto L_08AF46E0;
    case 81u: goto L_08AF46E8;
    case 82u: goto L_08AF46FC;
    case 83u: goto L_08AF4714;
    case 84u: goto L_08AF4780;
    case 85u: goto L_08AF478C;
    case 86u: goto L_08AF47C0;
    case 87u: goto L_08AF4820;
    case 88u: goto L_08AF4828;
    case 89u: goto L_08AF4830;
    case 90u: goto L_08AF483C;
    case 91u: goto L_08AF485C;
    case 92u: goto L_08AF4870;
    case 93u: goto L_08AF487C;
    case 94u: goto L_08AF489C;
    case 95u: goto L_08AF48A4;
    case 96u: goto L_08AF48B0;
    case 97u: goto L_08AF48BC;
    case 98u: goto L_08AF48C0;
    case 99u: goto L_08AF48C8;
    case 100u: goto L_08AF48E4;
    case 101u: goto L_08AF48EC;
    case 102u: goto L_08AF48F8;
    case 103u: goto L_08AF48FC;
    case 104u: goto L_08AF4910;
    case 105u: goto L_08AF4928;
    case 106u: goto L_08AF4930;
    case 107u: goto L_08AF4940;
    case 108u: goto L_08AF4944;
    case 109u: goto L_08AF4954;
    case 110u: goto L_08AF4998;
    case 111u: goto L_08AF49A4;
    case 112u: goto L_08AF49BC;
    case 113u: goto L_08AF49D8;
    case 114u: goto L_08AF49E0;
    case 115u: goto L_08AF49F4;
    case 116u: goto L_08AF4A00;
    case 117u: goto L_08AF4A0C;
    case 118u: goto L_08AF4A30;
    case 119u: goto L_08AF4A58;
    case 120u: goto L_08AF4A60;
    case 121u: goto L_08AF4A74;
    case 122u: goto L_08AF4A84;
    case 123u: goto L_08AF4AB0;
    case 124u: goto L_08AF4AB8;
    case 125u: goto L_08AF4ACC;
    case 126u: goto L_08AF4ADC;
    case 127u: goto L_08AF4B24;
    case 128u: goto L_08AF4B2C;
    case 129u: goto L_08AF4B40;
    case 130u: goto L_08AF4B50;
    case 131u: goto L_08AF4B74;
    case 132u: goto L_08AF4B7C;
    case 133u: goto L_08AF4B90;
    case 134u: goto L_08AF4BA0;
    case 135u: goto L_08AF4BEC;
    case 136u: goto L_08AF4C14;
    case 137u: goto L_08AF4D94;
    case 138u: goto L_08AF4F50;
    case 139u: goto L_08AF5144;
    case 140u: goto L_08AF5154;
    case 141u: goto L_08AF5190;
    case 142u: goto L_08AF522C;
    case 143u: goto L_08AF5234;
    case 144u: goto L_08AF5244;
    case 145u: goto L_08AF5260;
    case 146u: goto L_08AF52BC;
    case 147u: goto L_08AF52C4;
    case 148u: goto L_08AF54D0;
    case 149u: goto L_08AF54E4;
    case 150u: goto L_08AF54F0;
    case 151u: goto L_08AF54F8;
    case 152u: goto L_08AF5504;
    case 153u: goto L_08AF5510;
    case 154u: goto L_08AF5534;
    case 155u: goto L_08AF5540;
    case 156u: goto L_08AF554C;
    case 157u: goto L_08AF5558;
    case 158u: goto L_08AF5564;
    case 159u: goto L_08AF5574;
    case 160u: goto L_08AF5580;
    case 161u: goto L_08AF5588;
    case 162u: goto L_08AF5594;
    case 163u: goto L_08AF55A8;
    case 164u: goto L_08AF55B4;
    case 165u: goto L_08AF55C0;
    case 166u: goto L_08AF55CC;
    case 167u: goto L_08AF55DC;
    case 168u: goto L_08AF55F8;
    case 169u: goto L_08AF560C;
    case 170u: goto L_08AF5618;
    case 171u: goto L_08AF5660;
    case 172u: goto L_08AF566C;
    case 173u: goto L_08AF5678;
    case 174u: goto L_08AF5684;
    case 175u: goto L_08AF5690;
    case 176u: goto L_08AF56A0;
    case 177u: goto L_08AF56AC;
    case 178u: goto L_08AF56B4;
    case 179u: goto L_08AF56C0;
    case 180u: goto L_08AF56D4;
    case 181u: goto L_08AF56E0;
    case 182u: goto L_08AF56EC;
    case 183u: goto L_08AF56F8;
    case 184u: goto L_08AF5708;
    case 185u: goto L_08AF5718;
    case 186u: goto L_08AF5724;
    case 187u: goto L_08AF5730;
    case 188u: goto L_08AF573C;
    case 189u: goto L_08AF5748;
    case 190u: goto L_08AF575C;
    case 191u: goto L_08AF5768;
    case 192u: goto L_08AF5774;
    case 193u: goto L_08AF5780;
    case 194u: goto L_08AF57AC;
    case 195u: goto L_08AF57B8;
    case 196u: goto L_08AF57C4;
    case 197u: goto L_08AF57D0;
    case 198u: goto L_08AF57DC;
    case 199u: goto L_08AF57EC;
    case 200u: goto L_08AF57F8;
    case 201u: goto L_08AF5804;
    case 202u: goto L_08AF5810;
    case 203u: goto L_08AF581C;
    case 204u: goto L_08AF5824;
    case 205u: goto L_08AF5830;
    case 206u: goto L_08AF5844;
    case 207u: goto L_08AF5850;
    case 208u: goto L_08AF585C;
    case 209u: goto L_08AF5868;
    case 210u: goto L_08AF5884;
    case 211u: goto L_08AF589C;
    case 212u: goto L_08AF58AC;
    case 213u: goto L_08AF58C0;
    case 214u: goto L_08AF58C8;
    case 215u: goto L_08AF58D4;
    case 216u: goto L_08AF58DC;
    case 217u: goto L_08AF58EC;
    case 218u: goto L_08AF5900;
    case 219u: goto L_08AF5908;
    case 220u: goto L_08AF591C;
    case 221u: goto L_08AF5930;
    case 222u: goto L_08AF5938;
    case 223u: goto L_08AF5944;
    case 224u: goto L_08AF5968;
    case 225u: goto L_08AF5970;
    case 226u: goto L_08AF5978;
    case 227u: goto L_08AF598C;
    case 228u: goto L_08AF59B0;
    case 229u: goto L_08AF59DC;
    case 230u: goto L_08AF59E4;
    case 231u: goto L_08AF59FC;
    case 232u: goto L_08AF5A10;
    case 233u: goto L_08AF5A1C;
    case 234u: goto L_08AF5A3C;
    case 235u: goto L_08AF5A68;
    case 236u: goto L_08AF5A94;
    case 237u: goto L_08AF5A9C;
    case 238u: goto L_08AF5AB4;
    case 239u: goto L_08AF5ACC;
    case 240u: goto L_08AF5AD8;
    case 241u: goto L_08AF5AFC;
    case 242u: goto L_08AF5B14;
    case 243u: goto L_08AF5B24;
    case 244u: goto L_08AF5B34;
    case 245u: goto L_08AF5B44;
    case 246u: goto L_08AF5B54;
    case 247u: goto L_08AF5B64;
    case 248u: goto L_08AF5B74;
    case 249u: goto L_08AF5B84;
    case 250u: goto L_08AF5B90;
    case 251u: goto L_08AF5BA0;
    case 252u: goto L_08AF5BB0;
    case 253u: goto L_08AF5BC0;
    case 254u: goto L_08AF5BD0;
    case 255u: goto L_08AF5BE0;
    case 256u: goto L_08AF5BF0;
    case 257u: goto L_08AF5C00;
    case 258u: goto L_08AF5C10;
    case 259u: goto L_08AF5C20;
    case 260u: goto L_08AF5C30;
    case 261u: goto L_08AF5C3C;
    case 262u: goto L_08AF5C4C;
    case 263u: goto L_08AF5C58;
    case 264u: goto L_08AF5C68;
    case 265u: goto L_08AF5C78;
    case 266u: goto L_08AF5C88;
    case 267u: goto L_08AF5C94;
    case 268u: goto L_08AF5CA8;
    case 269u: goto L_08AF5CBC;
    case 270u: goto L_08AF5CD0;
    case 271u: goto L_08AF5CD8;
    case 272u: goto L_08AF5CEC;
    case 273u: goto L_08AF5D00;
    case 274u: goto L_08AF5D0C;
    case 275u: goto L_08AF5D20;
    case 276u: goto L_08AF5D28;
    case 277u: goto L_08AF5D44;
    case 278u: goto L_08AF5D60;
    case 279u: goto L_08AF5D7C;
    case 280u: goto L_08AF5D94;
    case 281u: goto L_08AF5DA0;
    case 282u: goto L_08AF5DA8;
    case 283u: goto L_08AF5DB4;
    case 284u: goto L_08AF5DC0;
    case 285u: goto L_08AF5DCC;
    case 286u: goto L_08AF5DDC;
    case 287u: goto L_08AF5DEC;
    case 288u: goto L_08AF5DF4;
    case 289u: goto L_08AF5DF8;
    case 290u: goto L_08AF5E00;
    case 291u: goto L_08AF5E08;
    case 292u: goto L_08AF5E14;
    case 293u: goto L_08AF5E1C;
    case 294u: goto L_08AF5E30;
    case 295u: goto L_08AF5E3C;
    case 296u: goto L_08AF5E48;
    case 297u: goto L_08AF5E50;
    case 298u: goto L_08AF5E58;
    case 299u: goto L_08AF5E60;
    case 300u: goto L_08AF5E68;
    case 301u: goto L_08AF5E74;
    case 302u: goto L_08AF5E78;
    case 303u: goto L_08AF5E90;
    case 304u: goto L_08AF5E98;
    case 305u: goto L_08AF5EA0;
    case 306u: goto L_08AF5EA8;
    case 307u: goto L_08AF5EB0;
    case 308u: goto L_08AF5EBC;
    case 309u: goto L_08AF5EE8;
    case 310u: goto L_08AF5EF4;
    case 311u: goto L_08AF5EFC;
    case 312u: goto L_08AF5F04;
    case 313u: goto L_08AF5F10;
    case 314u: goto L_08AF5F18;
    case 315u: goto L_08AF5F30;
    case 316u: goto L_08AF5F40;
    case 317u: goto L_08AF5F48;
    case 318u: goto L_08AF5F50;
    case 319u: goto L_08AF5F64;
    case 320u: goto L_08AF5FA0;
    case 321u: goto L_08AF5FA8;
    case 322u: goto L_08AF5FB0;
    case 323u: goto L_08AF5FC4;
    case 324u: goto L_08AF5FD0;
    case 325u: goto L_08AF5FE0;
    case 326u: goto L_08AF5FF0;
    case 327u: goto L_08AF5FF4;
    case 328u: goto L_08AF6004;
    case 329u: goto L_08AF600C;
    case 330u: goto L_08AF6014;
    case 331u: goto L_08AF601C;
    case 332u: goto L_08AF6024;
    case 333u: goto L_08AF6040;
    case 334u: goto L_08AF6048;
    case 335u: goto L_08AF6050;
    case 336u: goto L_08AF6058;
    case 337u: goto L_08AF6070;
    case 338u: goto L_08AF6078;
    case 339u: goto L_08AF608C;
    case 340u: goto L_08AF60A0;
    case 341u: goto L_08AF60A8;
    case 342u: goto L_08AF60B0;
    case 343u: goto L_08AF60C4;
    case 344u: goto L_08AF60D4;
    case 345u: goto L_08AF60EC;
    case 346u: goto L_08AF60FC;
    case 347u: goto L_08AF6104;
    case 348u: goto L_08AF610C;
    case 349u: goto L_08AF6118;
    case 350u: goto L_08AF6120;
    case 351u: goto L_08AF6128;
    case 352u: goto L_08AF613C;
    case 353u: goto L_08AF6144;
    case 354u: goto L_08AF614C;
    case 355u: goto L_08AF6158;
    case 356u: goto L_08AF6168;
    case 357u: goto L_08AF6170;
    case 358u: goto L_08AF6178;
    case 359u: goto L_08AF617C;
    case 360u: goto L_08AF6198;
    case 361u: goto L_08AF61B8;
    case 362u: goto L_08AF61C0;
    case 363u: goto L_08AF61C4;
    case 364u: goto L_08AF61CC;
    case 365u: goto L_08AF61D8;
    case 366u: goto L_08AF61E4;
    case 367u: goto L_08AF61EC;
    case 368u: goto L_08AF61F0;
    case 369u: goto L_08AF61F4;
    case 370u: goto L_08AF6200;
    case 371u: goto L_08AF6218;
    case 372u: goto L_08AF6220;
    case 373u: goto L_08AF6234;
    case 374u: goto L_08AF623C;
    case 375u: goto L_08AF6250;
    case 376u: goto L_08AF6258;
    case 377u: goto L_08AF626C;
    case 378u: goto L_08AF6274;
    case 379u: goto L_08AF6288;
    case 380u: goto L_08AF6290;
    case 381u: goto L_08AF62A4;
    case 382u: goto L_08AF62AC;
    case 383u: goto L_08AF62C0;
    case 384u: goto L_08AF62C8;
    case 385u: goto L_08AF62DC;
    case 386u: goto L_08AF62E4;
    case 387u: goto L_08AF62F8;
    case 388u: goto L_08AF6300;
    case 389u: goto L_08AF6314;
    case 390u: goto L_08AF6330;
    case 391u: goto L_08AF6388;
    case 392u: goto L_08AF6390;
    case 393u: goto L_08AF6394;
    case 394u: goto L_08AF639C;
    case 395u: goto L_08AF63A8;
    case 396u: goto L_08AF63B4;
    case 397u: goto L_08AF63BC;
    case 398u: goto L_08AF63C0;
    case 399u: goto L_08AF63C4;
    case 400u: goto L_08AF63D0;
    case 401u: goto L_08AF63E8;
    case 402u: goto L_08AF6404;
    case 403u: goto L_08AF6428;
    case 404u: goto L_08AF6430;
    case 405u: goto L_08AF6434;
    case 406u: goto L_08AF643C;
    case 407u: goto L_08AF6448;
    case 408u: goto L_08AF6454;
    case 409u: goto L_08AF645C;
    case 410u: goto L_08AF6460;
    case 411u: goto L_08AF6464;
    case 412u: goto L_08AF6470;
    case 413u: goto L_08AF6488;
    case 414u: goto L_08AF6494;
    case 415u: goto L_08AF64B8;
    case 416u: goto L_08AF64DC;
    case 417u: goto L_08AF64E4;
    case 418u: goto L_08AF64E8;
    case 419u: goto L_08AF64F0;
    case 420u: goto L_08AF64FC;
    case 421u: goto L_08AF6508;
    case 422u: goto L_08AF6510;
    case 423u: goto L_08AF6514;
    case 424u: goto L_08AF6518;
    case 425u: goto L_08AF6524;
    case 426u: goto L_08AF653C;
    case 427u: goto L_08AF6548;
    case 428u: goto L_08AF6550;
    case 429u: goto L_08AF6558;
    case 430u: goto L_08AF6564;
    case 431u: goto L_08AF656C;
    case 432u: goto L_08AF6578;
    case 433u: goto L_08AF6580;
    case 434u: goto L_08AF658C;
    case 435u: goto L_08AF65AC;
    case 436u: goto L_08AF65CC;
    case 437u: goto L_08AF65D4;
    case 438u: goto L_08AF65D8;
    case 439u: goto L_08AF65E0;
    case 440u: goto L_08AF65EC;
    case 441u: goto L_08AF65F8;
    case 442u: goto L_08AF6600;
    case 443u: goto L_08AF6604;
    case 444u: goto L_08AF6608;
    case 445u: goto L_08AF6614;
    case 446u: goto L_08AF662C;
    case 447u: goto L_08AF6634;
    case 448u: goto L_08AF663C;
    case 449u: goto L_08AF6654;
    case 450u: goto L_08AF6660;
    case 451u: goto L_08AF667C;
    case 452u: goto L_08AF66C0;
    case 453u: goto L_08AF66E4;
    case 454u: goto L_08AF66EC;
    case 455u: goto L_08AF66F8;
    case 456u: goto L_08AF6700;
    case 457u: goto L_08AF6708;
    case 458u: goto L_08AF6718;
    case 459u: goto L_08AF6720;
    case 460u: goto L_08AF6728;
    case 461u: goto L_08AF6730;
    case 462u: goto L_08AF673C;
    case 463u: goto L_08AF6768;
    case 464u: goto L_08AF6774;
    case 465u: goto L_08AF6780;
    case 466u: goto L_08AF678C;
    case 467u: goto L_08AF679C;
    case 468u: goto L_08AF67A0;
    case 469u: goto L_08AF67A8;
    case 470u: goto L_08AF67CC;
    case 471u: goto L_08AF683C;
    case 472u: goto L_08AF6850;
    case 473u: goto L_08AF6874;
    case 474u: goto L_08AF6894;
    case 475u: goto L_08AF68AC;
    case 476u: goto L_08AF68B4;
    case 477u: goto L_08AF68C8;
    case 478u: goto L_08AF68DC;
    case 479u: goto L_08AF68E8;
    case 480u: goto L_08AF68F4;
    case 481u: goto L_08AF6908;
    case 482u: goto L_08AF6914;
    case 483u: goto L_08AF6920;
    case 484u: goto L_08AF6934;
    case 485u: goto L_08AF6940;
    case 486u: goto L_08AF694C;
    case 487u: goto L_08AF6960;
    case 488u: goto L_08AF696C;
    case 489u: goto L_08AF6978;
    case 490u: goto L_08AF698C;
    case 491u: goto L_08AF6998;
    case 492u: goto L_08AF69A4;
    case 493u: goto L_08AF69B8;
    case 494u: goto L_08AF69C4;
    case 495u: goto L_08AF69D4;
    case 496u: goto L_08AF6A0C;
    case 497u: goto L_08AF6A2C;
    case 498u: goto L_08AF6A44;
    case 499u: goto L_08AF6A4C;
    case 500u: goto L_08AF6A50;
    case 501u: goto L_08AF6A70;
    case 502u: goto L_08AF6A7C;
    case 503u: goto L_08AF6A90;
    case 504u: goto L_08AF6AA0;
    case 505u: goto L_08AF6AA8;
    case 506u: goto L_08AF6AB0;
    case 507u: goto L_08AF6ABC;
    case 508u: goto L_08AF6AC4;
    case 509u: goto L_08AF6AC8;
    case 510u: goto L_08AF6AF4;
    case 511u: goto L_08AF6B04;
    case 512u: goto L_08AF6B18;
    case 513u: goto L_08AF6B20;
    case 514u: goto L_08AF6B2C;
    case 515u: goto L_08AF6B34;
    case 516u: goto L_08AF6B4C;
    case 517u: goto L_08AF6B50;
    case 518u: goto L_08AF6B64;
    case 519u: goto L_08AF6B6C;
    case 520u: goto L_08AF6B80;
    case 521u: goto L_08AF6B90;
    case 522u: goto L_08AF6B98;
    case 523u: goto L_08AF6BAC;
    case 524u: goto L_08AF6BB4;
    case 525u: goto L_08AF6BD4;
    case 526u: goto L_08AF6C04;
    case 527u: goto L_08AF6C18;
    case 528u: goto L_08AF6C40;
    case 529u: goto L_08AF6C58;
    case 530u: goto L_08AF6C68;
    case 531u: goto L_08AF6C70;
    case 532u: goto L_08AF6C74;
    case 533u: goto L_08AF6C78;
    case 534u: goto L_08AF6C80;
    case 535u: goto L_08AF6C90;
    case 536u: goto L_08AF6CA8;
    case 537u: goto L_08AF6CB0;
    case 538u: goto L_08AF6CB8;
    case 539u: goto L_08AF6CC8;
    case 540u: goto L_08AF6CD0;
    case 541u: goto L_08AF6CD8;
    case 542u: goto L_08AF6CE0;
    case 543u: goto L_08AF6CF0;
    case 544u: goto L_08AF6D08;
    case 545u: goto L_08AF6D10;
    case 546u: goto L_08AF6D18;
    case 547u: goto L_08AF6D28;
    case 548u: goto L_08AF6D30;
    case 549u: goto L_08AF6D38;
    case 550u: goto L_08AF6D40;
    case 551u: goto L_08AF6D50;
    case 552u: goto L_08AF6D68;
    case 553u: goto L_08AF6D70;
    case 554u: goto L_08AF6D78;
    case 555u: goto L_08AF6D88;
    case 556u: goto L_08AF6D90;
    case 557u: goto L_08AF6D98;
    case 558u: goto L_08AF6DA0;
    case 559u: goto L_08AF6DB0;
    case 560u: goto L_08AF6DC8;
    case 561u: goto L_08AF6DD0;
    case 562u: goto L_08AF6DD8;
    case 563u: goto L_08AF6DE8;
    case 564u: goto L_08AF6DF0;
    case 565u: goto L_08AF6DF8;
    case 566u: goto L_08AF6E00;
    case 567u: goto L_08AF6E10;
    case 568u: goto L_08AF6E28;
    case 569u: goto L_08AF6E30;
    case 570u: goto L_08AF6E38;
    case 571u: goto L_08AF6E48;
    case 572u: goto L_08AF6E50;
    case 573u: goto L_08AF6E58;
    case 574u: goto L_08AF6E60;
    case 575u: goto L_08AF6E74;
    case 576u: goto L_08AF6E8C;
    case 577u: goto L_08AF6E94;
    case 578u: goto L_08AF6E9C;
    case 579u: goto L_08AF6EA8;
    case 580u: goto L_08AF6EB0;
    case 581u: goto L_08AF6EB8;
    case 582u: goto L_08AF6EC0;
    case 583u: goto L_08AF6EC8;
    case 584u: goto L_08AF6ECC;
    case 585u: goto L_08AF6EE4;
    case 586u: goto L_08AF6F0C;
    case 587u: goto L_08AF6F24;
    case 588u: goto L_08AF6F34;
    case 589u: goto L_08AF6F3C;
    case 590u: goto L_08AF6F40;
    case 591u: goto L_08AF6F44;
    case 592u: goto L_08AF6F4C;
    case 593u: goto L_08AF6F5C;
    case 594u: goto L_08AF6F74;
    case 595u: goto L_08AF6F7C;
    case 596u: goto L_08AF6F84;
    case 597u: goto L_08AF6F94;
    case 598u: goto L_08AF6F9C;
    case 599u: goto L_08AF6FA4;
    case 600u: goto L_08AF6FAC;
    case 601u: goto L_08AF6FBC;
    case 602u: goto L_08AF6FD4;
    case 603u: goto L_08AF6FDC;
    case 604u: goto L_08AF6FE4;
    case 605u: goto L_08AF6FF4;
    case 606u: goto L_08AF6FFC;
    case 607u: goto L_08AF7004;
    case 608u: goto L_08AF700C;
    case 609u: goto L_08AF701C;
    case 610u: goto L_08AF7034;
    case 611u: goto L_08AF703C;
    case 612u: goto L_08AF7044;
    case 613u: goto L_08AF7054;
    case 614u: goto L_08AF705C;
    case 615u: goto L_08AF7064;
    case 616u: goto L_08AF706C;
    case 617u: goto L_08AF707C;
    case 618u: goto L_08AF7094;
    case 619u: goto L_08AF709C;
    case 620u: goto L_08AF70A4;
    case 621u: goto L_08AF70B4;
    case 622u: goto L_08AF70BC;
    case 623u: goto L_08AF70C4;
    case 624u: goto L_08AF70CC;
    case 625u: goto L_08AF70DC;
    case 626u: goto L_08AF70F4;
    case 627u: goto L_08AF70FC;
    case 628u: goto L_08AF7104;
    case 629u: goto L_08AF7114;
    case 630u: goto L_08AF711C;
    case 631u: goto L_08AF7124;
    case 632u: goto L_08AF712C;
    case 633u: goto L_08AF713C;
    case 634u: goto L_08AF7154;
    case 635u: goto L_08AF715C;
    case 636u: goto L_08AF7164;
    case 637u: goto L_08AF7174;
    case 638u: goto L_08AF717C;
    case 639u: goto L_08AF7184;
    case 640u: goto L_08AF718C;
    case 641u: goto L_08AF719C;
    case 642u: goto L_08AF71B4;
    case 643u: goto L_08AF71BC;
    case 644u: goto L_08AF71C4;
    case 645u: goto L_08AF71D4;
    case 646u: goto L_08AF71DC;
    case 647u: goto L_08AF71E4;
    case 648u: goto L_08AF71EC;
    case 649u: goto L_08AF71FC;
    case 650u: goto L_08AF7214;
    case 651u: goto L_08AF721C;
    case 652u: goto L_08AF7224;
    case 653u: goto L_08AF7234;
    case 654u: goto L_08AF723C;
    case 655u: goto L_08AF7244;
    case 656u: goto L_08AF724C;
    case 657u: goto L_08AF7258;
    case 658u: goto L_08AF7270;
    case 659u: goto L_08AF7278;
    case 660u: goto L_08AF7280;
    case 661u: goto L_08AF7290;
    case 662u: goto L_08AF7298;
    case 663u: goto L_08AF72A0;
    case 664u: goto L_08AF72A8;
    case 665u: goto L_08AF72B8;
    case 666u: goto L_08AF72D0;
    case 667u: goto L_08AF72D8;
    case 668u: goto L_08AF72E0;
    case 669u: goto L_08AF72F0;
    case 670u: goto L_08AF72F8;
    case 671u: goto L_08AF7300;
    case 672u: goto L_08AF7308;
    case 673u: goto L_08AF7318;
    case 674u: goto L_08AF7330;
    case 675u: goto L_08AF7338;
    case 676u: goto L_08AF7340;
    case 677u: goto L_08AF7350;
    case 678u: goto L_08AF7358;
    case 679u: goto L_08AF7360;
    case 680u: goto L_08AF7368;
    case 681u: goto L_08AF7378;
    case 682u: goto L_08AF7390;
    case 683u: goto L_08AF7398;
    case 684u: goto L_08AF73A0;
    case 685u: goto L_08AF73B0;
    case 686u: goto L_08AF73B8;
    case 687u: goto L_08AF73C0;
    case 688u: goto L_08AF73C8;
    case 689u: goto L_08AF73D8;
    case 690u: goto L_08AF73F0;
    case 691u: goto L_08AF73F8;
    case 692u: goto L_08AF7400;
    case 693u: goto L_08AF7410;
    case 694u: goto L_08AF7418;
    case 695u: goto L_08AF7420;
    case 696u: goto L_08AF7428;
    case 697u: goto L_08AF7438;
    case 698u: goto L_08AF7450;
    case 699u: goto L_08AF7458;
    case 700u: goto L_08AF7460;
    case 701u: goto L_08AF7470;
    case 702u: goto L_08AF7478;
    case 703u: goto L_08AF7480;
    case 704u: goto L_08AF7488;
    case 705u: goto L_08AF7498;
    case 706u: goto L_08AF74B0;
    case 707u: goto L_08AF74B8;
    case 708u: goto L_08AF74C0;
    case 709u: goto L_08AF74D0;
    case 710u: goto L_08AF74D8;
    case 711u: goto L_08AF74E0;
    case 712u: goto L_08AF74E8;
    case 713u: goto L_08AF74F8;
    case 714u: goto L_08AF7510;
    case 715u: goto L_08AF7518;
    case 716u: goto L_08AF7520;
    case 717u: goto L_08AF7530;
    case 718u: goto L_08AF7538;
    case 719u: goto L_08AF7540;
    case 720u: goto L_08AF7548;
    case 721u: goto L_08AF7558;
    case 722u: goto L_08AF7570;
    case 723u: goto L_08AF7578;
    case 724u: goto L_08AF7580;
    case 725u: goto L_08AF7590;
    case 726u: goto L_08AF7598;
    case 727u: goto L_08AF75A0;
    case 728u: goto L_08AF75A8;
    case 729u: goto L_08AF75B8;
    case 730u: goto L_08AF75D0;
    case 731u: goto L_08AF75D8;
    case 732u: goto L_08AF75E0;
    case 733u: goto L_08AF75F0;
    case 734u: goto L_08AF75F8;
    case 735u: goto L_08AF7600;
    case 736u: goto L_08AF7608;
    case 737u: goto L_08AF761C;
    case 738u: goto L_08AF7634;
    case 739u: goto L_08AF763C;
    case 740u: goto L_08AF7644;
    case 741u: goto L_08AF7650;
    case 742u: goto L_08AF7658;
    case 743u: goto L_08AF7660;
    case 744u: goto L_08AF7668;
    case 745u: goto L_08AF7670;
    case 746u: goto L_08AF7674;
    case 747u: goto L_08AF768C;
    case 748u: goto L_08AF76B0;
    case 749u: goto L_08AF76C8;
    case 750u: goto L_08AF76D8;
    case 751u: goto L_08AF76E0;
    case 752u: goto L_08AF76E4;
    case 753u: goto L_08AF76E8;
    case 754u: goto L_08AF76F0;
    case 755u: goto L_08AF7700;
    case 756u: goto L_08AF7718;
    case 757u: goto L_08AF7720;
    case 758u: goto L_08AF7728;
    case 759u: goto L_08AF7738;
    case 760u: goto L_08AF7740;
    case 761u: goto L_08AF7748;
    case 762u: goto L_08AF7750;
    case 763u: goto L_08AF775C;
    case 764u: goto L_08AF7774;
    case 765u: goto L_08AF777C;
    case 766u: goto L_08AF7784;
    case 767u: goto L_08AF7794;
    case 768u: goto L_08AF779C;
    case 769u: goto L_08AF77A4;
    case 770u: goto L_08AF77AC;
    case 771u: goto L_08AF77BC;
    case 772u: goto L_08AF77D4;
    case 773u: goto L_08AF77DC;
    case 774u: goto L_08AF77E4;
    case 775u: goto L_08AF77F4;
    case 776u: goto L_08AF77FC;
    case 777u: goto L_08AF7804;
    case 778u: goto L_08AF780C;
    case 779u: goto L_08AF7818;
    case 780u: goto L_08AF7830;
    case 781u: goto L_08AF7838;
    case 782u: goto L_08AF7840;
    case 783u: goto L_08AF7850;
    case 784u: goto L_08AF7858;
    case 785u: goto L_08AF7860;
    case 786u: goto L_08AF7868;
    case 787u: goto L_08AF7874;
    case 788u: goto L_08AF788C;
    case 789u: goto L_08AF7894;
    case 790u: goto L_08AF789C;
    case 791u: goto L_08AF78AC;
    case 792u: goto L_08AF78B4;
    case 793u: goto L_08AF78BC;
    case 794u: goto L_08AF78C4;
    case 795u: goto L_08AF78D0;
    case 796u: goto L_08AF78E8;
    case 797u: goto L_08AF78F0;
    case 798u: goto L_08AF78F8;
    case 799u: goto L_08AF7908;
    case 800u: goto L_08AF7910;
    case 801u: goto L_08AF7918;
    case 802u: goto L_08AF7920;
    case 803u: goto L_08AF7930;
    case 804u: goto L_08AF7948;
    case 805u: goto L_08AF7950;
    case 806u: goto L_08AF7958;
    case 807u: goto L_08AF7968;
    case 808u: goto L_08AF7970;
    case 809u: goto L_08AF7978;
    case 810u: goto L_08AF7980;
    case 811u: goto L_08AF798C;
    case 812u: goto L_08AF79A4;
    case 813u: goto L_08AF79AC;
    case 814u: goto L_08AF79B4;
    case 815u: goto L_08AF79C4;
    case 816u: goto L_08AF79CC;
    case 817u: goto L_08AF79D4;
    case 818u: goto L_08AF79DC;
    case 819u: goto L_08AF79EC;
    case 820u: goto L_08AF7A04;
    case 821u: goto L_08AF7A0C;
    case 822u: goto L_08AF7A14;
    case 823u: goto L_08AF7A24;
    case 824u: goto L_08AF7A2C;
    case 825u: goto L_08AF7A34;
    case 826u: goto L_08AF7A3C;
    case 827u: goto L_08AF7A4C;
    case 828u: goto L_08AF7A64;
    case 829u: goto L_08AF7A6C;
    case 830u: goto L_08AF7A74;
    case 831u: goto L_08AF7A84;
    case 832u: goto L_08AF7A8C;
    case 833u: goto L_08AF7A94;
    case 834u: goto L_08AF7A9C;
    case 835u: goto L_08AF7AAC;
    case 836u: goto L_08AF7AC4;
    case 837u: goto L_08AF7ACC;
    case 838u: goto L_08AF7AD4;
    case 839u: goto L_08AF7AE4;
    case 840u: goto L_08AF7AEC;
    case 841u: goto L_08AF7AF4;
    case 842u: goto L_08AF7AFC;
    case 843u: goto L_08AF7B0C;
    case 844u: goto L_08AF7B24;
    case 845u: goto L_08AF7B2C;
    case 846u: goto L_08AF7B34;
    case 847u: goto L_08AF7B44;
    case 848u: goto L_08AF7B4C;
    case 849u: goto L_08AF7B54;
    case 850u: goto L_08AF7B5C;
    case 851u: goto L_08AF7B70;
    case 852u: goto L_08AF7B88;
    case 853u: goto L_08AF7B90;
    case 854u: goto L_08AF7B98;
    case 855u: goto L_08AF7BA4;
    case 856u: goto L_08AF7BAC;
    case 857u: goto L_08AF7BB4;
    case 858u: goto L_08AF7BBC;
    case 859u: goto L_08AF7BC4;
    case 860u: goto L_08AF7BC8;
    case 861u: goto L_08AF7BE0;
    case 862u: goto L_08AF7C04;
    case 863u: goto L_08AF7C1C;
    case 864u: goto L_08AF7C28;
    case 865u: goto L_08AF7C30;
    case 866u: goto L_08AF7C34;
    case 867u: goto L_08AF7C38;
    case 868u: goto L_08AF7C40;
    case 869u: goto L_08AF7C50;
    case 870u: goto L_08AF7C68;
    case 871u: goto L_08AF7C70;
    case 872u: goto L_08AF7C78;
    case 873u: goto L_08AF7C84;
    case 874u: goto L_08AF7C8C;
    case 875u: goto L_08AF7C94;
    case 876u: goto L_08AF7C9C;
    case 877u: goto L_08AF7CA4;
    case 878u: goto L_08AF7CA8;
    case 879u: goto L_08AF7CC0;
    case 880u: goto L_08AF7CE8;
    case 881u: goto L_08AF7D00;
    case 882u: goto L_08AF7D10;
    case 883u: goto L_08AF7D18;
    case 884u: goto L_08AF7D1C;
    case 885u: goto L_08AF7D20;
    case 886u: goto L_08AF7D28;
    case 887u: goto L_08AF7D38;
    case 888u: goto L_08AF7D50;
    case 889u: goto L_08AF7D58;
    case 890u: goto L_08AF7D60;
    case 891u: goto L_08AF7D70;
    case 892u: goto L_08AF7D78;
    case 893u: goto L_08AF7D80;
    case 894u: goto L_08AF7D88;
    case 895u: goto L_08AF7D98;
    case 896u: goto L_08AF7DB0;
    case 897u: goto L_08AF7DB8;
    case 898u: goto L_08AF7DC0;
    case 899u: goto L_08AF7DD0;
    case 900u: goto L_08AF7DD8;
    case 901u: goto L_08AF7DE0;
    case 902u: goto L_08AF7DE8;
    case 903u: goto L_08AF7DFC;
    case 904u: goto L_08AF7E14;
    case 905u: goto L_08AF7E1C;
    case 906u: goto L_08AF7E24;
    case 907u: goto L_08AF7E30;
    case 908u: goto L_08AF7E38;
    case 909u: goto L_08AF7E40;
    case 910u: goto L_08AF7E48;
    case 911u: goto L_08AF7E50;
    case 912u: goto L_08AF7E54;
    case 913u: goto L_08AF7E6C;
    case 914u: goto L_08AF7E8C;
    case 915u: goto L_08AF7E9C;
    case 916u: goto L_08AF7EB4;
    case 917u: goto L_08AF7EC4;
    case 918u: goto L_08AF7ECC;
    case 919u: goto L_08AF7EDC;
    case 920u: goto L_08AF7EE4;
    case 921u: goto L_08AF7EF4;
    case 922u: goto L_08AF7EFC;
    case 923u: goto L_08AF7F0C;
    case 924u: goto L_08AF7F14;
    case 925u: goto L_08AF7F28;
    case 926u: goto L_08AF7F30;
    case 927u: goto L_08AF7F40;
    case 928u: goto L_08AF7F48;
    case 929u: goto L_08AF7F58;
    case 930u: goto L_08AF7F60;
    case 931u: goto L_08AF7F70;
    case 932u: goto L_08AF7F78;
    case 933u: goto L_08AF7F88;
    case 934u: goto L_08AF7F90;
    case 935u: goto L_08AF7FA0;
    case 936u: goto L_08AF7FA8;
    case 937u: goto L_08AF7FB8;
    case 938u: goto L_08AF7FC0;
    case 939u: goto L_08AF7FD0;
    case 940u: goto L_08AF7FD8;
    case 941u: goto L_08AF7FE8;
    case 942u: goto L_08AF7FF0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AF4000:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4010:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AF4024u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF4024u) goto L_08AF4024;
    return;
L_08AF4024:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08AF4038u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 12u, 0x08AA40B0u>(ctx, &aot_mem) && ctx.pc == 0x08AF4038u) goto L_08AF4038;
    return;
L_08AF4038:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4040;
      }
      goto L_08AF4040;
    }
L_08AF4040:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF404C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF4074u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF4074u) goto L_08AF4074;
    return;
L_08AF4074:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF4094u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4094u) goto L_08AF4094;
    return;
L_08AF4094:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08AF40C0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 28u, 0x08AA41A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF40C0u) goto L_08AF40C0;
    return;
L_08AF40C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF40C8;
      }
      goto L_08AF40C8;
    }
L_08AF40C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF40DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AF40F0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF40F0u) goto L_08AF40F0;
    return;
L_08AF40F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08AF4104u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 17u, 0x08AA4104u>(ctx, &aot_mem) && ctx.pc == 0x08AF4104u) goto L_08AF4104;
    return;
L_08AF4104:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF410C;
      }
      goto L_08AF410C;
    }
L_08AF410C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4118:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[6] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4138u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AF4138u) goto L_08AF4138;
    return;
L_08AF4138:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4148:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4168u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4168u) goto L_08AF4168;
    return;
L_08AF4168:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (2240u << 16u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
      if (branch_taken) {
          goto L_08AF4184;
      }
      goto L_08AF4178;
    }
L_08AF4178:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(333), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AF4188;
      }
      goto L_08AF4184;
    }
L_08AF4184:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(333), static_cast<std::uint8_t>(0u));
    goto L_08AF4188;
L_08AF4188:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF419C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF41CCu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF41CCu) goto L_08AF41CC;
    return;
L_08AF41CC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] - ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF41ECu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF41ECu) goto L_08AF41EC;
    return;
L_08AF41EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4200;
      }
      goto L_08AF41F8;
    }
L_08AF41F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF4204;
      }
      goto L_08AF4200;
    }
L_08AF4200:
    ctx.gpr[16] = (0u | 0u);
    goto L_08AF4204;
L_08AF4204:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF4220u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4220u) goto L_08AF4220;
    return;
L_08AF4220:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF4234;
    }
    goto L_08AF422C;
L_08AF422C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4238;
      }
      goto L_08AF4234;
    }
L_08AF4234:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF4238;
L_08AF4238:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF424Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 970u, 0x08AA3F78u>(ctx, &aot_mem) && ctx.pc == 0x08AF424Cu) goto L_08AF424C;
    return;
L_08AF424C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF426C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF42A0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF42A0u) goto L_08AF42A0;
    return;
L_08AF42A0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] - ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF42C0u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF42C0u) goto L_08AF42C0;
    return;
L_08AF42C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (2240u << 16u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[16] = (ctx.gpr[16] & 65535u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF42E4u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF42E4u) goto L_08AF42E4;
    return;
L_08AF42E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF42F8;
    }
    goto L_08AF42F0;
L_08AF42F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF42FC;
      }
      goto L_08AF42F8;
    }
L_08AF42F8:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF42FC;
L_08AF42FC:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08AF4320u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 28u, 0x08AA41A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF4320u) goto L_08AF4320;
    return;
L_08AF4320:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4340:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF4384u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF4384u) goto L_08AF4384;
    return;
L_08AF4384:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[19] = (ctx.gpr[2] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF43A0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF43A0u) goto L_08AF43A0;
    return;
L_08AF43A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[17] = (2240u << 16u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[16] = (ctx.gpr[16] & 65535u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF43C4u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF43C4u) goto L_08AF43C4;
    return;
L_08AF43C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF43D8;
    }
    goto L_08AF43D0;
L_08AF43D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF43DC;
      }
      goto L_08AF43D8;
    }
L_08AF43D8:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF43DC;
L_08AF43DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08AF4408u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 28u, 0x08AA41A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF4408u) goto L_08AF4408;
    return;
L_08AF4408:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4430:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF4458u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF4458u) goto L_08AF4458;
    return;
L_08AF4458:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF4478u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4478u) goto L_08AF4478;
    return;
L_08AF4478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF448C;
      }
      goto L_08AF4484;
    }
L_08AF4484:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF4490;
      }
      goto L_08AF448C;
    }
L_08AF448C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AF4490;
L_08AF4490:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF44A4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 22u, 0x08AA4164u>(ctx, &aot_mem) && ctx.pc == 0x08AF44A4u) goto L_08AF44A4;
    return;
L_08AF44A4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF44BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF44F4u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF44F4u) goto L_08AF44F4;
    return;
L_08AF44F4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[19] = (ctx.gpr[2] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF4514u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4514u) goto L_08AF4514;
    return;
L_08AF4514:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (2240u << 16u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF4538u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4538u) goto L_08AF4538;
    return;
L_08AF4538:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF454C;
    }
    goto L_08AF4544;
L_08AF4544:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4550;
      }
      goto L_08AF454C;
    }
L_08AF454C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF4550;
L_08AF4550:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08AF4574u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 28u, 0x08AA41A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF4574u) goto L_08AF4574;
    return;
L_08AF4574:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4598:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF45D8u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF45D8u) goto L_08AF45D8;
    return;
L_08AF45D8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[19] = (ctx.gpr[2] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AF45F4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF45F4u) goto L_08AF45F4;
    return;
L_08AF45F4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF4608u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4608u) goto L_08AF4608;
    return;
L_08AF4608:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF461C;
    }
    goto L_08AF4614;
L_08AF4614:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4620;
      }
      goto L_08AF461C;
    }
L_08AF461C:
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    goto L_08AF4620;
L_08AF4620:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF4634u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4634u) goto L_08AF4634;
    return;
L_08AF4634:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[20] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF4648;
    }
    goto L_08AF4640;
L_08AF4640:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF464C;
      }
      goto L_08AF4648;
    }
L_08AF4648:
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[20]);
    goto L_08AF464C;
L_08AF464C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[11] = (ctx.gpr[11] & 65535u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[10] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF467Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 28u, 0x08AA41A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF467Cu) goto L_08AF467C;
    return;
L_08AF467C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF46A4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF46B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF46E8;
      }
      goto L_08AF46CC;
    }
L_08AF46CC:
    ctx.gpr[31] = (0x08AF46D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AF48B0;
L_08AF46D4:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF46E8;
      }
      goto L_08AF46E0;
    }
L_08AF46E0:
    ctx.gpr[31] = (0x08AF46E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AF46E8u) goto L_08AF46E8;
    return;
L_08AF46E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF46FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10400), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4714u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10404), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 122u, 0x08890830u>(ctx, &aot_mem) && ctx.pc == 0x08AF4714u) goto L_08AF4714;
    return;
L_08AF4714:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[0];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (18303u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 64000u);
    ctx.gpr[7] = (15112u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[7] = (ctx.gpr[7] | 34953u);
    ctx.gpr[8] = (15216u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10396), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[8] = (ctx.gpr[8] | 61681u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10392), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(480), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(484), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4780:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(480), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(484), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF478C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10400)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] << 4u);
    ctx.gpr[7] = (2238u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(688));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF47C0u);
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    goto L_08AF52C4;
L_08AF47C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10404)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10400)));
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12976));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] & 65535u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(3));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10404)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10400)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10404), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AF4820u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10400), ctx.gpr[4]);
    goto L_08AF483C;
L_08AF4820:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4830;
      }
      goto L_08AF4828;
    }
L_08AF4828:
    ctx.gpr[31] = (0x08AF4830u);
    // nop
    goto L_08AF485C;
L_08AF4830:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF483C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10400)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10404)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 381 ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 1019 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF485C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10400)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AF48A4;
      }
      goto L_08AF4870;
    }
L_08AF4870:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AF487Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF487Cu) goto L_08AF487C;
    return;
L_08AF487C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10400)));
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[7] = (2238u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10404)));
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(688));
    ctx.gpr[31] = (0x08AF489Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12976));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 543u, 0x08AEE674u>(ctx, &aot_mem) && ctx.pc == 0x08AF489Cu) goto L_08AF489C;
    return;
L_08AF489C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10400), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10404), 0u);
    goto L_08AF48A4;
L_08AF48A4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF48B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF48C0;
      }
      goto L_08AF48BC;
    }
L_08AF48BC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AF48C0;
L_08AF48C0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF48C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF48E4u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08AF48B0;
L_08AF48E4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF48FC;
      }
      goto L_08AF48EC;
    }
L_08AF48EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF48F8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x08AF48F8u) goto L_08AF48F8;
    return;
L_08AF48F8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AF48FC;
L_08AF48FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4910:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF4944;
      }
      goto L_08AF4928;
    }
L_08AF4928:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4944;
      }
      goto L_08AF4930;
    }
L_08AF4930:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF4940u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x08AF4940u) goto L_08AF4940;
    return;
L_08AF4940:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AF4944;
L_08AF4944:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4954:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (0u | 4u);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4998u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF4998u) goto L_08AF4998;
    return;
L_08AF4998:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF49A4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF49A4u) goto L_08AF49A4;
    return;
L_08AF49A4:
    ctx.fpr[14] = ctx.fpr[22] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = ctx.fpr[20] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AF49BCu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AF49BCu) goto L_08AF49BC;
    return;
L_08AF49BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF49D8u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08AF4BA0;
L_08AF49D8:
    ctx.gpr[31] = (0x08AF49E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AF54D0;
L_08AF49E0:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF49F4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF49F4u) goto L_08AF49F4;
    return;
L_08AF49F4:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF4A00u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF4A00u) goto L_08AF4A00;
    return;
L_08AF4A00:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF4A0Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF4A0Cu) goto L_08AF4A0C;
    return;
L_08AF4A0C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4A30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4A58u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08AF4BA0;
L_08AF4A58:
    ctx.gpr[31] = (0x08AF4A60u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF54D0;
L_08AF4A60:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF4A74u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF4A74u) goto L_08AF4A74;
    return;
L_08AF4A74:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4A84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4AB0u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08AF4BA0;
L_08AF4AB0:
    ctx.gpr[31] = (0x08AF4AB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF54D0;
L_08AF4AB8:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF4ACCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF4ACCu) goto L_08AF4ACC;
    return;
L_08AF4ACC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4ADC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(480)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(484)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.gpr[31] = (0x08AF4B24u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    goto L_08AF4D94;
L_08AF4B24:
    ctx.gpr[31] = (0x08AF4B2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF54D0;
L_08AF4B2C:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF4B40u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF4B40u) goto L_08AF4B40;
    return;
L_08AF4B40:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4B50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4B74u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    goto L_08AF4F50;
L_08AF4B74:
    ctx.gpr[31] = (0x08AF4B7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF54D0;
L_08AF4B7C:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF4B90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF4B90u) goto L_08AF4B90;
    return;
L_08AF4B90:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4BA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[10]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AF4C14;
      }
      goto L_08AF4BEC;
    }
L_08AF4BEC:
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(480)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(484)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AF4C14;
L_08AF4C14:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10396)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[3] = (16128u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[10] = (2238u << 16u);
    ctx.gpr[11] = (ctx.gpr[10] + static_cast<std::uint32_t>(-7312));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[9] = (ctx.gpr[9] << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 16u));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(-7312), static_cast<std::uint16_t>(ctx.gpr[3]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[12]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[13]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[10] << 16u);
    ctx.gpr[10] = (18176u << 16u);
    ctx.gpr[10] = (ctx.gpr[10] | 128u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(3)));
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[12]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[7] = (ctx.gpr[10] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4D94:
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[10] = (2238u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[17]));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10396)));
    ctx.gpr[11] = (ctx.gpr[10] + static_cast<std::uint32_t>(-7312));
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[8] = (ctx.gpr[8] << 16u);
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[8] = (ctx.gpr[9] << 16u);
    ctx.gpr[9] = (16128u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.fpr[2] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.fpr[18] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(-7312), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.fpr[19] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[19]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    ctx.gpr[12] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[9] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[8] = (18176u << 16u);
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[8] = (ctx.gpr[8] | 128u);
    ctx.gpr[6] = (ctx.gpr[12] << 16u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.fpr[19] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[6] = (ctx.gpr[8] << 16u);
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[3] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[8] << 16u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[10] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[7]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4F50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(480)));
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(484)));
    { const float fs = ctx.fpr[3]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.fpr[6] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.gpr[4] = (18176u << 16u);
    ctx.gpr[9] = (16128u << 16u);
    { const float fs = ctx.fpr[1]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[1] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[1] = fs * ft; }
    ctx.fpr[3] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[3]));
    ctx.fpr[7] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10396)));
    ctx.fpr[2] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[11] = (2238u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[3]));
    ctx.fpr[3] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[3];
    ctx.gpr[9] = (ctx.gpr[11] + static_cast<std::uint32_t>(-7312));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[3];
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[4] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[7]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[10] = (ctx.gpr[10] << 16u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 16u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[4]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[2]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(-7312), static_cast<std::uint16_t>(ctx.gpr[3]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[1]));
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[3];
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[3];
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[13]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[11] << 16u);
    { const float fs = ctx.fpr[6]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[7]));
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[10]));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[5]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[3];
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[19] + ctx.fpr[3];
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1)));
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.gpr[12] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(3)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[11]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[3]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (ctx.gpr[12] << 16u);
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[3];
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[3];
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[11]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5144:
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10396)));
      if (branch_taken) {
          goto L_08AF522C;
      }
      goto L_08AF5154;
    }
L_08AF5154:
    ctx.gpr[8] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[9] = (18176u << 16u);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[8] = (2238u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-7312));
    ctx.gpr[11] = (16128u << 16u);
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[2] + ctx.gpr[8]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[11]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AF5190;
L_08AF5190:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[11] = (ctx.gpr[11] << 16u);
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[11]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[11] = (ctx.gpr[2] << 16u);
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[11]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[12];
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[2]));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[12]));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[13]));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AF5190;
      }
      goto L_08AF522C;
    }
L_08AF522C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5234:
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10396)));
      if (branch_taken) {
          goto L_08AF52BC;
      }
      goto L_08AF5244;
    }
L_08AF5244:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    goto L_08AF5260;
L_08AF5260:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[9] = (0u | 255u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[10] = (ctx.gpr[10] << 16u);
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[10] = (ctx.gpr[11] << 16u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AF5260;
      }
      goto L_08AF52BC;
    }
L_08AF52BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF52C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(480)));
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(484)));
    { const float fs = ctx.fpr[3]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.fpr[6] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.gpr[5] = (18176u << 16u);
    ctx.gpr[10] = (16128u << 16u);
    { const float fs = ctx.fpr[1]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[1] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[1] = fs * ft; }
    ctx.fpr[7] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10396)));
    ctx.fpr[8] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[3]));
    { const float fs = ctx.fpr[6]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.fpr[2] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[9] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.fpr[6] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[8]));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[6];
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[6];
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[9]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.fpr[4] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[7]));
    ctx.gpr[5] = (ctx.gpr[11] << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[4]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[10]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.fpr[1] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[1]));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1)));
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[6];
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[6];
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(3)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[11] << 16u);
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    ctx.gpr[10] = (ctx.gpr[10] << 16u);
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[8]));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[6];
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[19] + ctx.fpr[6];
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(1)));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(2)));
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(3)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[11]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[2]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[3] << 16u);
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[8]));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[3]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[6];
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[17] + ctx.fpr[6];
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[11]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[2] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[6]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF54D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF54F8;
      }
      goto L_08AF54E4;
    }
L_08AF54E4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AF54F0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF54F0u) goto L_08AF54F0;
    return;
L_08AF54F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5504;
      }
      goto L_08AF54F8;
    }
L_08AF54F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AF5504u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5504u) goto L_08AF5504;
    return;
L_08AF5504:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5510:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[9] = (ctx.gpr[6] & 255u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5534u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08AF4BA0;
L_08AF5534:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AF5540u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5540u) goto L_08AF5540;
    return;
L_08AF5540:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08AF554Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF554Cu) goto L_08AF554C;
    return;
L_08AF554C:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF5558u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5558u) goto L_08AF5558;
    return;
L_08AF5558:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF5564u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5564u) goto L_08AF5564;
    return;
L_08AF5564:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF5588;
      }
      goto L_08AF5574;
    }
L_08AF5574:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF5580u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5580u) goto L_08AF5580;
    return;
L_08AF5580:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5594;
      }
      goto L_08AF5588;
    }
L_08AF5588:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF5594u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5594u) goto L_08AF5594;
    return;
L_08AF5594:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF55A8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF55A8u) goto L_08AF55A8;
    return;
L_08AF55A8:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF55B4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF55B4u) goto L_08AF55B4;
    return;
L_08AF55B4:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF55C0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF55C0u) goto L_08AF55C0;
    return;
L_08AF55C0:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08AF55CCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF55CCu) goto L_08AF55CC;
    return;
L_08AF55CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF55DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF55F8u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08AF4BA0;
L_08AF55F8:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF560Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF560Cu) goto L_08AF560C;
    return;
L_08AF560C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5618:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(480)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(484)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.gpr[31] = (0x08AF5660u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    goto L_08AF4D94;
L_08AF5660:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AF566Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF566Cu) goto L_08AF566C;
    return;
L_08AF566C:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08AF5678u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5678u) goto L_08AF5678;
    return;
L_08AF5678:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF5684u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5684u) goto L_08AF5684;
    return;
L_08AF5684:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF5690u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5690u) goto L_08AF5690;
    return;
L_08AF5690:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF56B4;
      }
      goto L_08AF56A0;
    }
L_08AF56A0:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF56ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF56ACu) goto L_08AF56AC;
    return;
L_08AF56AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF56C0;
      }
      goto L_08AF56B4;
    }
L_08AF56B4:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF56C0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF56C0u) goto L_08AF56C0;
    return;
L_08AF56C0:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF56D4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF56D4u) goto L_08AF56D4;
    return;
L_08AF56D4:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF56E0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF56E0u) goto L_08AF56E0;
    return;
L_08AF56E0:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF56ECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF56ECu) goto L_08AF56EC;
    return;
L_08AF56EC:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08AF56F8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF56F8u) goto L_08AF56F8;
    return;
L_08AF56F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5708:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5718u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08AF4BA0;
L_08AF5718:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AF5724u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5724u) goto L_08AF5724;
    return;
L_08AF5724:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF5730u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5730u) goto L_08AF5730;
    return;
L_08AF5730:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF573Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF573Cu) goto L_08AF573C;
    return;
L_08AF573C:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF5748u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5748u) goto L_08AF5748;
    return;
L_08AF5748:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF575Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF575Cu) goto L_08AF575C;
    return;
L_08AF575C:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF5768u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5768u) goto L_08AF5768;
    return;
L_08AF5768:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF5774u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5774u) goto L_08AF5774;
    return;
L_08AF5774:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5780:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF57ACu);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    goto L_08AF4D94;
L_08AF57AC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AF57B8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF57B8u) goto L_08AF57B8;
    return;
L_08AF57B8:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08AF57C4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF57C4u) goto L_08AF57C4;
    return;
L_08AF57C4:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF57D0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF57D0u) goto L_08AF57D0;
    return;
L_08AF57D0:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF57DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF57DCu) goto L_08AF57DC;
    return;
L_08AF57DC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF5824;
      }
      goto L_08AF57EC;
    }
L_08AF57EC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF5824;
      }
      goto L_08AF57F8;
    }
L_08AF57F8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF5824;
      }
      goto L_08AF5804;
    }
L_08AF5804:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF5824;
      }
      goto L_08AF5810;
    }
L_08AF5810:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF581Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF581Cu) goto L_08AF581C;
    return;
L_08AF581C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5830;
      }
      goto L_08AF5824;
    }
L_08AF5824:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF5830u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5830u) goto L_08AF5830;
    return;
L_08AF5830:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF5844u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7312));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 534u, 0x08AEE500u>(ctx, &aot_mem) && ctx.pc == 0x08AF5844u) goto L_08AF5844;
    return;
L_08AF5844:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AF5850u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5850u) goto L_08AF5850;
    return;
L_08AF5850:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AF585Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF585Cu) goto L_08AF585C;
    return;
L_08AF585C:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08AF5868u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AF5868u) goto L_08AF5868;
    return;
L_08AF5868:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5884:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF58C8;
      }
      goto L_08AF589C;
    }
L_08AF589C:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF58C8;
      }
      goto L_08AF58AC;
    }
L_08AF58AC:
    ctx.gpr[6] = (ctx.gpr[2] | ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] & 3u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF58DC;
      }
      goto L_08AF58C0;
    }
L_08AF58C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5908;
      }
      goto L_08AF58C8;
    }
L_08AF58C8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF58D4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AF58D4u) goto L_08AF58D4;
    return;
L_08AF58D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5938;
      }
      goto L_08AF58DC;
    }
L_08AF58DC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[2];
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF5900;
      }
      goto L_08AF58EC;
    }
L_08AF58EC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[2];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08AF58EC;
      }
      goto L_08AF5900;
    }
L_08AF5900:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5938;
      }
      goto L_08AF5908;
    }
L_08AF5908:
    ctx.gpr[4] = (ctx.gpr[4] >> 2u);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[2];
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF5930;
      }
      goto L_08AF591C;
    }
L_08AF591C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[2];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF591C;
      }
      goto L_08AF5930;
    }
L_08AF5930:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5938;
      }
      goto L_08AF5938;
    }
L_08AF5938:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5944:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(504)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF5970;
      }
      goto L_08AF5968;
    }
L_08AF5968:
    ctx.gpr[31] = (0x08AF5970u);
    // nop
    goto L_08AF5AFC;
L_08AF5970:
    ctx.gpr[31] = (0x08AF5978u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF5D7C;
L_08AF5978:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF598C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF59B0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AF5EBC;
L_08AF59B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[2] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2280u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13040));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AF59E4;
      }
      goto L_08AF59DC;
    }
L_08AF59DC:
    ctx.gpr[31] = (0x08AF59E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AF59E4u) goto L_08AF59E4;
    return;
L_08AF59E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF59FCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AF5E1C;
L_08AF59FC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF5A10u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF5A10u) goto L_08AF5A10;
    return;
L_08AF5A10:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF5A1Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AF5A1Cu) goto L_08AF5A1C;
    return;
L_08AF5A1C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5A3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5A68u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AF5EBC;
L_08AF5A68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[2] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2280u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13040));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AF5A9C;
      }
      goto L_08AF5A94;
    }
L_08AF5A94:
    ctx.gpr[31] = (0x08AF5A9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AF5A9Cu) goto L_08AF5A9C;
    return;
L_08AF5A9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF5AB4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AF5E1C;
L_08AF5AB4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF5ACCu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF5ACCu) goto L_08AF5ACC;
    return;
L_08AF5ACC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF5AD8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AF5AD8u) goto L_08AF5AD8;
    return;
L_08AF5AD8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5AFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 69u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5B14u);
    ctx.gpr[6] = (0u | 89u);
    goto L_08AF5CD8;
L_08AF5B14:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 70u);
    ctx.gpr[31] = (0x08AF5B24u);
    ctx.gpr[6] = (0u | 90u);
    goto L_08AF5D44;
L_08AF5B24:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (0u | 71u);
    ctx.gpr[31] = (0x08AF5B34u);
    ctx.gpr[6] = (0u | 91u);
    goto L_08AF5CD8;
L_08AF5B34:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (0u | 72u);
    ctx.gpr[31] = (0x08AF5B44u);
    ctx.gpr[6] = (0u | 92u);
    goto L_08AF5D44;
L_08AF5B44:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (0u | 73u);
    ctx.gpr[31] = (0x08AF5B54u);
    ctx.gpr[6] = (0u | 93u);
    goto L_08AF5CD8;
L_08AF5B54:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (0u | 74u);
    ctx.gpr[31] = (0x08AF5B64u);
    ctx.gpr[6] = (0u | 94u);
    goto L_08AF5D44;
L_08AF5B64:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (0u | 176u);
    ctx.gpr[31] = (0x08AF5B74u);
    ctx.gpr[6] = (0u | 180u);
    goto L_08AF5D28;
L_08AF5B74:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[5] = (0u | 84u);
    ctx.gpr[31] = (0x08AF5B84u);
    ctx.gpr[6] = (0u | 124u);
    goto L_08AF5CD8;
L_08AF5B84:
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[31] = (0x08AF5B90u);
    ctx.gpr[5] = (0u | 95u);
    goto L_08AF5CA8;
L_08AF5B90:
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[31] = (0x08AF5BA0u);
    ctx.gpr[6] = (0u | 96u);
    goto L_08AF5D44;
L_08AF5BA0:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[5] = (0u | 61u);
    ctx.gpr[31] = (0x08AF5BB0u);
    ctx.gpr[6] = (0u | 59u);
    goto L_08AF5CD8;
L_08AF5BB0:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[5] = (0u | 62u);
    ctx.gpr[31] = (0x08AF5BC0u);
    ctx.gpr[6] = (0u | 60u);
    goto L_08AF5D44;
L_08AF5BC0:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[5] = (0u | 65u);
    ctx.gpr[31] = (0x08AF5BD0u);
    ctx.gpr[6] = (0u | 85u);
    goto L_08AF5CD8;
L_08AF5BD0:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[5] = (0u | 128u);
    ctx.gpr[31] = (0x08AF5BE0u);
    ctx.gpr[6] = (0u | 129u);
    goto L_08AF5CD8;
L_08AF5BE0:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[5] = (0u | 82u);
    ctx.gpr[31] = (0x08AF5BF0u);
    ctx.gpr[6] = (0u | 122u);
    goto L_08AF5CD8;
L_08AF5BF0:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[5] = (0u | 83u);
    ctx.gpr[31] = (0x08AF5C00u);
    ctx.gpr[6] = (0u | 123u);
    goto L_08AF5D44;
L_08AF5C00:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[5] = (0u | 177u);
    ctx.gpr[31] = (0x08AF5C10u);
    ctx.gpr[6] = (0u | 181u);
    goto L_08AF5D28;
L_08AF5C10:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[5] = (0u | 198u);
    ctx.gpr[31] = (0x08AF5C20u);
    ctx.gpr[6] = (0u | 199u);
    goto L_08AF5CD8;
L_08AF5C20:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[5] = (0u | 212u);
    ctx.gpr[31] = (0x08AF5C30u);
    ctx.gpr[6] = (0u | 213u);
    goto L_08AF5D60;
L_08AF5C30:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AF5C3Cu);
    ctx.gpr[5] = (0u | 64u);
    goto L_08AF5CA8;
L_08AF5C3C:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[5] = (0u | 66u);
    ctx.gpr[31] = (0x08AF5C4Cu);
    ctx.gpr[6] = (0u | 86u);
    goto L_08AF5CD8;
L_08AF5C4C:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AF5C58u);
    ctx.gpr[5] = (0u | 186u);
    goto L_08AF5CA8;
L_08AF5C58:
    ctx.gpr[4] = (0u | 13u);
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[31] = (0x08AF5C68u);
    ctx.gpr[6] = (0u | 131u);
    goto L_08AF5CD8;
L_08AF5C68:
    ctx.gpr[4] = (0u | 14u);
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[31] = (0x08AF5C78u);
    ctx.gpr[6] = (0u | 81u);
    goto L_08AF5CD8;
L_08AF5C78:
    ctx.gpr[4] = (0u | 16u);
    ctx.gpr[5] = (0u | 412u);
    ctx.gpr[31] = (0x08AF5C88u);
    ctx.gpr[6] = (0u | 412u);
    goto L_08AF5CD8;
L_08AF5C88:
    ctx.gpr[4] = (0u | 15u);
    ctx.gpr[31] = (0x08AF5C94u);
    ctx.gpr[5] = (0u | 200u);
    goto L_08AF5CA8;
L_08AF5C94:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(504), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5CA8:
    ctx.gpr[7] = (2280u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13040));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    goto L_08AF5CBC;
L_08AF5CBC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF5CBC;
      }
      goto L_08AF5CD0;
    }
L_08AF5CD0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5CD8:
    ctx.gpr[7] = (2280u << 16u);
    ctx.gpr[8] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13040));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[7]);
    goto L_08AF5CEC;
L_08AF5CEC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF5CEC;
      }
      goto L_08AF5D00;
    }
L_08AF5D00:
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    goto L_08AF5D0C;
L_08AF5D0C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[9]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF5D0C;
      }
      goto L_08AF5D20;
    }
L_08AF5D20:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5D28:
    ctx.gpr[7] = (2280u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13040));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5D44:
    ctx.gpr[7] = (2280u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13040));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5D60:
    ctx.gpr[7] = (2280u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13040));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5D7C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[9] = (ctx.gpr[7] & 1u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (0u | 3u);
      if (branch_taken) {
          goto L_08AF5DB4;
      }
      goto L_08AF5D94;
    }
L_08AF5D94:
    ctx.gpr[9] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[9];
    ctx.gpr[9] = (0u | 5u);
      if (branch_taken) {
          goto L_08AF5DA8;
      }
      goto L_08AF5DA0;
    }
L_08AF5DA0:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AF5DB4;
      }
      goto L_08AF5DA8;
    }
L_08AF5DA8:
    ctx.gpr[7] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF5DF8;
      }
      goto L_08AF5DB4;
    }
L_08AF5DB4:
    ctx.gpr[7] = (ctx.gpr[7] & 8u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5DCC;
      }
      goto L_08AF5DC0;
    }
L_08AF5DC0:
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF5DF8;
      }
      goto L_08AF5DCC;
    }
L_08AF5DCC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(852)));
    ctx.gpr[9] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AF5DF4;
      }
      goto L_08AF5DDC;
    }
L_08AF5DDC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(236)));
    ctx.gpr[7] = (ctx.gpr[7] & 256u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5DF4;
      }
      goto L_08AF5DEC;
    }
L_08AF5DEC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF5DF8;
      }
      goto L_08AF5DF4;
    }
L_08AF5DF4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    goto L_08AF5DF8;
L_08AF5DF8:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 5u);
      if (branch_taken) {
          goto L_08AF5E08;
      }
      goto L_08AF5E00;
    }
L_08AF5E00:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF5E14;
      }
      goto L_08AF5E08;
    }
L_08AF5E08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08AF5E14;
L_08AF5E14:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5E1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 205 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 214 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF5E60;
      }
      goto L_08AF5E30;
    }
L_08AF5E30:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 182 ? 1u : 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 187 ? 1u : 0u);
        goto L_08AF5E50;
    }
    goto L_08AF5E3C;
L_08AF5E3C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 174 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5EA8;
      }
      goto L_08AF5E48;
    }
L_08AF5E48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF5EB0;
      }
      goto L_08AF5E50;
    }
L_08AF5E50:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AF5E78;
    }
    goto L_08AF5E58;
L_08AF5E58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08AF5EB0;
      }
      goto L_08AF5E60;
    }
L_08AF5E60:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (0u | 412u);
        goto L_08AF5E98;
    }
    goto L_08AF5E68;
L_08AF5E68:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 208 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5E48;
      }
      goto L_08AF5E74;
    }
L_08AF5E74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AF5E78;
L_08AF5E78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(376));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AF5E90u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5E90u) goto L_08AF5E90;
    return;
L_08AF5E90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5EB0;
      }
      goto L_08AF5E98;
    }
L_08AF5E98:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF5E48;
      }
      goto L_08AF5EA0;
    }
L_08AF5EA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 89u);
      if (branch_taken) {
          goto L_08AF5EB0;
      }
      goto L_08AF5EA8;
    }
L_08AF5EA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF5EB0;
      }
      goto L_08AF5EB0;
    }
L_08AF5EB0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5EBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF5F04;
      }
      goto L_08AF5EE8;
    }
L_08AF5EE8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6178;
      }
      goto L_08AF5EF4;
    }
L_08AF5EF4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5F18;
      }
      goto L_08AF5EFC;
    }
L_08AF5EFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5F50;
      }
      goto L_08AF5F04;
    }
L_08AF5F04:
    ctx.gpr[17] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AF5FB0;
      }
      goto L_08AF5F10;
    }
L_08AF5F10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6178;
      }
      goto L_08AF5F18;
    }
L_08AF5F18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5F40;
      }
      goto L_08AF5F30;
    }
L_08AF5F30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF5F48;
      }
      goto L_08AF5F40;
    }
L_08AF5F40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6178;
      }
      goto L_08AF5F48;
    }
L_08AF5F48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 10u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF5F50;
    }
L_08AF5F50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[31] = (0x08AF5F64u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF5F64u) goto L_08AF5F64;
    return;
L_08AF5F64:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (16524u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF5FA8;
      }
      goto L_08AF5FA0;
    }
L_08AF5FA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 11u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF5FA8;
    }
L_08AF5FA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6178;
      }
      goto L_08AF5FB0;
    }
L_08AF5FB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF5FF0;
      }
      goto L_08AF5FC4;
    }
L_08AF5FC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    if (ctx.gpr[5] == ctx.gpr[17]) {
    ctx.gpr[19] = (0u | 1u);
        goto L_08AF5FF4;
    }
    goto L_08AF5FD0;
L_08AF5FD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 9u);
    if (ctx.gpr[5] == ctx.gpr[6]) {
    ctx.gpr[19] = (0u | 1u);
        goto L_08AF5FF4;
    }
    goto L_08AF5FE0;
L_08AF5FE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF5FF4;
      }
      goto L_08AF5FF0;
    }
L_08AF5FF0:
    ctx.gpr[19] = (0u | 1u);
    goto L_08AF5FF4;
L_08AF5FF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    ctx.gpr[31] = (0x08AF6004u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 397u, 0x08B0169Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6004u) goto L_08AF6004;
    return;
L_08AF6004:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6120;
      }
      goto L_08AF600C;
    }
L_08AF600C:
    ctx.gpr[31] = (0x08AF6014u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6014u) goto L_08AF6014;
    return;
L_08AF6014:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6120;
      }
      goto L_08AF601C;
    }
L_08AF601C:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AF6058;
    }
    goto L_08AF6024;
L_08AF6024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(408));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AF6040u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF6040u) goto L_08AF6040;
    return;
L_08AF6040:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6050;
      }
      goto L_08AF6048;
    }
L_08AF6048:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 15u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF6050;
    }
L_08AF6050:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6120;
      }
      goto L_08AF6058;
    }
L_08AF6058:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(408));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AF6070u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF6070u) goto L_08AF6070;
    return;
L_08AF6070:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6120;
      }
      goto L_08AF6078;
    }
L_08AF6078:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF60A8;
      }
      goto L_08AF608C;
    }
L_08AF608C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AF60B0;
    }
    goto L_08AF60A0;
L_08AF60A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF60EC;
      }
      goto L_08AF60A8;
    }
L_08AF60A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 16u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF60B0;
    }
L_08AF60B0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF60D4;
      }
      goto L_08AF60C4;
    }
L_08AF60C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AF60D4;
L_08AF60D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6104;
      }
      goto L_08AF60EC;
    }
L_08AF60EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF610C;
      }
      goto L_08AF60FC;
    }
L_08AF60FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6118;
      }
      goto L_08AF6104;
    }
L_08AF6104:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF610C;
    }
L_08AF610C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AF6118u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 752u, 0x0883365Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6118u) goto L_08AF6118;
    return;
L_08AF6118:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 13u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF6120;
    }
L_08AF6120:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6144;
      }
      goto L_08AF6128;
    }
L_08AF6128:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_08AF614C;
    }
    goto L_08AF613C;
L_08AF613C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6170;
      }
      goto L_08AF6144;
    }
L_08AF6144:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 9u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF614C;
    }
L_08AF614C:
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF6168;
      }
      goto L_08AF6158;
    }
L_08AF6158:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AF6170;
      }
      goto L_08AF6168;
    }
L_08AF6168:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 12u);
      if (branch_taken) {
          goto L_08AF617C;
      }
      goto L_08AF6170;
    }
L_08AF6170:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6178;
      }
      goto L_08AF6178;
    }
L_08AF6178:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AF617C;
L_08AF617C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6198:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08AF61C4;
    }
    goto L_08AF61B8;
L_08AF61B8:
    ctx.gpr[31] = (0x08AF61C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF61C0u) goto L_08AF61C0;
    return;
L_08AF61C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08AF61C4;
L_08AF61C4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08AF61F4;
      }
      goto L_08AF61CC;
    }
L_08AF61CC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF61D8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF61D8u) goto L_08AF61D8;
    return;
L_08AF61D8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF61F0;
      }
      goto L_08AF61E4;
    }
L_08AF61E4:
    ctx.gpr[31] = (0x08AF61ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF61ECu) goto L_08AF61EC;
    return;
L_08AF61EC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AF61F0;
L_08AF61F0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF61F4;
L_08AF61F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08AF6200u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(520));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF6200u) goto L_08AF6200;
    return;
L_08AF6200:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6218u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF6218u) goto L_08AF6218;
    return;
L_08AF6218:
    ctx.gpr[31] = (0x08AF6220u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6220u) goto L_08AF6220;
    return;
L_08AF6220:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6234u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF6234u) goto L_08AF6234;
    return;
L_08AF6234:
    ctx.gpr[31] = (0x08AF623Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF623Cu) goto L_08AF623C;
    return;
L_08AF623C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x08AF6250u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF6250u) goto L_08AF6250;
    return;
L_08AF6250:
    ctx.gpr[31] = (0x08AF6258u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6258u) goto L_08AF6258;
    return;
L_08AF6258:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x08AF626Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF626Cu) goto L_08AF626C;
    return;
L_08AF626C:
    ctx.gpr[31] = (0x08AF6274u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6274u) goto L_08AF6274;
    return;
L_08AF6274:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[31] = (0x08AF6288u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF6288u) goto L_08AF6288;
    return;
L_08AF6288:
    ctx.gpr[31] = (0x08AF6290u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6290u) goto L_08AF6290;
    return;
L_08AF6290:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AF62A4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF62A4u) goto L_08AF62A4;
    return;
L_08AF62A4:
    ctx.gpr[31] = (0x08AF62ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF62ACu) goto L_08AF62AC;
    return;
L_08AF62AC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AF62C0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF62C0u) goto L_08AF62C0;
    return;
L_08AF62C0:
    ctx.gpr[31] = (0x08AF62C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF62C8u) goto L_08AF62C8;
    return;
L_08AF62C8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AF62DCu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF62DCu) goto L_08AF62DC;
    return;
L_08AF62DC:
    ctx.gpr[31] = (0x08AF62E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF62E4u) goto L_08AF62E4;
    return;
L_08AF62E4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 12u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AF62F8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF62F8u) goto L_08AF62F8;
    return;
L_08AF62F8:
    ctx.gpr[31] = (0x08AF6300u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6300u) goto L_08AF6300;
    return;
L_08AF6300:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 33u);
    ctx.gpr[6] = (0u | 200u);
    ctx.gpr[31] = (0x08AF6314u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF6314u) goto L_08AF6314;
    return;
L_08AF6314:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6330:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(172)));
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12144));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08AF6394;
    }
    goto L_08AF6388;
L_08AF6388:
    ctx.gpr[31] = (0x08AF6390u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF6390u) goto L_08AF6390;
    return;
L_08AF6390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08AF6394;
L_08AF6394:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08AF63C4;
      }
      goto L_08AF639C;
    }
L_08AF639C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF63A8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF63A8u) goto L_08AF63A8;
    return;
L_08AF63A8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF63C0;
      }
      goto L_08AF63B4;
    }
L_08AF63B4:
    ctx.gpr[31] = (0x08AF63BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF63BCu) goto L_08AF63BC;
    return;
L_08AF63BC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AF63C0;
L_08AF63C0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF63C4;
L_08AF63C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08AF63D0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(528));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF63D0u) goto L_08AF63D0;
    return;
L_08AF63D0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF63E8u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF63E8u) goto L_08AF63E8;
    return;
L_08AF63E8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6404:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08AF6434;
    }
    goto L_08AF6428;
L_08AF6428:
    ctx.gpr[31] = (0x08AF6430u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF6430u) goto L_08AF6430;
    return;
L_08AF6430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08AF6434;
L_08AF6434:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08AF6464;
      }
      goto L_08AF643C;
    }
L_08AF643C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6448u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6448u) goto L_08AF6448;
    return;
L_08AF6448:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6460;
      }
      goto L_08AF6454;
    }
L_08AF6454:
    ctx.gpr[31] = (0x08AF645Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF645Cu) goto L_08AF645C;
    return;
L_08AF645C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AF6460;
L_08AF6460:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF6464;
L_08AF6464:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08AF6470u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(536));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF6470u) goto L_08AF6470;
    return;
L_08AF6470:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6488u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF6488u) goto L_08AF6488;
    return;
L_08AF6488:
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[31] = (0x08AF6494u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6494u) goto L_08AF6494;
    return;
L_08AF6494:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF64B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08AF64E8;
    }
    goto L_08AF64DC;
L_08AF64DC:
    ctx.gpr[31] = (0x08AF64E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF64E4u) goto L_08AF64E4;
    return;
L_08AF64E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08AF64E8;
L_08AF64E8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08AF6518;
      }
      goto L_08AF64F0;
    }
L_08AF64F0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF64FCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF64FCu) goto L_08AF64FC;
    return;
L_08AF64FC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6514;
      }
      goto L_08AF6508;
    }
L_08AF6508:
    ctx.gpr[31] = (0x08AF6510u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6510u) goto L_08AF6510;
    return;
L_08AF6510:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AF6514;
L_08AF6514:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF6518;
L_08AF6518:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08AF6524u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(544));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF6524u) goto L_08AF6524;
    return;
L_08AF6524:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF653Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF653Cu) goto L_08AF653C;
    return;
L_08AF653C:
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[31] = (0x08AF6548u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6548u) goto L_08AF6548;
    return;
L_08AF6548:
    ctx.gpr[31] = (0x08AF6550u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1252), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08AF6550u) goto L_08AF6550;
    return;
L_08AF6550:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF658C;
      }
      goto L_08AF6558;
    }
L_08AF6558:
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[31] = (0x08AF6564u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08AF6564u) goto L_08AF6564;
    return;
L_08AF6564:
    ctx.gpr[31] = (0x08AF656Cu);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08AF656Cu) goto L_08AF656C;
    return;
L_08AF656C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF658C;
      }
      goto L_08AF6578;
    }
L_08AF6578:
    ctx.gpr[31] = (0x08AF6580u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08AF6580u) goto L_08AF6580;
    return;
L_08AF6580:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(944));
    ctx.gpr[31] = (0x08AF658Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 414u, 0x08B0DD2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF658Cu) goto L_08AF658C;
    return;
L_08AF658C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF65AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08AF65D8;
    }
    goto L_08AF65CC;
L_08AF65CC:
    ctx.gpr[31] = (0x08AF65D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF65D4u) goto L_08AF65D4;
    return;
L_08AF65D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08AF65D8;
L_08AF65D8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08AF6608;
      }
      goto L_08AF65E0;
    }
L_08AF65E0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF65ECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF65ECu) goto L_08AF65EC;
    return;
L_08AF65EC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6604;
      }
      goto L_08AF65F8;
    }
L_08AF65F8:
    ctx.gpr[31] = (0x08AF6600u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6600u) goto L_08AF6600;
    return;
L_08AF6600:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF6604;
L_08AF6604:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AF6608;
L_08AF6608:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08AF6614u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(552));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF6614u) goto L_08AF6614;
    return;
L_08AF6614:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF662Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF662Cu) goto L_08AF662C;
    return;
L_08AF662C:
    ctx.gpr[31] = (0x08AF6634u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6634u) goto L_08AF6634;
    return;
L_08AF6634:
    ctx.gpr[31] = (0x08AF663Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF663Cu) goto L_08AF663C;
    return;
L_08AF663C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6 ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08AF6654;
    }
    goto L_08AF6654;
L_08AF6654:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF6660u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 670u, 0x089477A8u>(ctx, &aot_mem) && ctx.pc == 0x08AF6660u) goto L_08AF6660;
    return;
L_08AF6660:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF667C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<33u>(ctx.gpr[9]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[10]);
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<96u, 1u>(vfpu_value); }
    { const std::uint16_t vfpu_half = 22080u;
      const std::uint32_t vfpu_sign = static_cast<std::uint32_t>(vfpu_half & 0x8000u) << 16u;
      std::uint32_t vfpu_exponent = (vfpu_half >> 10u) & 0x1Fu;
      std::uint32_t vfpu_mantissa = vfpu_half & 0x03FFu;
      std::uint32_t vfpu_bits = 0u;
      if (vfpu_exponent == 0u) {
        if (vfpu_mantissa == 0u) vfpu_bits = vfpu_sign;
        else {
          std::uint32_t shift = 0u;
          while ((vfpu_mantissa & 0x0400u) == 0u) { vfpu_mantissa <<= 1u; ++shift; }
          vfpu_mantissa &= 0x03FFu;
          vfpu_bits = vfpu_sign | ((113u - shift) << 23u) | (vfpu_mantissa << 13u);
        }
      } else if (vfpu_exponent == 31u) {
        vfpu_bits = vfpu_sign | 0x7F800000u | (vfpu_mantissa << 13u);
      } else {
        vfpu_bits = vfpu_sign | ((vfpu_exponent + 112u) << 23u) | (vfpu_mantissa << 13u);
      }
      const float vfpu_value[1]{std::bit_cast<float>(vfpu_bits)};
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 2u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<2u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(3u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 2u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 2u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<32u, 1u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<1u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(0u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 1u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<66u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<66u, 96u, 1u, 2u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<66u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmov_ct<66u, 98u, 1u, 0u, false>();
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF66C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF66E4u);
    ctx.gpr[18] = (0u | 246u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AF66E4u) goto L_08AF66E4;
    return;
L_08AF66E4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6700;
      }
      goto L_08AF66EC;
    }
L_08AF66EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF66F8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AF66F8u) goto L_08AF66F8;
    return;
L_08AF66F8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AF6700;
L_08AF6700:
    ctx.gpr[31] = (0x08AF6708u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 611u, 0x08AD361Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6708u) goto L_08AF6708;
    return;
L_08AF6708:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6718u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AF6718u) goto L_08AF6718;
    return;
L_08AF6718:
    ctx.gpr[31] = (0x08AF6720u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6720u) goto L_08AF6720;
    return;
L_08AF6720:
    ctx.gpr[31] = (0x08AF6728u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08AF6728u) goto L_08AF6728;
    return;
L_08AF6728:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6874;
      }
      goto L_08AF6730;
    }
L_08AF6730:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[31] = (0x08AF673Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF673Cu) goto L_08AF673C;
    return;
L_08AF673C:
    ctx.gpr[2] = (17096u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6768u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 693u, 0x089772F4u>(ctx, &aot_mem) && ctx.pc == 0x08AF6768u) goto L_08AF6768;
    return;
L_08AF6768:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AF6874;
      }
      goto L_08AF6774;
    }
L_08AF6774:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6780u);
    ctx.gpr[4] = (0u | 1920u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF6780u) goto L_08AF6780;
    return;
L_08AF6780:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AF67A0;
      }
      goto L_08AF678C;
    }
L_08AF678C:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF679Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08AF679Cu) goto L_08AF679C;
    return;
L_08AF679C:
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    goto L_08AF67A0;
L_08AF67A0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6874;
      }
      goto L_08AF67A8;
    }
L_08AF67A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AF67CCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AF667C;
L_08AF67CC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (16479u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26355u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF683Cu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AF683Cu) goto L_08AF683C;
    return;
L_08AF683C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AF6850u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AF6850u) goto L_08AF6850;
    return;
L_08AF6850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AF6874u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6874u) goto L_08AF6874;
    return;
L_08AF6874:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6894:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF68B4;
      }
      goto L_08AF68AC;
    }
L_08AF68AC:
    ctx.gpr[31] = (0x08AF68B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08AF68B4u) goto L_08AF68B4;
    return;
L_08AF68B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(560));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AF68C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AF68C8u) goto L_08AF68C8;
    return;
L_08AF68C8:
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF68DCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24984));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AF68DCu) goto L_08AF68DC;
    return;
L_08AF68DC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF68E8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08AF68E8u) goto L_08AF68E8;
    return;
L_08AF68E8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(576));
    ctx.gpr[31] = (0x08AF68F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AF68F4u) goto L_08AF68F4;
    return;
L_08AF68F4:
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6908u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25392));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AF6908u) goto L_08AF6908;
    return;
L_08AF6908:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF6914u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08AF6914u) goto L_08AF6914;
    return;
L_08AF6914:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(588));
    ctx.gpr[31] = (0x08AF6920u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AF6920u) goto L_08AF6920;
    return;
L_08AF6920:
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6934u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25604));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AF6934u) goto L_08AF6934;
    return;
L_08AF6934:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF6940u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08AF6940u) goto L_08AF6940;
    return;
L_08AF6940:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(600));
    ctx.gpr[31] = (0x08AF694Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AF694Cu) goto L_08AF694C;
    return;
L_08AF694C:
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF6960u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25784));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AF6960u) goto L_08AF6960;
    return;
L_08AF6960:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF696Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08AF696Cu) goto L_08AF696C;
    return;
L_08AF696C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(612));
    ctx.gpr[31] = (0x08AF6978u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AF6978u) goto L_08AF6978;
    return;
L_08AF6978:
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF698Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26028));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AF698Cu) goto L_08AF698C;
    return;
L_08AF698C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF6998u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08AF6998u) goto L_08AF6998;
    return;
L_08AF6998:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(624));
    ctx.gpr[31] = (0x08AF69A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AF69A4u) goto L_08AF69A4;
    return;
L_08AF69A4:
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF69B8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26304));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AF69B8u) goto L_08AF69B8;
    return;
L_08AF69B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF69C4u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08AF69C4u) goto L_08AF69C4;
    return;
L_08AF69C4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF69D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF6BD4;
      }
      goto L_08AF6A0C;
    }
L_08AF6A0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AF6A44;
      }
      goto L_08AF6A2C;
    }
L_08AF6A2C:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6A50;
      }
      goto L_08AF6A44;
    }
L_08AF6A44:
    ctx.gpr[31] = (0x08AF6A4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x08AF6A4Cu) goto L_08AF6A4C;
    return;
L_08AF6A4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AF6A50;
L_08AF6A50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6B80;
      }
      goto L_08AF6A70;
    }
L_08AF6A70:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF6A90;
      }
      goto L_08AF6A7C;
    }
L_08AF6A7C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF6AA0;
      }
      goto L_08AF6A90;
    }
L_08AF6A90:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08AF6AA0;
L_08AF6AA0:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6AC8;
      }
      goto L_08AF6AA8;
    }
L_08AF6AA8:
    ctx.gpr[31] = (0x08AF6AB0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6AB0u) goto L_08AF6AB0;
    return;
L_08AF6AB0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6AC8;
      }
      goto L_08AF6ABC;
    }
L_08AF6ABC:
    ctx.gpr[31] = (0x08AF6AC4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08AF6AC4u) goto L_08AF6AC4;
    return;
L_08AF6AC4:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AF6AC8;
L_08AF6AC8:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF6AF4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AF6C04;
L_08AF6AF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF6B20;
      }
      goto L_08AF6B04;
    }
L_08AF6B04:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AF6B18u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AF5884;
L_08AF6B18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AF6B20;
      }
      goto L_08AF6B20;
    }
L_08AF6B20:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AF6B34;
      }
      goto L_08AF6B2C;
    }
L_08AF6B2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AF6B50;
      }
      goto L_08AF6B34;
    }
L_08AF6B34:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AF6B4Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AF5884;
L_08AF6B4C:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_08AF6B50;
L_08AF6B50:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6B6C;
      }
      goto L_08AF6B64;
    }
L_08AF6B64:
    ctx.gpr[31] = (0x08AF6B6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF6B6Cu) goto L_08AF6B6C;
    return;
L_08AF6B6C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF6BD4;
      }
      goto L_08AF6B80;
    }
L_08AF6B80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF6B98;
      }
      goto L_08AF6B90;
    }
L_08AF6B90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF6BB4;
      }
      goto L_08AF6B98;
    }
L_08AF6B98:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AF6BACu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08AF5884;
L_08AF6BAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08AF6BB4;
L_08AF6BB4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AF6BD4;
L_08AF6BD4:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6C04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6C18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30120));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF6C40u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6C40u) goto L_08AF6C40;
    return;
L_08AF6C40:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6C74;
      }
      goto L_08AF6C58;
    }
L_08AF6C58:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6C68u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6C68u) goto L_08AF6C68;
    return;
L_08AF6C68:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6C78;
      }
      goto L_08AF6C70;
    }
L_08AF6C70:
    ctx.gpr[18] = (0u | 1u);
    goto L_08AF6C74;
L_08AF6C74:
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6C78;
L_08AF6C78:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6CB0;
      }
      goto L_08AF6C80;
    }
L_08AF6C80:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30144));
    ctx.gpr[31] = (0x08AF6C90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6C90u) goto L_08AF6C90;
    return;
L_08AF6C90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6CB8;
      }
      goto L_08AF6CA8;
    }
L_08AF6CA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6CD8;
      }
      goto L_08AF6CB0;
    }
L_08AF6CB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6ECC;
      }
      goto L_08AF6CB8;
    }
L_08AF6CB8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6CC8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6CC8u) goto L_08AF6CC8;
    return;
L_08AF6CC8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6CD8;
      }
      goto L_08AF6CD0;
    }
L_08AF6CD0:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6CD8;
L_08AF6CD8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6D10;
      }
      goto L_08AF6CE0;
    }
L_08AF6CE0:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30168));
    ctx.gpr[31] = (0x08AF6CF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6CF0u) goto L_08AF6CF0;
    return;
L_08AF6CF0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6D18;
      }
      goto L_08AF6D08;
    }
L_08AF6D08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6D38;
      }
      goto L_08AF6D10;
    }
L_08AF6D10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF6ECC;
      }
      goto L_08AF6D18;
    }
L_08AF6D18:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6D28u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6D28u) goto L_08AF6D28;
    return;
L_08AF6D28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6D38;
      }
      goto L_08AF6D30;
    }
L_08AF6D30:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6D38;
L_08AF6D38:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6D70;
      }
      goto L_08AF6D40;
    }
L_08AF6D40:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30188));
    ctx.gpr[31] = (0x08AF6D50u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6D50u) goto L_08AF6D50;
    return;
L_08AF6D50:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6D78;
      }
      goto L_08AF6D68;
    }
L_08AF6D68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6D98;
      }
      goto L_08AF6D70;
    }
L_08AF6D70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08AF6ECC;
      }
      goto L_08AF6D78;
    }
L_08AF6D78:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6D88u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6D88u) goto L_08AF6D88;
    return;
L_08AF6D88:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6D98;
      }
      goto L_08AF6D90;
    }
L_08AF6D90:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6D98;
L_08AF6D98:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6DD0;
      }
      goto L_08AF6DA0;
    }
L_08AF6DA0:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30212));
    ctx.gpr[31] = (0x08AF6DB0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6DB0u) goto L_08AF6DB0;
    return;
L_08AF6DB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6DD8;
      }
      goto L_08AF6DC8;
    }
L_08AF6DC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6DF8;
      }
      goto L_08AF6DD0;
    }
L_08AF6DD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_08AF6ECC;
      }
      goto L_08AF6DD8;
    }
L_08AF6DD8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6DE8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6DE8u) goto L_08AF6DE8;
    return;
L_08AF6DE8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6DF8;
      }
      goto L_08AF6DF0;
    }
L_08AF6DF0:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6DF8;
L_08AF6DF8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6E30;
      }
      goto L_08AF6E00;
    }
L_08AF6E00:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30232));
    ctx.gpr[31] = (0x08AF6E10u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6E10u) goto L_08AF6E10;
    return;
L_08AF6E10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6E38;
      }
      goto L_08AF6E28;
    }
L_08AF6E28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6E58;
      }
      goto L_08AF6E30;
    }
L_08AF6E30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08AF6ECC;
      }
      goto L_08AF6E38;
    }
L_08AF6E38:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6E48u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6E48u) goto L_08AF6E48;
    return;
L_08AF6E48:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6E58;
      }
      goto L_08AF6E50;
    }
L_08AF6E50:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6E58;
L_08AF6E58:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6E94;
      }
      goto L_08AF6E60;
    }
L_08AF6E60:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(30256));
    ctx.gpr[31] = (0x08AF6E74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6E74u) goto L_08AF6E74;
    return;
L_08AF6E74:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6E9C;
      }
      goto L_08AF6E8C;
    }
L_08AF6E8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF6EB8;
      }
      goto L_08AF6E94;
    }
L_08AF6E94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_08AF6ECC;
      }
      goto L_08AF6E9C;
    }
L_08AF6E9C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6EA8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6EA8u) goto L_08AF6EA8;
    return;
L_08AF6EA8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF6EB8;
      }
      goto L_08AF6EB0;
    }
L_08AF6EB0:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08AF6EB8;
L_08AF6EB8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6EC8;
      }
      goto L_08AF6EC0;
    }
L_08AF6EC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 6u);
      if (branch_taken) {
          goto L_08AF6ECC;
      }
      goto L_08AF6EC8;
    }
L_08AF6EC8:
    ctx.gpr[2] = (0u | 7u);
    goto L_08AF6ECC;
L_08AF6ECC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6EE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30280));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF6F0Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6F0Cu) goto L_08AF6F0C;
    return;
L_08AF6F0C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6F40;
      }
      goto L_08AF6F24;
    }
L_08AF6F24:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6F34u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6F34u) goto L_08AF6F34;
    return;
L_08AF6F34:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6F44;
      }
      goto L_08AF6F3C;
    }
L_08AF6F3C:
    ctx.gpr[18] = (0u | 1u);
    goto L_08AF6F40;
L_08AF6F40:
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6F44;
L_08AF6F44:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6F7C;
      }
      goto L_08AF6F4C;
    }
L_08AF6F4C:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30316));
    ctx.gpr[31] = (0x08AF6F5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6F5Cu) goto L_08AF6F5C;
    return;
L_08AF6F5C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6F84;
      }
      goto L_08AF6F74;
    }
L_08AF6F74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6FA4;
      }
      goto L_08AF6F7C;
    }
L_08AF6F7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF6F84;
    }
L_08AF6F84:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6F94u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6F94u) goto L_08AF6F94;
    return;
L_08AF6F94:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF6FA4;
      }
      goto L_08AF6F9C;
    }
L_08AF6F9C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF6FA4;
L_08AF6FA4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6FDC;
      }
      goto L_08AF6FAC;
    }
L_08AF6FAC:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30340));
    ctx.gpr[31] = (0x08AF6FBCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF6FBCu) goto L_08AF6FBC;
    return;
L_08AF6FBC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF6FE4;
      }
      goto L_08AF6FD4;
    }
L_08AF6FD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7004;
      }
      goto L_08AF6FDC;
    }
L_08AF6FDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF6FE4;
    }
L_08AF6FE4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF6FF4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF6FF4u) goto L_08AF6FF4;
    return;
L_08AF6FF4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7004;
      }
      goto L_08AF6FFC;
    }
L_08AF6FFC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7004;
L_08AF7004:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF703C;
      }
      goto L_08AF700C;
    }
L_08AF700C:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30364));
    ctx.gpr[31] = (0x08AF701Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF701Cu) goto L_08AF701C;
    return;
L_08AF701C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7044;
      }
      goto L_08AF7034;
    }
L_08AF7034:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7064;
      }
      goto L_08AF703C;
    }
L_08AF703C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7044;
    }
L_08AF7044:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7054u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7054u) goto L_08AF7054;
    return;
L_08AF7054:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7064;
      }
      goto L_08AF705C;
    }
L_08AF705C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7064;
L_08AF7064:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF709C;
      }
      goto L_08AF706C;
    }
L_08AF706C:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30388));
    ctx.gpr[31] = (0x08AF707Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF707Cu) goto L_08AF707C;
    return;
L_08AF707C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF70A4;
      }
      goto L_08AF7094;
    }
L_08AF7094:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF70C4;
      }
      goto L_08AF709C;
    }
L_08AF709C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF70A4;
    }
L_08AF70A4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF70B4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF70B4u) goto L_08AF70B4;
    return;
L_08AF70B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF70C4;
      }
      goto L_08AF70BC;
    }
L_08AF70BC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF70C4;
L_08AF70C4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF70FC;
      }
      goto L_08AF70CC;
    }
L_08AF70CC:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30416));
    ctx.gpr[31] = (0x08AF70DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF70DCu) goto L_08AF70DC;
    return;
L_08AF70DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7104;
      }
      goto L_08AF70F4;
    }
L_08AF70F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7124;
      }
      goto L_08AF70FC;
    }
L_08AF70FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7104;
    }
L_08AF7104:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7114u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7114u) goto L_08AF7114;
    return;
L_08AF7114:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7124;
      }
      goto L_08AF711C;
    }
L_08AF711C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7124;
L_08AF7124:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF715C;
      }
      goto L_08AF712C;
    }
L_08AF712C:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30444));
    ctx.gpr[31] = (0x08AF713Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF713Cu) goto L_08AF713C;
    return;
L_08AF713C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7164;
      }
      goto L_08AF7154;
    }
L_08AF7154:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7184;
      }
      goto L_08AF715C;
    }
L_08AF715C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7164;
    }
L_08AF7164:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7174u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7174u) goto L_08AF7174;
    return;
L_08AF7174:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7184;
      }
      goto L_08AF717C;
    }
L_08AF717C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7184;
L_08AF7184:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF71BC;
      }
      goto L_08AF718C;
    }
L_08AF718C:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30472));
    ctx.gpr[31] = (0x08AF719Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF719Cu) goto L_08AF719C;
    return;
L_08AF719C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF71C4;
      }
      goto L_08AF71B4;
    }
L_08AF71B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF71E4;
      }
      goto L_08AF71BC;
    }
L_08AF71BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 6u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF71C4;
    }
L_08AF71C4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF71D4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF71D4u) goto L_08AF71D4;
    return;
L_08AF71D4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF71E4;
      }
      goto L_08AF71DC;
    }
L_08AF71DC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF71E4;
L_08AF71E4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF721C;
      }
      goto L_08AF71EC;
    }
L_08AF71EC:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30500));
    ctx.gpr[31] = (0x08AF71FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF71FCu) goto L_08AF71FC;
    return;
L_08AF71FC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7224;
      }
      goto L_08AF7214;
    }
L_08AF7214:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7244;
      }
      goto L_08AF721C;
    }
L_08AF721C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 7u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7224;
    }
L_08AF7224:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7234u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7234u) goto L_08AF7234;
    return;
L_08AF7234:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7244;
      }
      goto L_08AF723C;
    }
L_08AF723C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7244;
L_08AF7244:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7278;
      }
      goto L_08AF724C;
    }
L_08AF724C:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(668));
    ctx.gpr[31] = (0x08AF7258u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7258u) goto L_08AF7258;
    return;
L_08AF7258:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7280;
      }
      goto L_08AF7270;
    }
L_08AF7270:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF72A0;
      }
      goto L_08AF7278;
    }
L_08AF7278:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 8u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7280;
    }
L_08AF7280:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7290u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7290u) goto L_08AF7290;
    return;
L_08AF7290:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF72A0;
      }
      goto L_08AF7298;
    }
L_08AF7298:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF72A0;
L_08AF72A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF72D8;
      }
      goto L_08AF72A8;
    }
L_08AF72A8:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30520));
    ctx.gpr[31] = (0x08AF72B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF72B8u) goto L_08AF72B8;
    return;
L_08AF72B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF72E0;
      }
      goto L_08AF72D0;
    }
L_08AF72D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7300;
      }
      goto L_08AF72D8;
    }
L_08AF72D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 9u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF72E0;
    }
L_08AF72E0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF72F0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF72F0u) goto L_08AF72F0;
    return;
L_08AF72F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7300;
      }
      goto L_08AF72F8;
    }
L_08AF72F8:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7300;
L_08AF7300:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7338;
      }
      goto L_08AF7308;
    }
L_08AF7308:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30540));
    ctx.gpr[31] = (0x08AF7318u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7318u) goto L_08AF7318;
    return;
L_08AF7318:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7340;
      }
      goto L_08AF7330;
    }
L_08AF7330:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7360;
      }
      goto L_08AF7338;
    }
L_08AF7338:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 10u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7340;
    }
L_08AF7340:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7350u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7350u) goto L_08AF7350;
    return;
L_08AF7350:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7360;
      }
      goto L_08AF7358;
    }
L_08AF7358:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7360;
L_08AF7360:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7398;
      }
      goto L_08AF7368;
    }
L_08AF7368:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30560));
    ctx.gpr[31] = (0x08AF7378u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7378u) goto L_08AF7378;
    return;
L_08AF7378:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF73A0;
      }
      goto L_08AF7390;
    }
L_08AF7390:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF73C0;
      }
      goto L_08AF7398;
    }
L_08AF7398:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 11u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF73A0;
    }
L_08AF73A0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF73B0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF73B0u) goto L_08AF73B0;
    return;
L_08AF73B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF73C0;
      }
      goto L_08AF73B8;
    }
L_08AF73B8:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF73C0;
L_08AF73C0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF73F8;
      }
      goto L_08AF73C8;
    }
L_08AF73C8:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30596));
    ctx.gpr[31] = (0x08AF73D8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF73D8u) goto L_08AF73D8;
    return;
L_08AF73D8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7400;
      }
      goto L_08AF73F0;
    }
L_08AF73F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7420;
      }
      goto L_08AF73F8;
    }
L_08AF73F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 12u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7400;
    }
L_08AF7400:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7410u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7410u) goto L_08AF7410;
    return;
L_08AF7410:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7420;
      }
      goto L_08AF7418;
    }
L_08AF7418:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7420;
L_08AF7420:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7458;
      }
      goto L_08AF7428;
    }
L_08AF7428:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30632));
    ctx.gpr[31] = (0x08AF7438u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7438u) goto L_08AF7438;
    return;
L_08AF7438:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7460;
      }
      goto L_08AF7450;
    }
L_08AF7450:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7480;
      }
      goto L_08AF7458;
    }
L_08AF7458:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 13u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7460;
    }
L_08AF7460:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7470u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7470u) goto L_08AF7470;
    return;
L_08AF7470:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7480;
      }
      goto L_08AF7478;
    }
L_08AF7478:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7480;
L_08AF7480:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF74B8;
      }
      goto L_08AF7488;
    }
L_08AF7488:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30656));
    ctx.gpr[31] = (0x08AF7498u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7498u) goto L_08AF7498;
    return;
L_08AF7498:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF74C0;
      }
      goto L_08AF74B0;
    }
L_08AF74B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF74E0;
      }
      goto L_08AF74B8;
    }
L_08AF74B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 14u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF74C0;
    }
L_08AF74C0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF74D0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF74D0u) goto L_08AF74D0;
    return;
L_08AF74D0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF74E0;
      }
      goto L_08AF74D8;
    }
L_08AF74D8:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF74E0;
L_08AF74E0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7518;
      }
      goto L_08AF74E8;
    }
L_08AF74E8:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30676));
    ctx.gpr[31] = (0x08AF74F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF74F8u) goto L_08AF74F8;
    return;
L_08AF74F8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7520;
      }
      goto L_08AF7510;
    }
L_08AF7510:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7540;
      }
      goto L_08AF7518;
    }
L_08AF7518:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 15u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7520;
    }
L_08AF7520:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7530u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7530u) goto L_08AF7530;
    return;
L_08AF7530:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7540;
      }
      goto L_08AF7538;
    }
L_08AF7538:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7540;
L_08AF7540:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7578;
      }
      goto L_08AF7548;
    }
L_08AF7548:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30708));
    ctx.gpr[31] = (0x08AF7558u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7558u) goto L_08AF7558;
    return;
L_08AF7558:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7580;
      }
      goto L_08AF7570;
    }
L_08AF7570:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF75A0;
      }
      goto L_08AF7578;
    }
L_08AF7578:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 16u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7580;
    }
L_08AF7580:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7590u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7590u) goto L_08AF7590;
    return;
L_08AF7590:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF75A0;
      }
      goto L_08AF7598;
    }
L_08AF7598:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF75A0;
L_08AF75A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF75D8;
      }
      goto L_08AF75A8;
    }
L_08AF75A8:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30736));
    ctx.gpr[31] = (0x08AF75B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF75B8u) goto L_08AF75B8;
    return;
L_08AF75B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF75E0;
      }
      goto L_08AF75D0;
    }
L_08AF75D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7600;
      }
      goto L_08AF75D8;
    }
L_08AF75D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 17u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF75E0;
    }
L_08AF75E0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF75F0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF75F0u) goto L_08AF75F0;
    return;
L_08AF75F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7600;
      }
      goto L_08AF75F8;
    }
L_08AF75F8:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7600;
L_08AF7600:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF763C;
      }
      goto L_08AF7608;
    }
L_08AF7608:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(30764));
    ctx.gpr[31] = (0x08AF761Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF761Cu) goto L_08AF761C;
    return;
L_08AF761C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7644;
      }
      goto L_08AF7634;
    }
L_08AF7634:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF7660;
      }
      goto L_08AF763C;
    }
L_08AF763C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 18u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7644;
    }
L_08AF7644:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7650u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7650u) goto L_08AF7650;
    return;
L_08AF7650:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF7660;
      }
      goto L_08AF7658;
    }
L_08AF7658:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08AF7660;
L_08AF7660:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7670;
      }
      goto L_08AF7668;
    }
L_08AF7668:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 19u);
      if (branch_taken) {
          goto L_08AF7674;
      }
      goto L_08AF7670;
    }
L_08AF7670:
    ctx.gpr[2] = (0u | 20u);
    goto L_08AF7674;
L_08AF7674:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF768C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(684));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF76B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF76B0u) goto L_08AF76B0;
    return;
L_08AF76B0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF76E4;
      }
      goto L_08AF76C8;
    }
L_08AF76C8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF76D8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF76D8u) goto L_08AF76D8;
    return;
L_08AF76D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF76E8;
      }
      goto L_08AF76E0;
    }
L_08AF76E0:
    ctx.gpr[18] = (0u | 1u);
    goto L_08AF76E4;
L_08AF76E4:
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF76E8;
L_08AF76E8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7720;
      }
      goto L_08AF76F0;
    }
L_08AF76F0:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30792));
    ctx.gpr[31] = (0x08AF7700u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7700u) goto L_08AF7700;
    return;
L_08AF7700:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7728;
      }
      goto L_08AF7718;
    }
L_08AF7718:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7748;
      }
      goto L_08AF7720;
    }
L_08AF7720:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7728;
    }
L_08AF7728:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7738u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7738u) goto L_08AF7738;
    return;
L_08AF7738:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7748;
      }
      goto L_08AF7740;
    }
L_08AF7740:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7748;
L_08AF7748:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF777C;
      }
      goto L_08AF7750;
    }
L_08AF7750:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(696));
    ctx.gpr[31] = (0x08AF775Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF775Cu) goto L_08AF775C;
    return;
L_08AF775C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7784;
      }
      goto L_08AF7774;
    }
L_08AF7774:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF77A4;
      }
      goto L_08AF777C;
    }
L_08AF777C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7784;
    }
L_08AF7784:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7794u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7794u) goto L_08AF7794;
    return;
L_08AF7794:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF77A4;
      }
      goto L_08AF779C;
    }
L_08AF779C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF77A4;
L_08AF77A4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF77DC;
      }
      goto L_08AF77AC;
    }
L_08AF77AC:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30812));
    ctx.gpr[31] = (0x08AF77BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF77BCu) goto L_08AF77BC;
    return;
L_08AF77BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF77E4;
      }
      goto L_08AF77D4;
    }
L_08AF77D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7804;
      }
      goto L_08AF77DC;
    }
L_08AF77DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF77E4;
    }
L_08AF77E4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF77F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF77F4u) goto L_08AF77F4;
    return;
L_08AF77F4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7804;
      }
      goto L_08AF77FC;
    }
L_08AF77FC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7804;
L_08AF7804:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7838;
      }
      goto L_08AF780C;
    }
L_08AF780C:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(712));
    ctx.gpr[31] = (0x08AF7818u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7818u) goto L_08AF7818;
    return;
L_08AF7818:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7840;
      }
      goto L_08AF7830;
    }
L_08AF7830:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7860;
      }
      goto L_08AF7838;
    }
L_08AF7838:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7840;
    }
L_08AF7840:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7850u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7850u) goto L_08AF7850;
    return;
L_08AF7850:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7860;
      }
      goto L_08AF7858;
    }
L_08AF7858:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7860;
L_08AF7860:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7894;
      }
      goto L_08AF7868;
    }
L_08AF7868:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(728));
    ctx.gpr[31] = (0x08AF7874u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7874u) goto L_08AF7874;
    return;
L_08AF7874:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF789C;
      }
      goto L_08AF788C;
    }
L_08AF788C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF78BC;
      }
      goto L_08AF7894;
    }
L_08AF7894:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF789C;
    }
L_08AF789C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF78ACu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF78ACu) goto L_08AF78AC;
    return;
L_08AF78AC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF78BC;
      }
      goto L_08AF78B4;
    }
L_08AF78B4:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF78BC;
L_08AF78BC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF78F0;
      }
      goto L_08AF78C4;
    }
L_08AF78C4:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(744));
    ctx.gpr[31] = (0x08AF78D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF78D0u) goto L_08AF78D0;
    return;
L_08AF78D0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF78F8;
      }
      goto L_08AF78E8;
    }
L_08AF78E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7918;
      }
      goto L_08AF78F0;
    }
L_08AF78F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF78F8;
    }
L_08AF78F8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7908u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7908u) goto L_08AF7908;
    return;
L_08AF7908:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7918;
      }
      goto L_08AF7910;
    }
L_08AF7910:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7918;
L_08AF7918:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7950;
      }
      goto L_08AF7920;
    }
L_08AF7920:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30832));
    ctx.gpr[31] = (0x08AF7930u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7930u) goto L_08AF7930;
    return;
L_08AF7930:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7958;
      }
      goto L_08AF7948;
    }
L_08AF7948:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7978;
      }
      goto L_08AF7950;
    }
L_08AF7950:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 6u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7958;
    }
L_08AF7958:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7968u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7968u) goto L_08AF7968;
    return;
L_08AF7968:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7978;
      }
      goto L_08AF7970;
    }
L_08AF7970:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7978;
L_08AF7978:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF79AC;
      }
      goto L_08AF7980;
    }
L_08AF7980:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(760));
    ctx.gpr[31] = (0x08AF798Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF798Cu) goto L_08AF798C;
    return;
L_08AF798C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF79B4;
      }
      goto L_08AF79A4;
    }
L_08AF79A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF79D4;
      }
      goto L_08AF79AC;
    }
L_08AF79AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 7u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF79B4;
    }
L_08AF79B4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF79C4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF79C4u) goto L_08AF79C4;
    return;
L_08AF79C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF79D4;
      }
      goto L_08AF79CC;
    }
L_08AF79CC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF79D4;
L_08AF79D4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7A0C;
      }
      goto L_08AF79DC;
    }
L_08AF79DC:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30856));
    ctx.gpr[31] = (0x08AF79ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF79ECu) goto L_08AF79EC;
    return;
L_08AF79EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7A14;
      }
      goto L_08AF7A04;
    }
L_08AF7A04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7A34;
      }
      goto L_08AF7A0C;
    }
L_08AF7A0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 8u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7A14;
    }
L_08AF7A14:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7A24u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7A24u) goto L_08AF7A24;
    return;
L_08AF7A24:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7A34;
      }
      goto L_08AF7A2C;
    }
L_08AF7A2C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7A34;
L_08AF7A34:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7A6C;
      }
      goto L_08AF7A3C;
    }
L_08AF7A3C:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30880));
    ctx.gpr[31] = (0x08AF7A4Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7A4Cu) goto L_08AF7A4C;
    return;
L_08AF7A4C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7A74;
      }
      goto L_08AF7A64;
    }
L_08AF7A64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7A94;
      }
      goto L_08AF7A6C;
    }
L_08AF7A6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 9u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7A74;
    }
L_08AF7A74:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7A84u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7A84u) goto L_08AF7A84;
    return;
L_08AF7A84:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7A94;
      }
      goto L_08AF7A8C;
    }
L_08AF7A8C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7A94;
L_08AF7A94:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7ACC;
      }
      goto L_08AF7A9C;
    }
L_08AF7A9C:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30912));
    ctx.gpr[31] = (0x08AF7AACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7AACu) goto L_08AF7AAC;
    return;
L_08AF7AAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7AD4;
      }
      goto L_08AF7AC4;
    }
L_08AF7AC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7AF4;
      }
      goto L_08AF7ACC;
    }
L_08AF7ACC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 10u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7AD4;
    }
L_08AF7AD4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7AE4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7AE4u) goto L_08AF7AE4;
    return;
L_08AF7AE4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7AF4;
      }
      goto L_08AF7AEC;
    }
L_08AF7AEC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7AF4;
L_08AF7AF4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7B2C;
      }
      goto L_08AF7AFC;
    }
L_08AF7AFC:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30936));
    ctx.gpr[31] = (0x08AF7B0Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7B0Cu) goto L_08AF7B0C;
    return;
L_08AF7B0C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7B34;
      }
      goto L_08AF7B24;
    }
L_08AF7B24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7B54;
      }
      goto L_08AF7B2C;
    }
L_08AF7B2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 11u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7B34;
    }
L_08AF7B34:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7B44u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7B44u) goto L_08AF7B44;
    return;
L_08AF7B44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7B54;
      }
      goto L_08AF7B4C;
    }
L_08AF7B4C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7B54;
L_08AF7B54:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7B90;
      }
      goto L_08AF7B5C;
    }
L_08AF7B5C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(30960));
    ctx.gpr[31] = (0x08AF7B70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7B70u) goto L_08AF7B70;
    return;
L_08AF7B70:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7B98;
      }
      goto L_08AF7B88;
    }
L_08AF7B88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF7BB4;
      }
      goto L_08AF7B90;
    }
L_08AF7B90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 12u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7B98;
    }
L_08AF7B98:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7BA4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7BA4u) goto L_08AF7BA4;
    return;
L_08AF7BA4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF7BB4;
      }
      goto L_08AF7BAC;
    }
L_08AF7BAC:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08AF7BB4;
L_08AF7BB4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7BC4;
      }
      goto L_08AF7BBC;
    }
L_08AF7BBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 13u);
      if (branch_taken) {
          goto L_08AF7BC8;
      }
      goto L_08AF7BC4;
    }
L_08AF7BC4:
    ctx.gpr[2] = (0u | 14u);
    goto L_08AF7BC8;
L_08AF7BC8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7BE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(776));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF7C04u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7C04u) goto L_08AF7C04;
    return;
L_08AF7C04:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7C34;
      }
      goto L_08AF7C1C;
    }
L_08AF7C1C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7C28u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7C28u) goto L_08AF7C28;
    return;
L_08AF7C28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF7C38;
      }
      goto L_08AF7C30;
    }
L_08AF7C30:
    ctx.gpr[17] = (0u | 1u);
    goto L_08AF7C34;
L_08AF7C34:
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08AF7C38;
L_08AF7C38:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7C70;
      }
      goto L_08AF7C40;
    }
L_08AF7C40:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30980));
    ctx.gpr[31] = (0x08AF7C50u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7C50u) goto L_08AF7C50;
    return;
L_08AF7C50:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7C78;
      }
      goto L_08AF7C68;
    }
L_08AF7C68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 255u);
      if (branch_taken) {
          goto L_08AF7C94;
      }
      goto L_08AF7C70;
    }
L_08AF7C70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7CA8;
      }
      goto L_08AF7C78;
    }
L_08AF7C78:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7C84u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7C84u) goto L_08AF7C84;
    return;
L_08AF7C84:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 255u);
      if (branch_taken) {
          goto L_08AF7C94;
      }
      goto L_08AF7C8C;
    }
L_08AF7C8C:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] & 255u);
    goto L_08AF7C94;
L_08AF7C94:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7CA4;
      }
      goto L_08AF7C9C;
    }
L_08AF7C9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF7CA8;
      }
      goto L_08AF7CA4;
    }
L_08AF7CA4:
    ctx.gpr[2] = (0u | 2u);
    goto L_08AF7CA8;
L_08AF7CA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7CC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(31000));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF7CE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7CE8u) goto L_08AF7CE8;
    return;
L_08AF7CE8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7D1C;
      }
      goto L_08AF7D00;
    }
L_08AF7D00:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7D10u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7D10u) goto L_08AF7D10;
    return;
L_08AF7D10:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7D20;
      }
      goto L_08AF7D18;
    }
L_08AF7D18:
    ctx.gpr[18] = (0u | 1u);
    goto L_08AF7D1C;
L_08AF7D1C:
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7D20;
L_08AF7D20:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7D58;
      }
      goto L_08AF7D28;
    }
L_08AF7D28:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(31020));
    ctx.gpr[31] = (0x08AF7D38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7D38u) goto L_08AF7D38;
    return;
L_08AF7D38:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7D60;
      }
      goto L_08AF7D50;
    }
L_08AF7D50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7D80;
      }
      goto L_08AF7D58;
    }
L_08AF7D58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7E54;
      }
      goto L_08AF7D60;
    }
L_08AF7D60:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7D70u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7D70u) goto L_08AF7D70;
    return;
L_08AF7D70:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7D80;
      }
      goto L_08AF7D78;
    }
L_08AF7D78:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7D80;
L_08AF7D80:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7DB8;
      }
      goto L_08AF7D88;
    }
L_08AF7D88:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(31048));
    ctx.gpr[31] = (0x08AF7D98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7D98u) goto L_08AF7D98;
    return;
L_08AF7D98:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7DC0;
      }
      goto L_08AF7DB0;
    }
L_08AF7DB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7DE0;
      }
      goto L_08AF7DB8;
    }
L_08AF7DB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF7E54;
      }
      goto L_08AF7DC0;
    }
L_08AF7DC0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7DD0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7DD0u) goto L_08AF7DD0;
    return;
L_08AF7DD0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AF7DE0;
      }
      goto L_08AF7DD8;
    }
L_08AF7DD8:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AF7DE0;
L_08AF7DE0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7E1C;
      }
      goto L_08AF7DE8;
    }
L_08AF7DE8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(31076));
    ctx.gpr[31] = (0x08AF7DFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF7DFCu) goto L_08AF7DFC;
    return;
L_08AF7DFC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF7E24;
      }
      goto L_08AF7E14;
    }
L_08AF7E14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF7E40;
      }
      goto L_08AF7E1C;
    }
L_08AF7E1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08AF7E54;
      }
      goto L_08AF7E24;
    }
L_08AF7E24:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF7E30u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7E30u) goto L_08AF7E30;
    return;
L_08AF7E30:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AF7E40;
      }
      goto L_08AF7E38;
    }
L_08AF7E38:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08AF7E40;
L_08AF7E40:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7E50;
      }
      goto L_08AF7E48;
    }
L_08AF7E48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_08AF7E54;
      }
      goto L_08AF7E50;
    }
L_08AF7E50:
    ctx.gpr[2] = (0u | 4u);
    goto L_08AF7E54;
L_08AF7E54:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7E6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 76u, 0x08AF8390u>(ctx, &aot_mem); return;
      }
      goto L_08AF7E8C;
    }
L_08AF7E8C:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-128));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(51) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 92u, 0x08AF84A8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7E9C;
    }
L_08AF7E9C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(31224)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7EB4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(792));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AF7EC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7EC4u) goto L_08AF7EC4;
    return;
L_08AF7EC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7ECC;
    }
L_08AF7ECC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(800));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    ctx.gpr[31] = (0x08AF7EDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7EDCu) goto L_08AF7EDC;
    return;
L_08AF7EDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7EE4;
    }
L_08AF7EE4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(812));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(3));
    ctx.gpr[31] = (0x08AF7EF4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7EF4u) goto L_08AF7EF4;
    return;
L_08AF7EF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7EFC;
    }
L_08AF7EFC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(824));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AF7F0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7F0Cu) goto L_08AF7F0C;
    return;
L_08AF7F0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7F14;
    }
L_08AF7F14:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(5));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF7F28u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31108));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7F28u) goto L_08AF7F28;
    return;
L_08AF7F28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7F30;
    }
L_08AF7F30:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(836));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(6));
    ctx.gpr[31] = (0x08AF7F40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7F40u) goto L_08AF7F40;
    return;
L_08AF7F40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7F48;
    }
L_08AF7F48:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(844));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(7));
    ctx.gpr[31] = (0x08AF7F58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7F58u) goto L_08AF7F58;
    return;
L_08AF7F58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7F60;
    }
L_08AF7F60:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(852));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08AF7F70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7F70u) goto L_08AF7F70;
    return;
L_08AF7F70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7F78;
    }
L_08AF7F78:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(864));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(9));
    ctx.gpr[31] = (0x08AF7F88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7F88u) goto L_08AF7F88;
    return;
L_08AF7F88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7F90;
    }
L_08AF7F90:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(872));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(10));
    ctx.gpr[31] = (0x08AF7FA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7FA0u) goto L_08AF7FA0;
    return;
L_08AF7FA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7FA8;
    }
L_08AF7FA8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(884));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(11));
    ctx.gpr[31] = (0x08AF7FB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7FB8u) goto L_08AF7FB8;
    return;
L_08AF7FB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7FC0;
    }
L_08AF7FC0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(812));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AF7FD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7FD0u) goto L_08AF7FD0;
    return;
L_08AF7FD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7FD8;
    }
L_08AF7FD8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(892));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(13));
    ctx.gpr[31] = (0x08AF7FE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AF7FE8u) goto L_08AF7FE8;
    return;
L_08AF7FE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 93u, 0x08AF84B8u>(ctx, &aot_mem); return;
      }
      goto L_08AF7FF0;
    }
L_08AF7FF0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(900));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(14));
    ctx.gpr[31] = (0x08AF8000u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    (void)rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem);
    return;
}

void recomp_unit_0188(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0188_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_188(Runtime &runtime) {
    runtime.register_generated_unit(188u, 0x08AF4000u, 16384u, &recomp_unit_0188, &recomp_unit_0188_entry);
    runtime.register_function(0x08AF4000u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4010u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4024u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4038u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4040u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF404Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4074u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4094u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4104u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF410Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4118u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4138u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4148u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4168u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4178u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4184u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4188u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF419Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4200u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4204u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4220u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF422Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4234u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4238u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF424Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF426Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4320u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4340u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4384u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4408u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4430u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4458u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4478u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4484u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF448Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4490u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4514u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4538u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4544u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF454Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4550u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4574u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4598u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4608u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4614u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF461Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4620u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4634u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4640u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4648u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF464Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF467Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4714u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4780u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF478Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF47C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4820u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4828u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4830u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF483Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF485Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4870u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF487Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF489Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4910u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4928u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4930u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4940u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4944u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4954u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4998u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4AB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4AB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4ACCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4ADCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4BA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4BECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4D94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5144u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5154u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5190u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF522Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5234u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5244u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5260u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF52BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF52C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5504u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5510u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5534u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5540u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF554Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5558u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5564u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5574u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5580u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5588u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5594u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF560Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5618u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5660u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF566Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5678u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5684u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5690u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5708u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5718u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5724u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5730u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF573Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5748u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF575Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5768u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5774u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5780u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5804u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5810u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF581Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5824u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5830u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5844u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5850u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF585Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5868u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5884u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF589Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5900u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5908u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF591Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5930u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5938u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5944u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5968u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5970u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5978u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF598Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5ACCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B44u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B54u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B64u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CBCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D44u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DCCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DDCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DF8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E08u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EBCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F64u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6004u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF600Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6014u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF601Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6024u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6040u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6048u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6050u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6058u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6070u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6078u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF608Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6104u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF610Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6118u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6120u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6128u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF613Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6144u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF614Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6158u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6168u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6170u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6178u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF617Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6198u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6200u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6218u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6220u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6234u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF623Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6250u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6258u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF626Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6274u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6288u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6290u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6300u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6314u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6330u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6388u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6390u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6394u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF639Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6404u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6428u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6430u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6434u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF643Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6448u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6454u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF645Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6460u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6464u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6470u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6488u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6494u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6508u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6510u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6514u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6518u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6524u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF653Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6548u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6550u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6558u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6564u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF656Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6578u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6580u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF658Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6600u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6604u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6608u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6614u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF662Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6634u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF663Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6654u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6660u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF667Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6700u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6708u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6718u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6720u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6728u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6730u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF673Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6768u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6774u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6780u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF678Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF679Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF683Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6850u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6874u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6894u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6908u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6914u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6920u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6934u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6940u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF694Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6960u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF696Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6978u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF698Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6998u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A44u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6ABCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B64u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B6Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6BACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6BB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6BD4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D08u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DF8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6ECCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F44u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F5Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FA4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FBCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FD4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FDCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7004u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF700Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF701Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7034u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF703Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7044u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7054u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF705Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7064u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF706Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF707Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7094u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF709Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7104u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7114u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF711Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7124u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF712Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF713Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7154u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF715Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7164u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7174u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF717Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7184u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF718Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF719Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7214u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF721Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7224u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7234u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF723Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7244u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF724Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7258u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7270u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7278u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7280u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7290u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7298u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7300u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7308u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7318u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7330u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7338u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7340u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7350u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7358u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7360u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7368u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7378u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7390u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7398u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7400u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7410u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7418u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7420u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7428u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7438u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7450u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7458u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7460u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7470u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7478u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7480u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7488u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7498u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7510u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7518u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7520u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7530u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7538u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7540u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7548u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7558u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7570u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7578u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7580u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7590u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7598u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7600u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7608u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF761Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7634u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF763Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7644u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7650u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7658u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7660u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7668u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7670u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7674u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF768Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7700u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7718u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7720u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7728u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7738u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7740u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7748u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7750u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF775Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7774u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF777Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7784u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7794u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF779Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7804u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF780Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7818u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7830u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7838u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7840u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7850u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7858u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7860u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7868u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7874u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF788Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7894u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF789Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7908u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7910u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7918u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7920u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7930u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7948u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7950u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7958u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7968u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7970u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7978u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7980u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF798Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A64u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A6Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7ACCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AD4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B44u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B54u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B5Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BA4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BBCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7CA4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7CA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7CC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7CE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E54u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E6Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7ECCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EDCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FF0u, &recomp_unit_0188, "recomp_unit_0188");
}
} // namespace psprecomp
