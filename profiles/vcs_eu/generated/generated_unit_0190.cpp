#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0190[4095] = {
    1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 4, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0,
    0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 10, 0, 11, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0,
    0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 18, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 25, 0, 0, 0, 0, 0, 0, 0, 26, 0, 27, 0, 0, 0, 0, 0, 28, 0, 29, 0, 30, 0,
    31, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 34, 0, 0, 35, 0, 0, 0, 36, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0,
    0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 43, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 44, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 48, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0,
    0, 50, 0, 0, 0, 0, 51, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 55, 0, 0, 0, 56, 0, 0, 57, 0, 0, 0, 58, 0, 0, 0, 59, 0, 0, 0, 0,
    0, 0, 0, 60, 0, 0, 0, 61, 0, 62, 63, 0, 0, 64, 0, 0, 0, 65, 0, 0, 66, 67, 68, 0, 69, 0, 70, 0, 0, 0, 71, 0,
    0, 72, 73, 74, 0, 75, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 77, 0, 0, 78, 0, 79, 0, 80, 0, 81, 0, 82, 0, 0, 0, 0,
    0, 83, 0, 0, 84, 0, 85, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88,
    0, 0, 0, 0, 89, 0, 90, 0, 0, 0, 0, 0, 91, 0, 92, 0, 93, 0, 94, 0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 96,
    0, 97, 0, 98, 0, 0, 99, 0, 0, 0, 100, 0, 0, 0, 0, 0, 101, 0, 0, 102, 0, 0, 103, 0, 104, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 105, 106, 0, 0, 107, 0, 0, 108, 0, 109, 0, 110, 0, 111, 0, 0, 0, 112, 0, 113, 0, 114, 0, 0, 115, 116, 0, 117,
    0, 118, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 120, 0, 0, 0, 0, 121, 0, 0, 122, 0, 0, 0, 0, 0, 0, 0, 123, 0, 124, 0,
    0, 125, 0, 0, 126, 0, 0, 0, 127, 0, 0, 0, 128, 0, 129, 130, 0, 131, 0, 132, 0, 133, 0, 134, 0, 0, 135, 0, 136, 0, 137, 0,
    138, 0, 0, 0, 139, 0, 140, 0, 141, 0, 0, 142, 0, 143, 0, 0, 0, 144, 0, 145, 0, 146, 0, 147, 0, 0, 148, 0, 149, 0, 150, 0,
    0, 0, 151, 0, 152, 0, 153, 0, 154, 0, 155, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0, 157, 0, 158, 0, 0, 0, 0, 0, 0, 159, 0,
    0, 0, 0, 0, 160, 0, 161, 162, 0, 163, 0, 164, 0, 0, 165, 0, 0, 166, 0, 167, 0, 168, 0, 0, 169, 0, 0, 0, 170, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 171, 0, 0, 0, 0, 0, 0, 172, 0, 0, 0, 173, 0, 0, 0, 174, 0, 175, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 176, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 179, 0, 180, 0, 0, 181, 0, 0, 0, 0, 0, 182, 0, 0, 183, 0, 0, 184, 0, 0, 185, 0, 0, 0,
    0, 0, 0, 186, 187, 0, 0, 0, 188, 0, 189, 0, 0, 0, 190, 0, 191, 0, 0, 0, 192, 0, 193, 0, 194, 0, 0, 195, 0, 196, 0, 197,
    198, 0, 199, 0, 0, 200, 0, 201, 0, 202, 0, 203, 0, 0, 0, 204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 209, 0, 210, 0, 211, 0, 0,
    0, 0, 0, 0, 0, 212, 213, 0, 0, 214, 0, 215, 0, 216, 0, 0, 217, 0, 218, 0, 219, 220, 0, 221, 0, 0, 222, 0, 223, 0, 224, 0,
    225, 0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    228, 0, 229, 0, 230, 0, 231, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 237, 0, 238, 0, 239, 0, 0, 0, 240, 0, 0, 0, 0, 0, 241, 0, 0, 242, 0, 0, 0,
    0, 0, 0, 243, 0, 244, 0, 0, 0, 245, 0, 0, 0, 0, 246, 0, 0, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 248, 249, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 252, 0, 0, 0, 0, 0, 253, 0,
    254, 0, 0, 0, 0, 0, 255, 256, 0, 0, 0, 0, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0,
    0, 0, 0, 0, 259, 0, 260, 0, 261, 0, 0, 0, 262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 264, 0, 0, 0, 265, 0, 0, 0, 266, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    269, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 271, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 272, 0, 0,
    0, 273, 0, 0, 274, 0, 0, 275, 0, 0, 276, 0, 0, 277, 0, 0, 278, 0, 0, 279, 0, 0, 280, 0, 0, 281, 0, 0, 0, 282, 0, 0,
    0, 0, 0, 283, 0, 284, 0, 0, 0, 0, 285, 0, 286, 0, 0, 287, 0, 0, 288, 0, 0, 289, 0, 0, 290, 0, 0, 291, 0, 0, 292, 0,
    293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 295, 0, 296, 0, 297, 0, 298, 0, 0, 0, 0, 0,
    0, 0, 0, 299, 0, 0, 300, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 303, 0, 0, 304, 0,
    0, 305, 0, 0, 306, 0, 307, 0, 308, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 311, 0, 0, 312, 0, 0, 0,
    0, 313, 0, 0, 314, 0, 315, 316, 0, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 318, 0, 319, 0, 0, 320, 0, 0, 321, 0, 322, 0,
    0, 0, 323, 324, 0, 325, 0, 0, 0, 0, 326, 0, 327, 0, 0, 0, 328, 0, 0, 329, 330, 0, 331, 0, 332, 0, 333, 0, 334, 0, 335, 0,
    0, 0, 0, 0, 336, 0, 337, 0, 0, 338, 0, 0, 339, 0, 340, 0, 341, 0, 342, 343, 0, 0, 0, 0, 344, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 345, 0, 0, 0, 0, 346, 0, 347, 0, 348, 0, 0, 0, 349, 0, 0, 0, 0, 350, 0, 0, 0, 0, 351, 0, 0, 0, 352, 0,
    353, 0, 354, 0, 0, 355, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    356, 0, 357, 0, 0, 358, 0, 0, 359, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 360, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 361,
    0, 0, 0, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0, 368, 0, 369, 0, 370, 0, 0, 0, 371,
    0, 0, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0, 0, 374, 0, 0, 375, 0, 376, 0, 0, 377, 0, 378, 0, 379, 0, 380,
    381, 0, 382, 0, 383, 0, 384, 0, 385, 0, 386, 387, 0, 0, 0, 0, 0, 0, 388, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 390, 0, 391, 0, 0, 0, 392, 0, 0, 393, 0, 394, 0, 0, 0, 395, 0, 396, 0,
    397, 0, 0, 398, 0, 399, 0, 400, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 0, 0, 402, 0, 403, 404, 0, 0, 0, 0, 0, 0, 0, 0,
    405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 0, 0, 0, 0, 407, 0, 0, 0, 408, 409, 0, 0, 0, 0, 0,
    0, 410, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 411, 0, 412, 0, 413, 0, 0,
    0, 414, 0, 415, 0, 416, 0, 0, 0, 0, 0, 0, 417, 0, 418, 0, 419, 0, 0, 0, 420, 0, 0, 0, 421, 0, 422, 0, 0, 423, 0, 0,
    0, 424, 0, 425, 0, 426, 0, 427, 0, 0, 428, 0, 429, 0, 0, 0, 0, 430, 0, 431, 0, 432, 0, 0, 433, 0, 0, 0, 434, 0, 435, 0,
    436, 0, 0, 0, 0, 0, 437, 0, 438, 0, 439, 440, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 441, 0, 0, 0, 0,
    0, 442, 0, 443, 0, 444, 0, 0, 445, 0, 0, 0, 446, 0, 447, 0, 0, 0, 0, 0, 448, 0, 449, 0, 450, 0, 0, 0, 0, 0, 0, 451,
    0, 452, 0, 453, 0, 0, 0, 0, 454, 0, 0, 0, 0, 0, 0, 455, 0, 456, 0, 457, 0, 0, 0, 0, 458, 0, 459, 0, 460, 0, 461, 0,
    0, 462, 0, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 0, 466,
    467, 0, 0, 0, 0, 0, 468, 0, 0, 0, 0, 0, 0, 0, 0, 0, 469, 0, 470, 0, 471, 0, 0, 0, 472, 0, 473, 0, 0, 474, 0, 475,
    0, 0, 476, 0, 0, 0, 477, 0, 0, 0, 478, 0, 0, 0, 479, 0, 0, 0, 0, 0, 0, 0, 0, 480, 0, 481, 0, 0, 482, 0, 483, 0,
    0, 484, 0, 485, 0, 486, 0, 487, 0, 488, 0, 0, 489, 0, 490, 0, 0, 491, 0, 0, 492, 0, 0, 493, 0, 0, 494, 495, 0, 496, 0, 0,
    497, 0, 0, 498, 0, 0, 499, 0, 0, 500, 0, 501, 0, 502, 0, 503, 0, 504, 0, 505, 506, 0, 507, 0, 0, 0, 508, 0, 509, 510, 0, 0,
    511, 0, 0, 512, 0, 0, 513, 0, 0, 514, 0, 515, 0, 516, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 517, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 518, 0, 519, 0, 520, 0, 0, 521, 0, 0, 0, 522, 0,
    523, 0, 0, 0, 524, 0, 0, 525, 0, 0, 526, 0, 527, 0, 0, 0, 528, 0, 529, 0, 0, 530, 0, 0, 531, 0, 532, 0, 533, 0, 0, 534,
    0, 535, 0, 536, 0, 537, 0, 538, 0, 539, 0, 0, 540, 0, 541, 0, 542, 0, 0, 0, 0, 543, 0, 544, 0, 0, 545, 0, 0, 0, 0, 546,
    0, 0, 547, 0, 548, 0, 0, 0, 549, 0, 550, 0, 551, 0, 552, 0, 553, 0, 554, 0, 555, 0, 556, 0, 557, 0, 558, 0, 559, 0, 560, 0,
    561, 0, 0, 0, 0, 562, 0, 0, 563, 0, 0, 564, 0, 0, 0, 0, 0, 0, 0, 565, 0, 0, 566, 0, 567, 0, 0, 0, 568, 0, 0, 569,
    0, 0, 570, 0, 0, 571, 0, 572, 0, 573, 0, 0, 0, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 579, 0, 580, 0, 581, 0, 582, 0, 583,
    0, 584, 0, 585, 0, 586, 0, 587, 0, 588, 0, 589, 0, 0, 590, 0, 591, 592, 0, 593, 0, 594, 0, 0, 0, 0, 0, 0, 595, 0, 0, 596,
    0, 597, 0, 0, 598, 0, 0, 599, 0, 0, 600, 0, 601, 0, 0, 602, 0, 603, 0, 604, 0, 605, 0, 606, 0, 0, 607, 0, 608, 0, 0, 609,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 0, 0, 0,
    0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 615, 0, 0, 0, 0, 616, 0, 0, 0, 0, 0, 617, 0,
    0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0, 621, 0, 622, 0, 623, 0, 0, 0,
    0, 0, 624, 0, 625, 0, 626, 0, 0, 0, 0, 0, 0, 0, 627, 0, 0, 628, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0, 630, 0, 0,
    631, 0, 632, 0, 0, 633, 0, 0, 0, 634, 0, 0, 635, 0, 0, 0, 0, 0, 636, 0, 0, 0, 0, 637, 0, 0, 638, 0, 639, 0, 0, 0,
    0, 0, 0, 640, 0, 0, 0, 0, 641, 0, 642, 0, 0, 0, 0, 643, 0, 644, 0, 0, 0, 645, 0, 646, 0, 647, 0, 648, 649, 650, 0, 0,
    0, 651, 0, 0, 0, 652, 0, 653, 0, 0, 654, 0, 0, 0, 655, 0, 0, 656, 0, 0, 657, 0, 0, 0, 0, 0, 0, 0, 0, 658, 0, 0,
    0, 0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 662, 0, 0, 663, 0, 0, 0, 0, 664, 0, 665, 0, 0, 0, 0, 666, 0, 667, 0, 0, 0, 0, 668, 0, 0, 0,
    669, 0, 0, 0, 0, 0, 0, 0, 0, 0, 670, 0, 0, 0, 0, 0, 0, 671, 0, 0, 0, 672, 0, 0, 0, 0, 0, 0, 673, 0, 674, 0,
    675, 0, 676, 0, 677, 0, 678, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 679, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0, 0, 681,
    0, 682, 0, 683, 0, 684, 0, 685, 0, 0, 0, 0, 0, 686, 0, 0, 687, 0, 0, 0, 0, 0, 0, 0, 0, 688, 0, 0, 689, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 690, 0, 0, 0,
    691, 0, 0, 0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 0, 693, 0, 694, 0, 695, 0, 0, 696, 0, 697, 0, 0, 0, 0, 698, 0, 0, 0,
    0, 0, 0, 0, 0, 699, 0, 700, 0, 701, 0, 0, 702, 0, 703, 0, 0, 0, 0, 704, 0, 0, 0, 0, 0, 0, 0, 0, 705, 0, 0, 0,
    706, 0, 707, 0, 708, 0, 709, 0, 710, 0, 711, 0, 0, 0, 712, 0, 0, 713, 0, 714, 0, 715, 0, 716, 0, 717, 0, 0, 0, 718, 0, 0,
    719, 0, 720, 0, 0, 0, 721, 0, 0, 722, 0, 723, 0, 724, 0, 725, 0, 726, 0, 0, 0, 0, 0, 727, 0, 0, 0, 0, 728, 0, 0, 729,
    0, 730, 0, 0, 0, 731, 0, 732, 0, 733, 0, 734, 0, 0, 0, 735, 0, 0, 736, 0, 737, 0, 738, 0, 739, 0, 740, 0, 0, 0, 741, 0,
    0, 742, 0, 743, 0, 744, 0, 745, 0, 746, 0, 747, 0, 0, 0, 0, 0, 748, 0, 0, 0, 0, 749, 0, 0, 750, 0, 751, 0, 0, 0, 752,
    0, 753, 0, 754, 0, 755, 0, 0, 0, 756, 0, 0, 757, 0, 758, 0, 759, 0, 760, 0, 761, 0, 0, 0, 762, 0, 0, 763, 0, 764, 0, 0,
    0, 0, 765, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 767, 0, 0, 768, 0, 0, 0, 0, 769, 0, 0, 770, 0, 0, 0, 0, 0, 0, 0,
    771, 0, 0, 0, 0, 0, 0, 772, 0, 0, 773, 0, 774, 0, 0, 775, 0, 776, 777, 0, 0, 778, 0, 0, 0, 779, 0, 0, 0, 0, 780, 781,
    0, 0, 0, 782, 0, 783, 0, 784, 0, 0, 785, 0, 786, 0, 0, 787, 0, 788, 0, 0, 789, 0, 790, 0, 0, 791, 0, 0, 0, 792, 0, 0,
    0, 0, 0, 0, 793, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 795, 0, 0, 796, 0, 0, 797, 0, 798, 799, 0, 800, 0, 0, 801, 0, 802,
    0, 0, 0, 0, 0, 803, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 0, 0, 0, 806, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 807, 0, 0, 808, 0, 0, 809, 0, 810, 0, 811, 0, 812, 0, 0, 813, 0, 0, 0, 814, 0, 0, 0, 815, 0, 0, 0, 0,
    816, 0, 817, 0, 818, 0, 819, 0, 0, 820, 0, 821, 0, 822, 0, 0, 823, 0, 824, 0, 0, 0, 825, 0, 826, 0, 0, 0, 827, 0, 0, 828,
    0, 829, 0, 830, 0, 831, 0, 832, 0, 0, 0, 833, 0, 834, 0, 0, 0, 835, 0, 0, 0, 0, 0, 836, 0, 837, 0, 838, 0, 0, 0, 839,
    0, 840, 0, 841, 0, 842, 0, 843, 0, 844, 0, 845, 0, 846, 847, 0, 0, 0, 0, 0, 0, 0, 848, 0, 849, 0, 850, 0, 851, 0, 852, 0,
    853, 0, 854, 0, 855, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 856, 0, 0, 0, 0, 0, 0, 0, 857, 0, 858, 0, 859, 0,
    0, 0, 860, 0, 861, 862, 0, 0, 0, 0, 0, 863, 0, 0, 0, 0, 864, 0, 865, 0, 0, 866, 0, 867, 0, 0, 868, 0, 0, 869, 0, 870,
    0, 871, 0, 0, 872, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 875, 0, 0, 876, 0, 877, 0, 0, 878, 0, 0, 879, 0, 880, 0,
    881, 0, 0, 882, 0, 0, 0, 0, 883, 0, 884, 0, 0, 0, 885, 0, 0, 886, 0, 887, 0, 0, 0, 0, 0, 0, 0, 0, 0, 888, 0, 889,
    0, 890, 0, 891, 0, 892, 0, 893, 0, 894, 0, 895, 0, 896, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 897,
    0, 898, 0, 0, 899, 0, 900, 901, 0, 0, 0, 0, 902, 0, 0, 0, 0, 0, 903, 0, 0, 0, 904, 0, 0, 905, 0, 906, 0, 0, 907, 0,
    0, 0, 908, 909, 0, 0, 910, 0, 0, 0, 911, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 912, 0, 0, 0, 913, 0, 0, 914, 0, 915,
    0, 916, 0, 0, 0, 917, 0, 0, 0, 918, 0, 919, 0, 0, 0, 920, 921, 0, 922, 0, 0, 0, 923, 0, 924, 0, 925, 0, 0, 0, 0, 0,
    926, 0, 927, 0, 0, 928, 0, 0, 0, 929, 0, 930, 0, 931, 0, 0, 0, 0, 0, 0, 932, 0, 0, 0, 0, 933, 0, 934, 0, 0, 935,
};
void recomp_unit_0190_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AFC000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0190[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AFC000;
    case 2u: goto L_08AFC008;
    case 3u: goto L_08AFC028;
    case 4u: goto L_08AFC034;
    case 5u: goto L_08AFC048;
    case 6u: goto L_08AFC078;
    case 7u: goto L_08AFC08C;
    case 8u: goto L_08AFC0B8;
    case 9u: goto L_08AFC0E0;
    case 10u: goto L_08AFC114;
    case 11u: goto L_08AFC11C;
    case 12u: goto L_08AFC130;
    case 13u: goto L_08AFC174;
    case 14u: goto L_08AFC188;
    case 15u: goto L_08AFC1C8;
    case 16u: goto L_08AFC1F0;
    case 17u: goto L_08AFC224;
    case 18u: goto L_08AFC22C;
    case 19u: goto L_08AFC240;
    case 20u: goto L_08AFC270;
    case 21u: goto L_08AFC298;
    case 22u: goto L_08AFC2CC;
    case 23u: goto L_08AFC2E4;
    case 24u: goto L_08AFC320;
    case 25u: goto L_08AFC328;
    case 26u: goto L_08AFC348;
    case 27u: goto L_08AFC350;
    case 28u: goto L_08AFC368;
    case 29u: goto L_08AFC370;
    case 30u: goto L_08AFC378;
    case 31u: goto L_08AFC380;
    case 32u: goto L_08AFC390;
    case 33u: goto L_08AFC3BC;
    case 34u: goto L_08AFC3D0;
    case 35u: goto L_08AFC3DC;
    case 36u: goto L_08AFC3EC;
    case 37u: goto L_08AFC44C;
    case 38u: goto L_08AFC498;
    case 39u: goto L_08AFC4B4;
    case 40u: goto L_08AFC4E0;
    case 41u: goto L_08AFC504;
    case 42u: goto L_08AFC558;
    case 43u: goto L_08AFC55C;
    case 44u: goto L_08AFC884;
    case 45u: goto L_08AFC898;
    case 46u: goto L_08AFC8A8;
    case 47u: goto L_08AFC8BC;
    case 48u: goto L_08AFC8D4;
    case 49u: goto L_08AFC8E0;
    case 50u: goto L_08AFC904;
    case 51u: goto L_08AFC918;
    case 52u: goto L_08AFC92C;
    case 53u: goto L_08AFCA9C;
    case 54u: goto L_08AFCB20;
    case 55u: goto L_08AFCB30;
    case 56u: goto L_08AFCB40;
    case 57u: goto L_08AFCB4C;
    case 58u: goto L_08AFCB5C;
    case 59u: goto L_08AFCB6C;
    case 60u: goto L_08AFCB8C;
    case 61u: goto L_08AFCB9C;
    case 62u: goto L_08AFCBA4;
    case 63u: goto L_08AFCBA8;
    case 64u: goto L_08AFCBB4;
    case 65u: goto L_08AFCBC4;
    case 66u: goto L_08AFCBD0;
    case 67u: goto L_08AFCBD4;
    case 68u: goto L_08AFCBD8;
    case 69u: goto L_08AFCBE0;
    case 70u: goto L_08AFCBE8;
    case 71u: goto L_08AFCBF8;
    case 72u: goto L_08AFCC04;
    case 73u: goto L_08AFCC08;
    case 74u: goto L_08AFCC0C;
    case 75u: goto L_08AFCC14;
    case 76u: goto L_08AFCC34;
    case 77u: goto L_08AFCC40;
    case 78u: goto L_08AFCC4C;
    case 79u: goto L_08AFCC54;
    case 80u: goto L_08AFCC5C;
    case 81u: goto L_08AFCC64;
    case 82u: goto L_08AFCC6C;
    case 83u: goto L_08AFCC84;
    case 84u: goto L_08AFCC90;
    case 85u: goto L_08AFCC98;
    case 86u: goto L_08AFCCAC;
    case 87u: goto L_08AFCCCC;
    case 88u: goto L_08AFCCFC;
    case 89u: goto L_08AFCD10;
    case 90u: goto L_08AFCD18;
    case 91u: goto L_08AFCD30;
    case 92u: goto L_08AFCD38;
    case 93u: goto L_08AFCD40;
    case 94u: goto L_08AFCD48;
    case 95u: goto L_08AFCD5C;
    case 96u: goto L_08AFCD7C;
    case 97u: goto L_08AFCD84;
    case 98u: goto L_08AFCD8C;
    case 99u: goto L_08AFCD98;
    case 100u: goto L_08AFCDA8;
    case 101u: goto L_08AFCDC0;
    case 102u: goto L_08AFCDCC;
    case 103u: goto L_08AFCDD8;
    case 104u: goto L_08AFCDE0;
    case 105u: goto L_08AFCE10;
    case 106u: goto L_08AFCE14;
    case 107u: goto L_08AFCE20;
    case 108u: goto L_08AFCE2C;
    case 109u: goto L_08AFCE34;
    case 110u: goto L_08AFCE3C;
    case 111u: goto L_08AFCE44;
    case 112u: goto L_08AFCE54;
    case 113u: goto L_08AFCE5C;
    case 114u: goto L_08AFCE64;
    case 115u: goto L_08AFCE70;
    case 116u: goto L_08AFCE74;
    case 117u: goto L_08AFCE7C;
    case 118u: goto L_08AFCE84;
    case 119u: goto L_08AFCEA4;
    case 120u: goto L_08AFCEB0;
    case 121u: goto L_08AFCEC4;
    case 122u: goto L_08AFCED0;
    case 123u: goto L_08AFCEF0;
    case 124u: goto L_08AFCEF8;
    case 125u: goto L_08AFCF04;
    case 126u: goto L_08AFCF10;
    case 127u: goto L_08AFCF20;
    case 128u: goto L_08AFCF30;
    case 129u: goto L_08AFCF38;
    case 130u: goto L_08AFCF3C;
    case 131u: goto L_08AFCF44;
    case 132u: goto L_08AFCF4C;
    case 133u: goto L_08AFCF54;
    case 134u: goto L_08AFCF5C;
    case 135u: goto L_08AFCF68;
    case 136u: goto L_08AFCF70;
    case 137u: goto L_08AFCF78;
    case 138u: goto L_08AFCF80;
    case 139u: goto L_08AFCF90;
    case 140u: goto L_08AFCF98;
    case 141u: goto L_08AFCFA0;
    case 142u: goto L_08AFCFAC;
    case 143u: goto L_08AFCFB4;
    case 144u: goto L_08AFCFC4;
    case 145u: goto L_08AFCFCC;
    case 146u: goto L_08AFCFD4;
    case 147u: goto L_08AFCFDC;
    case 148u: goto L_08AFCFE8;
    case 149u: goto L_08AFCFF0;
    case 150u: goto L_08AFCFF8;
    case 151u: goto L_08AFD008;
    case 152u: goto L_08AFD010;
    case 153u: goto L_08AFD018;
    case 154u: goto L_08AFD020;
    case 155u: goto L_08AFD028;
    case 156u: goto L_08AFD044;
    case 157u: goto L_08AFD054;
    case 158u: goto L_08AFD05C;
    case 159u: goto L_08AFD078;
    case 160u: goto L_08AFD090;
    case 161u: goto L_08AFD098;
    case 162u: goto L_08AFD09C;
    case 163u: goto L_08AFD0A4;
    case 164u: goto L_08AFD0AC;
    case 165u: goto L_08AFD0B8;
    case 166u: goto L_08AFD0C4;
    case 167u: goto L_08AFD0CC;
    case 168u: goto L_08AFD0D4;
    case 169u: goto L_08AFD0E0;
    case 170u: goto L_08AFD0F0;
    case 171u: goto L_08AFD120;
    case 172u: goto L_08AFD13C;
    case 173u: goto L_08AFD14C;
    case 174u: goto L_08AFD15C;
    case 175u: goto L_08AFD164;
    case 176u: goto L_08AFD19C;
    case 177u: goto L_08AFD1A0;
    case 178u: goto L_08AFD1F8;
    case 179u: goto L_08AFD220;
    case 180u: goto L_08AFD228;
    case 181u: goto L_08AFD234;
    case 182u: goto L_08AFD24C;
    case 183u: goto L_08AFD258;
    case 184u: goto L_08AFD264;
    case 185u: goto L_08AFD270;
    case 186u: goto L_08AFD28C;
    case 187u: goto L_08AFD290;
    case 188u: goto L_08AFD2A0;
    case 189u: goto L_08AFD2A8;
    case 190u: goto L_08AFD2B8;
    case 191u: goto L_08AFD2C0;
    case 192u: goto L_08AFD2D0;
    case 193u: goto L_08AFD2D8;
    case 194u: goto L_08AFD2E0;
    case 195u: goto L_08AFD2EC;
    case 196u: goto L_08AFD2F4;
    case 197u: goto L_08AFD2FC;
    case 198u: goto L_08AFD300;
    case 199u: goto L_08AFD308;
    case 200u: goto L_08AFD314;
    case 201u: goto L_08AFD31C;
    case 202u: goto L_08AFD324;
    case 203u: goto L_08AFD32C;
    case 204u: goto L_08AFD33C;
    case 205u: goto L_08AFD344;
    case 206u: goto L_08AFD34C;
    case 207u: goto L_08AFD354;
    case 208u: goto L_08AFD35C;
    case 209u: goto L_08AFD364;
    case 210u: goto L_08AFD36C;
    case 211u: goto L_08AFD374;
    case 212u: goto L_08AFD394;
    case 213u: goto L_08AFD398;
    case 214u: goto L_08AFD3A4;
    case 215u: goto L_08AFD3AC;
    case 216u: goto L_08AFD3B4;
    case 217u: goto L_08AFD3C0;
    case 218u: goto L_08AFD3C8;
    case 219u: goto L_08AFD3D0;
    case 220u: goto L_08AFD3D4;
    case 221u: goto L_08AFD3DC;
    case 222u: goto L_08AFD3E8;
    case 223u: goto L_08AFD3F0;
    case 224u: goto L_08AFD3F8;
    case 225u: goto L_08AFD400;
    case 226u: goto L_08AFD408;
    case 227u: goto L_08AFD434;
    case 228u: goto L_08AFD480;
    case 229u: goto L_08AFD488;
    case 230u: goto L_08AFD490;
    case 231u: goto L_08AFD498;
    case 232u: goto L_08AFD4B4;
    case 233u: goto L_08AFD4D4;
    case 234u: goto L_08AFD518;
    case 235u: goto L_08AFD538;
    case 236u: goto L_08AFD5A4;
    case 237u: goto L_08AFD5AC;
    case 238u: goto L_08AFD5B4;
    case 239u: goto L_08AFD5BC;
    case 240u: goto L_08AFD5CC;
    case 241u: goto L_08AFD5E4;
    case 242u: goto L_08AFD5F0;
    case 243u: goto L_08AFD60C;
    case 244u: goto L_08AFD614;
    case 245u: goto L_08AFD624;
    case 246u: goto L_08AFD638;
    case 247u: goto L_08AFD654;
    case 248u: goto L_08AFD66C;
    case 249u: goto L_08AFD670;
    case 250u: goto L_08AFD734;
    case 251u: goto L_08AFD74C;
    case 252u: goto L_08AFD760;
    case 253u: goto L_08AFD778;
    case 254u: goto L_08AFD780;
    case 255u: goto L_08AFD798;
    case 256u: goto L_08AFD79C;
    case 257u: goto L_08AFD7C0;
    case 258u: goto L_08AFD7F0;
    case 259u: goto L_08AFD810;
    case 260u: goto L_08AFD818;
    case 261u: goto L_08AFD820;
    case 262u: goto L_08AFD830;
    case 263u: goto L_08AFD8B0;
    case 264u: goto L_08AFD8B8;
    case 265u: goto L_08AFD8C8;
    case 266u: goto L_08AFD8D8;
    case 267u: goto L_08AFD90C;
    case 268u: goto L_08AFD930;
    case 269u: goto L_08AFD980;
    case 270u: goto L_08AFD98C;
    case 271u: goto L_08AFD9C4;
    case 272u: goto L_08AFD9F4;
    case 273u: goto L_08AFDA04;
    case 274u: goto L_08AFDA10;
    case 275u: goto L_08AFDA1C;
    case 276u: goto L_08AFDA28;
    case 277u: goto L_08AFDA34;
    case 278u: goto L_08AFDA40;
    case 279u: goto L_08AFDA4C;
    case 280u: goto L_08AFDA58;
    case 281u: goto L_08AFDA64;
    case 282u: goto L_08AFDA74;
    case 283u: goto L_08AFDA8C;
    case 284u: goto L_08AFDA94;
    case 285u: goto L_08AFDAA8;
    case 286u: goto L_08AFDAB0;
    case 287u: goto L_08AFDABC;
    case 288u: goto L_08AFDAC8;
    case 289u: goto L_08AFDAD4;
    case 290u: goto L_08AFDAE0;
    case 291u: goto L_08AFDAEC;
    case 292u: goto L_08AFDAF8;
    case 293u: goto L_08AFDB00;
    case 294u: goto L_08AFDB48;
    case 295u: goto L_08AFDB50;
    case 296u: goto L_08AFDB58;
    case 297u: goto L_08AFDB60;
    case 298u: goto L_08AFDB68;
    case 299u: goto L_08AFDB8C;
    case 300u: goto L_08AFDB98;
    case 301u: goto L_08AFDBA8;
    case 302u: goto L_08AFDBE0;
    case 303u: goto L_08AFDBEC;
    case 304u: goto L_08AFDBF8;
    case 305u: goto L_08AFDC04;
    case 306u: goto L_08AFDC10;
    case 307u: goto L_08AFDC18;
    case 308u: goto L_08AFDC20;
    case 309u: goto L_08AFDC34;
    case 310u: goto L_08AFDC5C;
    case 311u: goto L_08AFDC64;
    case 312u: goto L_08AFDC70;
    case 313u: goto L_08AFDC84;
    case 314u: goto L_08AFDC90;
    case 315u: goto L_08AFDC98;
    case 316u: goto L_08AFDC9C;
    case 317u: goto L_08AFDCB8;
    case 318u: goto L_08AFDCD0;
    case 319u: goto L_08AFDCD8;
    case 320u: goto L_08AFDCE4;
    case 321u: goto L_08AFDCF0;
    case 322u: goto L_08AFDCF8;
    case 323u: goto L_08AFDD08;
    case 324u: goto L_08AFDD0C;
    case 325u: goto L_08AFDD14;
    case 326u: goto L_08AFDD28;
    case 327u: goto L_08AFDD30;
    case 328u: goto L_08AFDD40;
    case 329u: goto L_08AFDD4C;
    case 330u: goto L_08AFDD50;
    case 331u: goto L_08AFDD58;
    case 332u: goto L_08AFDD60;
    case 333u: goto L_08AFDD68;
    case 334u: goto L_08AFDD70;
    case 335u: goto L_08AFDD78;
    case 336u: goto L_08AFDD90;
    case 337u: goto L_08AFDD98;
    case 338u: goto L_08AFDDA4;
    case 339u: goto L_08AFDDB0;
    case 340u: goto L_08AFDDB8;
    case 341u: goto L_08AFDDC0;
    case 342u: goto L_08AFDDC8;
    case 343u: goto L_08AFDDCC;
    case 344u: goto L_08AFDDE0;
    case 345u: goto L_08AFDE0C;
    case 346u: goto L_08AFDE20;
    case 347u: goto L_08AFDE28;
    case 348u: goto L_08AFDE30;
    case 349u: goto L_08AFDE40;
    case 350u: goto L_08AFDE54;
    case 351u: goto L_08AFDE68;
    case 352u: goto L_08AFDE78;
    case 353u: goto L_08AFDE80;
    case 354u: goto L_08AFDE88;
    case 355u: goto L_08AFDE94;
    case 356u: goto L_08AFDF00;
    case 357u: goto L_08AFDF08;
    case 358u: goto L_08AFDF14;
    case 359u: goto L_08AFDF20;
    case 360u: goto L_08AFDF50;
    case 361u: goto L_08AFDF7C;
    case 362u: goto L_08AFDFA0;
    case 363u: goto L_08AFDFB4;
    case 364u: goto L_08AFDFBC;
    case 365u: goto L_08AFDFC4;
    case 366u: goto L_08AFDFCC;
    case 367u: goto L_08AFDFD4;
    case 368u: goto L_08AFDFDC;
    case 369u: goto L_08AFDFE4;
    case 370u: goto L_08AFDFEC;
    case 371u: goto L_08AFDFFC;
    case 372u: goto L_08AFE00C;
    case 373u: goto L_08AFE038;
    case 374u: goto L_08AFE044;
    case 375u: goto L_08AFE050;
    case 376u: goto L_08AFE058;
    case 377u: goto L_08AFE064;
    case 378u: goto L_08AFE06C;
    case 379u: goto L_08AFE074;
    case 380u: goto L_08AFE07C;
    case 381u: goto L_08AFE080;
    case 382u: goto L_08AFE088;
    case 383u: goto L_08AFE090;
    case 384u: goto L_08AFE098;
    case 385u: goto L_08AFE0A0;
    case 386u: goto L_08AFE0A8;
    case 387u: goto L_08AFE0AC;
    case 388u: goto L_08AFE0C8;
    case 389u: goto L_08AFE114;
    case 390u: goto L_08AFE134;
    case 391u: goto L_08AFE13C;
    case 392u: goto L_08AFE14C;
    case 393u: goto L_08AFE158;
    case 394u: goto L_08AFE160;
    case 395u: goto L_08AFE170;
    case 396u: goto L_08AFE178;
    case 397u: goto L_08AFE180;
    case 398u: goto L_08AFE18C;
    case 399u: goto L_08AFE194;
    case 400u: goto L_08AFE19C;
    case 401u: goto L_08AFE1B0;
    case 402u: goto L_08AFE1D0;
    case 403u: goto L_08AFE1D8;
    case 404u: goto L_08AFE1DC;
    case 405u: goto L_08AFE200;
    case 406u: goto L_08AFE238;
    case 407u: goto L_08AFE254;
    case 408u: goto L_08AFE264;
    case 409u: goto L_08AFE268;
    case 410u: goto L_08AFE284;
    case 411u: goto L_08AFE2E4;
    case 412u: goto L_08AFE2EC;
    case 413u: goto L_08AFE2F4;
    case 414u: goto L_08AFE304;
    case 415u: goto L_08AFE30C;
    case 416u: goto L_08AFE314;
    case 417u: goto L_08AFE330;
    case 418u: goto L_08AFE338;
    case 419u: goto L_08AFE340;
    case 420u: goto L_08AFE350;
    case 421u: goto L_08AFE360;
    case 422u: goto L_08AFE368;
    case 423u: goto L_08AFE374;
    case 424u: goto L_08AFE384;
    case 425u: goto L_08AFE38C;
    case 426u: goto L_08AFE394;
    case 427u: goto L_08AFE39C;
    case 428u: goto L_08AFE3A8;
    case 429u: goto L_08AFE3B0;
    case 430u: goto L_08AFE3C4;
    case 431u: goto L_08AFE3CC;
    case 432u: goto L_08AFE3D4;
    case 433u: goto L_08AFE3E0;
    case 434u: goto L_08AFE3F0;
    case 435u: goto L_08AFE3F8;
    case 436u: goto L_08AFE400;
    case 437u: goto L_08AFE418;
    case 438u: goto L_08AFE420;
    case 439u: goto L_08AFE428;
    case 440u: goto L_08AFE42C;
    case 441u: goto L_08AFE46C;
    case 442u: goto L_08AFE484;
    case 443u: goto L_08AFE48C;
    case 444u: goto L_08AFE494;
    case 445u: goto L_08AFE4A0;
    case 446u: goto L_08AFE4B0;
    case 447u: goto L_08AFE4B8;
    case 448u: goto L_08AFE4D0;
    case 449u: goto L_08AFE4D8;
    case 450u: goto L_08AFE4E0;
    case 451u: goto L_08AFE4FC;
    case 452u: goto L_08AFE504;
    case 453u: goto L_08AFE50C;
    case 454u: goto L_08AFE520;
    case 455u: goto L_08AFE53C;
    case 456u: goto L_08AFE544;
    case 457u: goto L_08AFE54C;
    case 458u: goto L_08AFE560;
    case 459u: goto L_08AFE568;
    case 460u: goto L_08AFE570;
    case 461u: goto L_08AFE578;
    case 462u: goto L_08AFE584;
    case 463u: goto L_08AFE5A8;
    case 464u: goto L_08AFE5CC;
    case 465u: goto L_08AFE5DC;
    case 466u: goto L_08AFE5FC;
    case 467u: goto L_08AFE600;
    case 468u: goto L_08AFE618;
    case 469u: goto L_08AFE640;
    case 470u: goto L_08AFE648;
    case 471u: goto L_08AFE650;
    case 472u: goto L_08AFE660;
    case 473u: goto L_08AFE668;
    case 474u: goto L_08AFE674;
    case 475u: goto L_08AFE67C;
    case 476u: goto L_08AFE688;
    case 477u: goto L_08AFE698;
    case 478u: goto L_08AFE6A8;
    case 479u: goto L_08AFE6B8;
    case 480u: goto L_08AFE6DC;
    case 481u: goto L_08AFE6E4;
    case 482u: goto L_08AFE6F0;
    case 483u: goto L_08AFE6F8;
    case 484u: goto L_08AFE704;
    case 485u: goto L_08AFE70C;
    case 486u: goto L_08AFE714;
    case 487u: goto L_08AFE71C;
    case 488u: goto L_08AFE724;
    case 489u: goto L_08AFE730;
    case 490u: goto L_08AFE738;
    case 491u: goto L_08AFE744;
    case 492u: goto L_08AFE750;
    case 493u: goto L_08AFE75C;
    case 494u: goto L_08AFE768;
    case 495u: goto L_08AFE76C;
    case 496u: goto L_08AFE774;
    case 497u: goto L_08AFE780;
    case 498u: goto L_08AFE78C;
    case 499u: goto L_08AFE798;
    case 500u: goto L_08AFE7A4;
    case 501u: goto L_08AFE7AC;
    case 502u: goto L_08AFE7B4;
    case 503u: goto L_08AFE7BC;
    case 504u: goto L_08AFE7C4;
    case 505u: goto L_08AFE7CC;
    case 506u: goto L_08AFE7D0;
    case 507u: goto L_08AFE7D8;
    case 508u: goto L_08AFE7E8;
    case 509u: goto L_08AFE7F0;
    case 510u: goto L_08AFE7F4;
    case 511u: goto L_08AFE800;
    case 512u: goto L_08AFE80C;
    case 513u: goto L_08AFE818;
    case 514u: goto L_08AFE824;
    case 515u: goto L_08AFE82C;
    case 516u: goto L_08AFE834;
    case 517u: goto L_08AFE864;
    case 518u: goto L_08AFE8CC;
    case 519u: goto L_08AFE8D4;
    case 520u: goto L_08AFE8DC;
    case 521u: goto L_08AFE8E8;
    case 522u: goto L_08AFE8F8;
    case 523u: goto L_08AFE900;
    case 524u: goto L_08AFE910;
    case 525u: goto L_08AFE91C;
    case 526u: goto L_08AFE928;
    case 527u: goto L_08AFE930;
    case 528u: goto L_08AFE940;
    case 529u: goto L_08AFE948;
    case 530u: goto L_08AFE954;
    case 531u: goto L_08AFE960;
    case 532u: goto L_08AFE968;
    case 533u: goto L_08AFE970;
    case 534u: goto L_08AFE97C;
    case 535u: goto L_08AFE984;
    case 536u: goto L_08AFE98C;
    case 537u: goto L_08AFE994;
    case 538u: goto L_08AFE99C;
    case 539u: goto L_08AFE9A4;
    case 540u: goto L_08AFE9B0;
    case 541u: goto L_08AFE9B8;
    case 542u: goto L_08AFE9C0;
    case 543u: goto L_08AFE9D4;
    case 544u: goto L_08AFE9DC;
    case 545u: goto L_08AFE9E8;
    case 546u: goto L_08AFE9FC;
    case 547u: goto L_08AFEA08;
    case 548u: goto L_08AFEA10;
    case 549u: goto L_08AFEA20;
    case 550u: goto L_08AFEA28;
    case 551u: goto L_08AFEA30;
    case 552u: goto L_08AFEA38;
    case 553u: goto L_08AFEA40;
    case 554u: goto L_08AFEA48;
    case 555u: goto L_08AFEA50;
    case 556u: goto L_08AFEA58;
    case 557u: goto L_08AFEA60;
    case 558u: goto L_08AFEA68;
    case 559u: goto L_08AFEA70;
    case 560u: goto L_08AFEA78;
    case 561u: goto L_08AFEA80;
    case 562u: goto L_08AFEA94;
    case 563u: goto L_08AFEAA0;
    case 564u: goto L_08AFEAAC;
    case 565u: goto L_08AFEACC;
    case 566u: goto L_08AFEAD8;
    case 567u: goto L_08AFEAE0;
    case 568u: goto L_08AFEAF0;
    case 569u: goto L_08AFEAFC;
    case 570u: goto L_08AFEB08;
    case 571u: goto L_08AFEB14;
    case 572u: goto L_08AFEB1C;
    case 573u: goto L_08AFEB24;
    case 574u: goto L_08AFEB34;
    case 575u: goto L_08AFEB3C;
    case 576u: goto L_08AFEB44;
    case 577u: goto L_08AFEB4C;
    case 578u: goto L_08AFEB54;
    case 579u: goto L_08AFEB5C;
    case 580u: goto L_08AFEB64;
    case 581u: goto L_08AFEB6C;
    case 582u: goto L_08AFEB74;
    case 583u: goto L_08AFEB7C;
    case 584u: goto L_08AFEB84;
    case 585u: goto L_08AFEB8C;
    case 586u: goto L_08AFEB94;
    case 587u: goto L_08AFEB9C;
    case 588u: goto L_08AFEBA4;
    case 589u: goto L_08AFEBAC;
    case 590u: goto L_08AFEBB8;
    case 591u: goto L_08AFEBC0;
    case 592u: goto L_08AFEBC4;
    case 593u: goto L_08AFEBCC;
    case 594u: goto L_08AFEBD4;
    case 595u: goto L_08AFEBF0;
    case 596u: goto L_08AFEBFC;
    case 597u: goto L_08AFEC04;
    case 598u: goto L_08AFEC10;
    case 599u: goto L_08AFEC1C;
    case 600u: goto L_08AFEC28;
    case 601u: goto L_08AFEC30;
    case 602u: goto L_08AFEC3C;
    case 603u: goto L_08AFEC44;
    case 604u: goto L_08AFEC4C;
    case 605u: goto L_08AFEC54;
    case 606u: goto L_08AFEC5C;
    case 607u: goto L_08AFEC68;
    case 608u: goto L_08AFEC70;
    case 609u: goto L_08AFEC7C;
    case 610u: goto L_08AFECB0;
    case 611u: goto L_08AFECC8;
    case 612u: goto L_08AFECE8;
    case 613u: goto L_08AFED08;
    case 614u: goto L_08AFED30;
    case 615u: goto L_08AFED4C;
    case 616u: goto L_08AFED60;
    case 617u: goto L_08AFED78;
    case 618u: goto L_08AFED90;
    case 619u: goto L_08AFEDAC;
    case 620u: goto L_08AFEDC8;
    case 621u: goto L_08AFEDE0;
    case 622u: goto L_08AFEDE8;
    case 623u: goto L_08AFEDF0;
    case 624u: goto L_08AFEE08;
    case 625u: goto L_08AFEE10;
    case 626u: goto L_08AFEE18;
    case 627u: goto L_08AFEE38;
    case 628u: goto L_08AFEE44;
    case 629u: goto L_08AFEE60;
    case 630u: goto L_08AFEE74;
    case 631u: goto L_08AFEE80;
    case 632u: goto L_08AFEE88;
    case 633u: goto L_08AFEE94;
    case 634u: goto L_08AFEEA4;
    case 635u: goto L_08AFEEB0;
    case 636u: goto L_08AFEEC8;
    case 637u: goto L_08AFEEDC;
    case 638u: goto L_08AFEEE8;
    case 639u: goto L_08AFEEF0;
    case 640u: goto L_08AFEF0C;
    case 641u: goto L_08AFEF20;
    case 642u: goto L_08AFEF28;
    case 643u: goto L_08AFEF3C;
    case 644u: goto L_08AFEF44;
    case 645u: goto L_08AFEF54;
    case 646u: goto L_08AFEF5C;
    case 647u: goto L_08AFEF64;
    case 648u: goto L_08AFEF6C;
    case 649u: goto L_08AFEF70;
    case 650u: goto L_08AFEF74;
    case 651u: goto L_08AFEF84;
    case 652u: goto L_08AFEF94;
    case 653u: goto L_08AFEF9C;
    case 654u: goto L_08AFEFA8;
    case 655u: goto L_08AFEFB8;
    case 656u: goto L_08AFEFC4;
    case 657u: goto L_08AFEFD0;
    case 658u: goto L_08AFEFF4;
    case 659u: goto L_08AFF018;
    case 660u: goto L_08AFF040;
    case 661u: goto L_08AFF06C;
    case 662u: goto L_08AFF098;
    case 663u: goto L_08AFF0A4;
    case 664u: goto L_08AFF0B8;
    case 665u: goto L_08AFF0C0;
    case 666u: goto L_08AFF0D4;
    case 667u: goto L_08AFF0DC;
    case 668u: goto L_08AFF0F0;
    case 669u: goto L_08AFF100;
    case 670u: goto L_08AFF128;
    case 671u: goto L_08AFF144;
    case 672u: goto L_08AFF154;
    case 673u: goto L_08AFF170;
    case 674u: goto L_08AFF178;
    case 675u: goto L_08AFF180;
    case 676u: goto L_08AFF188;
    case 677u: goto L_08AFF190;
    case 678u: goto L_08AFF198;
    case 679u: goto L_08AFF1CC;
    case 680u: goto L_08AFF1E0;
    case 681u: goto L_08AFF1FC;
    case 682u: goto L_08AFF204;
    case 683u: goto L_08AFF20C;
    case 684u: goto L_08AFF214;
    case 685u: goto L_08AFF21C;
    case 686u: goto L_08AFF234;
    case 687u: goto L_08AFF240;
    case 688u: goto L_08AFF264;
    case 689u: goto L_08AFF270;
    case 690u: goto L_08AFF2F0;
    case 691u: goto L_08AFF300;
    case 692u: goto L_08AFF328;
    case 693u: goto L_08AFF338;
    case 694u: goto L_08AFF340;
    case 695u: goto L_08AFF348;
    case 696u: goto L_08AFF354;
    case 697u: goto L_08AFF35C;
    case 698u: goto L_08AFF370;
    case 699u: goto L_08AFF394;
    case 700u: goto L_08AFF39C;
    case 701u: goto L_08AFF3A4;
    case 702u: goto L_08AFF3B0;
    case 703u: goto L_08AFF3B8;
    case 704u: goto L_08AFF3CC;
    case 705u: goto L_08AFF3F0;
    case 706u: goto L_08AFF400;
    case 707u: goto L_08AFF408;
    case 708u: goto L_08AFF410;
    case 709u: goto L_08AFF418;
    case 710u: goto L_08AFF420;
    case 711u: goto L_08AFF428;
    case 712u: goto L_08AFF438;
    case 713u: goto L_08AFF444;
    case 714u: goto L_08AFF44C;
    case 715u: goto L_08AFF454;
    case 716u: goto L_08AFF45C;
    case 717u: goto L_08AFF464;
    case 718u: goto L_08AFF474;
    case 719u: goto L_08AFF480;
    case 720u: goto L_08AFF488;
    case 721u: goto L_08AFF498;
    case 722u: goto L_08AFF4A4;
    case 723u: goto L_08AFF4AC;
    case 724u: goto L_08AFF4B4;
    case 725u: goto L_08AFF4BC;
    case 726u: goto L_08AFF4C4;
    case 727u: goto L_08AFF4DC;
    case 728u: goto L_08AFF4F0;
    case 729u: goto L_08AFF4FC;
    case 730u: goto L_08AFF504;
    case 731u: goto L_08AFF514;
    case 732u: goto L_08AFF51C;
    case 733u: goto L_08AFF524;
    case 734u: goto L_08AFF52C;
    case 735u: goto L_08AFF53C;
    case 736u: goto L_08AFF548;
    case 737u: goto L_08AFF550;
    case 738u: goto L_08AFF558;
    case 739u: goto L_08AFF560;
    case 740u: goto L_08AFF568;
    case 741u: goto L_08AFF578;
    case 742u: goto L_08AFF584;
    case 743u: goto L_08AFF58C;
    case 744u: goto L_08AFF594;
    case 745u: goto L_08AFF59C;
    case 746u: goto L_08AFF5A4;
    case 747u: goto L_08AFF5AC;
    case 748u: goto L_08AFF5C4;
    case 749u: goto L_08AFF5D8;
    case 750u: goto L_08AFF5E4;
    case 751u: goto L_08AFF5EC;
    case 752u: goto L_08AFF5FC;
    case 753u: goto L_08AFF604;
    case 754u: goto L_08AFF60C;
    case 755u: goto L_08AFF614;
    case 756u: goto L_08AFF624;
    case 757u: goto L_08AFF630;
    case 758u: goto L_08AFF638;
    case 759u: goto L_08AFF640;
    case 760u: goto L_08AFF648;
    case 761u: goto L_08AFF650;
    case 762u: goto L_08AFF660;
    case 763u: goto L_08AFF66C;
    case 764u: goto L_08AFF674;
    case 765u: goto L_08AFF688;
    case 766u: goto L_08AFF6A4;
    case 767u: goto L_08AFF6B4;
    case 768u: goto L_08AFF6C0;
    case 769u: goto L_08AFF6D4;
    case 770u: goto L_08AFF6E0;
    case 771u: goto L_08AFF700;
    case 772u: goto L_08AFF71C;
    case 773u: goto L_08AFF728;
    case 774u: goto L_08AFF730;
    case 775u: goto L_08AFF73C;
    case 776u: goto L_08AFF744;
    case 777u: goto L_08AFF748;
    case 778u: goto L_08AFF754;
    case 779u: goto L_08AFF764;
    case 780u: goto L_08AFF778;
    case 781u: goto L_08AFF77C;
    case 782u: goto L_08AFF78C;
    case 783u: goto L_08AFF794;
    case 784u: goto L_08AFF79C;
    case 785u: goto L_08AFF7A8;
    case 786u: goto L_08AFF7B0;
    case 787u: goto L_08AFF7BC;
    case 788u: goto L_08AFF7C4;
    case 789u: goto L_08AFF7D0;
    case 790u: goto L_08AFF7D8;
    case 791u: goto L_08AFF7E4;
    case 792u: goto L_08AFF7F4;
    case 793u: goto L_08AFF810;
    case 794u: goto L_08AFF820;
    case 795u: goto L_08AFF83C;
    case 796u: goto L_08AFF848;
    case 797u: goto L_08AFF854;
    case 798u: goto L_08AFF85C;
    case 799u: goto L_08AFF860;
    case 800u: goto L_08AFF868;
    case 801u: goto L_08AFF874;
    case 802u: goto L_08AFF87C;
    case 803u: goto L_08AFF894;
    case 804u: goto L_08AFF8B0;
    case 805u: goto L_08AFF8D0;
    case 806u: goto L_08AFF8E8;
    case 807u: goto L_08AFF910;
    case 808u: goto L_08AFF91C;
    case 809u: goto L_08AFF928;
    case 810u: goto L_08AFF930;
    case 811u: goto L_08AFF938;
    case 812u: goto L_08AFF940;
    case 813u: goto L_08AFF94C;
    case 814u: goto L_08AFF95C;
    case 815u: goto L_08AFF96C;
    case 816u: goto L_08AFF980;
    case 817u: goto L_08AFF988;
    case 818u: goto L_08AFF990;
    case 819u: goto L_08AFF998;
    case 820u: goto L_08AFF9A4;
    case 821u: goto L_08AFF9AC;
    case 822u: goto L_08AFF9B4;
    case 823u: goto L_08AFF9C0;
    case 824u: goto L_08AFF9C8;
    case 825u: goto L_08AFF9D8;
    case 826u: goto L_08AFF9E0;
    case 827u: goto L_08AFF9F0;
    case 828u: goto L_08AFF9FC;
    case 829u: goto L_08AFFA04;
    case 830u: goto L_08AFFA0C;
    case 831u: goto L_08AFFA14;
    case 832u: goto L_08AFFA1C;
    case 833u: goto L_08AFFA2C;
    case 834u: goto L_08AFFA34;
    case 835u: goto L_08AFFA44;
    case 836u: goto L_08AFFA5C;
    case 837u: goto L_08AFFA64;
    case 838u: goto L_08AFFA6C;
    case 839u: goto L_08AFFA7C;
    case 840u: goto L_08AFFA84;
    case 841u: goto L_08AFFA8C;
    case 842u: goto L_08AFFA94;
    case 843u: goto L_08AFFA9C;
    case 844u: goto L_08AFFAA4;
    case 845u: goto L_08AFFAAC;
    case 846u: goto L_08AFFAB4;
    case 847u: goto L_08AFFAB8;
    case 848u: goto L_08AFFAD8;
    case 849u: goto L_08AFFAE0;
    case 850u: goto L_08AFFAE8;
    case 851u: goto L_08AFFAF0;
    case 852u: goto L_08AFFAF8;
    case 853u: goto L_08AFFB00;
    case 854u: goto L_08AFFB08;
    case 855u: goto L_08AFFB10;
    case 856u: goto L_08AFFB48;
    case 857u: goto L_08AFFB68;
    case 858u: goto L_08AFFB70;
    case 859u: goto L_08AFFB78;
    case 860u: goto L_08AFFB88;
    case 861u: goto L_08AFFB90;
    case 862u: goto L_08AFFB94;
    case 863u: goto L_08AFFBAC;
    case 864u: goto L_08AFFBC0;
    case 865u: goto L_08AFFBC8;
    case 866u: goto L_08AFFBD4;
    case 867u: goto L_08AFFBDC;
    case 868u: goto L_08AFFBE8;
    case 869u: goto L_08AFFBF4;
    case 870u: goto L_08AFFBFC;
    case 871u: goto L_08AFFC04;
    case 872u: goto L_08AFFC10;
    case 873u: goto L_08AFFC18;
    case 874u: goto L_08AFFC3C;
    case 875u: goto L_08AFFC44;
    case 876u: goto L_08AFFC50;
    case 877u: goto L_08AFFC58;
    case 878u: goto L_08AFFC64;
    case 879u: goto L_08AFFC70;
    case 880u: goto L_08AFFC78;
    case 881u: goto L_08AFFC80;
    case 882u: goto L_08AFFC8C;
    case 883u: goto L_08AFFCA0;
    case 884u: goto L_08AFFCA8;
    case 885u: goto L_08AFFCB8;
    case 886u: goto L_08AFFCC4;
    case 887u: goto L_08AFFCCC;
    case 888u: goto L_08AFFCF4;
    case 889u: goto L_08AFFCFC;
    case 890u: goto L_08AFFD04;
    case 891u: goto L_08AFFD0C;
    case 892u: goto L_08AFFD14;
    case 893u: goto L_08AFFD1C;
    case 894u: goto L_08AFFD24;
    case 895u: goto L_08AFFD2C;
    case 896u: goto L_08AFFD34;
    case 897u: goto L_08AFFDFC;
    case 898u: goto L_08AFFE04;
    case 899u: goto L_08AFFE10;
    case 900u: goto L_08AFFE18;
    case 901u: goto L_08AFFE1C;
    case 902u: goto L_08AFFE30;
    case 903u: goto L_08AFFE48;
    case 904u: goto L_08AFFE58;
    case 905u: goto L_08AFFE64;
    case 906u: goto L_08AFFE6C;
    case 907u: goto L_08AFFE78;
    case 908u: goto L_08AFFE88;
    case 909u: goto L_08AFFE8C;
    case 910u: goto L_08AFFE98;
    case 911u: goto L_08AFFEA8;
    case 912u: goto L_08AFFED8;
    case 913u: goto L_08AFFEE8;
    case 914u: goto L_08AFFEF4;
    case 915u: goto L_08AFFEFC;
    case 916u: goto L_08AFFF04;
    case 917u: goto L_08AFFF14;
    case 918u: goto L_08AFFF24;
    case 919u: goto L_08AFFF2C;
    case 920u: goto L_08AFFF3C;
    case 921u: goto L_08AFFF40;
    case 922u: goto L_08AFFF48;
    case 923u: goto L_08AFFF58;
    case 924u: goto L_08AFFF60;
    case 925u: goto L_08AFFF68;
    case 926u: goto L_08AFFF80;
    case 927u: goto L_08AFFF88;
    case 928u: goto L_08AFFF94;
    case 929u: goto L_08AFFFA4;
    case 930u: goto L_08AFFFAC;
    case 931u: goto L_08AFFFB4;
    case 932u: goto L_08AFFFD0;
    case 933u: goto L_08AFFFE4;
    case 934u: goto L_08AFFFEC;
    case 935u: goto L_08AFFFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AFC000:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC2E4;
      }
      goto L_08AFC008;
    }
