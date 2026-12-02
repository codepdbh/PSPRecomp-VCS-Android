#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0109[4090] = {
    1, 0, 0, 0, 2, 0, 0, 3, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 5, 0, 6, 0, 7, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 11, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    14, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 18, 0, 0, 0,
    0, 0, 0, 19, 0, 0, 0, 0, 20, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 22, 0, 0, 23, 0, 0, 0, 0, 0, 24, 0, 25, 0,
    0, 0, 0, 26, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 29, 0, 0, 30, 0, 31, 32, 0, 0, 0, 0,
    33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0,
    37, 0, 0, 0, 38, 0, 0, 0, 0, 0, 39, 0, 0, 40, 0, 0, 0, 0, 41, 0, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 43,
    0, 44, 0, 45, 0, 0, 0, 0, 0, 0, 0, 46, 0, 47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 49, 0, 50, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 53, 0, 54, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 57, 0, 58, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 60, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 62, 0, 63, 0, 64, 0, 65, 0, 66, 0, 0, 0, 0, 0, 0, 67, 0,
    0, 68, 0, 0, 0, 69, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 72, 0, 73, 0, 74, 0, 0, 0, 0,
    75, 0, 0, 0, 76, 0, 0, 0, 0, 0, 0, 77, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0, 79, 0, 0, 0, 0, 80, 0, 0, 0, 81,
    82, 0, 0, 0, 0, 83, 0, 84, 0, 85, 0, 0, 0, 0, 86, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    93, 0, 94, 0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 96, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 99, 0, 0, 0, 0,
    100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 102, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 104, 0, 0, 0, 0, 105, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 0, 107, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 108, 0, 109, 0, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 112, 0, 0, 0, 0, 113, 114, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 117, 0, 0, 0, 0, 118, 0, 0, 0, 0,
    0, 0, 119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 0, 121, 0, 0, 122, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 123, 0, 0, 124, 0, 0, 0, 0, 125, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 127, 0, 128, 0, 129, 0, 130,
    0, 0, 0, 0, 0, 131, 0, 0, 0, 132, 0, 0, 0, 133, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0,
    136, 0, 137, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 139, 0, 0, 0, 140, 0, 0, 141, 0, 0, 0, 142, 0, 0, 143, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 0, 148, 0, 0, 149, 0, 0, 0, 150, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 0, 0, 152, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 157, 0, 0, 0, 158, 0, 0, 159, 0, 160, 0, 0, 161,
    0, 0, 162, 0, 0, 0, 163, 0, 0, 164, 0, 0, 0, 165, 0, 0, 166, 0, 167, 0, 0, 168, 0, 0, 169, 0, 0, 170, 0, 0, 0, 0,
    0, 0, 171, 0, 172, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 174, 0, 175, 0, 0, 176, 0, 0, 0, 177, 0, 178, 0, 0, 0, 0,
    179, 0, 0, 180, 181, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 184, 185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 186, 0, 0, 0, 0, 0, 0, 187,
    188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 190, 0, 0, 0, 0, 191, 0, 0,
    0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 193, 0, 0, 0, 194, 0, 195, 0, 0, 196, 0, 0, 0, 197, 0, 0, 198, 0, 199, 0, 200, 0,
    0, 201, 0, 202, 203, 0, 204, 0, 0, 205, 0, 206, 0, 0, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 209, 0,
    0, 210, 0, 0, 211, 0, 212, 0, 0, 213, 0, 0, 214, 0, 0, 215, 0, 0, 0, 0, 216, 0, 0, 217, 218, 0, 0, 0, 0, 219, 0, 0,
    0, 220, 0, 0, 0, 221, 0, 222, 223, 0, 0, 0, 0, 224, 0, 225, 0, 0, 0, 0, 0, 0, 226, 0, 227, 0, 228, 0, 0, 0, 229, 0,
    0, 230, 0, 0, 0, 231, 0, 232, 0, 0, 0, 233, 0, 234, 0, 235, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 237, 0, 0, 0, 238, 0,
    0, 239, 0, 0, 0, 240, 0, 241, 0, 0, 0, 242, 243, 244, 0, 0, 245, 0, 0, 0, 246, 0, 247, 0, 0, 0, 248, 249, 0, 0, 250, 0,
    251, 0, 0, 252, 253, 0, 254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 0, 256, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0,
    0, 258, 0, 0, 0, 0, 259, 0, 0, 0, 260, 0, 0, 0, 0, 261, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 264, 0, 265, 0, 0, 0,
    0, 266, 267, 0, 0, 0, 268, 269, 0, 0, 0, 270, 0, 271, 0, 0, 0, 0, 0, 272, 0, 0, 0, 0, 0, 0, 0, 273, 0, 0, 0, 0,
    274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 276, 0, 0, 277, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0,
    280, 0, 0, 0, 0, 0, 0, 281, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 284,
    0, 0, 0, 0, 0, 0, 0, 285, 0, 286, 0, 0, 0, 0, 0, 287, 0, 288, 0, 0, 0, 289, 0, 0, 290, 0, 0, 291, 0, 0, 0, 0,
    0, 292, 0, 0, 0, 0, 293, 294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 295, 0, 0, 296, 0, 0, 0, 0, 0, 297, 0, 298,
    0, 299, 0, 0, 0, 300, 0, 0, 301, 0, 0, 0, 302, 0, 0, 0, 303, 304, 0, 0, 305, 0, 0, 0, 0, 306, 0, 0, 307, 308, 0, 0,
    0, 0, 0, 0, 0, 0, 309, 0, 0, 310, 0, 311, 0, 312, 0, 0, 313, 0, 0, 314, 0, 0, 0, 0, 0, 0, 0, 0, 315, 0, 0, 316,
    0, 0, 0, 0, 0, 317, 0, 0, 0, 318, 0, 0, 0, 319, 320, 0, 0, 321, 0, 322, 0, 0, 323, 324, 0, 325, 0, 0, 326, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 327, 0, 328, 0, 0, 0, 329, 0, 0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 331, 0, 0, 0,
    332, 0, 0, 333, 0, 0, 0, 334, 0, 0, 335, 0, 0, 0, 0, 0, 0, 0, 336, 0, 0, 0, 0, 0, 337, 0, 0, 0, 0, 0, 0, 0,
    338, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0, 0, 0, 0, 341, 0, 342, 0, 0, 343, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 344, 0, 345, 0, 0, 0, 0, 346, 0, 0, 0, 0, 0, 0, 347, 0, 348, 0, 349, 0, 350, 0, 0, 0,
    0, 0, 0, 351, 0, 352, 0, 0, 0, 0, 0, 0, 353, 354, 0, 0, 355, 0, 0, 0, 0, 0, 356, 0, 0, 0, 0, 0, 0, 0, 357, 0,
    0, 0, 358, 0, 359, 0, 0, 0, 0, 0, 0, 360, 0, 361, 0, 0, 0, 0, 0, 0, 362, 363, 0, 0, 364, 0, 0, 365, 0, 366, 0, 0,
    0, 0, 0, 367, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 0, 370, 0, 371, 0, 0, 372, 0, 373, 0,
    374, 0, 0, 375, 0, 0, 0, 376, 0, 0, 377, 0, 0, 0, 0, 0, 0, 0, 378, 0, 379, 0, 380, 0, 381, 0, 382, 0, 0, 0, 0, 383,
    384, 385, 0, 386, 387, 0, 0, 0, 0, 0, 0, 388, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0,
    0, 0, 0, 0, 391, 0, 0, 0, 0, 0, 392, 0, 0, 393, 0, 394, 0, 0, 0, 0, 395, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 396, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 400, 401, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 402, 0, 0, 403, 0, 0, 0, 0, 404, 0, 0, 0,
    0, 0, 0, 0, 0, 405, 0, 0, 0, 406, 0, 407, 0, 408, 0, 0, 0, 0, 409, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 0, 0, 411,
    0, 0, 0, 0, 0, 0, 0, 412, 0, 413, 0, 0, 0, 414, 0, 0, 415, 0, 0, 416, 0, 417, 0, 418, 0, 419, 0, 420, 0, 0, 0, 421,
    0, 0, 422, 0, 423, 0, 0, 424, 0, 425, 0, 0, 0, 426, 0, 0, 427, 0, 0, 428, 0, 429, 0, 430, 0, 0, 0, 431, 0, 0, 432, 0,
    433, 0, 0, 434, 0, 435, 0, 0, 0, 436, 0, 0, 437, 0, 0, 438, 0, 439, 0, 440, 0, 0, 0, 441, 0, 0, 442, 0, 443, 0, 0, 0,
    0, 444, 0, 445, 446, 0, 0, 0, 0, 0, 447, 0, 0, 0, 0, 0, 448, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    449, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 450, 0, 0, 0, 0, 0, 0, 451,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 453, 0, 0, 0, 454, 0, 0, 0, 0, 0, 0, 455,
    456, 0, 0, 0, 457, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 460, 0, 0, 0, 461, 0, 0,
    0, 0, 0, 462, 0, 0, 0, 463, 0, 464, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    466, 0, 0, 0, 0, 0, 467, 0, 0, 0, 468, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 470, 0, 471, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 474, 0, 0, 0, 0, 475, 0,
    0, 476, 0, 0, 477, 0, 478, 0, 0, 479, 0, 0, 0, 0, 0, 0, 480, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 481, 0, 482, 0, 0,
    0, 0, 483, 0, 0, 484, 485, 0, 486, 0, 487, 0, 0, 0, 0, 488, 0, 0, 0, 0, 489, 0, 490, 0, 491, 0, 492, 0, 0, 0, 0, 493,
    0, 0, 0, 494, 0, 495, 0, 0, 0, 0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 498, 0, 0, 0, 0, 499, 0, 500, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 502, 0, 0,
    503, 0, 0, 504, 0, 0, 505, 0, 0, 0, 0, 506, 0, 507, 0, 0, 508, 0, 509, 0, 0, 510, 0, 0, 0, 511, 0, 512, 513, 0, 514, 0,
    515, 0, 516, 0, 517, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0,
    0, 0, 521, 522, 0, 523, 0, 524, 0, 525, 0, 526, 0, 527, 0, 528, 0, 529, 0, 0, 530, 0, 531, 0, 532, 0, 0, 533, 0, 0, 534, 0,
    535, 536, 0, 537, 0, 538, 0, 539, 0, 0, 0, 540, 0, 541, 0, 542, 0, 543, 0, 544, 0, 0, 545, 0, 546, 0, 0, 547, 0, 548, 0, 549,
    0, 0, 550, 0, 551, 0, 0, 552, 0, 553, 0, 0, 554, 0, 0, 555, 0, 0, 556, 0, 0, 557, 0, 558, 0, 559, 0, 0, 560, 0, 561, 0,
    562, 0, 563, 0, 564, 0, 565, 0, 566, 0, 567, 0, 568, 0, 0, 569, 0, 570, 0, 571, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 572, 0, 0, 0, 0, 573, 0, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 0, 0, 579, 0, 580, 0, 581, 0, 0, 582, 0, 0, 583, 0,
    584, 0, 585, 0, 0, 586, 0, 0, 587, 0, 0, 588, 0, 589, 0, 0, 590, 0, 0, 591, 0, 0, 592, 0, 593, 0, 0, 0, 0, 0, 0, 0,
    0, 594, 0, 595, 0, 0, 0, 0, 596, 0, 597, 0, 0, 0, 0, 598, 0, 0, 0, 0, 599, 0, 0, 0, 0, 600, 0, 601, 0, 602, 0, 603,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 604, 0, 605, 0, 606, 0, 607, 0, 0, 0, 608, 0, 0, 0, 0, 609, 0, 0, 610, 0, 0, 611,
    612, 0, 0, 613, 0, 0, 614, 615, 0, 0, 616, 0, 0, 617, 618, 0, 0, 619, 0, 0, 620, 621, 0, 0, 622, 0, 0, 623, 624, 0, 625, 0,
    626, 0, 0, 0, 0, 0, 0, 627, 0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0, 630, 0, 631, 0, 0, 0,
    0, 0, 0, 632, 0, 0, 0, 0, 0, 0, 633, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 637, 0, 638, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 640, 641, 0, 642, 0, 0, 643, 0, 0, 644, 0, 0, 645, 0, 0, 0, 0,
    0, 0, 0, 0, 646, 0, 647, 648, 0, 649, 0, 0, 650, 0, 0, 0, 0, 0, 0, 651, 0, 652, 653, 0, 654, 0, 655, 0, 0, 0, 656, 0,
    657, 0, 0, 658, 0, 0, 0, 0, 0, 0, 659, 0, 660, 0, 661, 0, 662, 0, 663, 0, 664, 0, 665, 0, 666, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 667, 0, 668, 0, 669, 0, 0, 0, 0, 0, 0, 0, 0, 670, 671, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0,
    0, 0, 673, 0, 674, 0, 0, 675, 0, 0, 676, 0, 677, 0, 678, 679, 0, 0, 0, 0, 0, 0, 0, 680, 0, 681, 0, 0, 682, 0, 683, 0,
    0, 0, 0, 0, 684, 0, 0, 0, 685, 0, 686, 687, 0, 688, 0, 0, 0, 0, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 690, 0, 0, 0,
    0, 691, 0, 0, 692, 0, 0, 0, 693, 0, 694, 0, 0, 0, 695, 0, 696, 0, 0, 0, 0, 697, 0, 698, 0, 0, 699, 0, 0, 0, 0, 0,
    0, 700, 0, 0, 701, 0, 702, 0, 703, 0, 704, 0, 705, 0, 706, 0, 707, 0, 708, 0, 709, 0, 0, 0, 710, 0, 711, 0, 712, 0, 0, 0,
    713, 0, 0, 714, 0, 0, 715, 0, 716, 717, 0, 718, 0, 0, 0, 0, 0, 0, 719, 0, 0, 720, 0, 0, 721, 0, 722, 723, 0, 724, 0, 725,
    0, 0, 0, 726, 0, 0, 0, 0, 727, 0, 0, 728, 0, 0, 729, 0, 0, 0, 0, 0, 730, 0, 0, 731, 0, 0, 0, 0, 732, 0, 0, 0,
    0, 0, 733, 0, 734, 0, 735, 0, 0, 0, 0, 0, 0, 0, 0, 736, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0,
    738, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 739, 0, 740, 0, 0, 0, 741, 0, 0, 0, 0, 742, 0, 0, 0, 743, 0,
    744, 0, 0, 0, 0, 0, 0, 745, 0, 0, 0, 746, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 0, 748, 0, 749, 0, 0, 0,
    750, 751, 0, 752, 0, 753, 0, 754, 755, 0, 756, 0, 0, 0, 0, 0, 0, 757, 0, 758, 0, 0, 0, 0, 0, 0, 759, 0, 0, 0, 0, 0,
    0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 762, 0, 0, 0, 0, 763, 0, 764, 0, 765, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 766, 0, 767, 0, 0, 768, 0, 0, 769, 0, 770, 771, 772, 0, 0, 773, 0, 774, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 775, 0, 776, 0, 777, 0, 0, 778, 0, 0, 779, 0, 780, 781, 782, 0, 0, 783, 0, 784, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 785, 0, 0, 786, 0, 787, 0, 788, 0, 789, 0, 0, 0, 790, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0,
    0, 0, 0, 0, 0, 0, 792, 0, 0, 0, 0, 0, 0, 0, 0, 0, 793, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 0,
    0, 795, 0, 0, 796, 0, 0, 797, 0, 0, 798, 0, 799, 800, 0, 801, 0, 0, 0, 0, 0, 0, 0, 802, 0, 0, 803, 0, 0, 0, 804, 0,
    0, 805, 0, 0, 806, 0, 0, 0, 0, 807, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 808, 0, 809, 810, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 812, 0, 0, 0, 813, 0, 814, 0, 815, 0, 0, 0, 816, 0, 817, 0, 818, 0, 0, 0, 819, 0, 0, 820, 0, 821, 0, 822, 0, 823, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 824, 0, 825, 0, 0, 0, 0, 826, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 828, 0, 829, 0, 830, 0, 0, 0, 0, 0,
    0, 0, 831, 0, 0, 0, 832, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 833, 834, 0, 0, 0, 0, 0, 0, 835, 0, 836, 0, 0, 0, 837,
    838, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 839, 0, 0, 840, 0, 0, 0, 841, 0, 0, 842, 843,
};
void recomp_unit_0109_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x089B8000u;
        entry_id = (entry_delta < 16360u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0109[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_089B8000;
    case 2u: goto L_089B8010;
    case 3u: goto L_089B801C;
    case 4u: goto L_089B8024;
    case 5u: goto L_089B811C;
    case 6u: goto L_089B8124;
    case 7u: goto L_089B812C;
    case 8u: goto L_089B814C;
    case 9u: goto L_089B8160;
    case 10u: goto L_089B8184;
    case 11u: goto L_089B820C;
    case 12u: goto L_089B8214;
    case 13u: goto L_089B8258;
    case 14u: goto L_089B8280;
    case 15u: goto L_089B82A4;
    case 16u: goto L_089B82BC;
    case 17u: goto L_089B82DC;
    case 18u: goto L_089B82F0;
    case 19u: goto L_089B830C;
    case 20u: goto L_089B8320;
    case 21u: goto L_089B8334;
    case 22u: goto L_089B834C;
    case 23u: goto L_089B8358;
    case 24u: goto L_089B8370;
    case 25u: goto L_089B8378;
    case 26u: goto L_089B838C;
    case 27u: goto L_089B83A0;
    case 28u: goto L_089B83C4;
    case 29u: goto L_089B83D4;
    case 30u: goto L_089B83E0;
    case 31u: goto L_089B83E8;
    case 32u: goto L_089B83EC;
    case 33u: goto L_089B8400;
    case 34u: goto L_089B8438;
    case 35u: goto L_089B8450;
    case 36u: goto L_089B846C;
    case 37u: goto L_089B8480;
    case 38u: goto L_089B8490;
    case 39u: goto L_089B84A8;
    case 40u: goto L_089B84B4;
    case 41u: goto L_089B84C8;
    case 42u: goto L_089B84DC;
    case 43u: goto L_089B84FC;
    case 44u: goto L_089B8504;
    case 45u: goto L_089B850C;
    case 46u: goto L_089B852C;
    case 47u: goto L_089B8534;
    case 48u: goto L_089B855C;
    case 49u: goto L_089B8564;
    case 50u: goto L_089B856C;
    case 51u: goto L_089B85CC;
    case 52u: goto L_089B862C;
    case 53u: goto L_089B8638;
    case 54u: goto L_089B8640;
    case 55u: goto L_089B8658;
    case 56u: goto L_089B86BC;
    case 57u: goto L_089B86C4;
    case 58u: goto L_089B86CC;
    case 59u: goto L_089B86E0;
    case 60u: goto L_089B86F8;
    case 61u: goto L_089B8730;
    case 62u: goto L_089B873C;
    case 63u: goto L_089B8744;
    case 64u: goto L_089B874C;
    case 65u: goto L_089B8754;
    case 66u: goto L_089B875C;
    case 67u: goto L_089B8778;
    case 68u: goto L_089B8784;
    case 69u: goto L_089B8794;
    case 70u: goto L_089B87A4;
    case 71u: goto L_089B87D0;
    case 72u: goto L_089B87DC;
    case 73u: goto L_089B87E4;
    case 74u: goto L_089B87EC;
    case 75u: goto L_089B8800;
    case 76u: goto L_089B8810;
    case 77u: goto L_089B882C;
    case 78u: goto L_089B883C;
    case 79u: goto L_089B8858;
    case 80u: goto L_089B886C;
    case 81u: goto L_089B887C;
    case 82u: goto L_089B8880;
    case 83u: goto L_089B8894;
    case 84u: goto L_089B889C;
    case 85u: goto L_089B88A4;
    case 86u: goto L_089B88B8;
    case 87u: goto L_089B88C4;
    case 88u: goto L_089B88E8;
    case 89u: goto L_089B8910;
    case 90u: goto L_089B8938;
    case 91u: goto L_089B89A8;
    case 92u: goto L_089B89B0;
    case 93u: goto L_089B8A00;
    case 94u: goto L_089B8A08;
    case 95u: goto L_089B8A1C;
    case 96u: goto L_089B8A8C;
    case 97u: goto L_089B8A94;
    case 98u: goto L_089B8AE4;
    case 99u: goto L_089B8AEC;
    case 100u: goto L_089B8B00;
    case 101u: goto L_089B8B70;
    case 102u: goto L_089B8B78;
    case 103u: goto L_089B8BC8;
    case 104u: goto L_089B8BD0;
    case 105u: goto L_089B8BE4;
    case 106u: goto L_089B8C54;
    case 107u: goto L_089B8C5C;
    case 108u: goto L_089B8CAC;
    case 109u: goto L_089B8CB4;
    case 110u: goto L_089B8CC8;
    case 111u: goto L_089B8D2C;
    case 112u: goto L_089B8D34;
    case 113u: goto L_089B8D48;
    case 114u: goto L_089B8D4C;
    case 115u: goto L_089B8D64;
    case 116u: goto L_089B8DD0;
    case 117u: goto L_089B8DD8;
    case 118u: goto L_089B8DEC;
    case 119u: goto L_089B8E08;
    case 120u: goto L_089B8E5C;
    case 121u: goto L_089B8E64;
    case 122u: goto L_089B8E70;
    case 123u: goto L_089B8E98;
    case 124u: goto L_089B8EA4;
    case 125u: goto L_089B8EB8;
    case 126u: goto L_089B8ECC;
    case 127u: goto L_089B8EE4;
    case 128u: goto L_089B8EEC;
    case 129u: goto L_089B8EF4;
    case 130u: goto L_089B8EFC;
    case 131u: goto L_089B8F14;
    case 132u: goto L_089B8F24;
    case 133u: goto L_089B8F34;
    case 134u: goto L_089B8F4C;
    case 135u: goto L_089B8F60;
    case 136u: goto L_089B8F80;
    case 137u: goto L_089B8F88;
    case 138u: goto L_089B8F90;
    case 139u: goto L_089B8FB4;
    case 140u: goto L_089B8FC4;
    case 141u: goto L_089B8FD0;
    case 142u: goto L_089B8FE0;
    case 143u: goto L_089B8FEC;
    case 144u: goto L_089B9018;
    case 145u: goto L_089B902C;
    case 146u: goto L_089B9084;
    case 147u: goto L_089B90BC;
    case 148u: goto L_089B90CC;
    case 149u: goto L_089B90D8;
    case 150u: goto L_089B90E8;
    case 151u: goto L_089B9120;
    case 152u: goto L_089B9144;
    case 153u: goto L_089B914C;
    case 154u: goto L_089B9170;
    case 155u: goto L_089B919C;
    case 156u: goto L_089B91C0;
    case 157u: goto L_089B91CC;
    case 158u: goto L_089B91DC;
    case 159u: goto L_089B91E8;
    case 160u: goto L_089B91F0;
    case 161u: goto L_089B91FC;
    case 162u: goto L_089B9208;
    case 163u: goto L_089B9218;
    case 164u: goto L_089B9224;
    case 165u: goto L_089B9234;
    case 166u: goto L_089B9240;
    case 167u: goto L_089B9248;
    case 168u: goto L_089B9254;
    case 169u: goto L_089B9260;
    case 170u: goto L_089B926C;
    case 171u: goto L_089B9288;
    case 172u: goto L_089B9290;
    case 173u: goto L_089B92A4;
    case 174u: goto L_089B92C0;
    case 175u: goto L_089B92C8;
    case 176u: goto L_089B92D4;
    case 177u: goto L_089B92E4;
    case 178u: goto L_089B92EC;
    case 179u: goto L_089B9300;
    case 180u: goto L_089B930C;
    case 181u: goto L_089B9310;
    case 182u: goto L_089B9324;
    case 183u: goto L_089B9354;
    case 184u: goto L_089B9394;
    case 185u: goto L_089B9398;
    case 186u: goto L_089B93E0;
    case 187u: goto L_089B93FC;
    case 188u: goto L_089B9400;
    case 189u: goto L_089B9458;
    case 190u: goto L_089B9460;
    case 191u: goto L_089B9474;
    case 192u: goto L_089B9498;
    case 193u: goto L_089B94A8;
    case 194u: goto L_089B94B8;
    case 195u: goto L_089B94C0;
    case 196u: goto L_089B94CC;
    case 197u: goto L_089B94DC;
    case 198u: goto L_089B94E8;
    case 199u: goto L_089B94F0;
    case 200u: goto L_089B94F8;
    case 201u: goto L_089B9504;
    case 202u: goto L_089B950C;
    case 203u: goto L_089B9510;
    case 204u: goto L_089B9518;
    case 205u: goto L_089B9524;
    case 206u: goto L_089B952C;
    case 207u: goto L_089B954C;
    case 208u: goto L_089B956C;
    case 209u: goto L_089B9578;
    case 210u: goto L_089B9584;
    case 211u: goto L_089B9590;
    case 212u: goto L_089B9598;
    case 213u: goto L_089B95A4;
    case 214u: goto L_089B95B0;
    case 215u: goto L_089B95BC;
    case 216u: goto L_089B95D0;
    case 217u: goto L_089B95DC;
    case 218u: goto L_089B95E0;
    case 219u: goto L_089B95F4;
    case 220u: goto L_089B9604;
    case 221u: goto L_089B9614;
    case 222u: goto L_089B961C;
    case 223u: goto L_089B9620;
    case 224u: goto L_089B9634;
    case 225u: goto L_089B963C;
    case 226u: goto L_089B9658;
    case 227u: goto L_089B9660;
    case 228u: goto L_089B9668;
    case 229u: goto L_089B9678;
    case 230u: goto L_089B9684;
    case 231u: goto L_089B9694;
    case 232u: goto L_089B969C;
    case 233u: goto L_089B96AC;
    case 234u: goto L_089B96B4;
    case 235u: goto L_089B96BC;
    case 236u: goto L_089B96D8;
    case 237u: goto L_089B96E8;
    case 238u: goto L_089B96F8;
    case 239u: goto L_089B9704;
    case 240u: goto L_089B9714;
    case 241u: goto L_089B971C;
    case 242u: goto L_089B972C;
    case 243u: goto L_089B9730;
    case 244u: goto L_089B9734;
    case 245u: goto L_089B9740;
    case 246u: goto L_089B9750;
    case 247u: goto L_089B9758;
    case 248u: goto L_089B9768;
    case 249u: goto L_089B976C;
    case 250u: goto L_089B9778;
    case 251u: goto L_089B9780;
    case 252u: goto L_089B978C;
    case 253u: goto L_089B9790;
    case 254u: goto L_089B9798;
    case 255u: goto L_089B97CC;
    case 256u: goto L_089B97D4;
    case 257u: goto L_089B97E4;
    case 258u: goto L_089B9804;
    case 259u: goto L_089B9818;
    case 260u: goto L_089B9828;
    case 261u: goto L_089B983C;
    case 262u: goto L_089B9848;
    case 263u: goto L_089B9854;
    case 264u: goto L_089B9868;
    case 265u: goto L_089B9870;
    case 266u: goto L_089B9884;
    case 267u: goto L_089B9888;
    case 268u: goto L_089B9898;
    case 269u: goto L_089B989C;
    case 270u: goto L_089B98AC;
    case 271u: goto L_089B98B4;
    case 272u: goto L_089B98CC;
    case 273u: goto L_089B98EC;
    case 274u: goto L_089B9900;
    case 275u: goto L_089B9928;
    case 276u: goto L_089B9930;
    case 277u: goto L_089B993C;
    case 278u: goto L_089B994C;
    case 279u: goto L_089B9968;
    case 280u: goto L_089B9980;
    case 281u: goto L_089B999C;
    case 282u: goto L_089B99A0;
    case 283u: goto L_089B99F0;
    case 284u: goto L_089B99FC;
    case 285u: goto L_089B9A1C;
    case 286u: goto L_089B9A24;
    case 287u: goto L_089B9A3C;
    case 288u: goto L_089B9A44;
    case 289u: goto L_089B9A54;
    case 290u: goto L_089B9A60;
    case 291u: goto L_089B9A6C;
    case 292u: goto L_089B9A84;
    case 293u: goto L_089B9A98;
    case 294u: goto L_089B9A9C;
    case 295u: goto L_089B9AD0;
    case 296u: goto L_089B9ADC;
    case 297u: goto L_089B9AF4;
    case 298u: goto L_089B9AFC;
    case 299u: goto L_089B9B04;
    case 300u: goto L_089B9B14;
    case 301u: goto L_089B9B20;
    case 302u: goto L_089B9B30;
    case 303u: goto L_089B9B40;
    case 304u: goto L_089B9B44;
    case 305u: goto L_089B9B50;
    case 306u: goto L_089B9B64;
    case 307u: goto L_089B9B70;
    case 308u: goto L_089B9B74;
    case 309u: goto L_089B9B98;
    case 310u: goto L_089B9BA4;
    case 311u: goto L_089B9BAC;
    case 312u: goto L_089B9BB4;
    case 313u: goto L_089B9BC0;
    case 314u: goto L_089B9BCC;
    case 315u: goto L_089B9BF0;
    case 316u: goto L_089B9BFC;
    case 317u: goto L_089B9C14;
    case 318u: goto L_089B9C24;
    case 319u: goto L_089B9C34;
    case 320u: goto L_089B9C38;
    case 321u: goto L_089B9C44;
    case 322u: goto L_089B9C4C;
    case 323u: goto L_089B9C58;
    case 324u: goto L_089B9C5C;
    case 325u: goto L_089B9C64;
    case 326u: goto L_089B9C70;
    case 327u: goto L_089B9CA4;
    case 328u: goto L_089B9CAC;
    case 329u: goto L_089B9CBC;
    case 330u: goto L_089B9CDC;
    case 331u: goto L_089B9CF0;
    case 332u: goto L_089B9D00;
    case 333u: goto L_089B9D0C;
    case 334u: goto L_089B9D1C;
    case 335u: goto L_089B9D28;
    case 336u: goto L_089B9D48;
    case 337u: goto L_089B9D60;
    case 338u: goto L_089B9D80;
    case 339u: goto L_089B9D84;
    case 340u: goto L_089B9DCC;
    case 341u: goto L_089B9DE0;
    case 342u: goto L_089B9DE8;
    case 343u: goto L_089B9DF4;
    case 344u: goto L_089B9E20;
    case 345u: goto L_089B9E28;
    case 346u: goto L_089B9E3C;
    case 347u: goto L_089B9E58;
    case 348u: goto L_089B9E60;
    case 349u: goto L_089B9E68;
    case 350u: goto L_089B9E70;
    case 351u: goto L_089B9E8C;
    case 352u: goto L_089B9E94;
    case 353u: goto L_089B9EB0;
    case 354u: goto L_089B9EB4;
    case 355u: goto L_089B9EC0;
    case 356u: goto L_089B9ED8;
    case 357u: goto L_089B9EF8;
    case 358u: goto L_089B9F08;
    case 359u: goto L_089B9F10;
    case 360u: goto L_089B9F2C;
    case 361u: goto L_089B9F34;
    case 362u: goto L_089B9F50;
    case 363u: goto L_089B9F54;
    case 364u: goto L_089B9F60;
    case 365u: goto L_089B9F6C;
    case 366u: goto L_089B9F74;
    case 367u: goto L_089B9F8C;
    case 368u: goto L_089B9FA0;
    case 369u: goto L_089B9FC8;
    case 370u: goto L_089B9FDC;
    case 371u: goto L_089B9FE4;
    case 372u: goto L_089B9FF0;
    case 373u: goto L_089B9FF8;
    case 374u: goto L_089BA000;
    case 375u: goto L_089BA00C;
    case 376u: goto L_089BA01C;
    case 377u: goto L_089BA028;
    case 378u: goto L_089BA048;
    case 379u: goto L_089BA050;
    case 380u: goto L_089BA058;
    case 381u: goto L_089BA060;
    case 382u: goto L_089BA068;
    case 383u: goto L_089BA07C;
    case 384u: goto L_089BA080;
    case 385u: goto L_089BA084;
    case 386u: goto L_089BA08C;
    case 387u: goto L_089BA090;
    case 388u: goto L_089BA0AC;
    case 389u: goto L_089BA0C0;
    case 390u: goto L_089BA0F4;
    case 391u: goto L_089BA110;
    case 392u: goto L_089BA128;
    case 393u: goto L_089BA134;
    case 394u: goto L_089BA13C;
    case 395u: goto L_089BA150;
    case 396u: goto L_089BA190;
    case 397u: goto L_089BA194;
    case 398u: goto L_089BA1C8;
    case 399u: goto L_089BA1D4;
    case 400u: goto L_089BA218;
    case 401u: goto L_089BA21C;
    case 402u: goto L_089BA250;
    case 403u: goto L_089BA25C;
    case 404u: goto L_089BA270;
    case 405u: goto L_089BA294;
    case 406u: goto L_089BA2A4;
    case 407u: goto L_089BA2AC;
    case 408u: goto L_089BA2B4;
    case 409u: goto L_089BA2C8;
    case 410u: goto L_089BA2EC;
    case 411u: goto L_089BA2FC;
    case 412u: goto L_089BA31C;
    case 413u: goto L_089BA324;
    case 414u: goto L_089BA334;
    case 415u: goto L_089BA340;
    case 416u: goto L_089BA34C;
    case 417u: goto L_089BA354;
    case 418u: goto L_089BA35C;
    case 419u: goto L_089BA364;
    case 420u: goto L_089BA36C;
    case 421u: goto L_089BA37C;
    case 422u: goto L_089BA388;
    case 423u: goto L_089BA390;
    case 424u: goto L_089BA39C;
    case 425u: goto L_089BA3A4;
    case 426u: goto L_089BA3B4;
    case 427u: goto L_089BA3C0;
    case 428u: goto L_089BA3CC;
    case 429u: goto L_089BA3D4;
    case 430u: goto L_089BA3DC;
    case 431u: goto L_089BA3EC;
    case 432u: goto L_089BA3F8;
    case 433u: goto L_089BA400;
    case 434u: goto L_089BA40C;
    case 435u: goto L_089BA414;
    case 436u: goto L_089BA424;
    case 437u: goto L_089BA430;
    case 438u: goto L_089BA43C;
    case 439u: goto L_089BA444;
    case 440u: goto L_089BA44C;
    case 441u: goto L_089BA45C;
    case 442u: goto L_089BA468;
    case 443u: goto L_089BA470;
    case 444u: goto L_089BA484;
    case 445u: goto L_089BA48C;
    case 446u: goto L_089BA490;
    case 447u: goto L_089BA4A8;
    case 448u: goto L_089BA4C0;
    case 449u: goto L_089BA500;
    case 450u: goto L_089BA560;
    case 451u: goto L_089BA57C;
    case 452u: goto L_089BA5B4;
    case 453u: goto L_089BA5D0;
    case 454u: goto L_089BA5E0;
    case 455u: goto L_089BA5FC;
    case 456u: goto L_089BA600;
    case 457u: goto L_089BA610;
    case 458u: goto L_089BA648;
    case 459u: goto L_089BA6A8;
    case 460u: goto L_089BA6E4;
    case 461u: goto L_089BA6F4;
    case 462u: goto L_089BA70C;
    case 463u: goto L_089BA71C;
    case 464u: goto L_089BA724;
    case 465u: goto L_089BA754;
    case 466u: goto L_089BA780;
    case 467u: goto L_089BA798;
    case 468u: goto L_089BA7A8;
    case 469u: goto L_089BA7D8;
    case 470u: goto L_089BA80C;
    case 471u: goto L_089BA814;
    case 472u: goto L_089BA81C;
    case 473u: goto L_089BA854;
    case 474u: goto L_089BA864;
    case 475u: goto L_089BA878;
    case 476u: goto L_089BA884;
    case 477u: goto L_089BA890;
    case 478u: goto L_089BA898;
    case 479u: goto L_089BA8A4;
    case 480u: goto L_089BA8C0;
    case 481u: goto L_089BA8EC;
    case 482u: goto L_089BA8F4;
    case 483u: goto L_089BA908;
    case 484u: goto L_089BA914;
    case 485u: goto L_089BA918;
    case 486u: goto L_089BA920;
    case 487u: goto L_089BA928;
    case 488u: goto L_089BA93C;
    case 489u: goto L_089BA950;
    case 490u: goto L_089BA958;
    case 491u: goto L_089BA960;
    case 492u: goto L_089BA968;
    case 493u: goto L_089BA97C;
    case 494u: goto L_089BA98C;
    case 495u: goto L_089BA994;
    case 496u: goto L_089BA9B0;
    case 497u: goto L_089BA9CC;
    case 498u: goto L_089BAA08;
    case 499u: goto L_089BAA1C;
    case 500u: goto L_089BAA24;
    case 501u: goto L_089BAA50;
    case 502u: goto L_089BAA74;
    case 503u: goto L_089BAA80;
    case 504u: goto L_089BAA8C;
    case 505u: goto L_089BAA98;
    case 506u: goto L_089BAAAC;
    case 507u: goto L_089BAAB4;
    case 508u: goto L_089BAAC0;
    case 509u: goto L_089BAAC8;
    case 510u: goto L_089BAAD4;
    case 511u: goto L_089BAAE4;
    case 512u: goto L_089BAAEC;
    case 513u: goto L_089BAAF0;
    case 514u: goto L_089BAAF8;
    case 515u: goto L_089BAB00;
    case 516u: goto L_089BAB08;
    case 517u: goto L_089BAB10;
    case 518u: goto L_089BAB3C;
    case 519u: goto L_089BAB4C;
    case 520u: goto L_089BAB78;
    case 521u: goto L_089BAB88;
    case 522u: goto L_089BAB8C;
    case 523u: goto L_089BAB94;
    case 524u: goto L_089BAB9C;
    case 525u: goto L_089BABA4;
    case 526u: goto L_089BABAC;
    case 527u: goto L_089BABB4;
    case 528u: goto L_089BABBC;
    case 529u: goto L_089BABC4;
    case 530u: goto L_089BABD0;
    case 531u: goto L_089BABD8;
    case 532u: goto L_089BABE0;
    case 533u: goto L_089BABEC;
    case 534u: goto L_089BABF8;
    case 535u: goto L_089BAC00;
    case 536u: goto L_089BAC04;
    case 537u: goto L_089BAC0C;
    case 538u: goto L_089BAC14;
    case 539u: goto L_089BAC1C;
    case 540u: goto L_089BAC2C;
    case 541u: goto L_089BAC34;
    case 542u: goto L_089BAC3C;
    case 543u: goto L_089BAC44;
    case 544u: goto L_089BAC4C;
    case 545u: goto L_089BAC58;
    case 546u: goto L_089BAC60;
    case 547u: goto L_089BAC6C;
    case 548u: goto L_089BAC74;
    case 549u: goto L_089BAC7C;
    case 550u: goto L_089BAC88;
    case 551u: goto L_089BAC90;
    case 552u: goto L_089BAC9C;
    case 553u: goto L_089BACA4;
    case 554u: goto L_089BACB0;
    case 555u: goto L_089BACBC;
    case 556u: goto L_089BACC8;
    case 557u: goto L_089BACD4;
    case 558u: goto L_089BACDC;
    case 559u: goto L_089BACE4;
    case 560u: goto L_089BACF0;
    case 561u: goto L_089BACF8;
    case 562u: goto L_089BAD00;
    case 563u: goto L_089BAD08;
    case 564u: goto L_089BAD10;
    case 565u: goto L_089BAD18;
    case 566u: goto L_089BAD20;
    case 567u: goto L_089BAD28;
    case 568u: goto L_089BAD30;
    case 569u: goto L_089BAD3C;
    case 570u: goto L_089BAD44;
    case 571u: goto L_089BAD4C;
    case 572u: goto L_089BAD84;
    case 573u: goto L_089BAD98;
    case 574u: goto L_089BADA0;
    case 575u: goto L_089BADA8;
    case 576u: goto L_089BADB0;
    case 577u: goto L_089BADB8;
    case 578u: goto L_089BADC0;
    case 579u: goto L_089BADD0;
    case 580u: goto L_089BADD8;
    case 581u: goto L_089BADE0;
    case 582u: goto L_089BADEC;
    case 583u: goto L_089BADF8;
    case 584u: goto L_089BAE00;
    case 585u: goto L_089BAE08;
    case 586u: goto L_089BAE14;
    case 587u: goto L_089BAE20;
    case 588u: goto L_089BAE2C;
    case 589u: goto L_089BAE34;
    case 590u: goto L_089BAE40;
    case 591u: goto L_089BAE4C;
    case 592u: goto L_089BAE58;
    case 593u: goto L_089BAE60;
    case 594u: goto L_089BAE84;
    case 595u: goto L_089BAE8C;
    case 596u: goto L_089BAEA0;
    case 597u: goto L_089BAEA8;
    case 598u: goto L_089BAEBC;
    case 599u: goto L_089BAED0;
    case 600u: goto L_089BAEE4;
    case 601u: goto L_089BAEEC;
    case 602u: goto L_089BAEF4;
    case 603u: goto L_089BAEFC;
    case 604u: goto L_089BAF28;
    case 605u: goto L_089BAF30;
    case 606u: goto L_089BAF38;
    case 607u: goto L_089BAF40;
    case 608u: goto L_089BAF50;
    case 609u: goto L_089BAF64;
    case 610u: goto L_089BAF70;
    case 611u: goto L_089BAF7C;
    case 612u: goto L_089BAF80;
    case 613u: goto L_089BAF8C;
    case 614u: goto L_089BAF98;
    case 615u: goto L_089BAF9C;
    case 616u: goto L_089BAFA8;
    case 617u: goto L_089BAFB4;
    case 618u: goto L_089BAFB8;
    case 619u: goto L_089BAFC4;
    case 620u: goto L_089BAFD0;
    case 621u: goto L_089BAFD4;
    case 622u: goto L_089BAFE0;
    case 623u: goto L_089BAFEC;
    case 624u: goto L_089BAFF0;
    case 625u: goto L_089BAFF8;
    case 626u: goto L_089BB000;
    case 627u: goto L_089BB01C;
    case 628u: goto L_089BB028;
    case 629u: goto L_089BB054;
    case 630u: goto L_089BB068;
    case 631u: goto L_089BB070;
    case 632u: goto L_089BB08C;
    case 633u: goto L_089BB0A8;
    case 634u: goto L_089BB0C0;
    case 635u: goto L_089BB0DC;
    case 636u: goto L_089BB1C8;
    case 637u: goto L_089BB1E8;
    case 638u: goto L_089BB1F0;
    case 639u: goto L_089BB21C;
    case 640u: goto L_089BB23C;
    case 641u: goto L_089BB240;
    case 642u: goto L_089BB248;
    case 643u: goto L_089BB254;
    case 644u: goto L_089BB260;
    case 645u: goto L_089BB26C;
    case 646u: goto L_089BB290;
    case 647u: goto L_089BB298;
    case 648u: goto L_089BB29C;
    case 649u: goto L_089BB2A4;
    case 650u: goto L_089BB2B0;
    case 651u: goto L_089BB2CC;
    case 652u: goto L_089BB2D4;
    case 653u: goto L_089BB2D8;
    case 654u: goto L_089BB2E0;
    case 655u: goto L_089BB2E8;
    case 656u: goto L_089BB2F8;
    case 657u: goto L_089BB300;
    case 658u: goto L_089BB30C;
    case 659u: goto L_089BB328;
    case 660u: goto L_089BB330;
    case 661u: goto L_089BB338;
    case 662u: goto L_089BB340;
    case 663u: goto L_089BB348;
    case 664u: goto L_089BB350;
    case 665u: goto L_089BB358;
    case 666u: goto L_089BB360;
    case 667u: goto L_089BB398;
    case 668u: goto L_089BB3A0;
    case 669u: goto L_089BB3A8;
    case 670u: goto L_089BB3CC;
    case 671u: goto L_089BB3D0;
    case 672u: goto L_089BB3F8;
    case 673u: goto L_089BB408;
    case 674u: goto L_089BB410;
    case 675u: goto L_089BB41C;
    case 676u: goto L_089BB428;
    case 677u: goto L_089BB430;
    case 678u: goto L_089BB438;
    case 679u: goto L_089BB43C;
    case 680u: goto L_089BB45C;
    case 681u: goto L_089BB464;
    case 682u: goto L_089BB470;
    case 683u: goto L_089BB478;
    case 684u: goto L_089BB490;
    case 685u: goto L_089BB4A0;
    case 686u: goto L_089BB4A8;
    case 687u: goto L_089BB4AC;
    case 688u: goto L_089BB4B4;
    case 689u: goto L_089BB4D4;
    case 690u: goto L_089BB4F0;
    case 691u: goto L_089BB504;
    case 692u: goto L_089BB510;
    case 693u: goto L_089BB520;
    case 694u: goto L_089BB528;
    case 695u: goto L_089BB538;
    case 696u: goto L_089BB540;
    case 697u: goto L_089BB554;
    case 698u: goto L_089BB55C;
    case 699u: goto L_089BB568;
    case 700u: goto L_089BB584;
    case 701u: goto L_089BB590;
    case 702u: goto L_089BB598;
    case 703u: goto L_089BB5A0;
    case 704u: goto L_089BB5A8;
    case 705u: goto L_089BB5B0;
    case 706u: goto L_089BB5B8;
    case 707u: goto L_089BB5C0;
    case 708u: goto L_089BB5C8;
    case 709u: goto L_089BB5D0;
    case 710u: goto L_089BB5E0;
    case 711u: goto L_089BB5E8;
    case 712u: goto L_089BB5F0;
    case 713u: goto L_089BB600;
    case 714u: goto L_089BB60C;
    case 715u: goto L_089BB618;
    case 716u: goto L_089BB620;
    case 717u: goto L_089BB624;
    case 718u: goto L_089BB62C;
    case 719u: goto L_089BB648;
    case 720u: goto L_089BB654;
    case 721u: goto L_089BB660;
    case 722u: goto L_089BB668;
    case 723u: goto L_089BB66C;
    case 724u: goto L_089BB674;
    case 725u: goto L_089BB67C;
    case 726u: goto L_089BB68C;
    case 727u: goto L_089BB6A0;
    case 728u: goto L_089BB6AC;
    case 729u: goto L_089BB6B8;
    case 730u: goto L_089BB6D0;
    case 731u: goto L_089BB6DC;
    case 732u: goto L_089BB6F0;
    case 733u: goto L_089BB708;
    case 734u: goto L_089BB710;
    case 735u: goto L_089BB718;
    case 736u: goto L_089BB73C;
    case 737u: goto L_089BB770;
    case 738u: goto L_089BB780;
    case 739u: goto L_089BB7BC;
    case 740u: goto L_089BB7C4;
    case 741u: goto L_089BB7D4;
    case 742u: goto L_089BB7E8;
    case 743u: goto L_089BB7F8;
    case 744u: goto L_089BB800;
    case 745u: goto L_089BB81C;
    case 746u: goto L_089BB82C;
    case 747u: goto L_089BB858;
    case 748u: goto L_089BB868;
    case 749u: goto L_089BB870;
    case 750u: goto L_089BB880;
    case 751u: goto L_089BB884;
    case 752u: goto L_089BB88C;
    case 753u: goto L_089BB894;
    case 754u: goto L_089BB89C;
    case 755u: goto L_089BB8A0;
    case 756u: goto L_089BB8A8;
    case 757u: goto L_089BB8C4;
    case 758u: goto L_089BB8CC;
    case 759u: goto L_089BB8E8;
    case 760u: goto L_089BB904;
    case 761u: goto L_089BB93C;
    case 762u: goto L_089BB988;
    case 763u: goto L_089BB99C;
    case 764u: goto L_089BB9A4;
    case 765u: goto L_089BB9AC;
    case 766u: goto L_089BBA0C;
    case 767u: goto L_089BBA14;
    case 768u: goto L_089BBA20;
    case 769u: goto L_089BBA2C;
    case 770u: goto L_089BBA34;
    case 771u: goto L_089BBA38;
    case 772u: goto L_089BBA3C;
    case 773u: goto L_089BBA48;
    case 774u: goto L_089BBA50;
    case 775u: goto L_089BBA94;
    case 776u: goto L_089BBA9C;
    case 777u: goto L_089BBAA4;
    case 778u: goto L_089BBAB0;
    case 779u: goto L_089BBABC;
    case 780u: goto L_089BBAC4;
    case 781u: goto L_089BBAC8;
    case 782u: goto L_089BBACC;
    case 783u: goto L_089BBAD8;
    case 784u: goto L_089BBAE0;
    case 785u: goto L_089BBB18;
    case 786u: goto L_089BBB24;
    case 787u: goto L_089BBB2C;
    case 788u: goto L_089BBB34;
    case 789u: goto L_089BBB3C;
    case 790u: goto L_089BBB4C;
    case 791u: goto L_089BBB74;
    case 792u: goto L_089BBB98;
    case 793u: goto L_089BBBC0;
    case 794u: goto L_089BBBE0;
    case 795u: goto L_089BBC04;
    case 796u: goto L_089BBC10;
    case 797u: goto L_089BBC1C;
    case 798u: goto L_089BBC28;
    case 799u: goto L_089BBC30;
    case 800u: goto L_089BBC34;
    case 801u: goto L_089BBC3C;
    case 802u: goto L_089BBC5C;
    case 803u: goto L_089BBC68;
    case 804u: goto L_089BBC78;
    case 805u: goto L_089BBC84;
    case 806u: goto L_089BBC90;
    case 807u: goto L_089BBCA4;
    case 808u: goto L_089BBCE8;
    case 809u: goto L_089BBCF0;
    case 810u: goto L_089BBCF4;
    case 811u: goto L_089BBD24;
    case 812u: goto L_089BBD84;
    case 813u: goto L_089BBD94;
    case 814u: goto L_089BBD9C;
    case 815u: goto L_089BBDA4;
    case 816u: goto L_089BBDB4;
    case 817u: goto L_089BBDBC;
    case 818u: goto L_089BBDC4;
    case 819u: goto L_089BBDD4;
    case 820u: goto L_089BBDE0;
    case 821u: goto L_089BBDE8;
    case 822u: goto L_089BBDF0;
    case 823u: goto L_089BBDF8;
    case 824u: goto L_089BBE34;
    case 825u: goto L_089BBE3C;
    case 826u: goto L_089BBE50;
    case 827u: goto L_089BBE94;
    case 828u: goto L_089BBED8;
    case 829u: goto L_089BBEE0;
    case 830u: goto L_089BBEE8;
    case 831u: goto L_089BBF08;
    case 832u: goto L_089BBF18;
    case 833u: goto L_089BBF44;
    case 834u: goto L_089BBF48;
    case 835u: goto L_089BBF64;
    case 836u: goto L_089BBF6C;
    case 837u: goto L_089BBF7C;
    case 838u: goto L_089BBF80;
    case 839u: goto L_089BBFB8;
    case 840u: goto L_089BBFC4;
    case 841u: goto L_089BBFD4;
    case 842u: goto L_089BBFE0;
    case 843u: goto L_089BBFE4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_089B8000:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(113), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8024;
      }
      goto L_089B8010;
    }