L_08AFC008:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (0u | 5u);
    ctx.gpr[4] = (16192u << 16u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    goto L_08AFC028;
L_08AFC028:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[21]);
    ctx.gpr[31] = (0x08AFC034u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[20]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFC034u) goto L_08AFC034;
    return;
L_08AFC034:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[31] = (0x08AFC048u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC048u) goto L_08AFC048;
    return;
L_08AFC048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[22] = (ctx.lo);
    ctx.gpr[31] = (0x08AFC078u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFC078u) goto L_08AFC078;
    return;
L_08AFC078:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[22]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AFC08Cu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC08Cu) goto L_08AFC08C;
    return;
L_08AFC08C:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AFC0B8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC0B8u) goto L_08AFC0B8;
    return;
L_08AFC0B8:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[28];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[22] = (ctx.gpr[4] & 3u);
    ctx.fpr[12] = ctx.fpr[28] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFC0E0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC0E0u) goto L_08AFC0E0;
    return;
L_08AFC0E0:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[22];
    ctx.gpr[4] = (0u | 85u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (ctx.gpr[22] | 0u);
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFC114u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC114u) goto L_08AFC114;
    return;
L_08AFC114:
    ctx.gpr[31] = (0x08AFC11Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFC11Cu) goto L_08AFC11C;
    return;
L_08AFC11C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[31] = (0x08AFC130u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC130u) goto L_08AFC130;
    return;
L_08AFC130:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[6] = (ctx.gpr[2] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[31] = (0x08AFC174u);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFC174u) goto L_08AFC174;
    return;
L_08AFC174:
    ctx.gpr[6] = (ctx.gpr[22] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AFC188u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC188u) goto L_08AFC188;
    return;
L_08AFC188:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AFC1C8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC1C8u) goto L_08AFC1C8;
    return;
L_08AFC1C8:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[28];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[20] = (ctx.gpr[4] & 3u);
    ctx.fpr[12] = ctx.fpr[28] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFC1F0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC1F0u) goto L_08AFC1F0;
    return;
L_08AFC1F0:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[22];
    ctx.gpr[4] = (0u | 85u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFC224u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC224u) goto L_08AFC224;
    return;
L_08AFC224:
    ctx.gpr[31] = (0x08AFC22Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFC22Cu) goto L_08AFC22C;
    return;
L_08AFC22C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AFC240u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC240u) goto L_08AFC240;
    return;
L_08AFC240:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AFC270u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC270u) goto L_08AFC270;
    return;
L_08AFC270:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[28];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[20] = (ctx.gpr[4] & 3u);
    ctx.fpr[12] = ctx.fpr[28] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFC298u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC298u) goto L_08AFC298;
    return;