L_089B8010:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8024;
      }
      goto L_089B801C;
    }
L_089B801C:
    ctx.gpr[4] = (0u | 30u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(115), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089B8024;
L_089B8024:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(129), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(113)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(65), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(114)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(115)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(67), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(121)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(124)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(128))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(129)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(81), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B811Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089B8214;
L_089B811C:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B812C;
      }
      goto L_089B8124;
    }
L_089B8124:
    ctx.gpr[31] = (0x089B812Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089B8D64;
L_089B812C:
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
L_089B814C:
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[3] = (17224u << 16u);
      if (branch_taken) {
          goto L_089B820C;
      }
      goto L_089B8160;
    }
L_089B8160:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-5));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.gpr[9] = (0u | 69u);
    ctx.gpr[8] = (0u | 5u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[6] = (0u | 63u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[2] << 5u);
    goto L_089B8184;
L_089B8184:
    ctx.gpr[12] = (ctx.gpr[3] + ctx.gpr[3]);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[12]);
    ctx.gpr[3] = (ctx.gpr[4] + ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4240), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4244), 0u);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4252), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(6028));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4248), ctx.gpr[12]);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4253), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4256), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4260), 0u);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4264), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4268), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4312), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4313), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4272), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4276), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4306), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4284), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4316), 0u);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4308), 0u);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4320), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4288), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4292), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4296), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4304), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(4305), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[3] = (ctx.gpr[2] << 5u);
      if (branch_taken) {
          goto L_089B8184;
      }
      goto L_089B820C;
    }