L_08AFC298:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[22];
    ctx.gpr[4] = (0u | 85u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFC2CCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFC2CCu) goto L_08AFC2CC;
    return;
L_08AFC2CC:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC028;
      }
      goto L_08AFC2E4;
    }
L_08AFC2E4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC320:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC328:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFC348u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08AFC348u) goto L_08AFC348;
    return;
L_08AFC348:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC370;
      }
      goto L_08AFC350;
    }
L_08AFC350:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (0u | 10u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC378;
      }
      goto L_08AFC368;
    }
L_08AFC368:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC498;
      }
      goto L_08AFC370;
    }
L_08AFC370:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC498;
      }
      goto L_08AFC378;
    }
L_08AFC378:
    ctx.gpr[31] = (0x08AFC380u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFC380u) goto L_08AFC380;
    return;
L_08AFC380:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 5u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC498;
      }
      goto L_08AFC390;
    }
L_08AFC390:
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
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (17076u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17174u << 16u);
    ctx.gpr[31] = (0x08AFC3BCu);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC3BCu) goto L_08AFC3BC;
    return;
L_08AFC3BC:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFC3D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFC3D0u) goto L_08AFC3D0;
    return;
L_08AFC3D0:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 1023u);
        goto L_08AFC3EC;
    }
    goto L_08AFC3DC;
L_08AFC3DC:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 1023u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFC3EC;
      }
      goto L_08AFC3EC;
    }
L_08AFC3EC:
    ctx.gpr[5] = (2247u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7264));
    ctx.gpr[6] = (2247u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-11360));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (16624u << 16u);
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[5] = (16880u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x08AFC44Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AFC44Cu) goto L_08AFC44C;
    return;
L_08AFC44C:
    ctx.fpr[13] = ctx.fpr[24] - ctx.fpr[22];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (0u | 84u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[13];
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08AFC498u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08AFC498u) goto L_08AFC498;
    return;
L_08AFC498:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC4B4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8376))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(10456), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(10458), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10460), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10464), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (0u | 1u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10468), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC4E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(10456))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(10458))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8376), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10460)));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8384), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10464)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8696), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7928), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC504:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (16480u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[2] = (16640u << 16u);
    ctx.gpr[10] = (2238u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[11] = (ctx.gpr[7] & 255u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(688));
    ctx.gpr[9] = (ctx.gpr[10] + static_cast<std::uint32_t>(24));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[8] = (ctx.gpr[10] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[10] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (ctx.gpr[10] + static_cast<std::uint32_t>(96));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[6]) < 256 ? 1u : 0u);
    ctx.gpr[2] = (16128u << 16u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFC55C;
      }
      goto L_08AFC558;
    }
L_08AFC558:
    ctx.gpr[6] = (0u | 255u);
    goto L_08AFC55C;
L_08AFC55C:
    ctx.gpr[2] = (2237u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-32272));
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[2] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8484)));
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[12]);
    ctx.gpr[13] = (2238u << 16u);
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(12976));
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[13]);
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[3]));
    ctx.gpr[13] = (ctx.gpr[3] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[13]));
    ctx.gpr[14] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[14]));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[3]));
    ctx.gpr[15] = (ctx.gpr[3] + static_cast<std::uint32_t>(3));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[15]));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[13]));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[14]));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[13]));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[13]));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[15]));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[3]));
    ctx.gpr[3] = (16656u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[3]);
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[3] = (16688u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[3]);
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[2] = (ctx.gpr[2] << 3u);
    ctx.gpr[3] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[10]);
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[2] = (ctx.gpr[2] << 3u);
    ctx.gpr[3] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[10]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[16];
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[17] = ctx.fpr[17] + ctx.fpr[18];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[19] = ctx.fpr[19] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[2] = (ctx.gpr[2] << 3u);
    ctx.gpr[3] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[9]);
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[3] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[2] = (ctx.gpr[2] << 3u);
    ctx.gpr[3] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[9]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[18];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[19] = ctx.fpr[19] - ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[2] = (ctx.gpr[2] << 3u);
    ctx.gpr[3] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[8]);
    ctx.gpr[3] = (ctx.gpr[6] << 5u);
    ctx.gpr[3] = (ctx.gpr[6] + ctx.gpr[3]);
    ctx.gpr[3] = (ctx.gpr[6] + ctx.gpr[3]);
    ctx.gpr[12] = (ctx.gpr[3] << 2u);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[12]);
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 8u));
    ctx.gpr[12] = (ctx.gpr[12] >> 24u);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[12]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 8u));
    ctx.gpr[3] = (ctx.gpr[3] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[12] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[16];
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[17] = ctx.fpr[17] + ctx.fpr[18];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[19] = ctx.fpr[19] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[18];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[19] = ctx.fpr[19] - ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16784u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC898;
      }
      goto L_08AFC884;
    }
L_08AFC884:
    ctx.gpr[4] = (16285u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 28836u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    goto L_08AFC898;
L_08AFC898:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFC8BC;
      }
      goto L_08AFC8A8;
    }
L_08AFC8A8:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08AFC904;
      }
      goto L_08AFC8BC;
    }
L_08AFC8BC:
    ctx.gpr[4] = (16768u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[17]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
        goto L_08AFC8E0;
    }
    goto L_08AFC8D4;
L_08AFC8D4:
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08AFC904;
      }
      goto L_08AFC8E0;
    }
L_08AFC8E0:
    ctx.gpr[4] = (15872u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[18] - ctx.fpr[12];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_08AFC904;
L_08AFC904:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8392)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7745)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    if (ctx.gpr[4] != 0u) {
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
        goto L_08AFC92C;
    }
    goto L_08AFC918;
L_08AFC918:
    ctx.fpr[15] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7536), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7540), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7544), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    goto L_08AFC92C;
L_08AFC92C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7536)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7540)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.fpr[16] = ctx.fpr[15] - ctx.fpr[16];
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (48896u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[10]);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[17];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7544)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.fpr[16] = ctx.fpr[18] + ctx.fpr[16];
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7540)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7544)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7540)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.fpr[16] = ctx.fpr[15] + ctx.fpr[16];
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7544)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7540)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.fpr[13] = ctx.fpr[16] + ctx.fpr[13];
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7544)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7536)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[13];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7540)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[16];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7544)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8484)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8484), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(5));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8488), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFCA9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7682)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7681)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[16] = (0u | 4u);
    ctx.gpr[17] = (0u | 2u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[19] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFCBA8;
      }
      goto L_08AFCB20;
    }
L_08AFCB20:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8376), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFCB40;
      }
      goto L_08AFCB30;
    }
L_08AFCB30:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8384), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8376), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFCBA8;
      }
      goto L_08AFCB40;
    }
L_08AFCB40:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(10316))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFCBA4;
      }
      goto L_08AFCB4C;
    }
L_08AFCB4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10320)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08AFCB6C;
    }
    goto L_08AFCB5C;
L_08AFCB5C:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFCB6C;
      }
      goto L_08AFCB6C;
    }
L_08AFCB6C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10320), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1580)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8108)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8384), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFCBA8;
      }
      goto L_08AFCB8C;
    }
L_08AFCB8C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCBA8;
      }
      goto L_08AFCB9C;
    }
L_08AFCB9C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8384), static_cast<std::uint16_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08AFCBA8;
      }
      goto L_08AFCBA4;
    }
L_08AFCBA4:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8384), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AFCBA8;
L_08AFCBA8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8696), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AFCBB4u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AFCBB4u) goto L_08AFCBB4;
    return;
L_08AFCBB4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFCBD4;
      }
      goto L_08AFCBC4;
    }
L_08AFCBC4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(98))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AFCBD8;
      }
      goto L_08AFCBD0;
    }
L_08AFCBD0:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AFCBD4;
L_08AFCBD4:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08AFCBD8;
L_08AFCBD8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCC34;
      }
      goto L_08AFCBE0;
    }
L_08AFCBE0:
    ctx.gpr[31] = (0x08AFCBE8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AFCBE8u) goto L_08AFCBE8;
    return;
L_08AFCBE8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFCC08;
      }
      goto L_08AFCBF8;
    }
L_08AFCBF8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AFCC0C;
      }
      goto L_08AFCC04;
    }
L_08AFCC04:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AFCC08;
L_08AFCC08:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08AFCC0C;
L_08AFCC0C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCC34;
      }
      goto L_08AFCC14;
    }
L_08AFCC14:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8384), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8376), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AFCC34;
L_08AFCC34:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFCD84;
      }
      goto L_08AFCC40;
    }
L_08AFCC40:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8376))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFCD84;
      }
      goto L_08AFCC4C;
    }
L_08AFCC4C:
    ctx.gpr[31] = (0x08AFCC54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 604u, 0x08AAED58u>(ctx, &aot_mem) && ctx.pc == 0x08AFCC54u) goto L_08AFCC54;
    return;
L_08AFCC54:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCD84;
      }
      goto L_08AFCC5C;
    }
L_08AFCC5C:
    ctx.gpr[31] = (0x08AFCC64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 608u, 0x08AAED7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFCC64u) goto L_08AFCC64;
    return;
L_08AFCC64:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCD84;
      }
      goto L_08AFCC6C;
    }
L_08AFCC6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11240)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFCD84;
      }
      goto L_08AFCC84;
    }
L_08AFCC84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10436)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCD40;
      }
      goto L_08AFCC90;
    }
L_08AFCC90:
    ctx.gpr[31] = (0x08AFCC98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFCC98u) goto L_08AFCC98;
    return;
L_08AFCC98:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
      if (branch_taken) {
          goto L_08AFCCFC;
      }
      goto L_08AFCCAC;
    }
L_08AFCCAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10440)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10436), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (0u | 20u);
        goto L_08AFCCCC;
    }
    goto L_08AFCCCC;
L_08AFCCCC:
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10444), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10448), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8624), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCD8C;
      }
      goto L_08AFCCFC;
    }
L_08AFCCFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10452)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(51) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCD8C;
      }
      goto L_08AFCD10;
    }
L_08AFCD10:
    ctx.gpr[31] = (0x08AFCD18u);
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8624)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFCD18u) goto L_08AFCD18;
    return;
L_08AFCD18:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8624), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8624)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFCD38;
      }
      goto L_08AFCD30;
    }
L_08AFCD30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10452), ctx.gpr[4]);
    goto L_08AFCD38;
L_08AFCD38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCD8C;
      }
      goto L_08AFCD40;
    }
L_08AFCD40:
    ctx.gpr[31] = (0x08AFCD48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFCD48u) goto L_08AFCD48;
    return;
L_08AFCD48:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCD7C;
      }
      goto L_08AFCD5C;
    }
L_08AFCD5C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10436), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10440), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8624), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10452), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFCD8C;
      }
      goto L_08AFCD7C;
    }
L_08AFCD7C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8624), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCD8C;
      }
      goto L_08AFCD84;
    }
L_08AFCD84:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8624), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10436), static_cast<std::uint8_t>(0u));
    goto L_08AFCD8C;
L_08AFCD8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10448)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCE14;
      }
      goto L_08AFCD98;
    }
L_08AFCD98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCE14;
      }
      goto L_08AFCDA8;
    }
L_08AFCDA8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10444)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1584)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AFCDCC;
      }
      goto L_08AFCDC0;
    }
L_08AFCDC0:
    ctx.gpr[6] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AFCDCC;
L_08AFCDCC:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AFCDD8u);
    ctx.gpr[6] = (0u | 184u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08AFCDD8u) goto L_08AFCDD8;
    return;
L_08AFCDD8:
    ctx.gpr[31] = (0x08AFCDE0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AFCDE0u) goto L_08AFCDE0;
    return;
L_08AFCDE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10444)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(100));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[31] = (0x08AFCE10u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 982u, 0x0898BE74u>(ctx, &aot_mem) && ctx.pc == 0x08AFCE10u) goto L_08AFCE10;
    return;
L_08AFCE10:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10448), 0u);
    goto L_08AFCE14;
L_08AFCE14:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8376))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
      if (branch_taken) {
          goto L_08AFCE2C;
      }
      goto L_08AFCE20;
    }
L_08AFCE20:
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCE54;
      }
      goto L_08AFCE2C;
    }
L_08AFCE2C:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[17];
    ctx.gpr[5] = (0u | 5u);
      if (branch_taken) {
          goto L_08AFCE3C;
      }
      goto L_08AFCE34;
    }
L_08AFCE34:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCE44;
      }
      goto L_08AFCE3C;
    }
L_08AFCE3C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7920), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08AFCE74;
      }
      goto L_08AFCE44;
    }
L_08AFCE44:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7920), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFCE74;
      }
      goto L_08AFCE54;
    }
L_08AFCE54:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFCE64;
      }
      goto L_08AFCE5C;
    }
L_08AFCE5C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCE70;
      }
      goto L_08AFCE64;
    }
L_08AFCE64:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7920), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFCE74;
      }
      goto L_08AFCE70;
    }
L_08AFCE70:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7920), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08AFCE74;
L_08AFCE74:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[17];
    ctx.gpr[5] = (0u | 5u);
      if (branch_taken) {
          goto L_08AFCE84;
      }
      goto L_08AFCE7C;
    }
L_08AFCE7C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCF38;
      }
      goto L_08AFCE84;
    }
L_08AFCE84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[7] = (16128u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] >> 14u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AFCEB0;
      }
      goto L_08AFCEA4;
    }
L_08AFCEA4:
    ctx.gpr[7] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    goto L_08AFCEB0;
L_08AFCEB0:
    ctx.gpr[7] = (16040u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 62915u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08AFCF20;
      }
      goto L_08AFCEC4;
    }
L_08AFCEC4:
    ctx.gpr[7] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFCF20;
      }
      goto L_08AFCED0;
    }
L_08AFCED0:
    ctx.gpr[7] = (16076u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.gpr[7] = (ctx.gpr[7] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFCEF8;
      }
      goto L_08AFCEF0;
    }
L_08AFCEF0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08AFCF20;
      }
      goto L_08AFCEF8;
    }
L_08AFCEF8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AFCF10;
      }
      goto L_08AFCF04;
    }
L_08AFCF04:
    ctx.gpr[5] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    goto L_08AFCF10;
L_08AFCF10:
    ctx.gpr[5] = (16000u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    goto L_08AFCF20;
L_08AFCF20:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFCF3C;
      }
      goto L_08AFCF30;
    }
L_08AFCF30:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08AFCF3C;
      }
      goto L_08AFCF38;
    }
L_08AFCF38:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08AFCF3C;
L_08AFCF3C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7928), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFCF54;
      }
      goto L_08AFCF44;
    }
L_08AFCF44:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFCF54;
      }
      goto L_08AFCF4C;
    }
L_08AFCF4C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCF5C;
      }
      goto L_08AFCF54;
    }
L_08AFCF54:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8428), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08AFCF68;
      }
      goto L_08AFCF5C;
    }
L_08AFCF5C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8428), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFCF68;
L_08AFCF68:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCF90;
      }
      goto L_08AFCF70;
    }
L_08AFCF70:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFCF90;
      }
      goto L_08AFCF78;
    }
L_08AFCF78:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCF90;
      }
      goto L_08AFCF80;
    }
L_08AFCF80:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8428)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8428), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFCF90;
L_08AFCF90:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AFCFA0;
      }
      goto L_08AFCF98;
    }
L_08AFCF98:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7932), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08AFCFAC;
      }
      goto L_08AFCFA0;
    }
L_08AFCFA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7932), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFCFAC;
L_08AFCFAC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AFCFC4;
      }
      goto L_08AFCFB4;
    }
L_08AFCFB4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7932)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7932), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFCFC4;
L_08AFCFC4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFCFDC;
      }
      goto L_08AFCFCC;
    }
L_08AFCFCC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCFDC;
      }
      goto L_08AFCFD4;
    }
L_08AFCFD4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8432), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08AFCFE8;
      }
      goto L_08AFCFDC;
    }
L_08AFCFDC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8432), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFCFE8;
L_08AFCFE8:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFCFF8;
      }
      goto L_08AFCFF0;
    }
L_08AFCFF0:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFD008;
      }
      goto L_08AFCFF8;
    }
L_08AFCFF8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8432)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8432), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFD008;
L_08AFD008:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFD098;
      }
      goto L_08AFD010;
    }
L_08AFD010:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD028;
      }
      goto L_08AFD018;
    }
L_08AFD018:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFD028;
      }
      goto L_08AFD020;
    }
L_08AFD020:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFD098;
      }
      goto L_08AFD028;
    }
L_08AFD028:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD090;
      }
      goto L_08AFD044;
    }
L_08AFD044:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFD090;
      }
      goto L_08AFD054;
    }
L_08AFD054:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD090;
      }
      goto L_08AFD05C;
    }
L_08AFD05C:
    ctx.gpr[5] = (16000u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_08AFD078;
    }
    goto L_08AFD078;
L_08AFD078:
    ctx.gpr[5] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10432), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFD09C;
      }
      goto L_08AFD090;
    }
L_08AFD090:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10432), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08AFD09C;
      }
      goto L_08AFD098;
    }
L_08AFD098:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10432), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08AFD09C;
L_08AFD09C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFD0B8;
      }
      goto L_08AFD0A4;
    }
L_08AFD0A4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFD0B8;
      }
      goto L_08AFD0AC;
    }
L_08AFD0AC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9300), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08AFD0C4;
      }
      goto L_08AFD0B8;
    }
L_08AFD0B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9300), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFD0C4;
L_08AFD0C4:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFD0D4;
      }
      goto L_08AFD0CC;
    }
L_08AFD0CC:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFD0E0;
      }
      goto L_08AFD0D4;
    }
L_08AFD0D4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9300), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFD0E0;
L_08AFD0E0:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[5] = (2234u << 16u);
      if (branch_taken) {
          goto L_08AFD1A0;
      }
      goto L_08AFD0F0;
    }
L_08AFD0F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(11224)));
    ctx.gpr[7] = (ctx.gpr[7] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (16608u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08AFD120;
    }
    goto L_08AFD120;
L_08AFD120:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9300), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08AFD13C;
    }
    goto L_08AFD13C;
L_08AFD13C:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[24]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08AFD14C;
    }
    goto L_08AFD14C;
L_08AFD14C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9300), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-24896)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD19C;
      }
      goto L_08AFD15C;
    }
L_08AFD15C:
    ctx.gpr[31] = (0x08AFD164u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFD164u) goto L_08AFD164;
    return;
L_08AFD164:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (15333u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 24642u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9300)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8376))))));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9300), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFD19C;
L_08AFD19C:
    ctx.gpr[5] = (2234u << 16u);
    goto L_08AFD1A0;
L_08AFD1A0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14248));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.fpr[15] = ctx.fpr[24] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7920)));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[17];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7932)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8380), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[15]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
        goto L_08AFD1F8;
    }
    goto L_08AFD1F8;
L_08AFD1F8:
    ctx.gpr[5] = (16179u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 13107u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7792), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10424), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10416), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10420), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08AFD228;
      }
      goto L_08AFD220;
    }
L_08AFD220:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08AFD290;
      }
      goto L_08AFD228;
    }
L_08AFD228:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD24C;
      }
      goto L_08AFD234;
    }
L_08AFD234:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7681)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[24] = ctx.fpr[24] / ctx.fpr[20];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08AFD290;
      }
      goto L_08AFD24C;
    }
L_08AFD24C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD264;
      }
      goto L_08AFD258;
    }
L_08AFD258:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08AFD290;
      }
      goto L_08AFD264;
    }
L_08AFD264:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD28C;
      }
      goto L_08AFD270;
    }
L_08AFD270:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7681)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[15] = ctx.fpr[15] / ctx.fpr[20];
    ctx.fpr[24] = ctx.fpr[24] - ctx.fpr[15];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08AFD290;
      }
      goto L_08AFD28C;
    }
L_08AFD28C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08AFD290;
L_08AFD290:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[24]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD2A8;
      }
      goto L_08AFD2A0;
    }
L_08AFD2A0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08AFD2A8;
      }
      goto L_08AFD2A8;
    }
L_08AFD2A8:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFD2C0;
      }
      goto L_08AFD2B8;
    }
L_08AFD2B8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFD2C0;
      }
      goto L_08AFD2C0;
    }
L_08AFD2C0:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08AFD2D8;
      }
      goto L_08AFD2D0;
    }
L_08AFD2D0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08AFD2D8;
      }
      goto L_08AFD2D8;
    }
L_08AFD2D8:
    ctx.gpr[31] = (0x08AFD2E0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9780), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 596u, 0x08AFBE60u>(ctx, &aot_mem) && ctx.pc == 0x08AFD2E0u) goto L_08AFD2E0;
    return;