L_089B820C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B8214:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[18] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089B82F0;
      }
      goto L_089B8258;
    }
L_089B8258:
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[7] = (0u - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 6u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[18] << 5u);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(236)));
    goto L_089B8280;
L_089B8280:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4192)));
    ctx.gpr[8] = (ctx.gpr[8] << 5u);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(236)));
    ctx.gpr[8] = (ctx.gpr[6] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B82DC;
      }
      goto L_089B82A4;
    }
L_089B82A4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(4192));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4193));
    ctx.gpr[31] = (0x089B82BCu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089B82BCu) goto L_089B82BC;
    return;
L_089B82BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_089B82F0;
      }
      goto L_089B82DC;
    }
L_089B82DC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_089B8280;
      }
      goto L_089B82F0;
    }
L_089B82F0:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4192), static_cast<std::uint8_t>(ctx.gpr[18]));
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
L_089B830C:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[8] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(144)));
      if (branch_taken) {
          goto L_089B834C;
      }
      goto L_089B8320;
    }
L_089B8320:
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[9] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[9] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089B8334;
L_089B8334:
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(4192), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B8334;
      }
      goto L_089B834C;
    }
L_089B834C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4234), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B8358:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_089B8370;
L_089B8370:
    ctx.gpr[31] = (0x089B8378u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089B8378u) goto L_089B8378;
    return;
L_089B8378:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(26320), ctx.gpr[2]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089B8370;
      }
      goto L_089B838C;
    }
L_089B838C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B83A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089B83C4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 481u, 0x0880A288u>(ctx, &aot_mem) && ctx.pc == 0x089B83C4u) goto L_089B83C4;
    return;
L_089B83C4:
    ctx.gpr[4] = (ctx.gpr[2] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B83E8;
      }
      goto L_089B83D4;
    }
L_089B83D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B83E0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 475u, 0x0880A244u>(ctx, &aot_mem) && ctx.pc == 0x089B83E0u) goto L_089B83E0;
    return;
L_089B83E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089B83EC;
      }
      goto L_089B83E8;
    }
L_089B83E8:
    ctx.gpr[2] = (0u | 1u);
    goto L_089B83EC;
L_089B83EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B8400:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (15488u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 63u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089B8438u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 1001u, 0x08B57C94u>(ctx, &aot_mem) && ctx.pc == 0x089B8438u) goto L_089B8438;
    return;
L_089B8438:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(7214));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 63u);
        goto L_089B8450;
    }
    goto L_089B8450;
L_089B8450:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089B8490;
      }
      goto L_089B846C;
    }
L_089B846C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(63));
    ctx.gpr[16] = (0u | 107u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 107 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
        goto L_089B8480;
    }
    goto L_089B8480;
L_089B8480:
    ctx.gpr[4] = (ctx.gpr[16] << 16u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
      if (branch_taken) {
          goto L_089B84B4;
      }
      goto L_089B8490;
    }