L_08AFD2E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
        goto L_08AFD300;
    }
    goto L_08AFD2EC;
L_08AFD2EC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFD2FC;
      }
      goto L_08AFD2F4;
    }
L_08AFD2F4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD2FC;
    }
L_08AFD2FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    goto L_08AFD300;
L_08AFD300:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD308;
    }
L_08AFD308:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
        goto L_08AFD324;
    }
    goto L_08AFD314;
L_08AFD314:
    ctx.gpr[31] = (0x08AFD31Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD31Cu) goto L_08AFD31C;
    return;
L_08AFD31C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    goto L_08AFD324;
L_08AFD324:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD32C;
    }
L_08AFD32C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD33C;
    }
L_08AFD33C:
    ctx.gpr[31] = (0x08AFD344u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD344u) goto L_08AFD344;
    return;
L_08AFD344:
    ctx.gpr[31] = (0x08AFD34Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 491u, 0x08909D3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD34Cu) goto L_08AFD34C;
    return;
L_08AFD34C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
        goto L_08AFD398;
    }
    goto L_08AFD354;
L_08AFD354:
    ctx.gpr[31] = (0x08AFD35Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD35Cu) goto L_08AFD35C;
    return;
L_08AFD35C:
    ctx.gpr[31] = (0x08AFD364u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 491u, 0x08909D3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD364u) goto L_08AFD364;
    return;
L_08AFD364:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD36C;
    }
L_08AFD36C:
    ctx.gpr[31] = (0x08AFD374u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD374u) goto L_08AFD374;
    return;
L_08AFD374:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16624u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD394;
    }
L_08AFD394:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    goto L_08AFD398;
L_08AFD398:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 18 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD3A4;
    }
L_08AFD3A4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD3B4;
      }
      goto L_08AFD3AC;
    }
L_08AFD3AC:
    ctx.gpr[31] = (0x08AFD3B4u);
    // nop
    goto L_08AFC320;
L_08AFD3B4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
        goto L_08AFD3D4;
    }
    goto L_08AFD3C0;
L_08AFD3C0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08AFD3D0;
      }
      goto L_08AFD3C8;
    }
L_08AFD3C8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFD408;
      }
      goto L_08AFD3D0;
    }
L_08AFD3D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    goto L_08AFD3D4;
L_08AFD3D4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD408;
      }
      goto L_08AFD3DC;
    }
L_08AFD3DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
        goto L_08AFD3F8;
    }
    goto L_08AFD3E8;
L_08AFD3E8:
    ctx.gpr[31] = (0x08AFD3F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD3F0u) goto L_08AFD3F0;
    return;
L_08AFD3F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    goto L_08AFD3F8;
L_08AFD3F8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD408;
      }
      goto L_08AFD400;
    }
L_08AFD400:
    ctx.gpr[31] = (0x08AFD408u);
    // nop
    goto L_08AFC328;
L_08AFD408:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD434:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFD480u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 604u, 0x08AAED58u>(ctx, &aot_mem) && ctx.pc == 0x08AFD480u) goto L_08AFD480;
    return;
L_08AFD480:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD5B4;
      }
      goto L_08AFD488;
    }
L_08AFD488:
    ctx.gpr[31] = (0x08AFD490u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 608u, 0x08AAED7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD490u) goto L_08AFD490;
    return;
L_08AFD490:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD5B4;
      }
      goto L_08AFD498;
    }
L_08AFD498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11240)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD5B4;
      }
      goto L_08AFD4B4;
    }
L_08AFD4B4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.gpr[4] = (17279u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7745)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFD5AC;
      }
      goto L_08AFD4D4;
    }
L_08AFD4D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11228)));
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17024u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15488u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[20] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AFD5A4;
      }
      goto L_08AFD518;
    }
L_08AFD518:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2168)));
    ctx.gpr[4] = (16352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD5A4;
      }
      goto L_08AFD538;
    }
L_08AFD538:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8484), 0u);
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    { const float fs = ctx.fpr[30]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[30] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[30] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8488), 0u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16800u << 16u);
    ctx.gpr[4] = (16576u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[30]));
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[4] = (2280u << 16u);
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(13584));
      if (branch_taken) {
          goto L_08AFD5BC;
      }
      goto L_08AFD5A4;
    }
L_08AFD5A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDB00;
      }
      goto L_08AFD5AC;
    }
L_08AFD5AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDB00;
      }
      goto L_08AFD5B4;
    }
L_08AFD5B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDB00;
      }
      goto L_08AFD5BC;
    }
L_08AFD5BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (16512u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFD818;
      }
      goto L_08AFD5CC;
    }
L_08AFD5CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AFD5F0;
      }
      goto L_08AFD5E4;
    }
L_08AFD5E4:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[13];
    goto L_08AFD5F0;
L_08AFD5F0:
    ctx.gpr[4] = (14976u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD614;
      }
      goto L_08AFD60C;
    }
L_08AFD60C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
      if (branch_taken) {
          goto L_08AFD9F4;
      }
      goto L_08AFD614;
    }
L_08AFD614:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD638;
      }
      goto L_08AFD624;
    }
L_08AFD624:
    { const float fs = ctx.fpr[30]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[28];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFD670;
      }
      goto L_08AFD638;
    }
L_08AFD638:
    ctx.gpr[4] = (16492u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD66C;
      }
      goto L_08AFD654;
    }
L_08AFD654:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    { const float fs = ctx.fpr[30]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[28];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFD670;
      }
      goto L_08AFD66C;
    }
L_08AFD66C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    goto L_08AFD670;
L_08AFD670:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; vfpu_value[0u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 1u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<28u, 32u, 1u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 28u, 3u>();
    ctx.execute_vfpu_vcmov_ct<1u, 0u, 3u, 0u, false>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AFD734u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AFC504;
L_08AFD734:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16448u << 16u);
      if (branch_taken) {
          goto L_08AFD810;
      }
      goto L_08AFD74C;
    }
L_08AFD74C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD810;
      }
      goto L_08AFD760;
    }
L_08AFD760:
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFD780;
      }
      goto L_08AFD778;
    }
L_08AFD778:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08AFD79C;
      }
      goto L_08AFD780;
    }
L_08AFD780:
    ctx.gpr[4] = (16416u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08AFD79C;
    }
    goto L_08AFD798;
L_08AFD798:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08AFD79C;
L_08AFD79C:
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
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AFD7C0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFD7C0u) goto L_08AFD7C0;
    return;
L_08AFD7C0:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[5] = (15523u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 55050u);
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AFD7F0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFD7F0u) goto L_08AFD7F0;
    return;
L_08AFD7F0:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    goto L_08AFD810;
L_08AFD810:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD9F4;
      }
      goto L_08AFD818;
    }
L_08AFD818:
    ctx.gpr[31] = (0x08AFD820u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFD820u) goto L_08AFD820;
    return;
L_08AFD820:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 3840u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD9F4;
      }
      goto L_08AFD830;
    }
L_08AFD830:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (16358u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[4] = (49472u << 16u);
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[16];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.gpr[4] = (16640u << 16u);
    ctx.fpr[14] = ctx.fpr[18] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[17];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFD8B8;
      }
      goto L_08AFD8B0;
    }
L_08AFD8B0:
    ctx.gpr[31] = (0x08AFD8B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFD8B8u) goto L_08AFD8B8;
    return;
L_08AFD8B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    if (ctx.gpr[4] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08AFD930;
    }
    goto L_08AFD8C8;
L_08AFD8C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AFD8D8u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08AFD8D8u) goto L_08AFD8D8;
    return;
L_08AFD8D8:
    ctx.gpr[4] = (16230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17008u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFD90Cu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08AFD90Cu) goto L_08AFD90C;
    return;
L_08AFD90C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08AFD980;
      }
      goto L_08AFD930;
    }
L_08AFD930:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2000)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2004)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2008)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[18];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[12];
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[19] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AFD980;
L_08AFD980:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AFD98Cu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFD98Cu) goto L_08AFD98C;
    return;
L_08AFD98C:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-128));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AFD9C4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AFD9C4u) goto L_08AFD9C4;
    return;
L_08AFD9C4:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-128));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    goto L_08AFD9F4;
L_08AFD9F4:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < 35 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AFD5BC;
      }
      goto L_08AFDA04;
    }
L_08AFDA04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8484)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDAF8;
      }
      goto L_08AFDA10;
    }
L_08AFDA10:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AFDA1Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA1Cu) goto L_08AFDA1C;
    return;
L_08AFDA1C:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AFDA28u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA28u) goto L_08AFDA28;
    return;
L_08AFDA28:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08AFDA34u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA34u) goto L_08AFDA34;
    return;
L_08AFDA34:
    ctx.gpr[4] = (0u | 13u);
    ctx.gpr[31] = (0x08AFDA40u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA40u) goto L_08AFDA40;
    return;
L_08AFDA40:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AFDA4Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA4Cu) goto L_08AFDA4C;
    return;
L_08AFDA4C:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x08AFDA58u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA58u) goto L_08AFDA58;
    return;
L_08AFDA58:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AFDA64u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA64u) goto L_08AFDA64;
    return;
L_08AFDA64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8796)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AFDA74u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA74u) goto L_08AFDA74;
    return;
L_08AFDA74:
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08AFDA8Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(688));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 563u, 0x08AEE9F0u>(ctx, &aot_mem) && ctx.pc == 0x08AFDA8Cu) goto L_08AFDA8C;
    return;
L_08AFDA8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDAB0;
      }
      goto L_08AFDA94;
    }
L_08AFDA94:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8484)));
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[31] = (0x08AFDAA8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12976));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 584u, 0x08AEECC0u>(ctx, &aot_mem) && ctx.pc == 0x08AFDAA8u) goto L_08AFDAA8;
    return;
L_08AFDAA8:
    ctx.gpr[31] = (0x08AFDAB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 583u, 0x08AEECB0u>(ctx, &aot_mem) && ctx.pc == 0x08AFDAB0u) goto L_08AFDAB0;
    return;
L_08AFDAB0:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AFDABCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDABCu) goto L_08AFDABC;
    return;
L_08AFDABC:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08AFDAC8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDAC8u) goto L_08AFDAC8;
    return;
L_08AFDAC8:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AFDAD4u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDAD4u) goto L_08AFDAD4;
    return;
L_08AFDAD4:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x08AFDAE0u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDAE0u) goto L_08AFDAE0;
    return;
L_08AFDAE0:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08AFDAECu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDAECu) goto L_08AFDAEC;
    return;
L_08AFDAEC:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08AFDAF8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDAF8u) goto L_08AFDAF8;
    return;
L_08AFDAF8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8484), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8488), 0u);
    goto L_08AFDB00;
L_08AFDB00:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDB48:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDB50:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDB58:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDB60:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(6)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDB68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDB98;
      }
      goto L_08AFDB8C;
    }
L_08AFDB8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFDB98u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08AFDD30;
L_08AFDB98:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AFDBA8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFDB48;
L_08AFDBA8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] << 4u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-448));
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDBEC;
      }
      goto L_08AFDBE0;
    }
L_08AFDBE0:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFDC20;
      }
      goto L_08AFDBEC;
    }
L_08AFDBEC:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFDC10;
      }
      goto L_08AFDBF8;
    }
L_08AFDBF8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFDC18;
      }
      goto L_08AFDC04;
    }
L_08AFDC04:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(14));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFDBF8;
      }
      goto L_08AFDC10;
    }
L_08AFDC10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFDC20;
      }
      goto L_08AFDC18;
    }
L_08AFDC18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDC20;
      }
      goto L_08AFDC20;
    }
L_08AFDC20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDC34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] & 65535u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AFDC5C;
L_08AFDC5C:
    ctx.gpr[31] = (0x08AFDC64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AFDB50;
L_08AFDC64:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDC98;
      }
      goto L_08AFDC70;
    }
L_08AFDC70:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AFDC90;
      }
      goto L_08AFDC84;
    }
L_08AFDC84:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(14));
      if (branch_taken) {
          goto L_08AFDC5C;
      }
      goto L_08AFDC90;
    }
L_08AFDC90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDC9C;
      }
      goto L_08AFDC98;
    }
L_08AFDC98:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AFDC9C;
L_08AFDC9C:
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
L_08AFDCB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_08AFDCD0;
L_08AFDCD0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDD14;
      }
      goto L_08AFDCD8;
    }
L_08AFDCD8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDD14;
      }
      goto L_08AFDCE4;
    }
L_08AFDCE4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFDCF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFDB68;
L_08AFDCF0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDD0C;
      }
      goto L_08AFDCF8;
    }
L_08AFDCF8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (0u | 65408u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (0u | 63u);
        goto L_08AFDD08;
    }
    goto L_08AFDD08;
L_08AFDD08:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AFDD0C;
L_08AFDD0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AFDCD0;
      }
      goto L_08AFDD14;
    }
L_08AFDD14:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDD28:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDD30:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 97 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 224 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFDD50;
      }
      goto L_08AFDD40;
    }
L_08AFDD40:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 123 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDD68;
      }
      goto L_08AFDD4C;
    }
L_08AFDD4C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 224 ? 1u : 0u);
    goto L_08AFDD50;
L_08AFDD50:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFDD70;
      }
      goto L_08AFDD58;
    }
L_08AFDD58:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u | 247u);
      if (branch_taken) {
          goto L_08AFDD70;
      }
      goto L_08AFDD60;
    }
L_08AFDD60:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AFDD70;
      }
      goto L_08AFDD68;
    }
L_08AFDD68:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AFDD70;
L_08AFDD70:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDD78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_08AFDD90;
L_08AFDD90:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDDC8;
      }
      goto L_08AFDD98;
    }
L_08AFDD98:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDDC8;
      }
      goto L_08AFDDA4;
    }
L_08AFDDA4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFDDB0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFDB68;
L_08AFDDB0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDDC0;
      }
      goto L_08AFDDB8;
    }
L_08AFDDB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AFDD90;
      }
      goto L_08AFDDC0;
    }
L_08AFDDC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AFDDCC;
      }
      goto L_08AFDDC8;
    }
L_08AFDDC8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AFDDCC;
L_08AFDDCC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDDE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] << 11u);
    ctx.gpr[8] = (0u + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (0u | 2048u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFDE0Cu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 517u, 0x0886A614u>(ctx, &aot_mem) && ctx.pc == 0x08AFDE0Cu) goto L_08AFDE0C;
    return;
L_08AFDE0C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[16]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDE28;
      }
      goto L_08AFDE20;
    }
L_08AFDE20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFDE30;
      }
      goto L_08AFDE28;
    }
L_08AFDE28:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[16]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    goto L_08AFDE30;
L_08AFDE30:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDE40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFDE54u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AFDE94;
L_08AFDE54:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDE68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AFDE88;
      }
      goto L_08AFDE78;
    }
L_08AFDE78:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDE88;
      }
      goto L_08AFDE80;
    }
L_08AFDE80:
    ctx.gpr[31] = (0x08AFDE88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AFDE88u) goto L_08AFDE88;
    return;
L_08AFDE88:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDE94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (90u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20112), 0u);
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20112));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(1648));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFDF00u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 846u, 0x08B1B8BCu>(ctx, &aot_mem) && ctx.pc == 0x08AFDF00u) goto L_08AFDF00;
    return;
L_08AFDF00:
    ctx.gpr[31] = (0x08AFDF08u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.pc = 0x08B73564u;
    return;
L_08AFDF08:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(336), ctx.gpr[2]);
    ctx.gpr[31] = (0x08AFDF14u);
    ctx.gpr[4] = (0u | 640u);
    ctx.pc = 0x08B735B4u;
    return;
L_08AFDF14:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(312), ctx.gpr[2]);
    ctx.gpr[31] = (0x08AFDF20u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B735A4u;
    return;
L_08AFDF20:
    ctx.gpr[4] = (68u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(316), ctx.gpr[2]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16928));
    ctx.gpr[8] = (2224u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(312)));
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[9] = (ctx.gpr[16] + static_cast<std::uint32_t>(296));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 640u);
    ctx.gpr[31] = (0x08AFDF50u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-8736));
    ctx.pc = 0x08B7353Cu;
    return;
L_08AFDF50:
    ctx.gpr[5] = (89u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(336), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17956));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(316)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 512u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AFDF7Cu);
    ctx.gpr[10] = (0u | 0u);
    ctx.pc = 0x08B735BCu;
    return;
L_08AFDF7C:
    ctx.gpr[4] = (68u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(336), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16852), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDFA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFDFB4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 731u, 0x08B63610u>(ctx, &aot_mem) && ctx.pc == 0x08AFDFB4u) goto L_08AFDFB4;
    return;
L_08AFDFB4:
    ctx.gpr[31] = (0x08AFDFBCu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.pc = 0x08B73554u;
    return;
L_08AFDFBC:
    ctx.gpr[31] = (0x08AFDFC4u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.pc = 0x08B73524u;
    return;
L_08AFDFC4:
    ctx.gpr[31] = (0x08AFDFCCu);
    // nop
    ctx.pc = 0x08B73584u;
    return;
L_08AFDFCC:
    ctx.gpr[31] = (0x08AFDFD4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B738FCu;
    return;
L_08AFDFD4:
    ctx.gpr[31] = (0x08AFDFDCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.pc = 0x08B738FCu;
    return;
L_08AFDFDC:
    ctx.gpr[31] = (0x08AFDFE4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.pc = 0x08B738FCu;
    return;
L_08AFDFE4:
    ctx.gpr[31] = (0x08AFDFECu);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B7360Cu;
    return;
L_08AFDFEC:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20112));
    ctx.gpr[31] = (0x08AFDFFCu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 871u, 0x08B1BA34u>(ctx, &aot_mem) && ctx.pc == 0x08AFDFFCu) goto L_08AFDFFC;
    return;
L_08AFDFFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE00C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFE038u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 289u, 0x08A1A318u>(ctx, &aot_mem) && ctx.pc == 0x08AFE038u) goto L_08AFE038;
    return;
L_08AFE038:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AFE044u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 819u, 0x08AAFA48u>(ctx, &aot_mem) && ctx.pc == 0x08AFE044u) goto L_08AFE044;
    return;
L_08AFE044:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AFE088;
      }
      goto L_08AFE050;
    }
L_08AFE050:
    ctx.gpr[31] = (0x08AFE058u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 41u, 0x088E1B3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE058u) goto L_08AFE058;
    return;
L_08AFE058:
    ctx.gpr[4] = (ctx.gpr[18] | ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE07C;
      }
      goto L_08AFE064;
    }
L_08AFE064:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE07C;
      }
      goto L_08AFE06C;
    }
L_08AFE06C:
    ctx.gpr[31] = (0x08AFE074u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 196u, 0x08A1195Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE074u) goto L_08AFE074;
    return;
L_08AFE074:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFE080;
      }
      goto L_08AFE07C;
    }
L_08AFE07C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AFE080;
L_08AFE080:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE0AC;
      }
      goto L_08AFE088;
    }
L_08AFE088:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE0A8;
      }
      goto L_08AFE090;
    }
L_08AFE090:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE0A8;
      }
      goto L_08AFE098;
    }
L_08AFE098:
    ctx.gpr[31] = (0x08AFE0A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 196u, 0x08A1195Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE0A0u) goto L_08AFE0A0;
    return;
L_08AFE0A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFE0AC;
      }
      goto L_08AFE0A8;
    }
L_08AFE0A8:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AFE0AC;
L_08AFE0AC:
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
L_08AFE0C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-2080));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2068), ctx.gpr[21]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1668)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2064), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1664)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2052), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2056), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2048), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2060), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2072), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFE114u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 519u, 0x0886A630u>(ctx, &aot_mem) && ctx.pc == 0x08AFE114u) goto L_08AFE114;
    return;
L_08AFE114:
    ctx.gpr[4] = (ctx.gpr[3] ^ ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE13C;
      }
      goto L_08AFE134;
    }
L_08AFE134:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFE1DC;
      }
      goto L_08AFE13C;
    }
L_08AFE13C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFE14Cu);
    ctx.gpr[6] = (0u | 2048u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 517u, 0x0886A614u>(ctx, &aot_mem) && ctx.pc == 0x08AFE14Cu) goto L_08AFE14C;
    return;
L_08AFE14C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2048 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE160;
      }
      goto L_08AFE158;
    }
L_08AFE158:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFE1DC;
      }
      goto L_08AFE160;
    }
L_08AFE160:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFE170u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B73534u;
    return;
L_08AFE170:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE180;
      }
      goto L_08AFE178;
    }
L_08AFE178:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFE1DC;
      }
      goto L_08AFE180;
    }
L_08AFE180:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFE18Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B7355Cu;
    return;
L_08AFE18C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE19C;
      }
      goto L_08AFE194;
    }