L_089B8490:
    ctx.gpr[4] = (0u | 63u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[16] = (0u | 20u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
        goto L_089B84A8;
    }
    goto L_089B84A8;
L_089B84A8:
    ctx.gpr[4] = (ctx.gpr[16] << 16u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    goto L_089B84B4;
L_089B84B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B84C8:
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089B8504;
      }
      goto L_089B84DC;
    }
L_089B84DC:
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
        goto L_089B850C;
    }
    goto L_089B84FC;
L_089B84FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8564;
      }
      goto L_089B8504;
    }
L_089B8504:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089B8564;
      }
      goto L_089B850C;
    }
L_089B850C:
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[15] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[2]);
        goto L_089B8534;
    }
    goto L_089B852C;
L_089B852C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[2]);
    goto L_089B8534;
L_089B8534:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[2] = (0u | 127u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
        goto L_089B855C;
    }
    goto L_089B855C;
L_089B855C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
      if (branch_taken) {
          goto L_089B8564;
      }
      goto L_089B8564;
    }
L_089B8564:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B856C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x089B85CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089B85CCu) goto L_089B85CC;
    return;
L_089B85CC:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8640;
      }
      goto L_089B862C;
    }
L_089B862C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8640;
      }
      goto L_089B8638;
    }
L_089B8638:
    ctx.gpr[31] = (0x089B8640u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x089B8640u) goto L_089B8640;
    return;
L_089B8640:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B8658:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(113), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[9]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[11] & 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(92), static_cast<std::uint8_t>(0u));
    ctx.gpr[17] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27360));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089B86BCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 759u, 0x089B7EB8u>(ctx, &aot_mem) && ctx.pc == 0x089B86BCu) goto L_089B86BC;
    return;
L_089B86BC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B86CC;
      }
      goto L_089B86C4;
    }
L_089B86C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B86E0;
      }
      goto L_089B86CC;
    }
L_089B86CC:
    ctx.gpr[4] = (0u | 127u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089B86E0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 759u, 0x089B7EB8u>(ctx, &aot_mem) && ctx.pc == 0x089B86E0u) goto L_089B86E0;
    return;
L_089B86E0:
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
L_089B86F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] & 65535u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089B8744;
      }
      goto L_089B8730;
    }
L_089B8730:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B874C;
      }
      goto L_089B873C;
    }
L_089B873C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B8744;
    }
L_089B8744:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B874C;
    }
L_089B874C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 250 ? 1u : 0u);
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B8754;
    }
L_089B8754:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B875C;
    }
L_089B875C:
    ctx.gpr[6] = (ctx.gpr[5] << 6u);
    ctx.gpr[7] = (ctx.gpr[5] << 3u);
    ctx.gpr[17] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(6264)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B8778;
    }
L_089B8778:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < 238 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B8784;
    }
L_089B8784:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(6256)));
    ctx.gpr[7] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_089B87EC;
      }
      goto L_089B8794;
    }
L_089B8794:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(21524)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 40 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B87D0;
      }
      goto L_089B87A4;
    }
L_089B87A4:
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(6266), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(6308), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(21524));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(21364), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B87D0;
    }
L_089B87D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B87E4;
      }
      goto L_089B87DC;
    }
L_089B87DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B87E4;
    }
L_089B87E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B87EC;
    }
L_089B87EC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(6308)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (2234u << 16u);
      if (branch_taken) {
          goto L_089B88B8;
      }
      goto L_089B8800;
    }
L_089B8800:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(6976));
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[4]);
    goto L_089B8810;
L_089B8810:
    ctx.gpr[16] = (ctx.gpr[17] + ctx.gpr[16]);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(6266)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88A4;
      }
      goto L_089B882C;
    }
L_089B882C:
    ctx.gpr[19] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_089B8880;
      }
      goto L_089B883C;
    }
L_089B883C:
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(6268));
    ctx.gpr[20] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(6266));
    ctx.gpr[6] = (ctx.gpr[20] + ctx.gpr[20]);
    ctx.gpr[31] = (0x089B8858u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089B8858u) goto L_089B8858;
    return;
L_089B8858:
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(6280));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(6276));
    ctx.gpr[31] = (0x089B886Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089B886Cu) goto L_089B886C;
    return;
L_089B886C:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(6296));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(6292));
    ctx.gpr[31] = (0x089B887Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089B887Cu) goto L_089B887C;
    return;
L_089B887C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(6308)));
    goto L_089B8880;
L_089B8880:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(6266), static_cast<std::uint16_t>(ctx.gpr[18]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(6276), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(6292), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_089B889C;
      }
      goto L_089B8894;
    }
L_089B8894:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(6308), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089B889C;
L_089B889C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B88A4;
    }
L_089B88A4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_089B8810;
      }
      goto L_089B88B8;
    }
L_089B88B8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B88E8;
      }
      goto L_089B88C4;
    }
L_089B88C4:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(6266), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6276), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6292), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(6308), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089B88E8;
L_089B88E8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B8910:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-304));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(26344)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 7u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B8A08;
      }
      goto L_089B8938;
    }
L_089B8938:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(21264));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21268), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x089B89A8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x089B89A8u) goto L_089B89A8;
    return;
L_089B89A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8A00;
      }
      goto L_089B89B0;
    }
L_089B89B0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21344), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8A00;
    }
L_089B8A00:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21344), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8A08;
    }
L_089B8A08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B8AEC;
      }
      goto L_089B8A1C;
    }
L_089B8A1C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(21280));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21284), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x089B8A8Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x089B8A8Cu) goto L_089B8A8C;
    return;
L_089B8A8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8AE4;
      }
      goto L_089B8A94;
    }
L_089B8A94:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21348), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8AE4;
    }
L_089B8AE4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21348), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8AEC;
    }
L_089B8AEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B8BD0;
      }
      goto L_089B8B00;
    }
L_089B8B00:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(21296));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21296), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x089B8B70u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x089B8B70u) goto L_089B8B70;
    return;
L_089B8B70:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8BC8;
      }
      goto L_089B8B78;
    }
L_089B8B78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21352), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8BC8;
    }
L_089B8BC8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21352), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8BD0;
    }
L_089B8BD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B8CB4;
      }
      goto L_089B8BE4;
    }
L_089B8BE4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(21312));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21312), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x089B8C54u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x089B8C54u) goto L_089B8C54;
    return;
L_089B8C54:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8CAC;
      }
      goto L_089B8C5C;
    }
L_089B8C5C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21356), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8CAC;
    }
L_089B8CAC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21356), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8CB4;
    }
L_089B8CB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8CC8;
    }
L_089B8CC8:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(21328));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21336), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x089B8D2Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x089B8D2Cu) goto L_089B8D2C;
    return;
L_089B8D2C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8D48;
      }
      goto L_089B8D34;
    }
L_089B8D34:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21360), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089B8D4C;
      }
      goto L_089B8D48;
    }
L_089B8D48:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(21360), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089B8D4C;
L_089B8D4C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B8D64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[30] = (ctx.gpr[16] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x089B8DD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 183u, 0x08A118B4u>(ctx, &aot_mem) && ctx.pc == 0x089B8DD0u) goto L_089B8DD0;
    return;
L_089B8DD0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8DEC;
      }
      goto L_089B8DD8;
    }
L_089B8DD8:
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 4u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] >> 1u);
      if (branch_taken) {
          goto L_089B8E08;
      }
      goto L_089B8DEC;
    }
L_089B8DEC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 4u));
    ctx.gpr[20] = (ctx.gpr[20] & 255u);
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 4u));
    goto L_089B8E08;
L_089B8E08:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (16347u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] | 34079u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (16475u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 34079u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (20352u << 16u);
    ctx.gpr[7] = (16968u << 16u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (15872u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[18] = (0u | 0u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[23] = (0u | 3u);
    ctx.gpr[21] = (0u | 5u);
    goto L_089B8E5C;
L_089B8E5C:
    ctx.gpr[31] = (0x089B8E64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 183u, 0x08A118B4u>(ctx, &aot_mem) && ctx.pc == 0x089B8E64u) goto L_089B8E64;
    return;
L_089B8E64:
    ctx.gpr[17] = (ctx.gpr[18] << 2u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_089B8EA4;
      }
      goto L_089B8E70;
    }
L_089B8E70:
    ctx.gpr[4] = (ctx.gpr[18] & 3u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(26320)));
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[23]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.hi);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
        goto L_089B8E98;
    }
    goto L_089B8E98;
L_089B8E98:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(21344), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089B8EA4;
L_089B8EA4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(21344)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089B9018;
      }
      goto L_089B8EB8;
    }
L_089B8EB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(21344)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089B9018;
      }
      goto L_089B8ECC;
    }
L_089B8ECC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(21344)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089B8EEC;
      }
      goto L_089B8EE4;
    }
L_089B8EE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9018;
      }
      goto L_089B8EEC;
    }
L_089B8EEC:
    ctx.gpr[31] = (0x089B8EF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 183u, 0x08A118B4u>(ctx, &aot_mem) && ctx.pc == 0x089B8EF4u) goto L_089B8EF4;
    return;
L_089B8EF4:
    if (ctx.gpr[2] == 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(21344)));
        goto L_089B8F14;
    }
    goto L_089B8EFC;
L_089B8EFC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(21344)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(112), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089B8F24;
      }
      goto L_089B8F14;
    }
L_089B8F14:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(112), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089B8F24;
L_089B8F24:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9018;
      }
      goto L_089B8F34;
    }
L_089B8F34:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(21344)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B8F4Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_089B84C8;
L_089B8F4C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9018;
      }
      goto L_089B8F60;
    }
L_089B8F60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8FEC;
      }
      goto L_089B8F80;
    }
L_089B8F80:
    ctx.gpr[31] = (0x089B8F88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 183u, 0x08A118B4u>(ctx, &aot_mem) && ctx.pc == 0x089B8F88u) goto L_089B8F88;
    return;
L_089B8F88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B8FB4;
      }
      goto L_089B8F90;
    }
L_089B8F90:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[21]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089B8FEC;
      }
      goto L_089B8FB4;
    }
L_089B8FB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B8FC4u);
    ctx.gpr[5] = (ctx.gpr[5] >> 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 746u, 0x089B7DBCu>(ctx, &aot_mem) && ctx.pc == 0x089B8FC4u) goto L_089B8FC4;
    return;
L_089B8FC4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089B8FE0;
      }
      goto L_089B8FD0;
    }
L_089B8FD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089B8FEC;
      }
      goto L_089B8FE0;
    }
L_089B8FE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    goto L_089B8FEC;
L_089B8FEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] << 4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(21264));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B9018u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 759u, 0x089B7EB8u>(ctx, &aot_mem) && ctx.pc == 0x089B9018u) goto L_089B9018;
    return;
L_089B9018:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B8E5C;
      }
      goto L_089B902C;
    }
L_089B902C:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B9084:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(144)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089B90CC;
      }
      goto L_089B90BC;
    }
L_089B90BC:
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4234)));
      if (branch_taken) {
          goto L_089B90D8;
      }
      goto L_089B90CC;
    }
L_089B90CC:
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4234)));
    goto L_089B90D8;
L_089B90D8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] << 5u);
      if (branch_taken) {
          goto L_089B9324;
      }
      goto L_089B90E8;
    }
L_089B90E8:
    ctx.gpr[6] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[7] = (ctx.gpr[20] + ctx.gpr[20]);
    ctx.gpr[19] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    ctx.gpr[20] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[16] + ctx.gpr[19]);
    ctx.gpr[20] = (ctx.gpr[16] + ctx.gpr[20]);
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[22] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[23] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[30] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[17]);
    goto L_089B9120;
L_089B9120:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4192)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(160));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(73)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B914C;
      }
      goto L_089B9144;
    }
L_089B9144:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9310;
      }
      goto L_089B914C;
    }
L_089B914C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[7] = (ctx.gpr[29] + ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[9] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(4234)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_089B91FC;
      }
      goto L_089B9170;
    }
L_089B9170:
    ctx.gpr[11] = (0u - ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] << 6u);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[10] = (ctx.gpr[11] + ctx.gpr[10]);
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[11] << 3u);
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[11]);
    ctx.gpr[10] = (ctx.gpr[16] + ctx.gpr[10]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[8]);
    goto L_089B919C;
L_089B919C:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(4192)));
    ctx.gpr[2] = (ctx.gpr[2] << 5u);
    ctx.gpr[3] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(160));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[3];
    // nop
      if (branch_taken) {
          goto L_089B91CC;
      }
      goto L_089B91C0;
    }
L_089B91C0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
      if (branch_taken) {
          goto L_089B91F0;
      }
      goto L_089B91CC;
    }
L_089B91CC:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_089B91E8;
      }
      goto L_089B91DC;
    }
L_089B91DC:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
      if (branch_taken) {
          goto L_089B91F0;
      }
      goto L_089B91E8;
    }
L_089B91E8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
      if (branch_taken) {
          goto L_089B91FC;
      }
      goto L_089B91F0;
    }
L_089B91F0:
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_089B919C;
      }
      goto L_089B91FC;
    }
L_089B91FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9310;
      }
      goto L_089B9208;
    }
L_089B9208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9248;
      }
      goto L_089B9218;
    }
L_089B9218:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089B9248;
      }
      goto L_089B9224;
    }
L_089B9224:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089B9234u);
    ctx.gpr[6] = (0u | 96u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089B9234u) goto L_089B9234;
    return;
L_089B9234:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B9240u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 759u, 0x089B7EB8u>(ctx, &aot_mem) && ctx.pc == 0x089B9240u) goto L_089B9240;
    return;
L_089B9240:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4234)));
      if (branch_taken) {
          goto L_089B9310;
      }
      goto L_089B9248;
    }
L_089B9248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9310;
      }
      goto L_089B9254;
    }
L_089B9254:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B92EC;
      }
      goto L_089B9260;
    }
L_089B9260:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(80))))));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[23];
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_089B9290;
      }
      goto L_089B926C;
    }
L_089B926C:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[4]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.lo);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(80))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    // nop
      if (branch_taken) {
          goto L_089B9290;
      }
      goto L_089B9288;
    }
L_089B9288:
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[30]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(80))))));
    goto L_089B9290;
L_089B9290:
    ctx.gpr[4] = (ctx.gpr[7] & 255u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_089B92C8;
      }
      goto L_089B92A4;
    }
L_089B92A4:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B92D4;
      }
      goto L_089B92C0;
    }
L_089B92C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B92EC;
      }
      goto L_089B92C8;
    }
L_089B92C8:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(68), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4234)));
      if (branch_taken) {
          goto L_089B9310;
      }
      goto L_089B92D4;
    }
L_089B92D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(20) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B92EC;
      }
      goto L_089B92E4;
    }
L_089B92E4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_089B92EC;
L_089B92EC:
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089B9300u);
    ctx.gpr[6] = (0u | 96u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089B9300u) goto L_089B9300;
    return;
L_089B9300:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B930Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 759u, 0x089B7EB8u>(ctx, &aot_mem) && ctx.pc == 0x089B930Cu) goto L_089B930C;
    return;
L_089B930C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4234)));
    goto L_089B9310;
L_089B9310:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_089B9120;
      }
      goto L_089B9324;
    }
L_089B9324:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B9354:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089B93E0;
      }
      goto L_089B9394;
    }
L_089B9394:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    goto L_089B9398;
L_089B9398:
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[7] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(232), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(4312), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_089B9398;
    }
    goto L_089B93E0;
L_089B93E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4234)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B98EC;
      }
      goto L_089B93FC;
    }
L_089B93FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    goto L_089B9400;
L_089B9400:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(4192)));
    ctx.gpr[6] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(160));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6028));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089B9460;
      }
      goto L_089B9458;
    }
L_089B9458:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B98CC;
      }
      goto L_089B9460;
    }
L_089B9460:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B98CC;
      }
      goto L_089B9474;
    }
L_089B9474:
    ctx.gpr[4] = (ctx.gpr[20] << 5u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4240));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089B94B8;
      }
      goto L_089B9498;
    }
L_089B9498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089B94B8;
      }
      goto L_089B94A8;
    }
L_089B94A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089B94C0;
      }
      goto L_089B94B8;
    }
L_089B94B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B98B4;
      }
      goto L_089B94C0;
    }
L_089B94C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B954C;
      }
      goto L_089B94CC;
    }
L_089B94CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B94F8;
      }
      goto L_089B94DC;
    }
L_089B94DC:
    ctx.gpr[4] = (ctx.gpr[20] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B94F0;
      }
      goto L_089B94E8;
    }
L_089B94E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089B9510;
      }
      goto L_089B94F0;
    }
L_089B94F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089B9510;
      }
      goto L_089B94F8;
    }
L_089B94F8:
    ctx.gpr[4] = (ctx.gpr[20] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B950C;
      }
      goto L_089B9504;
    }
L_089B9504:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089B9510;
      }
      goto L_089B950C;
    }
L_089B950C:
    ctx.gpr[4] = (0u | 1u);
    goto L_089B9510;
L_089B9510:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B954C;
      }
      goto L_089B9518;
    }
L_089B9518:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[31] = (0x089B9524u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 542u, 0x0880A5E0u>(ctx, &aot_mem) && ctx.pc == 0x089B9524u) goto L_089B9524;
    return;
L_089B9524:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089B954C;
      }
      goto L_089B952C;
    }
L_089B952C:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6028));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089B98B4;
      }
      goto L_089B954C;
    }
L_089B954C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9578;
      }
      goto L_089B956C;
    }
L_089B956C:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089B98B4;
      }
      goto L_089B9578;
    }
L_089B9578:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B95A4;
      }
      goto L_089B9584;
    }
L_089B9584:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[31] = (0x089B9590u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 542u, 0x0880A5E0u>(ctx, &aot_mem) && ctx.pc == 0x089B9590u) goto L_089B9590;
    return;
L_089B9590:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B95A4;
      }
      goto L_089B9598;
    }
L_089B9598:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089B98B4;
      }
      goto L_089B95A4;
    }
L_089B95A4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(13)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_089B963C;
      }
      goto L_089B95B0;
    }
L_089B95B0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B95DC;
      }
      goto L_089B95BC;
    }
L_089B95BC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (0u | 63u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
        goto L_089B95D0;
    }
    goto L_089B95D0;
L_089B95D0:
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] << 1u);
      if (branch_taken) {
          goto L_089B95E0;
      }
      goto L_089B95DC;
    }
L_089B95DC:
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    goto L_089B95E0;
L_089B95E0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x089B95F4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 539u, 0x0880A5B4u>(ctx, &aot_mem) && ctx.pc == 0x089B95F4u) goto L_089B95F4;
    return;