L_08AFE194:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFE1DC;
      }
      goto L_08AFE19C;
    }
L_08AFE19C:
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFE1B0u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 519u, 0x0886A630u>(ctx, &aot_mem) && ctx.pc == 0x08AFE1B0u) goto L_08AFE1B0;
    return;
L_08AFE1B0:
    ctx.gpr[4] = (ctx.gpr[3] ^ ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE1D8;
      }
      goto L_08AFE1D0;
    }
L_08AFE1D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFE1DC;
      }
      goto L_08AFE1D8;
    }
L_08AFE1D8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AFE1DC;
L_08AFE1DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2048)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2052)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2056)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2060)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2064)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2068)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2072)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(2080));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE200:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (90u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20100)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7548));
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFE238u);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73614u;
    return;
L_08AFE238:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7552)));
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20100), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] & 16384u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE264;
      }
      goto L_08AFE254;
    }
L_08AFE254:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AFE268;
      }
      goto L_08AFE264;
    }
L_08AFE264:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AFE268;
L_08AFE268:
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
L_08AFE284:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(20104), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20108), ctx.gpr[7]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(296));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFE2E4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 501u, 0x0886A540u>(ctx, &aot_mem) && ctx.pc == 0x08AFE2E4u) goto L_08AFE2E4;
    return;
L_08AFE2E4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE2F4;
      }
      goto L_08AFE2EC;
    }
L_08AFE2EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE824;
      }
      goto L_08AFE2F4;
    }
L_08AFE2F4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFE304u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 502u, 0x0886A548u>(ctx, &aot_mem) && ctx.pc == 0x08AFE304u) goto L_08AFE304;
    return;
L_08AFE304:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE314;
      }
      goto L_08AFE30C;
    }
L_08AFE30C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE824;
      }
      goto L_08AFE314;
    }
L_08AFE314:
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    ctx.gpr[8] = (ctx.gpr[16] + static_cast<std::uint32_t>(332));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFE330u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AFE0C8;
L_08AFE330:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE340;
      }
      goto L_08AFE338;
    }
L_08AFE338:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE824;
      }
      goto L_08AFE340;
    }
L_08AFE340:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AFE350u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B73544u;
    return;
L_08AFE350:
    ctx.gpr[20] = (68u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(160), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[20] = (ctx.gpr[16] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFE368;
      }
      goto L_08AFE360;
    }
L_08AFE360:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16920)));
      if (branch_taken) {
          goto L_08AFE7F4;
      }
      goto L_08AFE368;
    }
L_08AFE368:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE394;
      }
      goto L_08AFE374;
    }
L_08AFE374:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AFE384u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B73544u;
    return;
L_08AFE384:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFE394;
      }
      goto L_08AFE38C;
    }
L_08AFE38C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16920)));
      if (branch_taken) {
          goto L_08AFE7F4;
      }
      goto L_08AFE394;
    }
L_08AFE394:
    ctx.gpr[31] = (0x08AFE39Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B7358Cu;
    return;
L_08AFE39C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(16920), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFE3B0;
      }
      goto L_08AFE3A8;
    }
L_08AFE3A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7F4;
      }
      goto L_08AFE3B0;
    }
L_08AFE3B0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(168));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFE3C4u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B7352Cu;
    return;
L_08AFE3C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(336), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFE3D4;
      }
      goto L_08AFE3CC;
    }
L_08AFE3CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16920)));
      if (branch_taken) {
          goto L_08AFE7F4;
      }
      goto L_08AFE3D4;
    }
L_08AFE3D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
        goto L_08AFE42C;
    }
    goto L_08AFE3E0;
L_08AFE3E0:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(324));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(328));
    ctx.gpr[31] = (0x08AFE3F0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B735CCu;
    return;
L_08AFE3F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(336), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFE400;
      }
      goto L_08AFE3F8;
    }
L_08AFE3F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16920)));
      if (branch_taken) {
          goto L_08AFE7F4;
      }
      goto L_08AFE400;
    }
L_08AFE400:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(17984));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(232));
    ctx.gpr[31] = (0x08AFE418u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B7352Cu;
    return;
L_08AFE418:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(336), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFE428;
      }
      goto L_08AFE420;
    }
L_08AFE420:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16920)));
      if (branch_taken) {
          goto L_08AFE7F4;
      }
      goto L_08AFE428;
    }
L_08AFE428:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    goto L_08AFE42C;
L_08AFE42C:
    ctx.gpr[5] = (68u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16904), ctx.gpr[4]);
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16912), ctx.gpr[6]);
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16908), ctx.gpr[21]);
    ctx.gpr[5] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(232));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16916), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AFE46Cu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7360Cu;
    return;
L_08AFE46C:
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(352));
    ctx.gpr[5] = (9u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AFE484u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32768));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 266u, 0x08A1A014u>(ctx, &aot_mem) && ctx.pc == 0x08AFE484u) goto L_08AFE484;
    return;
L_08AFE484:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE494;
      }
      goto L_08AFE48C;
    }
L_08AFE48C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7E8;
      }
      goto L_08AFE494;
    }
L_08AFE494:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE4E0;
      }
      goto L_08AFE4A0;
    }
L_08AFE4A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(328)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8193 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE4B8;
      }
      goto L_08AFE4B0;
    }
L_08AFE4B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7D0;
      }
      goto L_08AFE4B8;
    }
L_08AFE4B8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AFE4D0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 13u, 0x088E18B4u>(ctx, &aot_mem) && ctx.pc == 0x08AFE4D0u) goto L_08AFE4D0;
    return;
L_08AFE4D0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE4E0;
      }
      goto L_08AFE4D8;
    }
L_08AFE4D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFE7D0;
      }
      goto L_08AFE4E0;
    }
L_08AFE4E0:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(400));
    ctx.gpr[22] = (ctx.gpr[16] + ctx.gpr[22]);
    ctx.gpr[23] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFE4FCu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 801u, 0x08AAF8FCu>(ctx, &aot_mem) && ctx.pc == 0x08AFE4FCu) goto L_08AFE4FC;
    return;
L_08AFE4FC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE50C;
      }
      goto L_08AFE504;
    }
L_08AFE504:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7C4;
      }
      goto L_08AFE50C;
    }
L_08AFE50C:
    ctx.gpr[5] = (68u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[30] = (ctx.gpr[5] + static_cast<std::uint32_t>(16864));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[16] + ctx.gpr[30]);
      if (branch_taken) {
          goto L_08AFE54C;
      }
      goto L_08AFE520;
    }
L_08AFE520:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AFE53Cu);
    ctx.gpr[7] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 192u, 0x08A11920u>(ctx, &aot_mem) && ctx.pc == 0x08AFE53Cu) goto L_08AFE53C;
    return;
L_08AFE53C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE570;
      }
      goto L_08AFE544;
    }
L_08AFE544:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7BC;
      }
      goto L_08AFE54C;
    }
L_08AFE54C:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFE560u);
    ctx.gpr[7] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 192u, 0x08A11920u>(ctx, &aot_mem) && ctx.pc == 0x08AFE560u) goto L_08AFE560;
    return;
L_08AFE560:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE570;
      }
      goto L_08AFE568;
    }
L_08AFE568:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7BC;
      }
      goto L_08AFE570;
    }
L_08AFE570:
    ctx.gpr[31] = (0x08AFE578u);
    // nop
    ctx.pc = 0x08B7385Cu;
    return;
L_08AFE578:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AFE584u);
    ctx.gpr[5] = (0u | 19u);
    ctx.pc = 0x08B738CCu;
    return;
L_08AFE584:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (2210u << 16u);
    ctx.gpr[6] = (0u | 17u);
    ctx.gpr[7] = (0u | 2048u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(31480));
    ctx.gpr[31] = (0x08AFE5A8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-23644));
    ctx.pc = 0x08B73894u;
    return;
L_08AFE5A8:
    ctx.gpr[5] = (2219u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(1672));
    ctx.gpr[6] = (0u | 18u);
    ctx.gpr[7] = (0u | 2048u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AFE5CCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1344));
    ctx.pc = 0x08B73894u;
    return;
L_08AFE5CC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE600;
      }
      goto L_08AFE5DC;
    }
L_08AFE5DC:
    ctx.gpr[5] = (2190u << 16u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(1688));
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[7] = (0u | 2048u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AFE5FCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7072));
    ctx.pc = 0x08B73894u;
    return;
L_08AFE5FC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    goto L_08AFE600;
L_08AFE600:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(332)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFE618u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 519u, 0x0886A630u>(ctx, &aot_mem) && ctx.pc == 0x08AFE618u) goto L_08AFE618;
    return;
L_08AFE618:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1668)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1664)));
    ctx.gpr[5] = (ctx.gpr[3] ^ ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFE648;
      }
      goto L_08AFE640;
    }
L_08AFE640:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE76C;
      }
      goto L_08AFE648;
    }
L_08AFE648:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE660;
      }
      goto L_08AFE650;
    }
L_08AFE650:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[31] = (0x08AFE660u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 24u, 0x088E1994u>(ctx, &aot_mem) && ctx.pc == 0x08AFE660u) goto L_08AFE660;
    return;
L_08AFE660:
    ctx.gpr[31] = (0x08AFE668u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 270u, 0x08A1A0FCu>(ctx, &aot_mem) && ctx.pc == 0x08AFE668u) goto L_08AFE668;
    return;
L_08AFE668:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(320)));
    ctx.gpr[31] = (0x08AFE674u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 803u, 0x08AAF94Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE674u) goto L_08AFE674;
    return;
L_08AFE674:
    ctx.gpr[31] = (0x08AFE67Cu);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 193u, 0x08A11934u>(ctx, &aot_mem) && ctx.pc == 0x08AFE67Cu) goto L_08AFE67C;
    return;
L_08AFE67C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE698;
      }
      goto L_08AFE688;
    }
L_08AFE688:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 40u);
    ctx.gpr[31] = (0x08AFE698u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08AFE698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 40u);
    ctx.gpr[31] = (0x08AFE6A8u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08AFE6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08AFE6B8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08AFE6B8:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(16904));
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFE6DCu);
    ctx.gpr[9] = (ctx.gpr[30] | 0u);
    goto L_08AFE864;
L_08AFE6DC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(336), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFE738;
      }
      goto L_08AFE6E4;
    }
L_08AFE6E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(336)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE6F8;
      }
      goto L_08AFE6F0;
    }
L_08AFE6F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFE76C;
      }
      goto L_08AFE6F8;
    }
L_08AFE6F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFE724;
      }
      goto L_08AFE704;
    }
L_08AFE704:
    ctx.gpr[31] = (0x08AFE70Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B7356Cu;
    return;
L_08AFE70C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE71C;
      }
      goto L_08AFE714;
    }
L_08AFE714:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFE76C;
      }
      goto L_08AFE71C;
    }
L_08AFE71C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
      if (branch_taken) {
          goto L_08AFE738;
      }
      goto L_08AFE724;
    }
L_08AFE724:
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFE738;
      }
      goto L_08AFE730;
    }
L_08AFE730:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFE76C;
      }
      goto L_08AFE738;
    }
L_08AFE738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE750;
      }
      goto L_08AFE744;
    }
L_08AFE744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AFE750u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08AFE750:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AFE75Cu);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08AFE75C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AFE768u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08AFE768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFE76C;
L_08AFE76C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE780;
      }
      goto L_08AFE774;
    }
L_08AFE774:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AFE780u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08AFE780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AFE78Cu);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08AFE78C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AFE798u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08AFE798:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7AC;
      }
      goto L_08AFE7A4;
    }
L_08AFE7A4:
    ctx.gpr[31] = (0x08AFE7ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.pc = 0x08B7387Cu;
    return;
L_08AFE7AC:
    ctx.gpr[31] = (0x08AFE7B4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B7387Cu;
    return;
L_08AFE7B4:
    ctx.gpr[31] = (0x08AFE7BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.pc = 0x08B7387Cu;
    return;
L_08AFE7BC:
    ctx.gpr[31] = (0x08AFE7C4u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 195u, 0x08A11954u>(ctx, &aot_mem) && ctx.pc == 0x08AFE7C4u) goto L_08AFE7C4;
    return;
L_08AFE7C4:
    ctx.gpr[31] = (0x08AFE7CCu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 805u, 0x08AAF96Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE7CCu) goto L_08AFE7CC;
    return;
L_08AFE7CC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFE7D0;
L_08AFE7D0:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE7E8;
      }
      goto L_08AFE7D8;
    }
L_08AFE7D8:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[31] = (0x08AFE7E8u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 26u, 0x088E19ECu>(ctx, &aot_mem) && ctx.pc == 0x08AFE7E8u) goto L_08AFE7E8;
    return;
L_08AFE7E8:
    ctx.gpr[31] = (0x08AFE7F0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 275u, 0x08A1A190u>(ctx, &aot_mem) && ctx.pc == 0x08AFE7F0u) goto L_08AFE7F0;
    return;
L_08AFE7F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16920)));
    goto L_08AFE7F4;
L_08AFE7F4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFE800u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B735ACu;
    return;
L_08AFE800:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[31] = (0x08AFE80Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B7354Cu;
    return;
L_08AFE80C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE824;
      }
      goto L_08AFE818;
    }
L_08AFE818:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08AFE824u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B7354Cu;
    return;
L_08AFE824:
    ctx.gpr[31] = (0x08AFE82Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 514u, 0x0886A5E0u>(ctx, &aot_mem) && ctx.pc == 0x08AFE82Cu) goto L_08AFE82C;
    return;
L_08AFE82C:
    ctx.gpr[31] = (0x08AFE834u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 516u, 0x0886A60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE834u) goto L_08AFE834;
    return;
L_08AFE834:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE864:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (90u << 16u);
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[30]);
    ctx.gpr[30] = (90u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[30] = (ctx.gpr[4] + ctx.gpr[30]);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    goto L_08AFE8CC;
L_08AFE8CC:
    ctx.gpr[31] = (0x08AFE8D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08AFE8D4u) goto L_08AFE8D4;
    return;
L_08AFE8D4:
    ctx.gpr[31] = (0x08AFE8DCu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73974u;
    return;
L_08AFE8DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE900;
      }
      goto L_08AFE8E8;
    }
L_08AFE8E8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFE8F8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AFE00C;
L_08AFE8F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFE960;
      }
      goto L_08AFE900;
    }
L_08AFE900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE930;
      }
      goto L_08AFE910;
    }
L_08AFE910:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFE91Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    goto L_08AFE200;
L_08AFE91C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE960;
      }
      goto L_08AFE928;
    }
L_08AFE928:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB9C;
      }
      goto L_08AFE930;
    }
L_08AFE930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(20108)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFE960;
      }
      goto L_08AFE940;
    }
L_08AFE940:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AFE954;
      }
      goto L_08AFE948;
    }
L_08AFE948:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(20108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFE960;
      }
      goto L_08AFE954;
    }
L_08AFE954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(20104), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFE960;
L_08AFE960:
    ctx.gpr[31] = (0x08AFE968u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 818u, 0x08AAFA34u>(ctx, &aot_mem) && ctx.pc == 0x08AFE968u) goto L_08AFE968;
    return;
L_08AFE968:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFE98C;
      }
      goto L_08AFE970;
    }
L_08AFE970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x08AFE97Cu);
    ctx.gpr[16] = (0u | 640u);
    ctx.pc = 0x08B7359Cu;
    return;
L_08AFE97C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AFE98C;
      }
      goto L_08AFE984;
    }
L_08AFE984:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFEB9C;
      }
      goto L_08AFE98C;
    }
L_08AFE98C:
    ctx.gpr[31] = (0x08AFE994u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 804u, 0x08AAF960u>(ctx, &aot_mem) && ctx.pc == 0x08AFE994u) goto L_08AFE994;
    return;
L_08AFE994:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFE9A4;
      }
      goto L_08AFE99C;
    }
L_08AFE99C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFEC54;
      }
      goto L_08AFE9A4;
    }
L_08AFE9A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFEA58;
      }
      goto L_08AFE9B0;
    }
L_08AFE9B0:
    ctx.gpr[31] = (0x08AFE9B8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 41u, 0x088E1B3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE9B8u) goto L_08AFE9B8;
    return;
L_08AFE9B8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AFEA58;
      }
      goto L_08AFE9C0;
    }
L_08AFE9C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFE9D4u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.pc = 0x08B735C4u;
    return;
L_08AFE9D4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA38;
      }
      goto L_08AFE9DC;
    }
L_08AFE9DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AFE9E8u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 29u, 0x088E1A20u>(ctx, &aot_mem) && ctx.pc == 0x08AFE9E8u) goto L_08AFE9E8;
    return;
L_08AFE9E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFE9FCu);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.pc = 0x08B7357Cu;
    return;
L_08AFE9FC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA10;
      }
      goto L_08AFEA08;
    }
L_08AFEA08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEC54;
      }
      goto L_08AFEA10;
    }
L_08AFEA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AFEA20u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 34u, 0x088E1A7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEA20u) goto L_08AFEA20;
    return;
L_08AFEA20:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA30;
      }
      goto L_08AFEA28;
    }
L_08AFEA28:
    ctx.gpr[31] = (0x08AFEA30u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 38u, 0x088E1ACCu>(ctx, &aot_mem) && ctx.pc == 0x08AFEA30u) goto L_08AFEA30;
    return;
L_08AFEA30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFEA70;
      }
      goto L_08AFEA38;
    }
L_08AFEA38:
    ctx.gpr[31] = (0x08AFEA40u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 819u, 0x08AAFA48u>(ctx, &aot_mem) && ctx.pc == 0x08AFEA40u) goto L_08AFEA40;
    return;
L_08AFEA40:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA70;
      }
      goto L_08AFEA48;
    }
L_08AFEA48:
    ctx.gpr[31] = (0x08AFEA50u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 807u, 0x08AAF98Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEA50u) goto L_08AFEA50;
    return;
L_08AFEA50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA70;
      }
      goto L_08AFEA58;
    }
L_08AFEA58:
    ctx.gpr[31] = (0x08AFEA60u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 819u, 0x08AAFA48u>(ctx, &aot_mem) && ctx.pc == 0x08AFEA60u) goto L_08AFEA60;
    return;
L_08AFEA60:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA70;
      }
      goto L_08AFEA68;
    }
L_08AFEA68:
    ctx.gpr[31] = (0x08AFEA70u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 807u, 0x08AAF98Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEA70u) goto L_08AFEA70;
    return;
L_08AFEA70:
    ctx.gpr[31] = (0x08AFEA78u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 289u, 0x08A1A318u>(ctx, &aot_mem) && ctx.pc == 0x08AFEA78u) goto L_08AFEA78;
    return;
L_08AFEA78:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AFEB5C;
      }
      goto L_08AFEA80;
    }
L_08AFEA80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFEA94u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B735D4u;
    return;
L_08AFEA94:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB24;
      }
      goto L_08AFEAA0;
    }
L_08AFEAA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFEAACu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 279u, 0x08A1A1CCu>(ctx, &aot_mem) && ctx.pc == 0x08AFEAACu) goto L_08AFEAAC;
    return;
L_08AFEAAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (0u | 512u);
    ctx.gpr[31] = (0x08AFEACCu);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B7351Cu;
    return;
L_08AFEACC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEAE0;
      }
      goto L_08AFEAD8;
    }
L_08AFEAD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEC54;
      }
      goto L_08AFEAE0;
    }
L_08AFEAE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFEAF0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 201u, 0x08A119B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFEAF0u) goto L_08AFEAF0;
    return;
L_08AFEAF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFEB74;
      }
      goto L_08AFEAFC;
    }
L_08AFEAFC:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AFEB08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 204u, 0x08A119FCu>(ctx, &aot_mem) && ctx.pc == 0x08AFEB08u) goto L_08AFEB08;
    return;
L_08AFEB08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFEB14u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 284u, 0x08A1A234u>(ctx, &aot_mem) && ctx.pc == 0x08AFEB14u) goto L_08AFEB14;
    return;
L_08AFEB14:
    ctx.gpr[31] = (0x08AFEB1Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 286u, 0x08A1A290u>(ctx, &aot_mem) && ctx.pc == 0x08AFEB1Cu) goto L_08AFEB1C;
    return;
L_08AFEB1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB74;
      }
      goto L_08AFEB24;
    }
L_08AFEB24:
    ctx.gpr[5] = (32866u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32767));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFEB3C;
      }
      goto L_08AFEB34;
    }
L_08AFEB34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFEC54;
      }
      goto L_08AFEB3C;
    }
L_08AFEB3C:
    ctx.gpr[31] = (0x08AFEB44u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 819u, 0x08AAFA48u>(ctx, &aot_mem) && ctx.pc == 0x08AFEB44u) goto L_08AFEB44;
    return;