L_089B95F4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(66)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x089B9604u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 536u, 0x0880A584u>(ctx, &aot_mem) && ctx.pc == 0x089B9604u) goto L_089B9604;
    return;
L_089B9604:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089B9614u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 507u, 0x0880A3C8u>(ctx, &aot_mem) && ctx.pc == 0x089B9614u) goto L_089B9614;
    return;
L_089B9614:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9620;
      }
      goto L_089B961C;
    }
L_089B961C:
    ctx.gpr[18] = (0u | 1u);
    goto L_089B9620;
L_089B9620:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089B9634u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 516u, 0x0880A438u>(ctx, &aot_mem) && ctx.pc == 0x089B9634u) goto L_089B9634;
    return;
L_089B9634:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B98AC;
      }
      goto L_089B963C;
    }
L_089B963C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(28)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x089B9658u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 722u, 0x089B7BC4u>(ctx, &aot_mem) && ctx.pc == 0x089B9658u) goto L_089B9658;
    return;
L_089B9658:
    ctx.gpr[31] = (0x089B9660u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 183u, 0x08A118B4u>(ctx, &aot_mem) && ctx.pc == 0x089B9660u) goto L_089B9660;
    return;
L_089B9660:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9668;
      }
      goto L_089B9668;
    }
L_089B9668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_089B96E8;
      }
      goto L_089B9678;
    }
L_089B9678:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B969C;
      }
      goto L_089B9684;
    }
L_089B9684:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
        goto L_089B9694;
    }
    goto L_089B9694;
L_089B9694:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B96AC;
      }
      goto L_089B969C;
    }
L_089B969C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6000));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
        goto L_089B96AC;
    }
    goto L_089B96AC;
L_089B96AC:
    ctx.gpr[31] = (0x089B96B4u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 183u, 0x08A118B4u>(ctx, &aot_mem) && ctx.pc == 0x089B96B4u) goto L_089B96B4;
    return;
L_089B96B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B96D8;
      }
      goto L_089B96BC;
    }
L_089B96BC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (16192u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089B96D8;
L_089B96D8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089B96E8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 539u, 0x0880A5B4u>(ctx, &aot_mem) && ctx.pc == 0x089B96E8u) goto L_089B96E8;
    return;
L_089B96E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089B9734;
      }
      goto L_089B96F8;
    }
L_089B96F8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B971C;
      }
      goto L_089B9704;
    }
L_089B9704:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_089B9714;
    }
    goto L_089B9714;
L_089B9714:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089B9730;
      }
      goto L_089B971C;
    }
L_089B971C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_089B972C;
    }
    goto L_089B972C;
L_089B972C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_089B9730;
L_089B9730:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089B9734;
L_089B9734:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9758;
      }
      goto L_089B9740;
    }
L_089B9740:
    ctx.gpr[5] = (0u | 63u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_089B9750;
    }
    goto L_089B9750;
L_089B9750:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] << 1u);
      if (branch_taken) {
          goto L_089B9758;
      }
      goto L_089B9758;
    }
L_089B9758:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B978C;
      }
      goto L_089B9768;
    }
L_089B9768:
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[5]);
    goto L_089B976C;
L_089B976C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(26309)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089B9780;
      }
      goto L_089B9778;
    }
L_089B9778:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_089B9790;
      }
      goto L_089B9780;
    }
L_089B9780:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_089B976C;
      }
      goto L_089B978C;
    }
L_089B978C:
    ctx.gpr[5] = (0u | 0u);
    goto L_089B9790;
L_089B9790:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B97D4;
      }
      goto L_089B9798;
    }
L_089B9798:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(26319)));
    ctx.gpr[6] = (0u | 127u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[31] = (0x089B97CCu);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 516u, 0x0880A438u>(ctx, &aot_mem) && ctx.pc == 0x089B97CCu) goto L_089B97CC;
    return;
L_089B97CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9818;
      }
      goto L_089B97D4;
    }
L_089B97D4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(26319)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 127 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9804;
      }
      goto L_089B97E4;
    }
L_089B97E4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(26319)));
    ctx.gpr[6] = (0u | 127u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    goto L_089B9804;
L_089B9804:
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089B9818u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 516u, 0x0880A438u>(ctx, &aot_mem) && ctx.pc == 0x089B9818u) goto L_089B9818;
    return;
L_089B9818:
    ctx.gpr[5] = (ctx.gpr[21] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B9828u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_089B856C;
L_089B9828:
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(66)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B983Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_089B8400;
L_089B983C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_089B989C;
      }
      goto L_089B9848;
    }
L_089B9848:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9870;
      }
      goto L_089B9854;
    }
L_089B9854:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
        goto L_089B9868;
    }
    goto L_089B9868;
L_089B9868:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089B9888;
      }
      goto L_089B9870;
    }
L_089B9870:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-10));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
        goto L_089B9884;
    }
    goto L_089B9884;
L_089B9884:
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    goto L_089B9888;
L_089B9888:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[6] = (ctx.gpr[19] & 255u);
    ctx.gpr[31] = (0x089B9898u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 536u, 0x0880A584u>(ctx, &aot_mem) && ctx.pc == 0x089B9898u) goto L_089B9898;
    return;
L_089B9898:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[19]));
    goto L_089B989C;
L_089B989C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[6] = (ctx.gpr[19] & 255u);
    ctx.gpr[31] = (0x089B98ACu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 536u, 0x0880A584u>(ctx, &aot_mem) && ctx.pc == 0x089B98ACu) goto L_089B98AC;
    return;
L_089B98AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B98CC;
      }
      goto L_089B98B4;
    }
L_089B98B4:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[20] = (ctx.gpr[20] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9474;
      }
      goto L_089B98CC;
    }
L_089B98CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4234)));
    ctx.gpr[22] = (ctx.gpr[22] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_089B9400;
    }
    goto L_089B98EC;
L_089B98EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9980;
      }
      goto L_089B9900;
    }
L_089B9900:
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4240));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(6028));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089B9930;
      }
      goto L_089B9928;
    }
L_089B9928:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9968;
      }
      goto L_089B9930;
    }
L_089B9930:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9968;
      }
      goto L_089B993C;
    }
L_089B993C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x089B994Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 550u, 0x0880A680u>(ctx, &aot_mem) && ctx.pc == 0x089B994Cu) goto L_089B994C;
    return;
L_089B994C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6028));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-5));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    goto L_089B9968;
L_089B9968:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9900;
      }
      goto L_089B9980;
    }
L_089B9980:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4234)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(7)));
        goto L_089B9D84;
    }
    goto L_089B999C;
L_089B999C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    goto L_089B99A0;
L_089B99A0:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(4192)));
    ctx.gpr[6] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(160));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D60;
      }
      goto L_089B99F0;
    }
L_089B99F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(73)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D60;
      }
      goto L_089B99FC;
    }
L_089B99FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(6264)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9A24;
      }
      goto L_089B9A1C;
    }
L_089B9A1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D60;
      }
      goto L_089B9A24;
    }
L_089B9A24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6028));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9A44;
      }
      goto L_089B9A3C;
    }
L_089B9A3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D60;
      }
      goto L_089B9A44;
    }
L_089B9A44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9A84;
      }
      goto L_089B9A54;
    }
L_089B9A54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9A84;
      }
      goto L_089B9A60;
    }
L_089B9A60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089B9A84;
      }
      goto L_089B9A6C;
    }
L_089B9A6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089B9D60;
      }
      goto L_089B9A84;
    }
L_089B9A84:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D60;
      }
      goto L_089B9A98;
    }
L_089B9A98:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(7)));
    goto L_089B9A9C;
L_089B9A9C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[22] = (ctx.hi);
    ctx.gpr[22] = (ctx.gpr[22] & 255u);
    ctx.gpr[5] = (ctx.gpr[22] << 5u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[20] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4240));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D48;
      }
      goto L_089B9AD0;
    }
L_089B9AD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9B04;
      }
      goto L_089B9ADC;
    }
L_089B9ADC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(26340)));
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[5] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9AFC;
      }
      goto L_089B9AF4;
    }
L_089B9AF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D48;
      }
      goto L_089B9AFC;
    }
L_089B9AFC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    goto L_089B9B04;
L_089B9B04:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089B9B14u);
    ctx.gpr[6] = (0u | 96u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089B9B14u) goto L_089B9B14;
    return;
L_089B9B14:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(13)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9B44;
      }
      goto L_089B9B20;
    }
L_089B9B20:
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B9B30u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_089B856C;
L_089B9B30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B9B40u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_089B8400;
L_089B9B40:
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[2]));
    goto L_089B9B44;
L_089B9B44:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9B70;
      }
      goto L_089B9B50;
    }
L_089B9B50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (0u | 63u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[21] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
        goto L_089B9B64;
    }
    goto L_089B9B64;
L_089B9B64:
    ctx.gpr[21] = (ctx.gpr[21] & 255u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] << 1u);
      if (branch_taken) {
          goto L_089B9B74;
      }
      goto L_089B9B70;
    }
L_089B9B70:
    ctx.gpr[21] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
    goto L_089B9B74;
L_089B9B74:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(81)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089B9B98u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 474u, 0x0880A214u>(ctx, &aot_mem) && ctx.pc == 0x089B9B98u) goto L_089B9B98;
    return;
L_089B9B98:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(13)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_089B9C14;
      }
      goto L_089B9BA4;
    }
L_089B9BA4:
    ctx.gpr[31] = (0x089B9BACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 183u, 0x08A118B4u>(ctx, &aot_mem) && ctx.pc == 0x089B9BACu) goto L_089B9BAC;
    return;
L_089B9BAC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9C14;
      }
      goto L_089B9BB4;
    }
L_089B9BB4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[23]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[23]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_089B9BCC;
      }
      goto L_089B9BC0;
    }
L_089B9BC0:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_089B9BCC;
L_089B9BCC:
    ctx.gpr[4] = (16192u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (20224u << 16u);
      if (branch_taken) {
          goto L_089B9BFC;
      }
      goto L_089B9BF0;
    }
L_089B9BF0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089B9C14;
      }
      goto L_089B9BFC;
    }
L_089B9BFC:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[23] = (32768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[23] = (ctx.gpr[4] + ctx.gpr[23]);
    goto L_089B9C14;
L_089B9C14:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089B9C24u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 539u, 0x0880A5B4u>(ctx, &aot_mem) && ctx.pc == 0x089B9C24u) goto L_089B9C24;
    return;
L_089B9C24:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9C58;
      }
      goto L_089B9C34;
    }
L_089B9C34:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[23]);
    goto L_089B9C38;
L_089B9C38:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(26309)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089B9C4C;
      }
      goto L_089B9C44;
    }
L_089B9C44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089B9C5C;
      }
      goto L_089B9C4C;
    }
L_089B9C4C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[23]);
      if (branch_taken) {
          goto L_089B9C38;
      }
      goto L_089B9C58;
    }
L_089B9C58:
    ctx.gpr[4] = (0u | 0u);
    goto L_089B9C5C;
L_089B9C5C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9CAC;
      }
      goto L_089B9C64;
    }
L_089B9C64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(13)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9CAC;
      }
      goto L_089B9C70;
    }
L_089B9C70:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(26319)));
    ctx.gpr[5] = (0u | 127u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[21])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[31] = (0x089B9CA4u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 516u, 0x0880A438u>(ctx, &aot_mem) && ctx.pc == 0x089B9CA4u) goto L_089B9CA4;
    return;
L_089B9CA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9CF0;
      }
      goto L_089B9CAC;
    }
L_089B9CAC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(26319)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 127 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9CDC;
      }
      goto L_089B9CBC;
    }
L_089B9CBC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(26319)));
    ctx.gpr[5] = (0u | 127u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[21])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[21] = (ctx.lo);
    goto L_089B9CDC;
L_089B9CDC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[6] = (ctx.gpr[21] & 255u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089B9CF0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 516u, 0x0880A438u>(ctx, &aot_mem) && ctx.pc == 0x089B9CF0u) goto L_089B9CF0;
    return;
L_089B9CF0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(66)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[31] = (0x089B9D00u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 536u, 0x0880A584u>(ctx, &aot_mem) && ctx.pc == 0x089B9D00u) goto L_089B9D00;
    return;
L_089B9D00:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9D1C;
      }
      goto L_089B9D0C;
    }
L_089B9D0C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(67)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[31] = (0x089B9D1Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 538u, 0x0880A5ACu>(ctx, &aot_mem) && ctx.pc == 0x089B9D1Cu) goto L_089B9D1C;
    return;
L_089B9D1C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    ctx.gpr[31] = (0x089B9D28u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 546u, 0x0880A624u>(ctx, &aot_mem) && ctx.pc == 0x089B9D28u) goto L_089B9D28;
    return;
L_089B9D28:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089B9D60;
      }
      goto L_089B9D48;
    }
L_089B9D48:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(7)));
        goto L_089B9A9C;
    }
    goto L_089B9D60;
L_089B9D60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4234)));
    ctx.gpr[18] = (ctx.gpr[18] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_089B99A0;
    }
    goto L_089B9D80;
L_089B9D80:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(7)));
    goto L_089B9D84;
L_089B9D84:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(7)));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B9DCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089B9DE0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 504u, 0x089B6E48u>(ctx, &aot_mem) && ctx.pc == 0x089B9DE0u) goto L_089B9DE0;
    return;
L_089B9DE0:
    ctx.gpr[31] = (0x089B9DE8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13220));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x089B9DE8u) goto L_089B9DE8;
    return;
L_089B9DE8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B9DF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x089B9E20u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73984u;
    return;
L_089B9E20:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089B9E60;
      }
      goto L_089B9E28;
    }
L_089B9E28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089B9E3Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 531u, 0x08ABE778u>(ctx, &aot_mem) && ctx.pc == 0x089B9E3Cu) goto L_089B9E3C;
    return;
L_089B9E3C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(301), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(304)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(300), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(308)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089B9E68;
      }
      goto L_089B9E58;
    }
L_089B9E58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9EC0;
      }
      goto L_089B9E60;
    }
L_089B9E60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089B9EC0;
      }
      goto L_089B9E68;
    }
L_089B9E68:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089B9E94;
      }
      goto L_089B9E70;
    }
L_089B9E70:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089B9E8Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089B9E8Cu) goto L_089B9E8C;
    return;
L_089B9E8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(308)));
      if (branch_taken) {
          goto L_089B9EB4;
      }
      goto L_089B9E94;
    }
L_089B9E94:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089B9EB0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089B9EB0u) goto L_089B9EB0;
    return;
L_089B9EB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(308)));
    goto L_089B9EB4;
L_089B9EB4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089B9E68;
      }
      goto L_089B9EC0;
    }
L_089B9EC0:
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
L_089B9ED8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089B9EF8u);
    ctx.gpr[18] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 855u, 0x08A0789Cu>(ctx, &aot_mem) && ctx.pc == 0x089B9EF8u) goto L_089B9EF8;
    return;
L_089B9EF8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(304)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(308)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089B9F60;
      }
      goto L_089B9F08;
    }
L_089B9F08:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089B9F34;
      }
      goto L_089B9F10;
    }
L_089B9F10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089B9F2Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089B9F2Cu) goto L_089B9F2C;
    return;
L_089B9F2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(308)));
      if (branch_taken) {
          goto L_089B9F54;
      }
      goto L_089B9F34;
    }
L_089B9F34:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089B9F50u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089B9F50u) goto L_089B9F50;
    return;
L_089B9F50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(308)));
    goto L_089B9F54;
L_089B9F54:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089B9F08;
      }
      goto L_089B9F60;
    }
L_089B9F60:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(301), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x089B9F6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 546u, 0x08ABE8F8u>(ctx, &aot_mem) && ctx.pc == 0x089B9F6Cu) goto L_089B9F6C;
    return;
L_089B9F6C:
    ctx.gpr[31] = (0x089B9F74u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7398Cu;
    return;
L_089B9F74:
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
L_089B9F8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089B9FA0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 530u, 0x08ABE750u>(ctx, &aot_mem) && ctx.pc == 0x089B9FA0u) goto L_089B9FA0;
    return;
L_089B9FA0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(300), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(301), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(304), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(308), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(312), 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B9FC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089B9FDCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    goto L_089B9F8C;
L_089B9FDC:
    ctx.gpr[31] = (0x089B9FE4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13200));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x089B9FE4u) goto L_089B9FE4;
    return;
L_089B9FE4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B9FF0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089B9FF8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA000:
    ctx.gpr[2] = (2204u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24576));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA00C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA01Cu);
    // nop
    goto L_089BA000;
L_089BA01C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA028:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA048u);
    ctx.gpr[18] = (0u | 0u);
    goto L_089BA000;
L_089BA048:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[18] = (0u | 1u);
        goto L_089BA090;
    }
    goto L_089BA050;
L_089BA050:
    ctx.gpr[31] = (0x089BA058u);
    ctx.gpr[17] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 547u, 0x08AC5D30u>(ctx, &aot_mem) && ctx.pc == 0x089BA058u) goto L_089BA058;
    return;
L_089BA058:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[17] = (0u | 1u);
        goto L_089BA080;
    }
    goto L_089BA060;
L_089BA060:
    ctx.gpr[31] = (0x089BA068u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 147u, 0x089809C0u>(ctx, &aot_mem) && ctx.pc == 0x089BA068u) goto L_089BA068;
    return;
L_089BA068:
    ctx.gpr[4] = (ctx.gpr[2] ^ ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_089BA084;
      }
      goto L_089BA07C;
    }
L_089BA07C:
    ctx.gpr[17] = (0u | 1u);
    goto L_089BA080;
L_089BA080:
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_089BA084;
L_089BA084:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA090;
      }
      goto L_089BA08C;
    }
L_089BA08C:
    ctx.gpr[18] = (0u | 1u);
    goto L_089BA090;
L_089BA090:
    ctx.gpr[2] = (ctx.gpr[18] & 255u);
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
L_089BA0AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA0C0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 556u, 0x08AC5DB4u>(ctx, &aot_mem) && ctx.pc == 0x089BA0C0u) goto L_089BA0C0;
    return;
L_089BA0C0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26008));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(196), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA0F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089BA13C;
      }
      goto L_089BA110;
    }
L_089BA110:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26008));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BA128u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 570u, 0x08AC5EC8u>(ctx, &aot_mem) && ctx.pc == 0x089BA128u) goto L_089BA128;
    return;
L_089BA128:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA13C;
      }
      goto L_089BA134;
    }
L_089BA134:
    ctx.gpr[31] = (0x089BA13Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089BA13Cu) goto L_089BA13C;
    return;
L_089BA13C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA150:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(196)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = ctx.fpr[12] / ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(184)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BA194;
      }
      goto L_089BA190;
    }
L_089BA190:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BA194;
L_089BA194:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(192)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(188)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(184)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BA1C8u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 655u, 0x08AC65C0u>(ctx, &aot_mem) && ctx.pc == 0x089BA1C8u) goto L_089BA1C8;
    return;
L_089BA1C8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA1D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(196)));
    ctx.gpr[6] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(184)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BA21C;
      }
      goto L_089BA218;
    }
L_089BA218:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BA21C;
L_089BA21C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(192)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(188)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(184)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BA250u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 655u, 0x08AC65C0u>(ctx, &aot_mem) && ctx.pc == 0x089BA250u) goto L_089BA250;
    return;
L_089BA250:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA25C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA270u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 591u, 0x08AC6070u>(ctx, &aot_mem) && ctx.pc == 0x089BA270u) goto L_089BA270;
    return;
L_089BA270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x089BA294u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    goto L_089BA500;
L_089BA294:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA2A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA2AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA2B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA2C8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 595u, 0x08AC60A8u>(ctx, &aot_mem) && ctx.pc == 0x089BA2C8u) goto L_089BA2C8;
    return;
L_089BA2C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x089BA2ECu);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    goto L_089BA500;
L_089BA2EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA2FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA31Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 689u, 0x08AC684Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA31Cu) goto L_089BA31C;
    return;
L_089BA31C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA354;
      }
      goto L_089BA324;
    }
L_089BA324:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 154u);
    ctx.gpr[31] = (0x089BA334u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA334u) goto L_089BA334;
    return;
L_089BA334:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089BA340u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x089BA340u) goto L_089BA340;
    return;
L_089BA340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089BA35C;
      }
      goto L_089BA34C;
    }
L_089BA34C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA364;
      }
      goto L_089BA354;
    }
L_089BA354:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089BA490;
      }
      goto L_089BA35C;
    }
L_089BA35C:
    ctx.gpr[31] = (0x089BA364u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA364u) goto L_089BA364;
    return;
L_089BA364:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA3A4;
      }
      goto L_089BA36C;
    }
L_089BA36C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x089BA37Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA37Cu) goto L_089BA37C;
    return;
L_089BA37C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x089BA388u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA388u) goto L_089BA388;
    return;
L_089BA388:
    ctx.gpr[31] = (0x089BA390u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x089BA390u) goto L_089BA390;
    return;
L_089BA390:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), ctx.gpr[2]);
      if (branch_taken) {
          goto L_089BA3A4;
      }
      goto L_089BA39C;
    }
L_089BA39C:
    ctx.gpr[31] = (0x089BA3A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA3A4u) goto L_089BA3A4;
    return;
L_089BA3A4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 155u);
    ctx.gpr[31] = (0x089BA3B4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA3B4u) goto L_089BA3B4;
    return;
L_089BA3B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089BA3C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x089BA3C0u) goto L_089BA3C0;
    return;
L_089BA3C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089BA3D4;
      }
      goto L_089BA3CC;
    }
L_089BA3CC:
    ctx.gpr[31] = (0x089BA3D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA3D4u) goto L_089BA3D4;
    return;
L_089BA3D4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA414;
      }
      goto L_089BA3DC;
    }
L_089BA3DC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x089BA3ECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA3ECu) goto L_089BA3EC;
    return;
L_089BA3EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x089BA3F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA3F8u) goto L_089BA3F8;
    return;
L_089BA3F8:
    ctx.gpr[31] = (0x089BA400u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x089BA400u) goto L_089BA400;
    return;
L_089BA400:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), ctx.gpr[2]);
      if (branch_taken) {
          goto L_089BA414;
      }
      goto L_089BA40C;
    }
L_089BA40C:
    ctx.gpr[31] = (0x089BA414u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA414u) goto L_089BA414;
    return;
L_089BA414:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 153u);
    ctx.gpr[31] = (0x089BA424u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA424u) goto L_089BA424;
    return;
L_089BA424:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089BA430u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x089BA430u) goto L_089BA430;
    return;
L_089BA430:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089BA444;
      }
      goto L_089BA43C;
    }
L_089BA43C:
    ctx.gpr[31] = (0x089BA444u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA444u) goto L_089BA444;
    return;
L_089BA444:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA48C;
      }
      goto L_089BA44C;
    }
L_089BA44C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x089BA45Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA45Cu) goto L_089BA45C;
    return;
L_089BA45C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x089BA468u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA468u) goto L_089BA468;
    return;
L_089BA468:
    ctx.gpr[31] = (0x089BA470u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x089BA470u) goto L_089BA470;
    return;
L_089BA470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(196), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA48C;
      }
      goto L_089BA484;
    }
L_089BA484:
    ctx.gpr[31] = (0x089BA48Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA48Cu) goto L_089BA48C;
    return;
L_089BA48C:
    ctx.gpr[2] = (0u | 1u);
    goto L_089BA490;
L_089BA490:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA4A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA4C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 661u, 0x08AC6618u>(ctx, &aot_mem) && ctx.pc == 0x089BA4C0u) goto L_089BA4C0;
    return;
L_089BA4C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(188)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[26] = ctx.fpr[26] + ctx.fpr[12];
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089BA610;
      }
      goto L_089BA560;
    }
L_089BA560:
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[5] = (16608u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16672u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_089BA57C;
L_089BA57C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[28] / ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[14];
      if (branch_taken) {
          goto L_089BA5E0;
      }
      goto L_089BA5B4;
    }
L_089BA5B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (0u | 1u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089BA5D0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_089BA648;
L_089BA5D0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BA600;
      }
      goto L_089BA5E0;
    }
L_089BA5E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089BA5FCu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_089BA648;
L_089BA5FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    goto L_089BA600;
L_089BA600:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_089BA57C;
      }
      goto L_089BA610;
    }
L_089BA610:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA648:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] & 255u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA6A8u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BA6A8u) goto L_089BA6A8;
    return;
L_089BA6A8:
    ctx.fpr[26] = ctx.fpr[26] + ctx.fpr[22];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[20];
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[30] = ctx.fpr[26] + ctx.fpr[28];
    ctx.gpr[5] = (16384u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[15];
    ctx.fpr[13] = ctx.fpr[20] + ctx.fpr[15];
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[28];
    ctx.fpr[14] = ctx.fpr[30] + ctx.fpr[15];
    ctx.gpr[31] = (0x089BA6E4u);
    ctx.fpr[15] = ctx.fpr[24] + ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BA6E4u) goto L_089BA6E4;
    return;
L_089BA6E4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BA6F4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089BA6F4u) goto L_089BA6F4;
    return;
L_089BA6F4:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[28];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = ctx.fpr[20] - ctx.fpr[28];
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x089BA70Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BA70Cu) goto L_089BA70C;
    return;
L_089BA70C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BA71Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089BA71Cu) goto L_089BA71C;
    return;
L_089BA71C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_089BA754;
      }
      goto L_089BA724;
    }
L_089BA724:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(23)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089BA780;
      }
      goto L_089BA754;
    }
L_089BA754:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089BA780;
L_089BA780:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x089BA798u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BA798u) goto L_089BA798;
    return;
L_089BA798:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BA7A8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089BA7A8u) goto L_089BA7A8;
    return;
L_089BA7A8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA7D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26052));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[7] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(10924));
    ctx.gpr[5] = (0u | 72u);
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BA80Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(18084));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x089BA80Cu) goto L_089BA80C;
    return;
L_089BA80C:
    ctx.gpr[31] = (0x089BA814u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(11212));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 880u, 0x08AAFDE8u>(ctx, &aot_mem) && ctx.pc == 0x089BA814u) goto L_089BA814;
    return;
L_089BA814:
    ctx.gpr[31] = (0x089BA81Cu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(11215));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 880u, 0x08AAFDE8u>(ctx, &aot_mem) && ctx.pc == 0x089BA81Cu) goto L_089BA81C;
    return;
L_089BA81C:
    ctx.gpr[4] = (0u | 209u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11221), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11222), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11223), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(11224), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11226), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(11228), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(11232), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11253), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA854:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA898;
      }
      goto L_089BA864;
    }
L_089BA864:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26068));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5880), 0u);
      if (branch_taken) {
          goto L_089BA884;
      }
      goto L_089BA878;
    }
L_089BA878:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_089BA884;
L_089BA884:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA898;
      }
      goto L_089BA890;
    }
L_089BA890:
    ctx.gpr[31] = (0x089BA898u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089BA898u) goto L_089BA898;
    return;
L_089BA898:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA8A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089BA928;
      }
      goto L_089BA8C0;
    }
L_089BA8C0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26052));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[7] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(10924));
    ctx.gpr[5] = (0u | 72u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x089BA8ECu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(18096));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x089BA8ECu) goto L_089BA8EC;
    return;
L_089BA8EC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_089BA918;
      }
      goto L_089BA8F4;
    }
L_089BA8F4:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26068));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5880), 0u);
      if (branch_taken) {
          goto L_089BA914;
      }
      goto L_089BA908;
    }
L_089BA908:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_089BA914;
L_089BA914:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_089BA918;
L_089BA918:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BA928;
      }
      goto L_089BA920;
    }
L_089BA920:
    ctx.gpr[31] = (0x089BA928u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089BA928u) goto L_089BA928;
    return;
L_089BA928:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA93C:
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[7] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[7] = (0u | 0u);
    goto L_089BA950;
L_089BA950:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089BA97C;
      }
      goto L_089BA958;
    }
L_089BA958:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BA97C;
      }
      goto L_089BA960;
    }
L_089BA960:
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    goto L_089BA968;
L_089BA968:
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(0u));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089BA968;
      }
      goto L_089BA97C;
    }
L_089BA97C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(512));
      if (branch_taken) {
          goto L_089BA950;
      }
      goto L_089BA98C;
    }
L_089BA98C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BA994:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9244), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9252), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_089BA9B0;
L_089BA9B0:
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(9276), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(9788), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(10300), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089BA9B0;
      }
      goto L_089BA9CC;
    }
L_089BA9CC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10812), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10816), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10820), 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(10824), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(10825), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10832), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10828), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10836), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10852), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10840), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10844), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10848), 0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089BAA08;
L_089BAA08:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089BAA08;
      }
      goto L_089BAA1C;
    }
L_089BAA1C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAA24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4235)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[20] = (2236u << 16u);
      if (branch_taken) {
          goto L_089BAD30;
      }
      goto L_089BAA50;
    }
L_089BAA50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (50944u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(257));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x089BAA74u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    goto L_089BB6A0;
L_089BAA74:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x089BAA80u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089BAA80u) goto L_089BAA80;
    return;
L_089BAA80:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[31] = (0x089BAA8Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089BAA8Cu) goto L_089BAA8C;
    return;
L_089BAA8C:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089BAA98u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089BAA98u) goto L_089BAA98;
    return;
L_089BAA98:
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_089BAC7C;
      }
      goto L_089BAAAC;
    }
L_089BAAAC:
    ctx.gpr[31] = (0x089BAAB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 105u, 0x089C07A0u>(ctx, &aot_mem) && ctx.pc == 0x089BAAB4u) goto L_089BAAB4;
    return;
L_089BAAB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-24920)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAAC8;
      }
      goto L_089BAAC0;
    }
L_089BAAC0:
    ctx.gpr[31] = (0x089BAAC8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 497u, 0x089C6034u>(ctx, &aot_mem) && ctx.pc == 0x089BAAC8u) goto L_089BAAC8;
    return;
L_089BAAC8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9256)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089BAC4C;
      }
      goto L_089BAAD4;
    }
L_089BAAD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    ctx.gpr[17] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-6032));
      if (branch_taken) {
          goto L_089BAAF0;
      }
      goto L_089BAAE4;
    }
L_089BAAE4:
    ctx.gpr[31] = (0x089BAAECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BAAECu) goto L_089BAAEC;
    return;
L_089BAAEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_089BAAF0;
L_089BAAF0:
    ctx.gpr[31] = (0x089BAAF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 709u, 0x089C7150u>(ctx, &aot_mem) && ctx.pc == 0x089BAAF8u) goto L_089BAAF8;
    return;
L_089BAAF8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAB08;
      }
      goto L_089BAB00;
    }
L_089BAB00:
    ctx.gpr[31] = (0x089BAB08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BB718;
L_089BAB08:
    ctx.gpr[31] = (0x089BAB10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 318u, 0x089C52C4u>(ctx, &aot_mem) && ctx.pc == 0x089BAB10u) goto L_089BAB10;
    return;
L_089BAB10:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10856)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BAB78;
      }
      goto L_089BAB3C;
    }
L_089BAB3C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089BAB4Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 638u, 0x089BF4C4u>(ctx, &aot_mem) && ctx.pc == 0x089BAB4Cu) goto L_089BAB4C;
    return;
L_089BAB4C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(224)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10868)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10856), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089BAB8C;
      }
      goto L_089BAB78;
    }
L_089BAB78:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089BAB88u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 638u, 0x089BF4C4u>(ctx, &aot_mem) && ctx.pc == 0x089BAB88u) goto L_089BAB88;
    return;
L_089BAB88:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10868)));
    goto L_089BAB8C;
L_089BAB8C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BABB4;
      }
      goto L_089BAB94;
    }
L_089BAB94:
    ctx.gpr[31] = (0x089BAB9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BBD24;
L_089BAB9C:
    ctx.gpr[31] = (0x089BABA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 401u, 0x089BE058u>(ctx, &aot_mem) && ctx.pc == 0x089BABA4u) goto L_089BABA4;
    return;
L_089BABA4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BABB4;
      }
      goto L_089BABAC;
    }
L_089BABAC:
    ctx.gpr[31] = (0x089BABB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 697u, 0x089BF828u>(ctx, &aot_mem) && ctx.pc == 0x089BABB4u) goto L_089BABB4;
    return;
L_089BABB4:
    ctx.gpr[31] = (0x089BABBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 368u, 0x089BDD68u>(ctx, &aot_mem) && ctx.pc == 0x089BABBCu) goto L_089BABBC;
    return;
L_089BABBC:
    ctx.gpr[31] = (0x089BABC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BB904;
L_089BABC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BABD8;
      }
      goto L_089BABD0;
    }
L_089BABD0:
    ctx.gpr[31] = (0x089BABD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 426u, 0x089C5AECu>(ctx, &aot_mem) && ctx.pc == 0x089BABD8u) goto L_089BABD8;
    return;
L_089BABD8:
    ctx.gpr[31] = (0x089BABE0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 260u, 0x089C4EA0u>(ctx, &aot_mem) && ctx.pc == 0x089BABE0u) goto L_089BABE0;
    return;
L_089BABE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10920)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089BAC1C;
      }
      goto L_089BABEC;
    }
L_089BABEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BAC04;
      }
      goto L_089BABF8;
    }
L_089BABF8:
    ctx.gpr[31] = (0x089BAC00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BAC00u) goto L_089BAC00;
    return;
L_089BAC00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_089BAC04;
L_089BAC04:
    ctx.gpr[31] = (0x089BAC0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 709u, 0x089C7150u>(ctx, &aot_mem) && ctx.pc == 0x089BAC0Cu) goto L_089BAC0C;
    return;
L_089BAC0C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAC1C;
      }
      goto L_089BAC14;
    }
L_089BAC14:
    ctx.gpr[31] = (0x089BAC1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 316u, 0x089BD8D4u>(ctx, &aot_mem) && ctx.pc == 0x089BAC1Cu) goto L_089BAC1C;
    return;
L_089BAC1C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11236), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11237), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x089BAC2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 248u, 0x089BD440u>(ctx, &aot_mem) && ctx.pc == 0x089BAC2Cu) goto L_089BAC2C;
    return;
L_089BAC2C:
    ctx.gpr[31] = (0x089BAC34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 221u, 0x089C4B90u>(ctx, &aot_mem) && ctx.pc == 0x089BAC34u) goto L_089BAC34;
    return;
L_089BAC34:
    ctx.gpr[31] = (0x089BAC3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 57u, 0x089C02B8u>(ctx, &aot_mem) && ctx.pc == 0x089BAC3Cu) goto L_089BAC3C;
    return;
L_089BAC3C:
    ctx.gpr[31] = (0x089BAC44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 276u, 0x089BD664u>(ctx, &aot_mem) && ctx.pc == 0x089BAC44u) goto L_089BAC44;
    return;
L_089BAC44:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BACA4;
      }
      goto L_089BAC4C;
    }
L_089BAC4C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11244)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAC60;
      }
      goto L_089BAC58;
    }
L_089BAC58:
    ctx.gpr[31] = (0x089BAC60u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 105u, 0x089C07A0u>(ctx, &aot_mem) && ctx.pc == 0x089BAC60u) goto L_089BAC60;
    return;
L_089BAC60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11252)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BACA4;
      }
      goto L_089BAC6C;
    }
L_089BAC6C:
    ctx.gpr[31] = (0x089BAC74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BB718;
L_089BAC74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BACA4;
      }
      goto L_089BAC7C;
    }
L_089BAC7C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11244)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAC90;
      }
      goto L_089BAC88;
    }
L_089BAC88:
    ctx.gpr[31] = (0x089BAC90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 105u, 0x089C07A0u>(ctx, &aot_mem) && ctx.pc == 0x089BAC90u) goto L_089BAC90;
    return;
L_089BAC90:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11252)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BACA4;
      }
      goto L_089BAC9C;
    }
L_089BAC9C:
    ctx.gpr[31] = (0x089BACA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BB718;
L_089BACA4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9258)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089BACE4;
      }
      goto L_089BACB0;
    }
L_089BACB0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BACE4;
      }
      goto L_089BACBC;
    }
L_089BACBC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9256)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089BACE4;
      }
      goto L_089BACC8;
    }
L_089BACC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BACDC;
      }
      goto L_089BACD4;
    }
L_089BACD4:
    ctx.gpr[31] = (0x089BACDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089BACDCu) goto L_089BACDC;
    return;
L_089BACDC:
    ctx.gpr[31] = (0x089BACE4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (rt.invoke_chained_direct<&recomp_unit_0003_entry, 3u, 765u, 0x088128A8u>(ctx, &aot_mem) && ctx.pc == 0x089BACE4u) goto L_089BACE4;
    return;
L_089BACE4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8392)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BAD30;
      }
      goto L_089BACF0;
    }
L_089BACF0:
    ctx.gpr[31] = (0x089BACF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 21u, 0x089BC298u>(ctx, &aot_mem) && ctx.pc == 0x089BACF8u) goto L_089BACF8;
    return;
L_089BACF8:
    ctx.gpr[31] = (0x089BAD00u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 91u, 0x089BC868u>(ctx, &aot_mem) && ctx.pc == 0x089BAD00u) goto L_089BAD00;
    return;