L_08AFEB44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB74;
      }
      goto L_08AFEB4C;
    }
L_08AFEB4C:
    ctx.gpr[31] = (0x08AFEB54u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 807u, 0x08AAF98Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEB54u) goto L_08AFEB54;
    return;
L_08AFEB54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB74;
      }
      goto L_08AFEB5C;
    }
L_08AFEB5C:
    ctx.gpr[31] = (0x08AFEB64u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 819u, 0x08AAFA48u>(ctx, &aot_mem) && ctx.pc == 0x08AFEB64u) goto L_08AFEB64;
    return;
L_08AFEB64:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB74;
      }
      goto L_08AFEB6C;
    }
L_08AFEB6C:
    ctx.gpr[31] = (0x08AFEB74u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 807u, 0x08AAF98Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEB74u) goto L_08AFEB74;
    return;
L_08AFEB74:
    ctx.gpr[31] = (0x08AFEB7Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 819u, 0x08AAFA48u>(ctx, &aot_mem) && ctx.pc == 0x08AFEB7Cu) goto L_08AFEB7C;
    return;
L_08AFEB7C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB8C;
      }
      goto L_08AFEB84;
    }
L_08AFEB84:
    ctx.gpr[31] = (0x08AFEB8Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 807u, 0x08AAF98Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEB8Cu) goto L_08AFEB8C;
    return;
L_08AFEB8C:
    ctx.gpr[31] = (0x08AFEB94u);
    // nop
    ctx.pc = 0x08B7386Cu;
    return;
L_08AFEB94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE8CC;
      }
      goto L_08AFEB9C;
    }
L_08AFEB9C:
    ctx.gpr[31] = (0x08AFEBA4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 196u, 0x08A1195Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEBA4u) goto L_08AFEBA4;
    return;
L_08AFEBA4:
    ctx.gpr[31] = (0x08AFEBACu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 824u, 0x08AAFA90u>(ctx, &aot_mem) && ctx.pc == 0x08AFEBACu) goto L_08AFEBAC;
    return;
L_08AFEBAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEBC0;
      }
      goto L_08AFEBB8;
    }
L_08AFEBB8:
    ctx.gpr[31] = (0x08AFEBC0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 43u, 0x088E1B60u>(ctx, &aot_mem) && ctx.pc == 0x08AFEBC0u) goto L_08AFEBC0;
    return;
L_08AFEBC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AFEBC4;
L_08AFEBC4:
    ctx.gpr[31] = (0x08AFEBCCu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 279u, 0x08A1A1CCu>(ctx, &aot_mem) && ctx.pc == 0x08AFEBCCu) goto L_08AFEBCC;
    return;
L_08AFEBCC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AFEC44;
      }
      goto L_08AFEBD4;
    }
L_08AFEBD4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 512u);
    ctx.gpr[31] = (0x08AFEBF0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B73574u;
    return;
L_08AFEBF0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEC04;
      }
      goto L_08AFEBFC;
    }
L_08AFEBFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFEC54;
      }
      goto L_08AFEC04;
    }
L_08AFEC04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AFEC30;
      }
      goto L_08AFEC10;
    }
L_08AFEC10:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AFEC1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 204u, 0x08A119FCu>(ctx, &aot_mem) && ctx.pc == 0x08AFEC1Cu) goto L_08AFEC1C;
    return;
L_08AFEC1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFEC28u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 284u, 0x08A1A234u>(ctx, &aot_mem) && ctx.pc == 0x08AFEC28u) goto L_08AFEC28;
    return;
L_08AFEC28:
    ctx.gpr[31] = (0x08AFEC30u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 286u, 0x08A1A290u>(ctx, &aot_mem) && ctx.pc == 0x08AFEC30u) goto L_08AFEC30;
    return;
L_08AFEC30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFEC3Cu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 293u, 0x08A1A378u>(ctx, &aot_mem) && ctx.pc == 0x08AFEC3Cu) goto L_08AFEC3C;
    return;
L_08AFEC3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEC7C;
      }
      goto L_08AFEC44;
    }
L_08AFEC44:
    ctx.gpr[31] = (0x08AFEC4Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 329u, 0x08A1A58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEC4Cu) goto L_08AFEC4C;
    return;
L_08AFEC4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFEBC4;
      }
      goto L_08AFEC54;
    }
L_08AFEC54:
    ctx.gpr[31] = (0x08AFEC5Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 824u, 0x08AAFA90u>(ctx, &aot_mem) && ctx.pc == 0x08AFEC5Cu) goto L_08AFEC5C;
    return;
L_08AFEC5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEC70;
      }
      goto L_08AFEC68;
    }
L_08AFEC68:
    ctx.gpr[31] = (0x08AFEC70u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 43u, 0x088E1B60u>(ctx, &aot_mem) && ctx.pc == 0x08AFEC70u) goto L_08AFEC70;
    return;
L_08AFEC70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFEC7Cu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 293u, 0x08A1A378u>(ctx, &aot_mem) && ctx.pc == 0x08AFEC7Cu) goto L_08AFEC7C;
    return;
L_08AFEC7C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFECB0:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFECC8:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<7u, 3u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 3u;
      constexpr std::uint32_t vfpu_input_length = 3u;
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_target[i] = i < vfpu_input_length ? vfpu_target_raw[i] : 0.0f;
      if (vfpu_side - 1u >= vfpu_input_length) vfpu_target[vfpu_side - 1u] = 1.0f;
      for (std::uint32_t row = 0; row + 1u < vfpu_side; ++row) {
        float sum = 0.0f;
        for (std::uint32_t column = 0; column < vfpu_side; ++column) sum += vfpu_matrix[row * 4u + column] * vfpu_target[column];
        vfpu_result[row] = sum;
      }
      float vfpu_final_row[4]{vfpu_matrix[(vfpu_side - 1u) * 4u + 0u], vfpu_matrix[(vfpu_side - 1u) * 4u + 1u],
                              vfpu_matrix[(vfpu_side - 1u) * 4u + 2u], vfpu_matrix[(vfpu_side - 1u) * 4u + 3u]};
      ctx.apply_vfpu_source_prefix_ct<4u, 0u>(vfpu_final_row);
      ctx.apply_vfpu_source_prefix_ct<4u, 1u>(vfpu_target);
      for (std::uint32_t column = 0; column < 4u; ++column) vfpu_result[vfpu_side - 1u] += vfpu_final_row[column] * vfpu_target[column];
      const std::uint32_t vfpu_destination_prefix = ctx.vfpu_ctrl[2];
      const std::uint32_t vfpu_last_lane = vfpu_side - 1u;
      ctx.vfpu_ctrl[2] = ((vfpu_destination_prefix & (1u << 8u)) << vfpu_last_lane) |
                         ((vfpu_destination_prefix & 3u) << (vfpu_last_lane * 2u));
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 0u, vfpu_side); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFECE8:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<8u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 4u, 3u);
      ctx.read_vfpu_vector_ct<8u, 3u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 3u;
      constexpr std::uint32_t vfpu_input_length = 3u;
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_target[i] = i < vfpu_input_length ? vfpu_target_raw[i] : 0.0f;
      if (vfpu_side - 1u >= vfpu_input_length) vfpu_target[vfpu_side - 1u] = 1.0f;
      for (std::uint32_t row = 0; row + 1u < vfpu_side; ++row) {
        float sum = 0.0f;
        for (std::uint32_t column = 0; column < vfpu_side; ++column) sum += vfpu_matrix[row * 4u + column] * vfpu_target[column];
        vfpu_result[row] = sum;
      }
      float vfpu_final_row[4]{vfpu_matrix[(vfpu_side - 1u) * 4u + 0u], vfpu_matrix[(vfpu_side - 1u) * 4u + 1u],
                              vfpu_matrix[(vfpu_side - 1u) * 4u + 2u], vfpu_matrix[(vfpu_side - 1u) * 4u + 3u]};
      ctx.apply_vfpu_source_prefix_ct<4u, 0u>(vfpu_final_row);
      ctx.apply_vfpu_source_prefix_ct<4u, 1u>(vfpu_target);
      for (std::uint32_t column = 0; column < 4u; ++column) vfpu_result[vfpu_side - 1u] += vfpu_final_row[column] * vfpu_target[column];
      const std::uint32_t vfpu_destination_prefix = ctx.vfpu_ctrl[2];
      const std::uint32_t vfpu_last_lane = vfpu_side - 1u;
      ctx.vfpu_ctrl[2] = ((vfpu_destination_prefix & (1u << 8u)) << vfpu_last_lane) |
                         ((vfpu_destination_prefix & 3u) << (vfpu_last_lane * 2u));
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 0u, vfpu_side); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFED08:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 3u;
      constexpr std::uint32_t vfpu_input_length = 3u;
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_target[i] = i < vfpu_input_length ? vfpu_target_raw[i] : 0.0f;
      if (vfpu_side - 1u >= vfpu_input_length) vfpu_target[vfpu_side - 1u] = 1.0f;
      for (std::uint32_t row = 0; row + 1u < vfpu_side; ++row) {
        float sum = 0.0f;
        for (std::uint32_t column = 0; column < vfpu_side; ++column) sum += vfpu_matrix[row * 4u + column] * vfpu_target[column];
        vfpu_result[row] = sum;
      }
      float vfpu_final_row[4]{vfpu_matrix[(vfpu_side - 1u) * 4u + 0u], vfpu_matrix[(vfpu_side - 1u) * 4u + 1u],
                              vfpu_matrix[(vfpu_side - 1u) * 4u + 2u], vfpu_matrix[(vfpu_side - 1u) * 4u + 3u]};
      ctx.apply_vfpu_source_prefix_ct<4u, 0u>(vfpu_final_row);
      ctx.apply_vfpu_source_prefix_ct<4u, 1u>(vfpu_target);
      for (std::uint32_t column = 0; column < 4u; ++column) vfpu_result[vfpu_side - 1u] += vfpu_final_row[column] * vfpu_target[column];
      const std::uint32_t vfpu_destination_prefix = ctx.vfpu_ctrl[2];
      const std::uint32_t vfpu_last_lane = vfpu_side - 1u;
      ctx.vfpu_ctrl[2] = ((vfpu_destination_prefix & (1u << 8u)) << vfpu_last_lane) |
                         ((vfpu_destination_prefix & 3u) << (vfpu_last_lane * 2u));
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 0u, vfpu_side); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<7u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFED30:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFED4C:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFED60:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFED78:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFED90:
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFEDAC:
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFEDC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFEDE8;
      }
      goto L_08AFEDE0;
    }
L_08AFEDE0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFEDE8;
      }
      goto L_08AFEDE8;
    }
L_08AFEDE8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEDF0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFEE10;
      }
      goto L_08AFEE08;
    }
L_08AFEE08:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFEE10;
      }
      goto L_08AFEE10;
    }
L_08AFEE10:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEE18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEE60;
      }
      goto L_08AFEE38;
    }
L_08AFEE38:
    ctx.gpr[5] = (0u | 48u);
    ctx.gpr[31] = (0x08AFEE44u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 553u, 0x08A36480u>(ctx, &aot_mem) && ctx.pc == 0x08AFEE44u) goto L_08AFEE44;
    return;
L_08AFEE44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(160));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AFEE60u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFEE60u) goto L_08AFEE60;
    return;
L_08AFEE60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEEDC;
      }
      goto L_08AFEE74;
    }
L_08AFEE74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFEE80u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFEE80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEEC8;
      }
      goto L_08AFEE88;
    }
L_08AFEE88:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFEE94u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFEE94:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 48u);
    ctx.gpr[31] = (0x08AFEEA4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 553u, 0x08A36480u>(ctx, &aot_mem) && ctx.pc == 0x08AFEEA4u) goto L_08AFEEA4;
    return;
L_08AFEEA4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFEEB0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFEEB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AFEEC8u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFEEC8u) goto L_08AFEEC8;
    return;
L_08AFEEC8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEE74;
      }
      goto L_08AFEEDC;
    }
L_08AFEEDC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFEEE8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEEE8u) goto L_08AFEEE8;
    return;
L_08AFEEE8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEF0C;
      }
      goto L_08AFEEF0;
    }
L_08AFEEF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AFEF0Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFEF0Cu) goto L_08AFEF0C;
    return;
L_08AFEF0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEF20:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEF28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFEF3Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AFEF84;
L_08AFEF3C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEF5C;
      }
      goto L_08AFEF44;
    }
L_08AFEF44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFEF6C;
      }
      goto L_08AFEF54;
    }
L_08AFEF54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(228)));
      if (branch_taken) {
          goto L_08AFEF64;
      }
      goto L_08AFEF5C;
    }
L_08AFEF5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFEF74;
      }
      goto L_08AFEF64;
    }
L_08AFEF64:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEF70;
      }
      goto L_08AFEF6C;
    }
L_08AFEF6C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AFEF70;
L_08AFEF70:
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
    goto L_08AFEF74;
L_08AFEF74:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEF84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEF9C;
      }
      goto L_08AFEF94;
    }
L_08AFEF94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFEFB8;
      }
      goto L_08AFEF9C;
    }
L_08AFEF9C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFEFA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 506u, 0x08B72BCCu>(ctx, &aot_mem) && ctx.pc == 0x08AFEFA8u) goto L_08AFEFA8;
    return;
L_08AFEFA8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < 41 ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[4] & ctx.gpr[2]);
    goto L_08AFEFB8;
L_08AFEFB8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEFC4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEFD0:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEFF4:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::cos(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF018:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF040:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<64u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF06C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[5]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::log2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::exp2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<32u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF098:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF0A4:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08AFF0B8;
    }
    goto L_08AFF0B8;
L_08AFF0B8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF0C0:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08AFF0D4;
    }
    goto L_08AFF0D4;
L_08AFF0D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF0DC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF0F0:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF100:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; vfpu_value[0u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 1u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<28u, 32u, 1u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 28u, 3u>();
    ctx.execute_vfpu_vcmov_ct<1u, 0u, 3u, 0u, false>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_08AFF128:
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
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF144:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF154:
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF170:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF178:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF180:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF188:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF190:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF198:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AFF1E0;
      }
      goto L_08AFF1CC;
    }
L_08AFF1CC:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AFF1FC;
      }
      goto L_08AFF1E0;
    }
L_08AFF1E0:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[2] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[2]);
    goto L_08AFF1FC;
L_08AFF1FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF204:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF20C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF214:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(320));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF21C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFF234u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 639u, 0x08A6706Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF234u) goto L_08AFF234;
    return;
L_08AFF234:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF240:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFF264u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF264u) goto L_08AFF264;
    return;
L_08AFF264:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF270:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF2F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(636)));
    ctx.gpr[2] = (ctx.gpr[4] & ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF300:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF328:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AFF348;
      }
      goto L_08AFF338;
    }
L_08AFF338:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF348;
      }
      goto L_08AFF340;
    }
L_08AFF340:
    ctx.gpr[31] = (0x08AFF348u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AFF348u) goto L_08AFF348;
    return;
L_08AFF348:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF354:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF35C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(904));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF370:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] << 2u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(904)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AFF39C;
      }
      goto L_08AFF394;
    }
L_08AFF394:
    ctx.gpr[31] = (0x08AFF39Cu);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(904));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AFF39Cu) goto L_08AFF39C;
    return;
L_08AFF39C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(904), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AFF3B8;
      }
      goto L_08AFF3A4;
    }
L_08AFF3A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(904)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF3B8;
      }
      goto L_08AFF3B0;
    }
L_08AFF3B0:
    ctx.gpr[31] = (0x08AFF3B8u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(904));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF3B8u) goto L_08AFF3B8;
    return;
L_08AFF3B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF3CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFF3F0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 600u, 0x08B02470u>(ctx, &aot_mem) && ctx.pc == 0x08AFF3F0u) goto L_08AFF3F0;
    return;
L_08AFF3F0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
      if (branch_taken) {
          goto L_08AFF488;
      }
      goto L_08AFF400;
    }
L_08AFF400:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 11u);
      if (branch_taken) {
          goto L_08AFF410;
      }
      goto L_08AFF408;
    }
L_08AFF408:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF44C;
      }
      goto L_08AFF410;
    }
L_08AFF410:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08AFF428;
    }
    goto L_08AFF418;
L_08AFF418:
    ctx.gpr[31] = (0x08AFF420u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF420u) goto L_08AFF420;
    return;
L_08AFF420:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08AFF428;
L_08AFF428:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFF438u);
    ctx.gpr[7] = (0u | 78u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF438u) goto L_08AFF438;
    return;
L_08AFF438:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF444u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF444u) goto L_08AFF444;
    return;
L_08AFF444:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF66C;
      }
      goto L_08AFF44C;
    }
L_08AFF44C:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08AFF464;
    }
    goto L_08AFF454;
L_08AFF454:
    ctx.gpr[31] = (0x08AFF45Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF45Cu) goto L_08AFF45C;
    return;
L_08AFF45C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08AFF464;
L_08AFF464:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFF474u);
    ctx.gpr[7] = (0u | 79u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF474u) goto L_08AFF474;
    return;
L_08AFF474:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF480u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF480u) goto L_08AFF480;
    return;
L_08AFF480:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF66C;
      }
      goto L_08AFF488;
    }
L_08AFF488:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[4] = (0u | 2u);
      if (branch_taken) {
          goto L_08AFF4A4;
      }
      goto L_08AFF498;
    }
L_08AFF498:
    ctx.gpr[7] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFF58C;
      }
      goto L_08AFF4A4;
    }
L_08AFF4A4:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF504;
      }
      goto L_08AFF4AC;
    }
L_08AFF4AC:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
        goto L_08AFF4C4;
    }
    goto L_08AFF4B4;
L_08AFF4B4:
    ctx.gpr[31] = (0x08AFF4BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF4BCu) goto L_08AFF4BC;
    return;
L_08AFF4BC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    goto L_08AFF4C4;
L_08AFF4C4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(376));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AFF4DCu);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFF4DCu) goto L_08AFF4DC;
    return;
L_08AFF4DC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AFF4F0u);
    ctx.gpr[7] = (0u | 208u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF4F0u) goto L_08AFF4F0;
    return;
L_08AFF4F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF4FCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF4FCu) goto L_08AFF4FC;
    return;
L_08AFF4FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF66C;
      }
      goto L_08AFF504;
    }
L_08AFF504:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF550;
      }
      goto L_08AFF514;
    }
L_08AFF514:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08AFF52C;
    }
    goto L_08AFF51C;
L_08AFF51C:
    ctx.gpr[31] = (0x08AFF524u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF524u) goto L_08AFF524;
    return;
L_08AFF524:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08AFF52C;
L_08AFF52C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFF53Cu);
    ctx.gpr[7] = (0u | 72u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF53Cu) goto L_08AFF53C;
    return;
L_08AFF53C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF548u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF548u) goto L_08AFF548;
    return;
L_08AFF548:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF66C;
      }
      goto L_08AFF550;
    }
L_08AFF550:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08AFF568;
    }
    goto L_08AFF558;
L_08AFF558:
    ctx.gpr[31] = (0x08AFF560u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF560u) goto L_08AFF560;
    return;
L_08AFF560:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08AFF568;
L_08AFF568:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFF578u);
    ctx.gpr[7] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF578u) goto L_08AFF578;
    return;
L_08AFF578:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF584u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF584u) goto L_08AFF584;
    return;
L_08AFF584:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF66C;
      }
      goto L_08AFF58C;
    }
L_08AFF58C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF5EC;
      }
      goto L_08AFF594;
    }
L_08AFF594:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
        goto L_08AFF5AC;
    }
    goto L_08AFF59C;
L_08AFF59C:
    ctx.gpr[31] = (0x08AFF5A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF5A4u) goto L_08AFF5A4;
    return;
L_08AFF5A4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    goto L_08AFF5AC;
L_08AFF5AC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(376));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AFF5C4u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFF5C4u) goto L_08AFF5C4;
    return;
L_08AFF5C4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AFF5D8u);
    ctx.gpr[7] = (0u | 209u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF5D8u) goto L_08AFF5D8;
    return;
L_08AFF5D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF5E4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF5E4u) goto L_08AFF5E4;
    return;
L_08AFF5E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF66C;
      }
      goto L_08AFF5EC;
    }
L_08AFF5EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF638;
      }
      goto L_08AFF5FC;
    }
L_08AFF5FC:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08AFF614;
    }
    goto L_08AFF604;
L_08AFF604:
    ctx.gpr[31] = (0x08AFF60Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF60Cu) goto L_08AFF60C;
    return;
L_08AFF60C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08AFF614;
L_08AFF614:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFF624u);
    ctx.gpr[7] = (0u | 92u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF624u) goto L_08AFF624;
    return;