L_089BAD00:
    ctx.gpr[31] = (0x089BAD08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 266u, 0x089C18FCu>(ctx, &aot_mem) && ctx.pc == 0x089BAD08u) goto L_089BAD08;
    return;
L_089BAD08:
    ctx.gpr[31] = (0x089BAD10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 746u, 0x089BFD28u>(ctx, &aot_mem) && ctx.pc == 0x089BAD10u) goto L_089BAD10;
    return;
L_089BAD10:
    ctx.gpr[31] = (0x089BAD18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 391u, 0x089BDF6Cu>(ctx, &aot_mem) && ctx.pc == 0x089BAD18u) goto L_089BAD18;
    return;
L_089BAD18:
    ctx.gpr[31] = (0x089BAD20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 194u, 0x089BD0ECu>(ctx, &aot_mem) && ctx.pc == 0x089BAD20u) goto L_089BAD20;
    return;
L_089BAD20:
    ctx.gpr[31] = (0x089BAD28u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 52u, 0x089BC50Cu>(ctx, &aot_mem) && ctx.pc == 0x089BAD28u) goto L_089BAD28;
    return;
L_089BAD28:
    ctx.gpr[31] = (0x089BAD30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 144u, 0x089BCB90u>(ctx, &aot_mem) && ctx.pc == 0x089BAD30u) goto L_089BAD30;
    return;
L_089BAD30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAD44;
      }
      goto L_089BAD3C;
    }
L_089BAD3C:
    ctx.gpr[31] = (0x089BAD44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 340u, 0x089C1FB0u>(ctx, &aot_mem) && ctx.pc == 0x089BAD44u) goto L_089BAD44;
    return;
L_089BAD44:
    ctx.gpr[31] = (0x089BAD4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 163u, 0x089E8F14u>(ctx, &aot_mem) && ctx.pc == 0x089BAD4Cu) goto L_089BAD4C;
    return;
L_089BAD4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (50944u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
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
L_089BAD84:
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (ctx.gpr[5] << 9u);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(538));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAD98:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(11224)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BADA0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(11221)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BADA8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(9260))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BADB0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11228)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BADB8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(11220)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BADC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    ctx.gpr[5] = (16704u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_089BADD8;
      }
      goto L_089BADD0;
    }
L_089BADD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BADD8;
      }
      goto L_089BADD8;
    }
L_089BADD8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BADE0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BADF8;
      }
      goto L_089BADEC;
    }
L_089BADEC:
    ctx.gpr[4] = (17194u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089BAE00;
      }
      goto L_089BADF8;
    }
L_089BADF8:
    ctx.gpr[4] = (17220u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BAE00;
L_089BAE00:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAE08:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAE20;
      }
      goto L_089BAE14;
    }
L_089BAE14:
    ctx.gpr[4] = (17080u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089BAE2C;
      }
      goto L_089BAE20;
    }
L_089BAE20:
    ctx.gpr[4] = (17027u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BAE2C;
L_089BAE2C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAE34:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BAE4C;
      }
      goto L_089BAE40;
    }
L_089BAE40:
    ctx.gpr[4] = (17080u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089BAE58;
      }
      goto L_089BAE4C;
    }
L_089BAE4C:
    ctx.gpr[4] = (17027u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BAE58;
L_089BAE58:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAE60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BAE84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BA994;
L_089BAE84:
    ctx.gpr[4] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    goto L_089BAE8C;
L_089BAE8C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BAEBC;
      }
      goto L_089BAEA0;
    }
L_089BAEA0:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089BAEA8;
L_089BAEA8:
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089BAEA8;
      }
      goto L_089BAEBC;
    }
L_089BAEBC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(512));
      if (branch_taken) {
          goto L_089BAE8C;
      }
      goto L_089BAED0;
    }
L_089BAED0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAEE4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9256)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAEEC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAEF4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BAEFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(7280));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BAF28u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12212));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 650u, 0x08AAF038u>(ctx, &aot_mem) && ctx.pc == 0x089BAF28u) goto L_089BAF28;
    return;
L_089BAF28:
    ctx.gpr[31] = (0x089BAF30u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 706u, 0x08AAF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089BAF30u) goto L_089BAF30;
    return;
L_089BAF30:
    ctx.gpr[31] = (0x089BAF38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 698u, 0x08AAF2F0u>(ctx, &aot_mem) && ctx.pc == 0x089BAF38u) goto L_089BAF38;
    return;
L_089BAF38:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(10924));
    goto L_089BAF40;
L_089BAF40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x089BAF50u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 104u, 0x08AF4910u>(ctx, &aot_mem) && ctx.pc == 0x089BAF50u) goto L_089BAF50;
    return;
L_089BAF50:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 72 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_089BAF40;
      }
      goto L_089BAF64;
    }
L_089BAF64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13164)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BAF80;
      }
      goto L_089BAF70;
    }
L_089BAF70:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12384));
    ctx.gpr[31] = (0x089BAF7Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x089BAF7Cu) goto L_089BAF7C;
    return;
L_089BAF7C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-13164), ctx.gpr[2]);
    goto L_089BAF80;
L_089BAF80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13160)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BAF9C;
      }
      goto L_089BAF8C;
    }
L_089BAF8C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12504));
    ctx.gpr[31] = (0x089BAF98u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x089BAF98u) goto L_089BAF98;
    return;
L_089BAF98:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-13160), ctx.gpr[2]);
    goto L_089BAF9C;
L_089BAF9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13152)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BAFB8;
      }
      goto L_089BAFA8;
    }
L_089BAFA8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12340));
    ctx.gpr[31] = (0x089BAFB4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x089BAFB4u) goto L_089BAFB4;
    return;
L_089BAFB4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-13152), ctx.gpr[2]);
    goto L_089BAFB8;
L_089BAFB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13148)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BAFD4;
      }
      goto L_089BAFC4;
    }
L_089BAFC4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12316));
    ctx.gpr[31] = (0x089BAFD0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12304));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x089BAFD0u) goto L_089BAFD0;
    return;
L_089BAFD0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-13148), ctx.gpr[2]);
    goto L_089BAFD4;
L_089BAFD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13156)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BAFF0;
      }
      goto L_089BAFE0;
    }
L_089BAFE0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12292));
    ctx.gpr[31] = (0x089BAFECu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12276));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x089BAFECu) goto L_089BAFEC;
    return;
L_089BAFEC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-13156), ctx.gpr[2]);
    goto L_089BAFF0;
L_089BAFF0:
    ctx.gpr[31] = (0x089BAFF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 708u, 0x08AAF37Cu>(ctx, &aot_mem) && ctx.pc == 0x089BAFF8u) goto L_089BAFF8;
    return;
L_089BAFF8:
    ctx.gpr[31] = (0x089BB000u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BB028;
L_089BB000:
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
L_089BB01C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10820)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB028:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (0u | 0u);
    goto L_089BB054;
L_089BB054:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089BB054;
      }
      goto L_089BB068;
    }
L_089BB068:
    ctx.gpr[31] = (0x089BB070u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BAE60;
L_089BB070:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(11240), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(9256), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(9258), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(9257), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(536), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[28] | 0u);
    goto L_089BB08C;
L_089BB08C:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[28]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(9568), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(9572), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089BB08C;
      }
      goto L_089BB0A8;
    }
L_089BB0A8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9578), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(11218), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11220), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(9260), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    goto L_089BB0C0;
L_089BB0C0:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(9262), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BB0C0;
      }
      goto L_089BB0DC;
    }
L_089BB0DC:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9548), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9556), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9552), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(8730), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13166), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9558), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9560), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9564), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(224)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10860), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10856), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10864), 0u);
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10868), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] << 8u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(176)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10876), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10872), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10880), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10884), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10888), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10892), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10896), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10900), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10904), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10908), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10912), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10916), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10920), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11244), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(11248), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11252), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11253), static_cast<std::uint8_t>(0u));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB1C8:
    ctx.gpr[5] = (2279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(1562), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(18928), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB1E8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9257), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB1F0:
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[8] = (2279u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(18928));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BB2E0;
      }
      goto L_089BB21C;
    }
L_089BB21C:
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[9] << 9u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[10] = (0u | 5u);
    ctx.gpr[7] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[10];
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089BB290;
      }
      goto L_089BB23C;
    }
L_089BB23C:
    ctx.gpr[9] = (0u | 1u);
    goto L_089BB240;
L_089BB240:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB2D8;
      }
      goto L_089BB248;
    }
L_089BB248:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB2D8;
      }
      goto L_089BB254;
    }
L_089BB254:
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4634)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[10];
    // nop
      if (branch_taken) {
          goto L_089BB26C;
      }
      goto L_089BB260;
    }
L_089BB260:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9564), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13166), static_cast<std::uint16_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    goto L_089BB26C;
L_089BB26C:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4634), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 256 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB240;
      }
      goto L_089BB290;
    }
L_089BB290:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB2D4;
      }
      goto L_089BB298;
    }
L_089BB298:
    ctx.gpr[9] = (0u | 1u);
    goto L_089BB29C;
L_089BB29C:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB2CC;
      }
      goto L_089BB2A4;
    }
L_089BB2A4:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB2CC;
      }
      goto L_089BB2B0;
    }
L_089BB2B0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 256 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB29C;
      }
      goto L_089BB2CC;
    }
L_089BB2CC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
      if (branch_taken) {
          goto L_089BB2D8;
      }
      goto L_089BB2D4;
    }
L_089BB2D4:
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(0u));
    goto L_089BB2D8;
L_089BB2D8:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4634), static_cast<std::uint16_t>(0u));
    goto L_089BB2E0;
L_089BB2E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB2E8:
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_089BB2F8;
L_089BB2F8:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB328;
      }
      goto L_089BB300;
    }
L_089BB300:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB328;
      }
      goto L_089BB30C;
    }
L_089BB30C:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(8730), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[7] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 256 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB2F8;
      }
      goto L_089BB328;
    }
L_089BB328:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(8730), static_cast<std::uint16_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB330:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11226), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB338:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11222), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB340:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11223), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB348:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(11224), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB350:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10920), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB358:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10884), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB360:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[6] & 255u);
    ctx.gpr[19] = (ctx.gpr[7] & 255u);
    ctx.gpr[4] = (ctx.gpr[8] & 255u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(9276));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089BB3A0;
      }
      goto L_089BB398;
    }
L_089BB398:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(9257), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089BB3CC;
      }
      goto L_089BB3A0;
    }
L_089BB3A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB3CC;
      }
      goto L_089BB3A8;
    }
L_089BB3A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x089BB3CCu);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x089BB3CCu) goto L_089BB3CC;
    return;
L_089BB3CC:
    ctx.gpr[4] = (0u | 0u);
    goto L_089BB3D0;
L_089BB3D0:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(9276), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(9788), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(10300), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BB3D0;
      }
      goto L_089BB3F8;
    }
L_089BB3F8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BB408u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 196u, 0x08AB8DF0u>(ctx, &aot_mem) && ctx.pc == 0x089BB408u) goto L_089BB408;
    return;
L_089BB408:
    ctx.gpr[31] = (0x089BB410u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 376u, 0x08AB9DF0u>(ctx, &aot_mem) && ctx.pc == 0x089BB410u) goto L_089BB410;
    return;
L_089BB410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(10820)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(10300));
      if (branch_taken) {
          goto L_089BB438;
      }
      goto L_089BB41C;
    }
L_089BB41C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089BB428u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 204u, 0x08AB8E70u>(ctx, &aot_mem) && ctx.pc == 0x089BB428u) goto L_089BB428;
    return;
L_089BB428:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB438;
      }
      goto L_089BB430;
    }
L_089BB430:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB4B4;
      }
      goto L_089BB438;
    }
L_089BB438:
    ctx.gpr[4] = (0u | 0u);
    goto L_089BB43C;
L_089BB43C:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(9788), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BB43C;
      }
      goto L_089BB45C;
    }
L_089BB45C:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BB470;
      }
      goto L_089BB464;
    }
L_089BB464:
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(9276), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(10300), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(10820), 0u);
    goto L_089BB470;
L_089BB470:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB4A8;
      }
      goto L_089BB478;
    }
L_089BB478:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(10300));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089BB490u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 196u, 0x08AB8DF0u>(ctx, &aot_mem) && ctx.pc == 0x089BB490u) goto L_089BB490;
    return;
L_089BB490:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(9788));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089BB4A0u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 196u, 0x08AB8DF0u>(ctx, &aot_mem) && ctx.pc == 0x089BB4A0u) goto L_089BB4A0;
    return;
L_089BB4A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB4AC;
      }
      goto L_089BB4A8;
    }
L_089BB4A8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(10820), 0u);
    goto L_089BB4AC;
L_089BB4AC:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(10824), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(10825), static_cast<std::uint8_t>(ctx.gpr[19]));
    goto L_089BB4B4;
L_089BB4B4:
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
L_089BB4D4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] << 16u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(9260), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089BB504;
      }
      goto L_089BB4F0;
    }
L_089BB4F0:
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 40u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11213), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11214), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_089BB520;
      }
      goto L_089BB504;
    }
L_089BB504:
    ctx.gpr[6] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089BB520;
      }
      goto L_089BB510;
    }
L_089BB510:
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 40u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11216), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11217), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_089BB520;
L_089BB520:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB528:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9262), static_cast<std::uint8_t>(ctx.gpr[6]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB538:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(11228), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB540:
    ctx.gpr[10] = (ctx.gpr[6] & 255u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_089BB554;
L_089BB554:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB584;
      }
      goto L_089BB55C;
    }
L_089BB55C:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB584;
      }
      goto L_089BB568;
    }
L_089BB568:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[7] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 256 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BB554;
      }
      goto L_089BB584;
    }
L_089BB584:
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(536), static_cast<std::uint8_t>(ctx.gpr[10]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB590:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11220), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB598:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10832), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB5A0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10900), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB5A8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9256), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB5B0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB5B8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9252), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB5C0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB5C8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB5D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BB5E0u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BB5E0u) goto L_089BB5E0;
    return;
L_089BB5E0:
    ctx.gpr[31] = (0x089BB5E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BB5E8u) goto L_089BB5E8;
    return;
L_089BB5E8:
    ctx.gpr[31] = (0x089BB5F0u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BB5F0u) goto L_089BB5F0;
    return;
L_089BB5F0:
    ctx.gpr[4] = (16156u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 10486u);
    ctx.gpr[31] = (0x089BB600u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BB600u) goto L_089BB600;
    return;
L_089BB600:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB60C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089BB620;
      }
      goto L_089BB618;
    }
L_089BB618:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089BB624;
      }
      goto L_089BB620;
    }
L_089BB620:
    ctx.gpr[2] = (0u | 0u);
    goto L_089BB624;
L_089BB624:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB62C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_089BB674;
    }
    goto L_089BB648;
L_089BB648:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089BB654u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089BB654u) goto L_089BB654;
    return;
L_089BB654:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB66C;
      }
      goto L_089BB660;
    }
L_089BB660:
    ctx.gpr[31] = (0x089BB668u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089BB668u) goto L_089BB668;
    return;
L_089BB668:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089BB66C;
L_089BB66C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_089BB674;
L_089BB674:
    ctx.gpr[31] = (0x089BB67Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12208));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089BB67Cu) goto L_089BB67C;
    return;
L_089BB67C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 20000u);
    ctx.gpr[31] = (0x089BB68Cu);
    ctx.gpr[6] = (0u | 7u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 295u, 0x08AB97DCu>(ctx, &aot_mem) && ctx.pc == 0x089BB68Cu) goto L_089BB68C;
    return;
L_089BB68C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB6A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11232)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(11221)));
      if (branch_taken) {
          goto L_089BB6DC;
      }
      goto L_089BB6AC;
    }
L_089BB6AC:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 209 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB710;
      }
      goto L_089BB6B8;
    }
L_089BB6B8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11221), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 210 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BB710;
      }
      goto L_089BB6D0;
    }
L_089BB6D0:
    ctx.gpr[5] = (0u | 209u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11221), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089BB710;
      }
      goto L_089BB6DC;
    }
L_089BB6DC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(11232), ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 101 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BB710;
      }
      goto L_089BB6F0;
    }
L_089BB6F0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11221), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB710;
      }
      goto L_089BB708;
    }
L_089BB708:
    ctx.gpr[5] = (0u | 100u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11221), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089BB710;
L_089BB710:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB718:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-224));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9264)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BB7BC;
      }
      goto L_089BB73C;
    }
L_089BB73C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[18] = (2238u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10872)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BB7C4;
      }
      goto L_089BB770;
    }
L_089BB770:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x089BB780u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 638u, 0x089BF4C4u>(ctx, &aot_mem) && ctx.pc == 0x089BB780u) goto L_089BB780;
    return;
L_089BB780:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10872), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10884)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_089BB7E8;
      }
      goto L_089BB7BC;
    }
L_089BB7BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB8E8;
      }
      goto L_089BB7C4;
    }
L_089BB7C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x089BB7D4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 638u, 0x089BF4C4u>(ctx, &aot_mem) && ctx.pc == 0x089BB7D4u) goto L_089BB7D4;
    return;
L_089BB7D4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10884)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_089BB7E8;
L_089BB7E8:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BB7F8;
      }
      goto L_089BB7F8;
    }
L_089BB7F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB8E8;
      }
      goto L_089BB800;
    }
L_089BB800:
    ctx.gpr[5] = (17336u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[17] = (2237u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-32272));
      if (branch_taken) {
          goto L_089BB82C;
      }
      goto L_089BB81C;
    }
L_089BB81C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x089BB82Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x089BB82Cu) goto L_089BB82C;
    return;
L_089BB82C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(176)));
      if (branch_taken) {
          goto L_089BB870;
      }
      goto L_089BB858;
    }
L_089BB858:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12200));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089BB868u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089BB868u) goto L_089BB868;
    return;
L_089BB868:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2052)));
      if (branch_taken) {
          goto L_089BB884;
      }
      goto L_089BB870;
    }
L_089BB870:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12192));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089BB880u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089BB880u) goto L_089BB880;
    return;
L_089BB880:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2052)));
    goto L_089BB884;
L_089BB884:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11252)));
        goto L_089BB8A0;
    }
    goto L_089BB88C;
L_089BB88C:
    ctx.gpr[31] = (0x089BB894u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089BAEE4;
L_089BB894:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BB8CC;
      }
      goto L_089BB89C;
    }
L_089BB89C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11252)));
    goto L_089BB8A0;
L_089BB8A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB8CC;
      }
      goto L_089BB8A8;
    }
L_089BB8A8:
    ctx.gpr[7] = (16608u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089BB8C4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 341u, 0x089BDA64u>(ctx, &aot_mem) && ctx.pc == 0x089BB8C4u) goto L_089BB8C4;
    return;
L_089BB8C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BB8E8;
      }
      goto L_089BB8CC;
    }
L_089BB8CC:
    ctx.gpr[7] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089BB8E8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 341u, 0x089BDA64u>(ctx, &aot_mem) && ctx.pc == 0x089BB8E8u) goto L_089BB8E8;
    return;
L_089BB8E8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BB904:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9324)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBCF4;
      }
      goto L_089BB93C;
    }
L_089BB93C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (16179u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9120)));
    ctx.gpr[5] = (ctx.gpr[5] | 13107u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (2238u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16928u << 16u);
      if (branch_taken) {
          goto L_089BBCF0;
      }
      goto L_089BB988;
    }
L_089BB988:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BBCF0;
      }
      goto L_089BB99C;
    }
L_089BB99C:
    ctx.gpr[31] = (0x089BB9A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 617u, 0x088634F8u>(ctx, &aot_mem) && ctx.pc == 0x089BB9A4u) goto L_089BB9A4;
    return;
L_089BB9A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BBCF0;
      }
      goto L_089BB9AC;
    }
L_089BB9AC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9120)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[17] = (2238u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[22] = (2238u << 16u);
    ctx.gpr[4] = (16448u << 16u);
    ctx.gpr[5] = (16000u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(15264));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12168));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-7184));
      if (branch_taken) {
          goto L_089BBA9C;
      }
      goto L_089BBA0C;
    }
L_089BBA0C:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12180));
      if (branch_taken) {
          goto L_089BBA3C;
      }
      goto L_089BBA14;
    }
L_089BBA14:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x089BBA20u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089BBA20u) goto L_089BBA20;
    return;
L_089BBA20:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBA38;
      }
      goto L_089BBA2C;
    }
L_089BBA2C:
    ctx.gpr[31] = (0x089BBA34u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089BBA34u) goto L_089BBA34;
    return;
L_089BBA34:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089BBA38;
L_089BBA38:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_089BBA3C;
L_089BBA3C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089BBA48u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089BBA48u) goto L_089BBA48;
    return;
L_089BBA48:
    ctx.gpr[31] = (0x089BBA50u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089BBA50u) goto L_089BBA50;
    return;
L_089BBA50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9120)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BBA94u);
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089BBA94u) goto L_089BBA94;
    return;
L_089BBA94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBB18;
      }
      goto L_089BBA9C;
    }
L_089BBA9C:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12160));
      if (branch_taken) {
          goto L_089BBACC;
      }
      goto L_089BBAA4;
    }
L_089BBAA4:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x089BBAB0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089BBAB0u) goto L_089BBAB0;
    return;
L_089BBAB0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBAC8;
      }
      goto L_089BBABC;
    }
L_089BBABC:
    ctx.gpr[31] = (0x089BBAC4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089BBAC4u) goto L_089BBAC4;
    return;
L_089BBAC4:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089BBAC8;
L_089BBAC8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_089BBACC;
L_089BBACC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089BBAD8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089BBAD8u) goto L_089BBAD8;
    return;
L_089BBAD8:
    ctx.gpr[31] = (0x089BBAE0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089BBAE0u) goto L_089BBAE0;
    return;
L_089BBAE0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BBB18u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089BBB18u) goto L_089BBB18;
    return;
L_089BBB18:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BBB24u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089BBB24u) goto L_089BBB24;
    return;
L_089BBB24:
    ctx.gpr[31] = (0x089BBB2Cu);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BBB2Cu) goto L_089BBB2C;
    return;
L_089BBB2C:
    ctx.gpr[31] = (0x089BBB34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BBB34u) goto L_089BBB34;
    return;
L_089BBB34:
    ctx.gpr[31] = (0x089BBB3Cu);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BBB3Cu) goto L_089BBB3C;
    return;
L_089BBB3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBB98;
      }
      goto L_089BBB4C;
    }
L_089BBB4C:
    ctx.gpr[4] = (0u | 204u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 185u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 180u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x089BBB74u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BBB74u) goto L_089BBB74;
    return;
L_089BBB74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_089BBBE0;
      }
      goto L_089BBB98;
    }
L_089BBB98:
    ctx.gpr[4] = (0u | 178u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 162u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 180u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x089BBBC0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BBBC0u) goto L_089BBBC0;
    return;
L_089BBBC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_089BBBE0;
L_089BBBE0:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[6] = (17122u << 16u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 461u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BBC04u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BBC04u) goto L_089BBC04;
    return;
L_089BBC04:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_089BBC3C;
    }
    goto L_089BBC10;
L_089BBC10:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089BBC1Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089BBC1Cu) goto L_089BBC1C;
    return;
L_089BBC1C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBC34;
      }
      goto L_089BBC28;
    }
L_089BBC28:
    ctx.gpr[31] = (0x089BBC30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089BBC30u) goto L_089BBC30;
    return;
L_089BBC30:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089BBC34;
L_089BBC34:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    goto L_089BBC3C;
L_089BBC3C:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[31] = (0x089BBC5Cu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 201u, 0x08990F60u>(ctx, &aot_mem) && ctx.pc == 0x089BBC5Cu) goto L_089BBC5C;
    return;
L_089BBC5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BBC68u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089BBC68u) goto L_089BBC68;
    return;
L_089BBC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6896)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BBC84;
      }
      goto L_089BBC78;
    }
L_089BBC78:
    ctx.gpr[4] = (0u | 100u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12184), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6896), ctx.gpr[16]);
    goto L_089BBC84;
L_089BBC84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12184)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBCE8;
      }
      goto L_089BBC90;
    }
L_089BBC90:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12184), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089BBCA4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 854u, 0x08887BB0u>(ctx, &aot_mem) && ctx.pc == 0x089BBCA4u) goto L_089BBCA4;
    return;
L_089BBCA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (17162u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 461u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BBCE8u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BBCE8u) goto L_089BBCE8;
    return;
L_089BBCE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBCF4;
      }
      goto L_089BBCF0;
    }
L_089BBCF0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12184), 0u);
    goto L_089BBCF4;
L_089BBCF4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BBD24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(9260))))));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BBD94;
      }
      goto L_089BBD84;
    }
L_089BBD84:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[7] = (ctx.gpr[7] & 8u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BBDB4;
      }
      goto L_089BBD94;
    }
L_089BBD94:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BBDB4;
      }
      goto L_089BBD9C;
    }
L_089BBD9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBE3C;
      }
      goto L_089BBDA4;
    }
L_089BBDA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBE3C;
      }
      goto L_089BBDB4;
    }
L_089BBDB4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBDD4;
      }
      goto L_089BBDBC;
    }
L_089BBDBC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBE3C;
      }
      goto L_089BBDC4;
    }
L_089BBDC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBE3C;
      }
      goto L_089BBDD4;
    }
L_089BBDD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BBDE8;
      }
      goto L_089BBDE0;
    }
L_089BBDE0:
    ctx.gpr[31] = (0x089BBDE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BBDE8u) goto L_089BBDE8;
    return;
L_089BBDE8:
    ctx.gpr[31] = (0x089BBDF0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 709u, 0x089C7150u>(ctx, &aot_mem) && ctx.pc == 0x089BBDF0u) goto L_089BBDF0;
    return;
L_089BBDF0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BBE3C;
      }
      goto L_089BBDF8;
    }
L_089BBDF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1252)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[31] = (0x089BBE34u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    goto L_089BBE50;
L_089BBE34:
    ctx.gpr[31] = (0x089BBE3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 218u, 0x089BD2C4u>(ctx, &aot_mem) && ctx.pc == 0x089BBE3Cu) goto L_089BBE3C;
    return;
L_089BBE3C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BBE50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9266)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
      if (branch_taken) {
          goto L_089BBEE0;
      }
      goto L_089BBE94;
    }
L_089BBE94:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(9260))))));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[8] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[8] = (16256u << 16u);
    ctx.gpr[9] = (0u | 4u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[9];
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_089BBEE8;
      }
      goto L_089BBED8;
    }
L_089BBED8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(336)));
      if (branch_taken) {
          goto L_089BBF48;
      }
      goto L_089BBEE0;
    }
L_089BBEE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 20u, 0x089BC264u>(ctx, &aot_mem); return;
      }
      goto L_089BBEE8;
    }
L_089BBEE8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (16672u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(336)));
        goto L_089BBF48;
    }
    goto L_089BBF08;
L_089BBF08:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12152)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12152), ctx.gpr[8]);
      if (branch_taken) {
          goto L_089BBF44;
      }
      goto L_089BBF18;
    }
L_089BBF18:
    ctx.gpr[6] = (0u | 50u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12152), ctx.gpr[6]);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(9260), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] << 8u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    goto L_089BBF44;
L_089BBF44:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(336)));
    goto L_089BBF48;
L_089BBF48:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BBF6C;
      }
      goto L_089BBF64;
    }
L_089BBF64:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_089BBF80;
      }
      goto L_089BBF6C;
    }
L_089BBF6C:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BBF80;
      }
      goto L_089BBF7C;
    }
L_089BBF7C:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_089BBF80;
L_089BBF80:
    ctx.fpr[13] = ctx.fpr[24] / ctx.fpr[20];
    ctx.gpr[5] = (16928u << 16u);
    ctx.gpr[6] = (16768u << 16u);
    ctx.gpr[7] = (16512u << 16u);
    ctx.gpr[8] = (15488u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[7]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[16];
    { const bool branch_taken = ctx.gpr[4] != 0u;
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
      if (branch_taken) {
          goto L_089BBFC4;
      }
      goto L_089BBFB8;
    }
L_089BBFB8:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_089BBFE0;
      }
      goto L_089BBFC4;
    }
L_089BBFC4:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16267u << 16u);
      if (branch_taken) {
          goto L_089BBFE4;
      }
      goto L_089BBFD4;
    }
L_089BBFD4:
    ctx.gpr[4] = (17024u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BBFE0;
L_089BBFE0:
    ctx.gpr[4] = (16267u << 16u);
    goto L_089BBFE4;
L_089BBFE4:
    ctx.gpr[4] = (ctx.gpr[4] | 34079u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (17328u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (16936u << 16u);
    ctx.gpr[6] = (17000u << 16u);
    ctx.pc = 0x089BC000u; return;
}

void recomp_unit_0109(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0109_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_109(Runtime &runtime) {
    runtime.register_generated_unit(109u, 0x089B8000u, 16384u, &recomp_unit_0109, &recomp_unit_0109_entry);
    runtime.register_function(0x089B8000u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8010u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B801Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8024u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B811Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8124u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B812Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B814Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8160u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8184u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B820Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8214u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8258u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8280u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B82A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B82BCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B82DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B82F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B830Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8320u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8334u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B834Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8358u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8370u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8378u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B838Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B83A0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B83C4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B83D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B83E0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B83E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B83ECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8400u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8438u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8450u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B846Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8480u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8490u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B84A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B84B4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B84C8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B84DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B84FCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8504u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B850Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B852Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8534u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B855Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8564u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B856Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B85CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B862Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8638u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8640u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8658u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B86BCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B86C4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B86CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B86E0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B86F8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8730u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B873Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8744u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B874Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8754u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B875Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8778u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8784u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8794u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B87A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B87D0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B87DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B87E4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B87ECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8800u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8810u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B882Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B883Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8858u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B886Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B887Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8880u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8894u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B889Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B88A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B88B8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B88C4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B88E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8910u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8938u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B89A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B89B0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8A00u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8A08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8A1Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8A8Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8A94u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8AE4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8AECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8B00u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8B70u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8B78u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8BC8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8BD0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8BE4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8C54u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8C5Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8CACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8CB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8CC8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8D2Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8D34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8D48u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8D4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8D64u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8DD0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8DD8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8DECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8E08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8E5Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8E64u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8E70u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8E98u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8EA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8EB8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8ECCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8EE4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8EECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8EF4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8EFCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F14u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F24u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F60u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F80u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F88u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8F90u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8FB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8FC4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8FD0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8FE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B8FECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9018u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B902Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9084u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B90BCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B90CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B90D8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B90E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9120u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9144u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B914Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9170u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B919Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B91C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B91CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B91DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B91E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B91F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B91FCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9208u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9218u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9224u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9234u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9240u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9248u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9254u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9260u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B926Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9288u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9290u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B92A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B92C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B92C8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B92D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B92E4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B92ECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9300u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B930Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9310u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9324u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9354u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9394u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9398u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B93E0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B93FCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9400u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9458u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9460u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9474u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9498u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94B8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B94F8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9504u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B950Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9510u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9518u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9524u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B952Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B954Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B956Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9578u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9584u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9590u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9598u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B95A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B95B0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B95BCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B95D0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B95DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B95E0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B95F4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9604u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9614u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B961Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9620u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9634u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B963Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9658u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9660u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9668u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9678u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9684u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9694u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B969Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B96ACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B96B4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B96BCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B96D8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B96E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B96F8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9704u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9714u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B971Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B972Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9730u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9734u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9740u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9750u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9758u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9768u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B976Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9778u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9780u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B978Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9790u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9798u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B97CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B97D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B97E4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9804u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9818u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9828u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B983Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9848u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9854u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9868u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9870u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9884u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9888u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9898u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B989Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B98ACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B98B4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B98CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B98ECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9900u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9928u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9930u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B993Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B994Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9968u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9980u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B999Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B99A0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B99F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B99FCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A1Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A24u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A44u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A54u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A60u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A6Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A84u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A98u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9A9Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9AD0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9ADCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9AF4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9AFCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B04u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B14u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B20u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B30u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B40u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B44u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B50u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B64u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B70u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B74u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9B98u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9BA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9BACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9BB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9BC0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9BCCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9BF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9BFCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C14u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C24u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C38u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C44u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C58u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C5Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C64u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9C70u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9CA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9CACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9CBCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9CDCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9CF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D00u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D0Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D1Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D28u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D48u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D60u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D80u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9D84u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9DCCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9DE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9DE8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9DF4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E20u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E28u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E58u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E60u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E68u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E70u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E8Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9E94u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9EB0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9EB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9EC0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9ED8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9EF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F10u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F2Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F50u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F54u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F60u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F6Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F74u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9F8Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9FA0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9FC8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9FDCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9FE4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9FF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089B9FF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA000u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA00Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA01Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA028u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA048u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA050u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA058u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA060u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA068u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA07Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA080u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA084u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA08Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA090u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA0ACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA0C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA0F4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA110u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA128u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA134u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA13Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA150u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA190u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA194u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA1C8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA1D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA218u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA21Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA250u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA25Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA270u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA294u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA2A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA2ACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA2B4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA2C8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA2ECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA2FCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA31Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA324u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA334u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA340u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA34Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA354u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA35Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA364u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA36Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA37Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA388u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA390u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA39Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3B4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3ECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA3F8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA400u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA40Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA414u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA424u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA430u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA43Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA444u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA44Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA45Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA468u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA470u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA484u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA48Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA490u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA4A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA4C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA500u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA560u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA57Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA5B4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA5D0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA5E0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA5FCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA600u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA610u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA648u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA6A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA6E4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA6F4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA70Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA71Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA724u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA754u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA780u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA798u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA7A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA7D8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA80Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA814u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA81Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA854u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA864u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA878u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA884u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA890u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA898u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA8A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA8C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA8ECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA8F4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA908u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA914u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA918u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA920u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA928u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA93Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA950u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA958u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA960u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA968u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA97Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA98Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA994u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA9B0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BA9CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA1Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA24u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA50u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA74u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA80u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA8Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAA98u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAC0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAC8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAD4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAE4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAAF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB00u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB10u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB78u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB88u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB8Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB94u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAB9Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABBCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABC4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABD0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABD8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BABF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC00u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC04u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC0Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC14u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC1Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC2Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC44u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC58u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC60u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC6Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC74u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC7Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC88u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC90u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAC9Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACB0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACBCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACC8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACD4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACDCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACE4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BACF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD00u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD10u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD18u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD20u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD28u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD30u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD44u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD84u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAD98u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADA0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADA8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADB0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADB8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADC0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADD0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADD8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BADF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE00u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE14u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE20u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE2Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE40u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE58u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE60u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE84u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAE8Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAEA0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAEA8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAEBCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAED0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAEE4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAEECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAEF4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAEFCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF28u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF30u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF38u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF40u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF50u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF64u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF70u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF7Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF80u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF8Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF98u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAF9Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFA8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFB8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFC4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFD0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFD4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFECu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BAFF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB000u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB01Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB028u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB054u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB068u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB070u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB08Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB0A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB0C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB0DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB1C8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB1E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB1F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB21Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB23Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB240u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB248u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB254u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB260u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB26Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB290u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB298u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB29Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2B0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2D8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2E0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB2F8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB300u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB30Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB328u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB330u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB338u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB340u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB348u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB350u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB358u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB360u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB398u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB3A0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB3A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB3CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB3D0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB3F8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB408u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB410u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB41Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB428u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB430u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB438u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB43Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB45Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB464u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB470u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB478u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB490u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB4A0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB4A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB4ACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB4B4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB4D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB4F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB504u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB510u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB520u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB528u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB538u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB540u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB554u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB55Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB568u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB584u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB590u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB598u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5A0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5B0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5B8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5C0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5C8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5D0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5E0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB5F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB600u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB60Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB618u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB620u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB624u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB62Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB648u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB654u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB660u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB668u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB66Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB674u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB67Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB68Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB6A0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB6ACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB6B8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB6D0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB6DCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB6F0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB708u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB710u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB718u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB73Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB770u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB780u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB7BCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB7C4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB7D4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB7E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB7F8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB800u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB81Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB82Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB858u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB868u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB870u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB880u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB884u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB88Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB894u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB89Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB8A0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB8A8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB8C4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB8CCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB8E8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB904u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB93Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB988u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB99Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB9A4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BB9ACu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA0Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA14u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA20u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA2Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA38u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA48u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA50u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA94u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBA9Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBAA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBAB0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBABCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBAC4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBAC8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBACCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBAD8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBAE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB18u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB24u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB2Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB4Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB74u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBB98u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBBC0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBBE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC04u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC10u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC1Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC28u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC30u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC5Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC68u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC78u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC84u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBC90u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBCA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBCE8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBCF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBCF4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBD24u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBD84u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBD94u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBD9Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDA4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDB4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDBCu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDC4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDD4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDE8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDF0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBDF8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBE34u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBE3Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBE50u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBE94u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBED8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBEE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBEE8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF08u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF18u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF44u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF48u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF64u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF6Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF7Cu, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBF80u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBFB8u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBFC4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBFD4u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBFE0u, &recomp_unit_0109, "recomp_unit_0109");
    runtime.register_function(0x089BBFE4u, &recomp_unit_0109, "recomp_unit_0109");
}
} // namespace psprecomp