L_08AFF624:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF630u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF630u) goto L_08AFF630;
    return;
L_08AFF630:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF66C;
      }
      goto L_08AFF638;
    }
L_08AFF638:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08AFF650;
    }
    goto L_08AFF640;
L_08AFF640:
    ctx.gpr[31] = (0x08AFF648u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AFF648u) goto L_08AFF648;
    return;
L_08AFF648:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08AFF650;
L_08AFF650:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFF660u);
    ctx.gpr[7] = (0u | 91u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF660u) goto L_08AFF660;
    return;
L_08AFF660:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF66Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08AFF66Cu) goto L_08AFF66C;
    return;
L_08AFF66C:
    ctx.gpr[31] = (0x08AFF674u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AFF674u) goto L_08AFF674;
    return;
L_08AFF674:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF688u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14680));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08AFF688u) goto L_08AFF688;
    return;
L_08AFF688:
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
L_08AFF6A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFF6B4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 495u, 0x08B72AC8u>(ctx, &aot_mem) && ctx.pc == 0x08AFF6B4u) goto L_08AFF6B4;
    return;
L_08AFF6B4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF6C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFF6D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 503u, 0x08B72B88u>(ctx, &aot_mem) && ctx.pc == 0x08AFF6D4u) goto L_08AFF6D4;
    return;
L_08AFF6D4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF6E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFF87C;
      }
      goto L_08AFF700;
    }
L_08AFF700:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31272));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(558), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AFF730;
      }
      goto L_08AFF71C;
    }
L_08AFF71C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFF728u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 567u, 0x08A062D0u>(ctx, &aot_mem) && ctx.pc == 0x08AFF728u) goto L_08AFF728;
    return;
L_08AFF728:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-5));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    goto L_08AFF730;
L_08AFF730:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
        goto L_08AFF748;
    }
    goto L_08AFF73C;
L_08AFF73C:
    ctx.gpr[31] = (0x08AFF744u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AFF744u) goto L_08AFF744;
    return;
L_08AFF744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    goto L_08AFF748;
L_08AFF748:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[31] = (0x08AFF754u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 199u, 0x08B6D008u>(ctx, &aot_mem) && ctx.pc == 0x08AFF754u) goto L_08AFF754;
    return;
L_08AFF754:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AFF764u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 422u, 0x0880DD60u>(ctx, &aot_mem) && ctx.pc == 0x08AFF764u) goto L_08AFF764;
    return;
L_08AFF764:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(716)));
      if (branch_taken) {
          goto L_08AFF78C;
      }
      goto L_08AFF778;
    }
L_08AFF778:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AFF77C;
L_08AFF77C:
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFF77C;
      }
      goto L_08AFF78C;
    }
L_08AFF78C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF79C;
      }
      goto L_08AFF794;
    }
L_08AFF794:
    ctx.gpr[31] = (0x08AFF79Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AFF79Cu) goto L_08AFF79C;
    return;
L_08AFF79C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(368)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF7B0;
      }
      goto L_08AFF7A8;
    }
L_08AFF7A8:
    ctx.gpr[31] = (0x08AFF7B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AFF7B0u) goto L_08AFF7B0;
    return;
L_08AFF7B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(372)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF7C4;
      }
      goto L_08AFF7BC;
    }
L_08AFF7BC:
    ctx.gpr[31] = (0x08AFF7C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AFF7C4u) goto L_08AFF7C4;
    return;
L_08AFF7C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF7D8;
      }
      goto L_08AFF7D0;
    }
L_08AFF7D0:
    ctx.gpr[31] = (0x08AFF7D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 668u, 0x089CFCC8u>(ctx, &aot_mem) && ctx.pc == 0x08AFF7D8u) goto L_08AFF7D8;
    return;
L_08AFF7D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF7E4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 438u, 0x08B41FA4u>(ctx, &aot_mem) && ctx.pc == 0x08AFF7E4u) goto L_08AFF7E4;
    return;
L_08AFF7E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF810;
      }
      goto L_08AFF7F4;
    }
L_08AFF7F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5484)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5484), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AFF810;
L_08AFF810:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF83C;
      }
      goto L_08AFF820;
    }
L_08AFF820:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5488)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5488), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AFF83C;
L_08AFF83C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(384));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AFF860;
      }
      goto L_08AFF848;
    }
L_08AFF848:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
        goto L_08AFF860;
    }
    goto L_08AFF854;
L_08AFF854:
    ctx.gpr[31] = (0x08AFF85Cu);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(440));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AFF85Cu) goto L_08AFF85C;
    return;
L_08AFF85C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AFF860;
L_08AFF860:
    ctx.gpr[31] = (0x08AFF868u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 540u, 0x08A665B4u>(ctx, &aot_mem) && ctx.pc == 0x08AFF868u) goto L_08AFF868;
    return;
L_08AFF868:
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF87C;
      }
      goto L_08AFF874;
    }
L_08AFF874:
    ctx.gpr[31] = (0x08AFF87Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AFF6C0;
L_08AFF87C:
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
L_08AFF894:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFF8B0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 1148u, 0x08ACFE50u>(ctx, &aot_mem) && ctx.pc == 0x08AFF8B0u) goto L_08AFF8B0;
    return;
L_08AFF8B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(556), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(5))))));
    ctx.gpr[31] = (0x08AFF8D0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(557), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 570u, 0x08AA2670u>(ctx, &aot_mem) && ctx.pc == 0x08AFF8D0u) goto L_08AFF8D0;
    return;
L_08AFF8D0:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(565), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF8E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(562)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFF938;
      }
      goto L_08AFF910;
    }
L_08AFF910:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(564)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF930;
      }
      goto L_08AFF91C;
    }
L_08AFF91C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2276)));
        goto L_08AFF940;
    }
    goto L_08AFF928;
L_08AFF928:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF96C;
      }
      goto L_08AFF930;
    }
L_08AFF930:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFF938;
    }
L_08AFF938:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFF940;
    }
L_08AFF940:
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
      if (branch_taken) {
          goto L_08AFF988;
      }
      goto L_08AFF94C;
    }
L_08AFF94C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
      if (branch_taken) {
          goto L_08AFF96C;
      }
      goto L_08AFF95C;
    }
L_08AFF95C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFF988;
      }
      goto L_08AFF96C;
    }
L_08AFF96C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (0u | 2u);
      if (branch_taken) {
          goto L_08AFF990;
      }
      goto L_08AFF980;
    }
L_08AFF980:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA6C;
      }
      goto L_08AFF988;
    }
L_08AFF988:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFF990;
    }
L_08AFF990:
    ctx.gpr[19] = (0u | 55u);
    ctx.gpr[18] = (0u | 58u);
    goto L_08AFF998;
L_08AFF998:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF9A4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFF9A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AFF9F0;
      }
      goto L_08AFF9AC;
    }
L_08AFF9AC:
    ctx.gpr[31] = (0x08AFF9B4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFF9B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2276)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AFFA0C;
      }
      goto L_08AFF9C0;
    }
L_08AFF9C0:
    ctx.gpr[31] = (0x08AFF9C8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFF9C8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AFF9F0;
      }
      goto L_08AFF9D8;
    }
L_08AFF9D8:
    ctx.gpr[31] = (0x08AFF9E0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFF9E0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFFA0C;
      }
      goto L_08AFF9F0;
    }
L_08AFF9F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF9FCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFF9FC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AFFA14;
      }
      goto L_08AFFA04;
    }
L_08AFFA04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA44;
      }
      goto L_08AFFA0C;
    }
L_08AFFA0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFFA14;
    }
L_08AFFA14:
    ctx.gpr[31] = (0x08AFFA1Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFFA1C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AFFA44;
      }
      goto L_08AFFA2C;
    }
L_08AFFA2C:
    ctx.gpr[31] = (0x08AFFA34u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFF35C;
L_08AFFA34:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFFA64;
      }
      goto L_08AFFA44;
    }
L_08AFFA44:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF998;
      }
      goto L_08AFFA5C;
    }
L_08AFFA5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA6C;
      }
      goto L_08AFFA64;
    }
L_08AFFA64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFFA6C;
    }
L_08AFFA6C:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(612)));
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFAB4;
      }
      goto L_08AFFA7C;
    }
L_08AFFA7C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFFAB4;
      }
      goto L_08AFFA84;
    }
L_08AFFA84:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AFFAA4;
      }
      goto L_08AFFA8C;
    }
L_08AFFA8C:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AFFAAC;
      }
      goto L_08AFFA94;
    }
L_08AFFA94:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AFFAAC;
      }
      goto L_08AFFA9C;
    }
L_08AFFA9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFFAA4;
    }
L_08AFFAA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFFAAC;
    }
L_08AFFAAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFAB8;
      }
      goto L_08AFFAB4;
    }
L_08AFFAB4:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AFFAB8;
L_08AFFAB8:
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
L_08AFFAD8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFAE0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFAE8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFAF0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFAF8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFB00:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFB08:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFB10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[21]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[21] = (ctx.gpr[6] & 255u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFFB70;
      }
      goto L_08AFFB48;
    }
L_08AFFB48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const bool branch_taken = 0u != 0u;
    ctx.gpr[18] = (0u | 2u);
      if (branch_taken) {
          goto L_08AFFB78;
      }
      goto L_08AFFB68;
    }
L_08AFFB68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AFFB94;
      }
      goto L_08AFFB70;
    }
L_08AFFB70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFCCC;
      }
      goto L_08AFFB78;
    }
L_08AFFB78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AFFB94;
      }
      goto L_08AFFB88;
    }
L_08AFFB88:
    ctx.gpr[31] = (0x08AFFB90u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AFFB90u) goto L_08AFFB90;
    return;
L_08AFFB90:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_08AFFB94;
L_08AFFB94:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AFFBACu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AFFBACu) goto L_08AFFBAC;
    return;
L_08AFFBAC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC18;
      }
      goto L_08AFFBC0;
    }
L_08AFFBC0:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFFBDC;
      }
      goto L_08AFFBC8;
    }
L_08AFFBC8:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFFBD4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 921u, 0x0885FA00u>(ctx, &aot_mem) && ctx.pc == 0x08AFFBD4u) goto L_08AFFBD4;
    return;
L_08AFFBD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC8C;
      }
      goto L_08AFFBDC;
    }
L_08AFFBDC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFFBFC;
      }
      goto L_08AFFBE8;
    }
L_08AFFBE8:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFFBF4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 919u, 0x0885F9D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFFBF4u) goto L_08AFFBF4;
    return;
L_08AFFBF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC8C;
      }
      goto L_08AFFBFC;
    }
L_08AFFBFC:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC8C;
      }
      goto L_08AFFC04;
    }
L_08AFFC04:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFFC10u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 917u, 0x0885F9B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFFC10u) goto L_08AFFC10;
    return;
L_08AFFC10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC8C;
      }
      goto L_08AFFC18;
    }
L_08AFFC18:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08AFFC3Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AFFC3Cu) goto L_08AFFC3C;
    return;
L_08AFFC3C:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFFC58;
      }
      goto L_08AFFC44;
    }
L_08AFFC44:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFFC50u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 926u, 0x0885FD1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFC50u) goto L_08AFFC50;
    return;
L_08AFFC50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC8C;
      }
      goto L_08AFFC58;
    }
L_08AFFC58:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFFC78;
      }
      goto L_08AFFC64;
    }
L_08AFFC64:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFFC70u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 925u, 0x0885FC3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFC70u) goto L_08AFFC70;
    return;
L_08AFFC70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC8C;
      }
      goto L_08AFFC78;
    }
L_08AFFC78:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC8C;
      }
      goto L_08AFFC80;
    }
L_08AFFC80:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AFFC8Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 924u, 0x0885FB5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFC8Cu) goto L_08AFFC8C;
    return;
L_08AFFC8C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AFFCA0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AFFCA0u) goto L_08AFFCA0;
    return;
L_08AFFCA0:
    ctx.gpr[31] = (0x08AFFCA8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AFFCA8u) goto L_08AFFCA8;
    return;
L_08AFFCA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFCCC;
      }
      goto L_08AFFCB8;
    }
L_08AFFCB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFCCC;
      }
      goto L_08AFFCC4;
    }
L_08AFFCC4:
    ctx.gpr[31] = (0x08AFFCCCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AFFCCCu) goto L_08AFFCCC;
    return;
L_08AFFCCC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFCF4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFCFC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFD04:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFD0C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFD14:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFD1C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFD24:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFD2C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFD34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), 0u);
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08AFFDFCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFDFCu) goto L_08AFFDFC;
    return;
L_08AFFDFC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFE18;
      }
      goto L_08AFFE04;
    }
L_08AFFE04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AFFE18;
      }
      goto L_08AFFE10;
    }
L_08AFFE10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFE1C;
      }
      goto L_08AFFE18;
    }
L_08AFFE18:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AFFE1C;
L_08AFFE1C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFE30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFFE48u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 206u, 0x08945644u>(ctx, &aot_mem) && ctx.pc == 0x08AFFE48u) goto L_08AFFE48;
    return;
L_08AFFE48:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AFFE6C;
      }
      goto L_08AFFE58;
    }
L_08AFFE58:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AFFE8C;
      }
      goto L_08AFFE64;
    }
L_08AFFE64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFFE8C;
      }
      goto L_08AFFE6C;
    }
L_08AFFE6C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFE8C;
      }
      goto L_08AFFE78;
    }
L_08AFFE78:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFE8C;
      }
      goto L_08AFFE88;
    }
L_08AFFE88:
    ctx.gpr[4] = (0u | 255u);
    goto L_08AFFE8C;
L_08AFFE8C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFFE98u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 205u, 0x0894563Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFE98u) goto L_08AFFE98;
    return;
L_08AFFE98:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFEA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFFFD0;
      }
      goto L_08AFFED8;
    }
L_08AFFED8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 44u);
    ctx.gpr[31] = (0x08AFFEE8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 553u, 0x08A36480u>(ctx, &aot_mem) && ctx.pc == 0x08AFFEE8u) goto L_08AFFEE8;
    return;
L_08AFFEE8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
      if (branch_taken) {
          goto L_08AFFF40;
      }
      goto L_08AFFEF4;
    }
L_08AFFEF4:
    ctx.gpr[31] = (0x08AFFEFCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFEFCu) goto L_08AFFEFC;
    return;
L_08AFFEFC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
      if (branch_taken) {
          goto L_08AFFF40;
      }
      goto L_08AFFF04;
    }
L_08AFFF04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 38u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(2228));
      if (branch_taken) {
          goto L_08AFFF40;
      }
      goto L_08AFFF14;
    }
L_08AFFF14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 63u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFFF40;
      }
      goto L_08AFFF24;
    }
L_08AFFF24:
    ctx.gpr[31] = (0x08AFFF2Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0059_entry, 59u, 744u, 0x088F3BA8u>(ctx, &aot_mem) && ctx.pc == 0x08AFFF2Cu) goto L_08AFFF2C;
    return;
L_08AFFF2C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFFF3Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 232u, 0x08ADCCB4u>(ctx, &aot_mem) && ctx.pc == 0x08AFFF3Cu) goto L_08AFFF3C;
    return;
L_08AFFF3C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    goto L_08AFFF40;
L_08AFFF40:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFD0;
      }
      goto L_08AFFF48;
    }
L_08AFFF48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFFFB4;
      }
      goto L_08AFFF58;
    }
L_08AFFF58:
    ctx.gpr[31] = (0x08AFFF60u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFF60u) goto L_08AFFF60;
    return;
L_08AFFF60:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFF88;
      }
      goto L_08AFFF68;
    }
L_08AFFF68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AFFF80u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFFF80u) goto L_08AFFF80;
    return;
L_08AFFF80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFA4;
      }
      goto L_08AFFF88;
    }
L_08AFFF88:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFFF94u);
    ctx.gpr[5] = (0u | 57u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 222u, 0x08910CCCu>(ctx, &aot_mem) && ctx.pc == 0x08AFFF94u) goto L_08AFFF94;
    return;
L_08AFFF94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    goto L_08AFFFA4;
L_08AFFFA4:
    ctx.gpr[31] = (0x08AFFFACu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 854u, 0x0890B608u>(ctx, &aot_mem) && ctx.pc == 0x08AFFFACu) goto L_08AFFFAC;
    return;
L_08AFFFAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFD0;
      }
      goto L_08AFFFB4;
    }
L_08AFFFB4:
    ctx.gpr[7] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08AFFFD0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 653u, 0x0891F338u>(ctx, &aot_mem) && ctx.pc == 0x08AFFFD0u) goto L_08AFFFD0;
    return;
L_08AFFFD0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (2237u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 20u, 0x08B000F4u>(ctx, &aot_mem); return;
      }
      goto L_08AFFFE4;
    }
L_08AFFFE4:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[20] = (8u << 16u);
    goto L_08AFFFEC;
L_08AFFFEC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFFFF8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AFF35C;
L_08AFFFF8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 19u, 0x08B000E0u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 1u, 0x08B00000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0190(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0190_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_190(Runtime &runtime) {
    runtime.register_generated_unit(190u, 0x08AFC000u, 16384u, &recomp_unit_0190, &recomp_unit_0190_entry);
    runtime.register_function(0x08AFC000u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC008u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC028u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC034u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC048u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC078u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC08Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC114u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC11Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC130u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC174u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC188u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC1C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC1F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC224u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC22Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC240u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC270u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC298u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC2CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC2E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC320u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC328u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC348u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC350u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC368u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC370u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC378u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC380u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC390u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC44Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC498u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC4B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC4E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC504u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC558u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC55Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC884u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC898u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC904u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC918u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC92Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBD8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDD8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCED0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFDCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD008u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD010u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD018u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD020u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD028u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD044u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD054u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD05Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD078u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD090u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD098u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD09Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD120u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD13Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD14Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD15Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD164u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD19Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD220u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD228u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD234u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD24Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD258u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD264u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD270u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD28Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD290u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD300u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD308u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD314u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD31Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD324u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD32Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD33Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD344u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD34Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD354u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD35Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD364u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD36Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD374u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD394u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD398u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD400u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD408u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD434u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD480u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD488u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD490u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD498u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD518u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD538u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD60Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD614u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD624u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD638u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD654u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD66Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD670u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD734u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD74Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD760u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD778u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD780u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD798u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD79Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD7C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD7F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD810u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD818u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD820u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD830u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD90Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD930u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD980u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD98Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD9C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD9F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDABCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCD8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCE4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFBCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFDCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFE4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE00Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE038u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE044u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE050u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE058u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE064u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE06Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE074u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE07Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE080u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE088u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE090u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE098u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE114u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE134u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE13Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE14Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE158u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE160u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE170u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE178u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE180u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE18Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE194u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE19Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE200u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE238u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE254u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE264u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE268u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE284u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE2E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE2ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE2F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE304u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE30Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE314u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE330u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE338u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE340u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE350u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE360u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE368u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE374u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE384u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE38Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE394u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE39Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE400u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE418u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE420u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE428u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE42Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE46Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE484u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE48Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE494u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE504u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE50Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE520u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE53Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE544u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE54Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE560u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE568u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE570u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE578u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE584u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE600u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE618u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE640u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE648u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE650u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE660u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE668u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE674u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE67Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE688u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE698u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE704u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE70Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE714u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE71Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE724u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE730u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE738u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE744u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE750u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE75Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE768u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE76Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE774u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE780u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE78Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE798u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE800u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE80Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE818u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE824u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE82Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE834u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE864u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE900u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE910u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE91Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE928u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE930u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE940u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE948u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE954u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE960u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE968u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE970u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE97Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE984u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE98Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE994u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE99Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEACCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAD8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEDCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF018u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF040u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF06Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF098u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF100u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF128u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF144u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF154u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF170u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF178u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF180u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF188u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF190u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF198u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF1CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF1E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF1FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF204u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF20Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF214u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF21Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF234u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF240u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF264u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF270u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF300u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF328u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF338u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF340u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF348u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF354u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF35Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF370u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF394u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF39Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF400u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF408u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF410u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF418u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF420u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF428u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF438u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF444u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF44Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF454u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF45Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF464u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF474u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF480u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF488u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF498u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF504u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF514u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF51Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF524u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF52Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF53Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF548u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF550u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF558u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF560u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF568u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF578u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF584u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF58Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF594u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF59Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF604u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF60Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF614u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF624u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF630u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF638u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF640u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF648u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF650u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF660u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF66Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF674u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF688u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF700u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF71Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF728u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF730u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF73Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF744u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF748u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF754u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF764u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF778u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF77Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF78Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF794u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF79Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF810u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF820u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF83Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF848u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF854u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF85Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF860u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF868u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF874u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF87Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF894u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF910u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF91Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF928u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF930u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF938u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF940u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF94Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF95Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF96Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF980u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF988u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF990u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF998u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAD8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBDCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFDFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFED8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFE4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFF8u, &recomp_unit_0190, "recomp_unit_0190");
}
} // namespace psprecomp
