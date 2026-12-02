#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0201[4093] = {
    1, 0, 0, 0, 0, 0, 2, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 6, 0, 0, 0, 0, 0, 7, 0, 0, 8, 0, 9, 0, 10, 0, 0, 0, 11, 0, 0, 12, 0, 13, 0, 0, 14, 0, 0, 0, 0,
    0, 15, 0, 0, 16, 0, 0, 17, 0, 0, 0, 18, 0, 19, 0, 20, 21, 0, 0, 0, 0, 0, 0, 22, 0, 23, 0, 0, 0, 0, 0, 24,
    0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 26, 27, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 29, 0, 0, 30, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 33, 34, 0, 35, 0, 0, 0, 0, 0, 36,
    0, 0, 0, 37, 0, 38, 0, 39, 40, 0, 0, 41, 0, 0, 0, 0, 0, 42, 0, 0, 0, 43, 0, 44, 0, 45, 46, 47, 0, 0, 0, 48,
    49, 0, 0, 0, 50, 51, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 54, 0, 0, 55, 0, 0, 56, 0, 57, 0, 58, 59, 0, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0,
    0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 64, 0, 0, 0, 65, 0, 0, 0, 66, 0, 67, 0,
    0, 68, 0, 69, 0, 0, 0, 70, 0, 71, 0, 0, 72, 0, 0, 0, 73, 74, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0, 0, 0, 0,
    0, 77, 0, 0, 78, 0, 0, 0, 0, 0, 79, 80, 0, 0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0,
    83, 0, 0, 0, 84, 0, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 87, 0, 0, 0, 0, 0, 0,
    0, 88, 0, 89, 90, 0, 0, 0, 0, 0, 0, 91, 0, 92, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 94, 0, 0, 0, 0, 0, 95, 96,
    0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 98, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 101, 0, 0, 0,
    0, 0, 102, 0, 0, 103, 0, 0, 104, 0, 105, 0, 0, 106, 107, 0, 0, 0, 108, 0, 109, 0, 110, 0, 0, 111, 0, 112, 0, 113, 0, 0,
    0, 0, 0, 0, 0, 114, 0, 0, 115, 0, 116, 0, 117, 0, 118, 0, 119, 0, 0, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 0, 121,
    0, 122, 0, 0, 123, 0, 124, 0, 125, 0, 0, 0, 0, 0, 126, 0, 127, 0, 0, 128, 0, 129, 0, 130, 0, 0, 0, 0, 0, 131, 0, 0,
    0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 134, 0, 0, 135, 0, 0, 136, 0, 0, 0, 137, 0, 0,
    138, 0, 0, 139, 0, 0, 140, 0, 141, 0, 142, 0, 0, 0, 0, 0, 143, 0, 144, 0, 145, 0, 0, 0, 146, 0, 0, 147, 0, 0, 0, 148,
    0, 0, 0, 0, 0, 0, 0, 149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 151, 0, 0, 152, 0, 0, 0, 0, 153, 0,
    0, 154, 0, 0, 0, 0, 0, 155, 0, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 0,
    0, 0, 158, 0, 0, 0, 0, 0, 0, 0, 159, 160, 0, 161, 0, 0, 0, 162, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 164, 0, 0, 165, 0, 0, 166, 0, 0, 167, 0, 0, 168, 0, 0, 0, 0, 0, 0, 169, 0, 0, 0, 0, 0, 170, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 171, 0, 0, 172, 0, 0, 173, 0, 174, 0, 0, 0, 0, 0, 0, 175, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 177, 0, 0, 178, 0, 0, 0, 179, 0, 0, 0, 180, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 182, 0,
    0, 183, 0, 184, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 187, 0, 0,
    0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 190, 0, 0, 0, 191, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 193, 0, 0, 194, 0, 0, 0, 195, 0, 0, 196, 0, 0, 0, 0, 0, 197, 0, 0, 198, 0, 0, 0, 0, 0, 199, 0,
    0, 0, 200, 0, 201, 0, 202, 0, 0, 203, 0, 0, 0, 0, 0, 204, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0, 0, 0,
    0, 0, 207, 0, 0, 0, 0, 0, 0, 0, 208, 209, 0, 210, 0, 0, 0, 211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 213, 0, 0, 214, 0, 0, 215, 0, 216, 0, 217, 0, 0, 218, 0, 219, 0, 220, 0, 221, 0, 0, 0, 0, 0, 222, 0,
    223, 0, 0, 0, 0, 0, 0, 224, 0, 225, 0, 0, 226, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 0,
    0, 229, 0, 0, 0, 0, 0, 0, 0, 230, 0, 0, 0, 0, 0, 0, 231, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 233, 0, 0,
    0, 234, 0, 0, 0, 0, 0, 235, 0, 0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 0, 0, 0, 0, 0, 238, 0, 0, 239, 0,
    0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 241, 0, 242, 0, 243, 0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    245, 0, 0, 246, 0, 0, 247, 0, 0, 0, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 250, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0, 253, 0, 0, 0, 0, 0, 0, 254, 0, 0, 0, 255, 256,
    0, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 259, 0, 0, 0, 0, 260, 0, 0, 261, 262, 0, 0, 0, 0, 0,
    0, 0, 0, 263, 0, 264, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 266, 0, 0, 0, 0, 0, 267, 268, 0, 0, 0, 0, 269, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 270, 0, 0, 271, 0, 0, 0, 272, 0, 0, 0, 273, 0, 0, 0, 274, 0, 0, 0, 0, 0, 275, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 276, 0, 0, 277, 0, 0, 0, 278, 0, 0, 0, 0, 279, 0, 0, 0, 0, 280, 0, 281, 0, 0, 0, 0, 282, 0, 0,
    0, 0, 283, 0, 284, 0, 0, 0, 0, 285, 0, 0, 0, 0, 286, 0, 287, 0, 0, 0, 0, 288, 0, 0, 0, 0, 289, 0, 290, 0, 0, 0,
    291, 0, 0, 0, 292, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 295, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 296, 0, 297, 0, 298, 299, 0, 0, 0, 0, 0, 0, 0, 0, 300, 0, 301, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 303, 0,
    0, 0, 0, 0, 0, 0, 304, 305, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 308, 0, 0, 0,
    0, 0, 0, 309, 0, 0, 0, 0, 310, 0, 311, 312, 0, 0, 0, 0, 0, 0, 0, 0, 313, 0, 314, 0, 0, 0, 0, 0, 0, 0, 315, 0,
    0, 316, 0, 0, 0, 0, 0, 317, 318, 0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 321, 0, 0, 0, 0, 0, 0, 322, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 323, 0, 0, 324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 326, 0, 0, 0, 0, 0, 0,
    0, 0, 327, 0, 328, 0, 0, 0, 0, 0, 0, 0, 329, 0, 0, 330, 0, 0, 0, 0, 0, 331, 332, 0, 0, 0, 0, 0, 0, 333, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0,
    335, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 336, 0, 0, 337, 0, 0, 338, 0, 339, 0, 0, 0, 0, 340, 0, 341, 0, 0,
    0, 0, 342, 0, 343, 344, 0, 345, 0, 0, 346, 0, 0, 347, 0, 0, 0, 348, 0, 349, 0, 350, 0, 0, 0, 351, 0, 0, 0, 352, 0, 0,
    353, 0, 0, 0, 0, 0, 354, 0, 355, 0, 0, 0, 0, 0, 356, 0, 357, 0, 0, 0, 0, 0, 358, 0, 0, 0, 359, 0, 0, 360, 0, 0,
    0, 0, 361, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 363, 0, 364, 365, 0, 0, 0, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 369,
    0, 370, 0, 0, 371, 0, 0, 0, 0, 372, 0, 0, 373, 0, 0, 0, 0, 0, 0, 374, 0, 0, 0, 375, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 377, 0, 0, 378, 0, 379, 0, 0, 0, 0, 380, 0, 381, 0, 0, 0, 0, 0, 382, 0, 383, 0,
    384, 0, 385, 0, 0, 386, 0, 0, 387, 0, 0, 0, 388, 0, 389, 0, 390, 0, 0, 0, 391, 0, 0, 0, 392, 0, 0, 393, 0, 0, 0, 0,
    0, 394, 0, 395, 0, 0, 0, 396, 0, 0, 397, 0, 0, 0, 0, 0, 0, 0, 398, 0, 399, 0, 0, 0, 400, 0, 0, 0, 401, 0, 0, 402,
    0, 0, 0, 0, 403, 0, 0, 0, 0, 0, 0, 0, 404, 0, 0, 0, 0, 405, 0, 406, 0, 0, 0, 0, 407, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 0, 410, 0, 0, 0, 0, 0, 411, 412, 0, 0, 0,
    0, 0, 0, 0, 0, 413, 0, 414, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 416, 0, 0, 0, 0, 0, 417, 418, 0, 0, 0, 0, 0, 419,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 0, 0, 0,
    0, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 424, 0, 0, 425, 0, 0, 0, 0, 426, 427, 0, 0, 0, 0, 0, 0,
    0, 0, 428, 0, 429, 0, 0, 0, 0, 0, 0, 0, 430, 0, 0, 431, 0, 0, 0, 0, 0, 432, 433, 0, 0, 0, 0, 0, 0, 434, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 435, 0, 0, 436, 0, 0, 0, 437, 0, 0, 438, 0, 0, 439, 0, 0, 0, 0, 0, 440, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 441, 0, 0, 442, 0, 0, 0, 443, 0, 0, 0, 444, 0, 0, 445, 0, 0, 0, 446, 0, 447, 0, 448, 0, 449, 450,
    0, 0, 0, 0, 0, 0, 0, 0, 451, 0, 452, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 454, 0, 0, 0, 0, 0, 455, 456, 0, 0, 0,
    0, 0, 0, 457, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 459, 0, 0, 0, 460, 0, 0, 0, 461, 0, 0, 0, 0, 462,
    463, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 465, 0, 0, 0, 0, 0, 0, 0, 466, 0, 0, 467, 0, 0, 0, 0, 0, 468, 469, 0, 0,
    0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 474, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 475, 0, 0, 476, 0, 0, 0, 477, 0, 0, 0, 478, 0, 0, 0, 479, 0, 0, 0, 0, 0, 480, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 481, 0, 0, 482, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 0, 0, 484, 0, 0, 0, 485, 0, 0, 0, 0, 0,
    486, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 487, 0, 0, 488, 0, 0, 489, 0, 490, 0, 491, 0, 0, 0, 492, 0, 493, 0, 494, 0, 0,
    495, 0, 496, 0, 497, 0, 0, 498, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 500, 0, 501, 0, 502, 0,
    0, 503, 0, 0, 0, 0, 0, 0, 504, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 0, 0, 0, 0, 0, 0, 506, 0, 0, 507, 0, 0, 0,
    0, 0, 508, 0, 0, 509, 510, 0, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 513, 0, 0, 0, 0,
    0, 514, 0, 0, 515, 0, 516, 517, 0, 0, 0, 0, 0, 518, 0, 0, 519, 0, 520, 0, 521, 0, 0, 0, 0, 0, 522, 0, 0, 523, 0, 524,
    0, 525, 0, 526, 0, 527, 0, 0, 0, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 529, 0, 0, 530, 0, 0, 0, 0, 0,
    0, 0, 0, 531, 0, 532, 0, 533, 0, 0, 0, 0, 0, 0, 0, 534, 0, 535, 0, 536, 0, 0, 0, 0, 0, 0, 537, 0, 538, 539, 0, 0,
    0, 540, 0, 541, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 544, 0, 0, 0,
    545, 0, 0, 0, 0, 546, 0, 547, 548, 0, 0, 0, 0, 0, 0, 0, 0, 549, 0, 550, 0, 0, 0, 0, 0, 0, 0, 551, 0, 0, 552, 0,
    0, 0, 0, 0, 553, 554, 0, 0, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0, 0, 0, 0, 0, 0, 556, 0, 0, 557, 0, 0, 0, 558, 0,
    0, 0, 0, 559, 0, 0, 560, 0, 561, 0, 0, 0, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0, 0, 0, 563, 0, 0, 564, 0, 0, 0, 0,
    565, 0, 0, 566, 0, 0, 0, 0, 567, 0, 568, 0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 570, 0, 0, 0, 0, 0, 0, 0, 0, 0, 571,
    0, 0, 572, 0, 0, 0, 573, 0, 0, 0, 574, 0, 0, 0, 575, 0, 0, 0, 0, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0, 0, 577, 0,
    0, 578, 0, 0, 0, 0, 0, 0, 0, 0, 579, 0, 580, 581, 0, 0, 0, 0, 0, 0, 582, 0, 583, 0, 0, 0, 0, 0, 0, 0, 584, 0,
    0, 585, 0, 0, 0, 0, 0, 586, 587, 0, 0, 0, 0, 0, 588, 0, 0, 0, 0, 0, 0, 0, 589, 0, 0, 0, 590, 0, 0, 0, 0, 591,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 593, 0, 0, 594, 0, 595, 0, 596, 597, 0, 0, 598, 0, 0, 0, 0, 599,
    0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0, 0, 0, 0, 601, 0, 0, 0, 0, 0, 0, 602, 0, 0, 0, 0, 0, 0, 0, 603, 0,
    0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0, 0, 605, 0, 0, 606, 0, 0, 607, 0, 608, 609, 0, 0, 0, 0, 0, 0, 0,
    0, 610, 0, 611, 0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 613, 0, 0, 0, 0, 0, 614, 615, 0, 0, 0, 0, 0, 616, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 619, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 621,
    0, 0, 622, 0, 0, 0, 623, 0, 0, 0, 0, 624, 0, 0, 0, 625, 0, 0, 0, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    627, 0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0, 0, 0, 0, 0, 0, 630, 0, 0, 631, 0, 0, 0,
    632, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 636, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 637, 0, 0, 638, 0, 0, 0, 0, 639, 0, 640, 0, 0, 0, 0, 0, 641, 0, 0, 0, 0, 0, 0, 0, 0, 0, 642, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 644, 0, 0, 0, 645, 0, 646, 0, 0, 0, 647, 0, 0, 648, 0, 0, 0, 0, 0,
    0, 0, 649, 0, 0, 0, 0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 0, 652, 0, 0, 0, 653, 0, 0, 0, 654, 0, 0,
    655, 0, 656, 0, 657, 0, 0, 0, 0, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 0, 660, 0, 0, 0,
    661, 0, 662, 0, 0, 663, 0, 0, 664, 0, 665, 0, 666, 0, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 0, 668, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 669, 0, 0, 670, 0, 0, 0, 671, 0, 0, 672, 0, 0, 673, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    675, 0, 0, 676, 0, 0, 0, 677, 0, 0, 0, 678, 0, 679, 0, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 681,
    0, 0, 682, 0, 0, 0, 683, 0, 0, 0, 0, 684, 0, 0, 0, 685, 0, 0, 686, 0, 687, 0, 688, 689, 0, 0, 0, 0, 0, 0, 690, 0,
    691, 0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 693, 0, 0, 0, 0, 0, 694, 695, 0, 0, 0, 0, 0, 0, 696, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 697, 0, 0, 698, 0, 0, 0, 0, 699, 0, 0, 0, 700, 0, 701, 702, 0, 0, 0, 0, 0, 0, 703, 0, 704, 0, 0, 0, 0,
    0, 0, 0, 705, 0, 0, 706, 0, 0, 0, 0, 0, 707, 708, 0, 0, 0, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0,
    0, 711, 0, 0, 0, 712, 0, 713, 0, 0, 0, 714, 0, 715, 716, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 718, 0, 0, 0, 0, 0, 0,
    0, 719, 0, 0, 720, 0, 0, 0, 0, 0, 721, 722, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0,
    0, 725, 0, 0, 0, 726, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 728, 0, 729, 730, 0, 0, 0, 0, 0, 0, 0, 0, 731, 0, 732,
    0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 734, 0, 0, 0, 0, 0, 735, 736, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 738, 0, 0, 739, 0, 0, 0, 740, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 742, 0, 743, 744, 0, 0, 0, 0, 0,
    0, 0, 0, 745, 0, 746, 0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 748, 0, 0, 0, 0, 0, 749, 750, 0, 0, 0, 0, 0, 0, 751, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 753, 0, 0, 0, 754, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 758, 0, 0, 759, 0, 0, 760, 0, 761, 0, 0,
    0, 0, 0, 762, 0, 763, 0, 0, 764, 0, 0, 0, 0, 765, 0, 0, 0, 0, 0, 0, 0, 0, 0, 766, 0, 0, 767, 0, 0, 768, 0, 0,
    769, 0, 770, 0, 771, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 0, 0, 0, 773, 0, 0, 0, 0, 0, 0, 0, 774,
    0, 0, 775, 0, 0, 776, 0, 777, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 779, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 782, 0, 0, 783, 0, 784, 0, 0, 0, 0,
    785, 0, 786, 0, 0, 0, 0, 787, 0, 788, 789, 0, 790, 0, 0, 791, 0, 0, 792, 0, 0, 0, 793, 0, 0, 0, 0, 0, 0, 0, 794, 0,
    795, 0, 0, 0, 796, 0, 797, 0, 798, 0, 0, 0, 799, 0, 800, 801, 0, 0, 802, 0, 0, 0, 803, 0, 0, 804, 0, 0, 805, 0, 0, 0,
    0, 0, 806, 0, 807, 0, 0, 0, 0, 0, 808, 0, 0, 0, 809, 0, 0, 810, 0, 0, 0, 0, 811, 0, 0, 0, 0, 0, 0, 0, 812, 0,
    0, 0, 0, 813, 0, 814, 0, 0, 0, 0, 815, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 816, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 817, 0, 0, 818, 0, 0, 0, 0, 0, 0, 819, 0, 0, 820, 0, 821, 0, 0, 0, 822, 0, 823, 0, 0, 0, 0, 824,
    0, 825, 826, 0, 827, 0, 0, 828, 0, 829, 0, 0, 0, 0, 830, 0, 0, 0, 0, 831, 0, 0, 0, 0, 0, 0, 832, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 833, 0, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 0, 0, 0, 0, 836,
};
void recomp_unit_0201_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B28000u;
        entry_id = (entry_delta < 16372u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0201[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B28000;
    case 2u: goto L_08B28018;
    case 3u: goto L_08B28024;
    case 4u: goto L_08B2804C;
    case 5u: goto L_08B2807C;
    case 6u: goto L_08B28088;
    case 7u: goto L_08B280A0;
    case 8u: goto L_08B280AC;
    case 9u: goto L_08B280B4;
    case 10u: goto L_08B280BC;
    case 11u: goto L_08B280CC;
    case 12u: goto L_08B280D8;
    case 13u: goto L_08B280E0;
    case 14u: goto L_08B280EC;
    case 15u: goto L_08B28104;
    case 16u: goto L_08B28110;
    case 17u: goto L_08B2811C;
    case 18u: goto L_08B2812C;
    case 19u: goto L_08B28134;
    case 20u: goto L_08B2813C;
    case 21u: goto L_08B28140;
    case 22u: goto L_08B2815C;
    case 23u: goto L_08B28164;
    case 24u: goto L_08B2817C;
    case 25u: goto L_08B28190;
    case 26u: goto L_08B281B0;
    case 27u: goto L_08B281B4;
    case 28u: goto L_08B281D0;
    case 29u: goto L_08B28214;
    case 30u: goto L_08B28220;
    case 31u: goto L_08B2822C;
    case 32u: goto L_08B28250;
    case 33u: goto L_08B28258;
    case 34u: goto L_08B2825C;
    case 35u: goto L_08B28264;
    case 36u: goto L_08B2827C;
    case 37u: goto L_08B2828C;
    case 38u: goto L_08B28294;
    case 39u: goto L_08B2829C;
    case 40u: goto L_08B282A0;
    case 41u: goto L_08B282AC;
    case 42u: goto L_08B282C4;
    case 43u: goto L_08B282D4;
    case 44u: goto L_08B282DC;
    case 45u: goto L_08B282E4;
    case 46u: goto L_08B282E8;
    case 47u: goto L_08B282EC;
    case 48u: goto L_08B282FC;
    case 49u: goto L_08B28300;
    case 50u: goto L_08B28310;
    case 51u: goto L_08B28314;
    case 52u: goto L_08B2832C;
    case 53u: goto L_08B2835C;
    case 54u: goto L_08B28384;
    case 55u: goto L_08B28390;
    case 56u: goto L_08B2839C;
    case 57u: goto L_08B283A4;
    case 58u: goto L_08B283AC;
    case 59u: goto L_08B283B0;
    case 60u: goto L_08B283B8;
    case 61u: goto L_08B283F8;
    case 62u: goto L_08B28410;
    case 63u: goto L_08B28444;
    case 64u: goto L_08B28450;
    case 65u: goto L_08B28460;
    case 66u: goto L_08B28470;
    case 67u: goto L_08B28478;
    case 68u: goto L_08B28484;
    case 69u: goto L_08B2848C;
    case 70u: goto L_08B2849C;
    case 71u: goto L_08B284A4;
    case 72u: goto L_08B284B0;
    case 73u: goto L_08B284C0;
    case 74u: goto L_08B284C4;
    case 75u: goto L_08B284DC;
    case 76u: goto L_08B284E4;
    case 77u: goto L_08B28504;
    case 78u: goto L_08B28510;
    case 79u: goto L_08B28528;
    case 80u: goto L_08B2852C;
    case 81u: goto L_08B2854C;
    case 82u: goto L_08B28574;
    case 83u: goto L_08B28580;
    case 84u: goto L_08B28590;
    case 85u: goto L_08B285A8;
    case 86u: goto L_08B285D8;
    case 87u: goto L_08B285E4;
    case 88u: goto L_08B28604;
    case 89u: goto L_08B2860C;
    case 90u: goto L_08B28610;
    case 91u: goto L_08B2862C;
    case 92u: goto L_08B28634;
    case 93u: goto L_08B28654;
    case 94u: goto L_08B28660;
    case 95u: goto L_08B28678;
    case 96u: goto L_08B2867C;
    case 97u: goto L_08B28698;
    case 98u: goto L_08B286A8;
    case 99u: goto L_08B286B8;
    case 100u: goto L_08B286E4;
    case 101u: goto L_08B286F0;
    case 102u: goto L_08B28708;
    case 103u: goto L_08B28714;
    case 104u: goto L_08B28720;
    case 105u: goto L_08B28728;
    case 106u: goto L_08B28734;
    case 107u: goto L_08B28738;
    case 108u: goto L_08B28748;
    case 109u: goto L_08B28750;
    case 110u: goto L_08B28758;
    case 111u: goto L_08B28764;
    case 112u: goto L_08B2876C;
    case 113u: goto L_08B28774;
    case 114u: goto L_08B28794;
    case 115u: goto L_08B287A0;
    case 116u: goto L_08B287A8;
    case 117u: goto L_08B287B0;
    case 118u: goto L_08B287B8;
    case 119u: goto L_08B287C0;
    case 120u: goto L_08B287E0;
    case 121u: goto L_08B287FC;
    case 122u: goto L_08B28804;
    case 123u: goto L_08B28810;
    case 124u: goto L_08B28818;
    case 125u: goto L_08B28820;
    case 126u: goto L_08B28838;
    case 127u: goto L_08B28840;
    case 128u: goto L_08B2884C;
    case 129u: goto L_08B28854;
    case 130u: goto L_08B2885C;
    case 131u: goto L_08B28874;
    case 132u: goto L_08B28890;
    case 133u: goto L_08B288C0;
    case 134u: goto L_08B288CC;
    case 135u: goto L_08B288D8;
    case 136u: goto L_08B288E4;
    case 137u: goto L_08B288F4;
    case 138u: goto L_08B28900;
    case 139u: goto L_08B2890C;
    case 140u: goto L_08B28918;
    case 141u: goto L_08B28920;
    case 142u: goto L_08B28928;
    case 143u: goto L_08B28940;
    case 144u: goto L_08B28948;
    case 145u: goto L_08B28950;
    case 146u: goto L_08B28960;
    case 147u: goto L_08B2896C;
    case 148u: goto L_08B2897C;
    case 149u: goto L_08B2899C;
    case 150u: goto L_08B289CC;
    case 151u: goto L_08B289D8;
    case 152u: goto L_08B289E4;
    case 153u: goto L_08B289F8;
    case 154u: goto L_08B28A04;
    case 155u: goto L_08B28A1C;
    case 156u: goto L_08B28A2C;
    case 157u: goto L_08B28A70;
    case 158u: goto L_08B28A88;
    case 159u: goto L_08B28AA8;
    case 160u: goto L_08B28AAC;
    case 161u: goto L_08B28AB4;
    case 162u: goto L_08B28AC4;
    case 163u: goto L_08B28AE4;
    case 164u: goto L_08B28B0C;
    case 165u: goto L_08B28B18;
    case 166u: goto L_08B28B24;
    case 167u: goto L_08B28B30;
    case 168u: goto L_08B28B3C;
    case 169u: goto L_08B28B58;
    case 170u: goto L_08B28B70;
    case 171u: goto L_08B28B98;
    case 172u: goto L_08B28BA4;
    case 173u: goto L_08B28BB0;
    case 174u: goto L_08B28BB8;
    case 175u: goto L_08B28BD4;
    case 176u: goto L_08B28BEC;
    case 177u: goto L_08B28C14;
    case 178u: goto L_08B28C20;
    case 179u: goto L_08B28C30;
    case 180u: goto L_08B28C40;
    case 181u: goto L_08B28C58;
    case 182u: goto L_08B28C78;
    case 183u: goto L_08B28C84;
    case 184u: goto L_08B28C8C;
    case 185u: goto L_08B28CA0;
    case 186u: goto L_08B28CC8;
    case 187u: goto L_08B28CF4;
    case 188u: goto L_08B28D0C;
    case 189u: goto L_08B28D2C;
    case 190u: goto L_08B28D38;
    case 191u: goto L_08B28D48;
    case 192u: goto L_08B28D5C;
    case 193u: goto L_08B28D94;
    case 194u: goto L_08B28DA0;
    case 195u: goto L_08B28DB0;
    case 196u: goto L_08B28DBC;
    case 197u: goto L_08B28DD4;
    case 198u: goto L_08B28DE0;
    case 199u: goto L_08B28DF8;
    case 200u: goto L_08B28E08;
    case 201u: goto L_08B28E10;
    case 202u: goto L_08B28E18;
    case 203u: goto L_08B28E24;
    case 204u: goto L_08B28E3C;
    case 205u: goto L_08B28E48;
    case 206u: goto L_08B28E70;
    case 207u: goto L_08B28E88;
    case 208u: goto L_08B28EA8;
    case 209u: goto L_08B28EAC;
    case 210u: goto L_08B28EB4;
    case 211u: goto L_08B28EC4;
    case 212u: goto L_08B28EEC;
    case 213u: goto L_08B28F14;
    case 214u: goto L_08B28F20;
    case 215u: goto L_08B28F2C;
    case 216u: goto L_08B28F34;
    case 217u: goto L_08B28F3C;
    case 218u: goto L_08B28F48;
    case 219u: goto L_08B28F50;
    case 220u: goto L_08B28F58;
    case 221u: goto L_08B28F60;
    case 222u: goto L_08B28F78;
    case 223u: goto L_08B28F80;
    case 224u: goto L_08B28F9C;
    case 225u: goto L_08B28FA4;
    case 226u: goto L_08B28FB0;
    case 227u: goto L_08B28FC8;
    case 228u: goto L_08B28FF8;
    case 229u: goto L_08B29004;
    case 230u: goto L_08B29024;
    case 231u: goto L_08B29040;
    case 232u: goto L_08B29068;
    case 233u: goto L_08B29074;
    case 234u: goto L_08B29084;
    case 235u: goto L_08B2909C;
    case 236u: goto L_08B290A8;
    case 237u: goto L_08B290CC;
    case 238u: goto L_08B290EC;
    case 239u: goto L_08B290F8;
    case 240u: goto L_08B29114;
    case 241u: goto L_08B29134;
    case 242u: goto L_08B2913C;
    case 243u: goto L_08B29144;
    case 244u: goto L_08B29158;
    case 245u: goto L_08B29180;
    case 246u: goto L_08B2918C;
    case 247u: goto L_08B29198;
    case 248u: goto L_08B291B0;
    case 249u: goto L_08B291D8;
    case 250u: goto L_08B291E4;
    case 251u: goto L_08B29218;
    case 252u: goto L_08B29240;
    case 253u: goto L_08B2924C;
    case 254u: goto L_08B29268;
    case 255u: goto L_08B29278;
    case 256u: goto L_08B2927C;
    case 257u: goto L_08B29294;
    case 258u: goto L_08B292B8;
    case 259u: goto L_08B292C4;
    case 260u: goto L_08B292D8;
    case 261u: goto L_08B292E4;
    case 262u: goto L_08B292E8;
    case 263u: goto L_08B2930C;
    case 264u: goto L_08B29314;
    case 265u: goto L_08B29334;
    case 266u: goto L_08B29340;
    case 267u: goto L_08B29358;
    case 268u: goto L_08B2935C;
    case 269u: goto L_08B29370;
    case 270u: goto L_08B29398;
    case 271u: goto L_08B293A4;
    case 272u: goto L_08B293B4;
    case 273u: goto L_08B293C4;
    case 274u: goto L_08B293D4;
    case 275u: goto L_08B293EC;
    case 276u: goto L_08B29414;
    case 277u: goto L_08B29420;
    case 278u: goto L_08B29430;
    case 279u: goto L_08B29444;
    case 280u: goto L_08B29458;
    case 281u: goto L_08B29460;
    case 282u: goto L_08B29474;
    case 283u: goto L_08B29488;
    case 284u: goto L_08B29490;
    case 285u: goto L_08B294A4;
    case 286u: goto L_08B294B8;
    case 287u: goto L_08B294C0;
    case 288u: goto L_08B294D4;
    case 289u: goto L_08B294E8;
    case 290u: goto L_08B294F0;
    case 291u: goto L_08B29500;
    case 292u: goto L_08B29510;
    case 293u: goto L_08B29528;
    case 294u: goto L_08B29550;
    case 295u: goto L_08B2955C;
    case 296u: goto L_08B2960C;
    case 297u: goto L_08B29614;
    case 298u: goto L_08B2961C;
    case 299u: goto L_08B29620;
    case 300u: goto L_08B29644;
    case 301u: goto L_08B2964C;
    case 302u: goto L_08B29664;
    case 303u: goto L_08B29678;
    case 304u: goto L_08B29698;
    case 305u: goto L_08B2969C;
    case 306u: goto L_08B296B4;
    case 307u: goto L_08B296E4;
    case 308u: goto L_08B296F0;
    case 309u: goto L_08B2970C;
    case 310u: goto L_08B29720;
    case 311u: goto L_08B29728;
    case 312u: goto L_08B2972C;
    case 313u: goto L_08B29750;
    case 314u: goto L_08B29758;
    case 315u: goto L_08B29778;
    case 316u: goto L_08B29784;
    case 317u: goto L_08B2979C;
    case 318u: goto L_08B297A0;
    case 319u: goto L_08B297AC;
    case 320u: goto L_08B297D0;
    case 321u: goto L_08B297DC;
    case 322u: goto L_08B297F8;
    case 323u: goto L_08B29828;
    case 324u: goto L_08B29834;
    case 325u: goto L_08B29860;
    case 326u: goto L_08B29864;
    case 327u: goto L_08B29888;
    case 328u: goto L_08B29890;
    case 329u: goto L_08B298B0;
    case 330u: goto L_08B298BC;
    case 331u: goto L_08B298D4;
    case 332u: goto L_08B298D8;
    case 333u: goto L_08B298F4;
    case 334u: goto L_08B2995C;
    case 335u: goto L_08B29980;
    case 336u: goto L_08B299B8;
    case 337u: goto L_08B299C4;
    case 338u: goto L_08B299D0;
    case 339u: goto L_08B299D8;
    case 340u: goto L_08B299EC;
    case 341u: goto L_08B299F4;
    case 342u: goto L_08B29A08;
    case 343u: goto L_08B29A10;
    case 344u: goto L_08B29A14;
    case 345u: goto L_08B29A1C;
    case 346u: goto L_08B29A28;
    case 347u: goto L_08B29A34;
    case 348u: goto L_08B29A44;
    case 349u: goto L_08B29A4C;
    case 350u: goto L_08B29A54;
    case 351u: goto L_08B29A64;
    case 352u: goto L_08B29A74;
    case 353u: goto L_08B29A80;
    case 354u: goto L_08B29A98;
    case 355u: goto L_08B29AA0;
    case 356u: goto L_08B29AB8;
    case 357u: goto L_08B29AC0;
    case 358u: goto L_08B29AD8;
    case 359u: goto L_08B29AE8;
    case 360u: goto L_08B29AF4;
    case 361u: goto L_08B29B08;
    case 362u: goto L_08B29B20;
    case 363u: goto L_08B29B34;
    case 364u: goto L_08B29B3C;
    case 365u: goto L_08B29B40;
    case 366u: goto L_08B29B54;
    case 367u: goto L_08B29BA0;
    case 368u: goto L_08B29BF0;
    case 369u: goto L_08B29BFC;
    case 370u: goto L_08B29C04;
    case 371u: goto L_08B29C10;
    case 372u: goto L_08B29C24;
    case 373u: goto L_08B29C30;
    case 374u: goto L_08B29C4C;
    case 375u: goto L_08B29C5C;
    case 376u: goto L_08B29C9C;
    case 377u: goto L_08B29CA8;
    case 378u: goto L_08B29CB4;
    case 379u: goto L_08B29CBC;
    case 380u: goto L_08B29CD0;
    case 381u: goto L_08B29CD8;
    case 382u: goto L_08B29CF0;
    case 383u: goto L_08B29CF8;
    case 384u: goto L_08B29D00;
    case 385u: goto L_08B29D08;
    case 386u: goto L_08B29D14;
    case 387u: goto L_08B29D20;
    case 388u: goto L_08B29D30;
    case 389u: goto L_08B29D38;
    case 390u: goto L_08B29D40;
    case 391u: goto L_08B29D50;
    case 392u: goto L_08B29D60;
    case 393u: goto L_08B29D6C;
    case 394u: goto L_08B29D84;
    case 395u: goto L_08B29D8C;
    case 396u: goto L_08B29D9C;
    case 397u: goto L_08B29DA8;
    case 398u: goto L_08B29DC8;
    case 399u: goto L_08B29DD0;
    case 400u: goto L_08B29DE0;
    case 401u: goto L_08B29DF0;
    case 402u: goto L_08B29DFC;
    case 403u: goto L_08B29E10;
    case 404u: goto L_08B29E30;
    case 405u: goto L_08B29E44;
    case 406u: goto L_08B29E4C;
    case 407u: goto L_08B29E60;
    case 408u: goto L_08B29EA0;
    case 409u: goto L_08B29EC8;
    case 410u: goto L_08B29ED4;
    case 411u: goto L_08B29EEC;
    case 412u: goto L_08B29EF0;
    case 413u: goto L_08B29F14;
    case 414u: goto L_08B29F1C;
    case 415u: goto L_08B29F3C;
    case 416u: goto L_08B29F48;
    case 417u: goto L_08B29F60;
    case 418u: goto L_08B29F64;
    case 419u: goto L_08B29F7C;
    case 420u: goto L_08B29FA4;
    case 421u: goto L_08B29FB0;
    case 422u: goto L_08B29FEC;
    case 423u: goto L_08B2A010;
    case 424u: goto L_08B2A040;
    case 425u: goto L_08B2A04C;
    case 426u: goto L_08B2A060;
    case 427u: goto L_08B2A064;
    case 428u: goto L_08B2A088;
    case 429u: goto L_08B2A090;
    case 430u: goto L_08B2A0B0;
    case 431u: goto L_08B2A0BC;
    case 432u: goto L_08B2A0D4;
    case 433u: goto L_08B2A0D8;
    case 434u: goto L_08B2A0F4;
    case 435u: goto L_08B2A11C;
    case 436u: goto L_08B2A128;
    case 437u: goto L_08B2A138;
    case 438u: goto L_08B2A144;
    case 439u: goto L_08B2A150;
    case 440u: goto L_08B2A168;
    case 441u: goto L_08B2A198;
    case 442u: goto L_08B2A1A4;
    case 443u: goto L_08B2A1B4;
    case 444u: goto L_08B2A1C4;
    case 445u: goto L_08B2A1D0;
    case 446u: goto L_08B2A1E0;
    case 447u: goto L_08B2A1E8;
    case 448u: goto L_08B2A1F0;
    case 449u: goto L_08B2A1F8;
    case 450u: goto L_08B2A1FC;
    case 451u: goto L_08B2A220;
    case 452u: goto L_08B2A228;
    case 453u: goto L_08B2A248;
    case 454u: goto L_08B2A254;
    case 455u: goto L_08B2A26C;
    case 456u: goto L_08B2A270;
    case 457u: goto L_08B2A28C;
    case 458u: goto L_08B2A2BC;
    case 459u: goto L_08B2A2C8;
    case 460u: goto L_08B2A2D8;
    case 461u: goto L_08B2A2E8;
    case 462u: goto L_08B2A2FC;
    case 463u: goto L_08B2A300;
    case 464u: goto L_08B2A324;
    case 465u: goto L_08B2A32C;
    case 466u: goto L_08B2A34C;
    case 467u: goto L_08B2A358;
    case 468u: goto L_08B2A370;
    case 469u: goto L_08B2A374;
    case 470u: goto L_08B2A390;
    case 471u: goto L_08B2A3B0;
    case 472u: goto L_08B2A3BC;
    case 473u: goto L_08B2A3E0;
    case 474u: goto L_08B2A3F4;
    case 475u: goto L_08B2A41C;
    case 476u: goto L_08B2A428;
    case 477u: goto L_08B2A438;
    case 478u: goto L_08B2A448;
    case 479u: goto L_08B2A458;
    case 480u: goto L_08B2A470;
    case 481u: goto L_08B2A498;
    case 482u: goto L_08B2A4A4;
    case 483u: goto L_08B2A4C4;
    case 484u: goto L_08B2A4D8;
    case 485u: goto L_08B2A4E8;
    case 486u: goto L_08B2A500;
    case 487u: goto L_08B2A52C;
    case 488u: goto L_08B2A538;
    case 489u: goto L_08B2A544;
    case 490u: goto L_08B2A54C;
    case 491u: goto L_08B2A554;
    case 492u: goto L_08B2A564;
    case 493u: goto L_08B2A56C;
    case 494u: goto L_08B2A574;
    case 495u: goto L_08B2A580;
    case 496u: goto L_08B2A588;
    case 497u: goto L_08B2A590;
    case 498u: goto L_08B2A59C;
    case 499u: goto L_08B2A5D0;
    case 500u: goto L_08B2A5E8;
    case 501u: goto L_08B2A5F0;
    case 502u: goto L_08B2A5F8;
    case 503u: goto L_08B2A604;
    case 504u: goto L_08B2A620;
    case 505u: goto L_08B2A63C;
    case 506u: goto L_08B2A664;
    case 507u: goto L_08B2A670;
    case 508u: goto L_08B2A688;
    case 509u: goto L_08B2A694;
    case 510u: goto L_08B2A698;
    case 511u: goto L_08B2A6B0;
    case 512u: goto L_08B2A6E0;
    case 513u: goto L_08B2A6EC;
    case 514u: goto L_08B2A704;
    case 515u: goto L_08B2A710;
    case 516u: goto L_08B2A718;
    case 517u: goto L_08B2A71C;
    case 518u: goto L_08B2A734;
    case 519u: goto L_08B2A740;
    case 520u: goto L_08B2A748;
    case 521u: goto L_08B2A750;
    case 522u: goto L_08B2A768;
    case 523u: goto L_08B2A774;
    case 524u: goto L_08B2A77C;
    case 525u: goto L_08B2A784;
    case 526u: goto L_08B2A78C;
    case 527u: goto L_08B2A794;
    case 528u: goto L_08B2A7B0;
    case 529u: goto L_08B2A7DC;
    case 530u: goto L_08B2A7E8;
    case 531u: goto L_08B2A80C;
    case 532u: goto L_08B2A814;
    case 533u: goto L_08B2A81C;
    case 534u: goto L_08B2A83C;
    case 535u: goto L_08B2A844;
    case 536u: goto L_08B2A84C;
    case 537u: goto L_08B2A868;
    case 538u: goto L_08B2A870;
    case 539u: goto L_08B2A874;
    case 540u: goto L_08B2A884;
    case 541u: goto L_08B2A88C;
    case 542u: goto L_08B2A8AC;
    case 543u: goto L_08B2A8E4;
    case 544u: goto L_08B2A8F0;
    case 545u: goto L_08B2A900;
    case 546u: goto L_08B2A914;
    case 547u: goto L_08B2A91C;
    case 548u: goto L_08B2A920;
    case 549u: goto L_08B2A944;
    case 550u: goto L_08B2A94C;
    case 551u: goto L_08B2A96C;
    case 552u: goto L_08B2A978;
    case 553u: goto L_08B2A990;
    case 554u: goto L_08B2A994;
    case 555u: goto L_08B2A9B4;
    case 556u: goto L_08B2A9DC;
    case 557u: goto L_08B2A9E8;
    case 558u: goto L_08B2A9F8;
    case 559u: goto L_08B2AA0C;
    case 560u: goto L_08B2AA18;
    case 561u: goto L_08B2AA20;
    case 562u: goto L_08B2AA38;
    case 563u: goto L_08B2AA60;
    case 564u: goto L_08B2AA6C;
    case 565u: goto L_08B2AA80;
    case 566u: goto L_08B2AA8C;
    case 567u: goto L_08B2AAA0;
    case 568u: goto L_08B2AAA8;
    case 569u: goto L_08B2AABC;
    case 570u: goto L_08B2AAD4;
    case 571u: goto L_08B2AAFC;
    case 572u: goto L_08B2AB08;
    case 573u: goto L_08B2AB18;
    case 574u: goto L_08B2AB28;
    case 575u: goto L_08B2AB38;
    case 576u: goto L_08B2AB50;
    case 577u: goto L_08B2AB78;
    case 578u: goto L_08B2AB84;
    case 579u: goto L_08B2ABA8;
    case 580u: goto L_08B2ABB0;
    case 581u: goto L_08B2ABB4;
    case 582u: goto L_08B2ABD0;
    case 583u: goto L_08B2ABD8;
    case 584u: goto L_08B2ABF8;
    case 585u: goto L_08B2AC04;
    case 586u: goto L_08B2AC1C;
    case 587u: goto L_08B2AC20;
    case 588u: goto L_08B2AC38;
    case 589u: goto L_08B2AC58;
    case 590u: goto L_08B2AC68;
    case 591u: goto L_08B2AC7C;
    case 592u: goto L_08B2ACB0;
    case 593u: goto L_08B2ACBC;
    case 594u: goto L_08B2ACC8;
    case 595u: goto L_08B2ACD0;
    case 596u: goto L_08B2ACD8;
    case 597u: goto L_08B2ACDC;
    case 598u: goto L_08B2ACE8;
    case 599u: goto L_08B2ACFC;
    case 600u: goto L_08B2AD1C;
    case 601u: goto L_08B2AD3C;
    case 602u: goto L_08B2AD58;
    case 603u: goto L_08B2AD78;
    case 604u: goto L_08B2AD94;
    case 605u: goto L_08B2ADBC;
    case 606u: goto L_08B2ADC8;
    case 607u: goto L_08B2ADD4;
    case 608u: goto L_08B2ADDC;
    case 609u: goto L_08B2ADE0;
    case 610u: goto L_08B2AE04;
    case 611u: goto L_08B2AE0C;
    case 612u: goto L_08B2AE2C;
    case 613u: goto L_08B2AE38;
    case 614u: goto L_08B2AE50;
    case 615u: goto L_08B2AE54;
    case 616u: goto L_08B2AE6C;
    case 617u: goto L_08B2AE94;
    case 618u: goto L_08B2AEDC;
    case 619u: goto L_08B2AF04;
    case 620u: goto L_08B2AF50;
    case 621u: goto L_08B2AF7C;
    case 622u: goto L_08B2AF88;
    case 623u: goto L_08B2AF98;
    case 624u: goto L_08B2AFAC;
    case 625u: goto L_08B2AFBC;
    case 626u: goto L_08B2AFD8;
    case 627u: goto L_08B2B000;
    case 628u: goto L_08B2B00C;
    case 629u: goto L_08B2B03C;
    case 630u: goto L_08B2B064;
    case 631u: goto L_08B2B070;
    case 632u: goto L_08B2B080;
    case 633u: goto L_08B2B088;
    case 634u: goto L_08B2B0AC;
    case 635u: goto L_08B2B0D0;
    case 636u: goto L_08B2B0E8;
    case 637u: goto L_08B2B110;
    case 638u: goto L_08B2B11C;
    case 639u: goto L_08B2B130;
    case 640u: goto L_08B2B138;
    case 641u: goto L_08B2B150;
    case 642u: goto L_08B2B178;
    case 643u: goto L_08B2B1AC;
    case 644u: goto L_08B2B1B4;
    case 645u: goto L_08B2B1C4;
    case 646u: goto L_08B2B1CC;
    case 647u: goto L_08B2B1DC;
    case 648u: goto L_08B2B1E8;
    case 649u: goto L_08B2B208;
    case 650u: goto L_08B2B220;
    case 651u: goto L_08B2B248;
    case 652u: goto L_08B2B254;
    case 653u: goto L_08B2B264;
    case 654u: goto L_08B2B274;
    case 655u: goto L_08B2B280;
    case 656u: goto L_08B2B288;
    case 657u: goto L_08B2B290;
    case 658u: goto L_08B2B2A8;
    case 659u: goto L_08B2B2E4;
    case 660u: goto L_08B2B2F0;
    case 661u: goto L_08B2B300;
    case 662u: goto L_08B2B308;
    case 663u: goto L_08B2B314;
    case 664u: goto L_08B2B320;
    case 665u: goto L_08B2B328;
    case 666u: goto L_08B2B330;
    case 667u: goto L_08B2B340;
    case 668u: goto L_08B2B364;
    case 669u: goto L_08B2B38C;
    case 670u: goto L_08B2B398;
    case 671u: goto L_08B2B3A8;
    case 672u: goto L_08B2B3B4;
    case 673u: goto L_08B2B3C0;
    case 674u: goto L_08B2B3D8;
    case 675u: goto L_08B2B400;
    case 676u: goto L_08B2B40C;
    case 677u: goto L_08B2B41C;
    case 678u: goto L_08B2B42C;
    case 679u: goto L_08B2B434;
    case 680u: goto L_08B2B44C;
    case 681u: goto L_08B2B47C;
    case 682u: goto L_08B2B488;
    case 683u: goto L_08B2B498;
    case 684u: goto L_08B2B4AC;
    case 685u: goto L_08B2B4BC;
    case 686u: goto L_08B2B4C8;
    case 687u: goto L_08B2B4D0;
    case 688u: goto L_08B2B4D8;
    case 689u: goto L_08B2B4DC;
    case 690u: goto L_08B2B4F8;
    case 691u: goto L_08B2B500;
    case 692u: goto L_08B2B520;
    case 693u: goto L_08B2B52C;
    case 694u: goto L_08B2B544;
    case 695u: goto L_08B2B548;
    case 696u: goto L_08B2B564;
    case 697u: goto L_08B2B58C;
    case 698u: goto L_08B2B598;
    case 699u: goto L_08B2B5AC;
    case 700u: goto L_08B2B5BC;
    case 701u: goto L_08B2B5C4;
    case 702u: goto L_08B2B5C8;
    case 703u: goto L_08B2B5E4;
    case 704u: goto L_08B2B5EC;
    case 705u: goto L_08B2B60C;
    case 706u: goto L_08B2B618;
    case 707u: goto L_08B2B630;
    case 708u: goto L_08B2B634;
    case 709u: goto L_08B2B64C;
    case 710u: goto L_08B2B678;
    case 711u: goto L_08B2B684;
    case 712u: goto L_08B2B694;
    case 713u: goto L_08B2B69C;
    case 714u: goto L_08B2B6AC;
    case 715u: goto L_08B2B6B4;
    case 716u: goto L_08B2B6B8;
    case 717u: goto L_08B2B6DC;
    case 718u: goto L_08B2B6E4;
    case 719u: goto L_08B2B704;
    case 720u: goto L_08B2B710;
    case 721u: goto L_08B2B728;
    case 722u: goto L_08B2B72C;
    case 723u: goto L_08B2B748;
    case 724u: goto L_08B2B778;
    case 725u: goto L_08B2B784;
    case 726u: goto L_08B2B794;
    case 727u: goto L_08B2B7A8;
    case 728u: goto L_08B2B7C4;
    case 729u: goto L_08B2B7CC;
    case 730u: goto L_08B2B7D0;
    case 731u: goto L_08B2B7F4;
    case 732u: goto L_08B2B7FC;
    case 733u: goto L_08B2B81C;
    case 734u: goto L_08B2B828;
    case 735u: goto L_08B2B840;
    case 736u: goto L_08B2B844;
    case 737u: goto L_08B2B860;
    case 738u: goto L_08B2B890;
    case 739u: goto L_08B2B89C;
    case 740u: goto L_08B2B8AC;
    case 741u: goto L_08B2B8C0;
    case 742u: goto L_08B2B8DC;
    case 743u: goto L_08B2B8E4;
    case 744u: goto L_08B2B8E8;
    case 745u: goto L_08B2B90C;
    case 746u: goto L_08B2B914;
    case 747u: goto L_08B2B934;
    case 748u: goto L_08B2B940;
    case 749u: goto L_08B2B958;
    case 750u: goto L_08B2B95C;
    case 751u: goto L_08B2B978;
    case 752u: goto L_08B2B9A0;
    case 753u: goto L_08B2B9AC;
    case 754u: goto L_08B2B9BC;
    case 755u: goto L_08B2BA10;
    case 756u: goto L_08B2BA28;
    case 757u: goto L_08B2BA48;
    case 758u: goto L_08B2BA54;
    case 759u: goto L_08B2BA60;
    case 760u: goto L_08B2BA6C;
    case 761u: goto L_08B2BA74;
    case 762u: goto L_08B2BA8C;
    case 763u: goto L_08B2BA94;
    case 764u: goto L_08B2BAA0;
    case 765u: goto L_08B2BAB4;
    case 766u: goto L_08B2BADC;
    case 767u: goto L_08B2BAE8;
    case 768u: goto L_08B2BAF4;
    case 769u: goto L_08B2BB00;
    case 770u: goto L_08B2BB08;
    case 771u: goto L_08B2BB10;
    case 772u: goto L_08B2BB44;
    case 773u: goto L_08B2BB5C;
    case 774u: goto L_08B2BB7C;
    case 775u: goto L_08B2BB88;
    case 776u: goto L_08B2BB94;
    case 777u: goto L_08B2BB9C;
    case 778u: goto L_08B2BBB0;
    case 779u: goto L_08B2BC04;
    case 780u: goto L_08B2BC18;
    case 781u: goto L_08B2BC4C;
    case 782u: goto L_08B2BC58;
    case 783u: goto L_08B2BC64;
    case 784u: goto L_08B2BC6C;
    case 785u: goto L_08B2BC80;
    case 786u: goto L_08B2BC88;
    case 787u: goto L_08B2BC9C;
    case 788u: goto L_08B2BCA4;
    case 789u: goto L_08B2BCA8;
    case 790u: goto L_08B2BCB0;
    case 791u: goto L_08B2BCBC;
    case 792u: goto L_08B2BCC8;
    case 793u: goto L_08B2BCD8;
    case 794u: goto L_08B2BCF8;
    case 795u: goto L_08B2BD00;
    case 796u: goto L_08B2BD10;
    case 797u: goto L_08B2BD18;
    case 798u: goto L_08B2BD20;
    case 799u: goto L_08B2BD30;
    case 800u: goto L_08B2BD38;
    case 801u: goto L_08B2BD3C;
    case 802u: goto L_08B2BD48;
    case 803u: goto L_08B2BD58;
    case 804u: goto L_08B2BD64;
    case 805u: goto L_08B2BD70;
    case 806u: goto L_08B2BD88;
    case 807u: goto L_08B2BD90;
    case 808u: goto L_08B2BDA8;
    case 809u: goto L_08B2BDB8;
    case 810u: goto L_08B2BDC4;
    case 811u: goto L_08B2BDD8;
    case 812u: goto L_08B2BDF8;
    case 813u: goto L_08B2BE0C;
    case 814u: goto L_08B2BE14;
    case 815u: goto L_08B2BE28;
    case 816u: goto L_08B2BE64;
    case 817u: goto L_08B2BE94;
    case 818u: goto L_08B2BEA0;
    case 819u: goto L_08B2BEBC;
    case 820u: goto L_08B2BEC8;
    case 821u: goto L_08B2BED0;
    case 822u: goto L_08B2BEE0;
    case 823u: goto L_08B2BEE8;
    case 824u: goto L_08B2BEFC;
    case 825u: goto L_08B2BF04;
    case 826u: goto L_08B2BF08;
    case 827u: goto L_08B2BF10;
    case 828u: goto L_08B2BF1C;
    case 829u: goto L_08B2BF24;
    case 830u: goto L_08B2BF38;
    case 831u: goto L_08B2BF4C;
    case 832u: goto L_08B2BF68;
    case 833u: goto L_08B2BF98;
    case 834u: goto L_08B2BFA4;
    case 835u: goto L_08B2BFD4;
    case 836u: goto L_08B2BFF0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B28000:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28018u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28018u) goto L_08B28018;
    return;
L_08B28018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28024u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28024u) goto L_08B28024;
    return;
L_08B28024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(684)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(684), ctx.gpr[4]);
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
L_08B2804C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B2807Cu);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2807Cu) goto L_08B2807C;
    return;
L_08B2807C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28088u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28088u) goto L_08B28088;
    return;
L_08B28088:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B280A0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B280A0u) goto L_08B280A0;
    return;
L_08B280A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08B280B4;
    }
    goto L_08B280AC;
L_08B280AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B280BC;
      }
      goto L_08B280B4;
    }
L_08B280B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    goto L_08B280BC;
L_08B280BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B280CCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 358u, 0x08A8DECCu>(ctx, &aot_mem) && ctx.pc == 0x08B280CCu) goto L_08B280CC;
    return;
L_08B280CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B280D8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B280D8u) goto L_08B280D8;
    return;
L_08B280D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28104;
      }
      goto L_08B280E0;
    }
L_08B280E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28104;
      }
      goto L_08B280EC;
    }
L_08B280EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28110;
      }
      goto L_08B28104;
    }
L_08B28104:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    goto L_08B28110;
L_08B28110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08B2811Cu);
    ctx.gpr[5] = (ctx.gpr[17] & 65535u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 552u, 0x08A8EE08u>(ctx, &aot_mem) && ctx.pc == 0x08B2811Cu) goto L_08B2811C;
    return;
L_08B2811C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B2812Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 349u, 0x08A8DE34u>(ctx, &aot_mem) && ctx.pc == 0x08B2812Cu) goto L_08B2812C;
    return;
L_08B2812C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2813C;
      }
      goto L_08B28134;
    }
L_08B28134:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B28140;
      }
      goto L_08B2813C;
    }
L_08B2813C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B28140;
L_08B28140:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B28164;
      }
      goto L_08B2815C;
    }
L_08B2815C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B281B4;
      }
      goto L_08B28164;
    }
L_08B28164:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
      if (branch_taken) {
          goto L_08B28190;
      }
      goto L_08B2817C;
    }
L_08B2817C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B281B4;
      }
      goto L_08B28190;
    }
L_08B28190:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B281B4;
      }
      goto L_08B281B0;
    }
L_08B281B0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B281B4;
L_08B281B4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B281D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28214u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28214u) goto L_08B28214;
    return;
L_08B28214:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28220u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28220u) goto L_08B28220;
    return;
L_08B28220:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2822Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2822Cu) goto L_08B2822C;
    return;
L_08B2822C:
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (17332u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B28258;
      }
      goto L_08B28250;
    }
L_08B28250:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
      if (branch_taken) {
          goto L_08B2825C;
      }
      goto L_08B28258;
    }
L_08B28258:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B2825C;
L_08B2825C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B282AC;
      }
      goto L_08B28264;
    }
L_08B28264:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B28294;
      }
      goto L_08B2827C;
    }
L_08B2827C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[20])) && ctx.fpr[13] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B28294;
      }
      goto L_08B2828C;
    }
L_08B2828C:
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
      if (branch_taken) {
          goto L_08B282A0;
      }
      goto L_08B28294;
    }
L_08B28294:
    ctx.gpr[31] = (0x08B2829Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B2829Cu) goto L_08B2829C;
    return;
L_08B2829C:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    goto L_08B282A0;
L_08B282A0:
    ctx.fpr[22] = ctx.fpr[22] / ctx.fpr[24];
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B282EC;
      }
      goto L_08B282AC;
    }
L_08B282AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B282DC;
      }
      goto L_08B282C4;
    }
L_08B282C4:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[20])) && ctx.fpr[13] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B282DC;
      }
      goto L_08B282D4;
    }
L_08B282D4:
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
      if (branch_taken) {
          goto L_08B282E8;
      }
      goto L_08B282DC;
    }
L_08B282DC:
    ctx.gpr[31] = (0x08B282E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B282E4u) goto L_08B282E4;
    return;
L_08B282E4:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    goto L_08B282E8;
L_08B282E8:
    ctx.fpr[22] = ctx.fpr[22] / ctx.fpr[24];
    goto L_08B282EC;
L_08B282EC:
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B28300;
      }
      goto L_08B282FC;
    }
L_08B282FC:
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[26];
    goto L_08B28300;
L_08B28300:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B28314;
      }
      goto L_08B28310;
    }
L_08B28310:
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[26];
    goto L_08B28314;
L_08B28314:
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2832Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2832Cu) goto L_08B2832C;
    return;
L_08B2832C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2835C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28384u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28384u) goto L_08B28384;
    return;
L_08B28384:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28390u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28390u) goto L_08B28390;
    return;
L_08B28390:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2839Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2839Cu) goto L_08B2839C;
    return;
L_08B2839C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B283AC;
      }
      goto L_08B283A4;
    }
L_08B283A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
      if (branch_taken) {
          goto L_08B283B0;
      }
      goto L_08B283AC;
    }
L_08B283AC:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B283B0;
L_08B283B0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16457u << 16u);
      if (branch_taken) {
          goto L_08B283F8;
      }
      goto L_08B283B8;
    }
L_08B283B8:
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17204u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2256)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[31] = (0x08B283F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08B283F8u) goto L_08B283F8;
    return;
L_08B283F8:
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
L_08B28410:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28444u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28444u) goto L_08B28444;
    return;
L_08B28444:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28450u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28450u) goto L_08B28450;
    return;
L_08B28450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B28460u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x08B28460u) goto L_08B28460;
    return;
L_08B28460:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B28470u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B28470u) goto L_08B28470;
    return;
L_08B28470:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B284A4;
      }
      goto L_08B28478;
    }
L_08B28478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B284A4;
      }
      goto L_08B28484;
    }
L_08B28484:
    ctx.gpr[31] = (0x08B2848Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 626u, 0x08A66F98u>(ctx, &aot_mem) && ctx.pc == 0x08B2848Cu) goto L_08B2848C;
    return;
L_08B2848C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B284C4;
      }
      goto L_08B2849C;
    }
L_08B2849C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B284C4;
      }
      goto L_08B284A4;
    }
L_08B284A4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B284B0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 626u, 0x08A66F98u>(ctx, &aot_mem) && ctx.pc == 0x08B284B0u) goto L_08B284B0;
    return;
L_08B284B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B284C4;
      }
      goto L_08B284C0;
    }
L_08B284C0:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B284C4;
L_08B284C4:
    ctx.gpr[5] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[17] = (ctx.gpr[5] ^ ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B284E4;
      }
      goto L_08B284DC;
    }
L_08B284DC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2852C;
      }
      goto L_08B284E4;
    }
L_08B284E4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B28510;
      }
      goto L_08B28504;
    }
L_08B28504:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2852C;
      }
      goto L_08B28510;
    }
L_08B28510:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2852C;
      }
      goto L_08B28528;
    }
L_08B28528:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2852C;
L_08B2852C:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2854C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28574u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28574u) goto L_08B28574;
    return;
L_08B28574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28580u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28580u) goto L_08B28580;
    return;
L_08B28580:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B28590u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 66u, 0x089083B4u>(ctx, &aot_mem) && ctx.pc == 0x08B28590u) goto L_08B28590;
    return;
L_08B28590:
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
L_08B285A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B285D8u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B285D8u) goto L_08B285D8;
    return;
L_08B285D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B285E4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B285E4u) goto L_08B285E4;
    return;
L_08B285E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1252)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2860C;
      }
      goto L_08B28604;
    }
L_08B28604:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B28610;
      }
      goto L_08B2860C;
    }
L_08B2860C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B28610;
L_08B28610:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B28634;
      }
      goto L_08B2862C;
    }
L_08B2862C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2867C;
      }
      goto L_08B28634;
    }
L_08B28634:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B28660;
      }
      goto L_08B28654;
    }
L_08B28654:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2867C;
      }
      goto L_08B28660;
    }
L_08B28660:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2867C;
      }
      goto L_08B28678;
    }
L_08B28678:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2867C;
L_08B2867C:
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
L_08B28698:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B286A8u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 747u, 0x088671E0u>(ctx, &aot_mem) && ctx.pc == 0x08B286A8u) goto L_08B286A8;
    return;
L_08B286A8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B286B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B286E4u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B286E4u) goto L_08B286E4;
    return;
L_08B286E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B286F0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B286F0u) goto L_08B286F0;
    return;
L_08B286F0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B28708u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B28708u) goto L_08B28708;
    return;
L_08B28708:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B28714u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08B28714u) goto L_08B28714;
    return;
L_08B28714:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B28720u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B28720u) goto L_08B28720;
    return;
L_08B28720:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28738;
      }
      goto L_08B28728;
    }
L_08B28728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28738;
      }
      goto L_08B28734;
    }
L_08B28734:
    ctx.gpr[16] = (0u | 1u);
    goto L_08B28738;
L_08B28738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(476)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B28874;
      }
      goto L_08B28748;
    }
L_08B28748:
    ctx.gpr[31] = (0x08B28750u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B28750u) goto L_08B28750;
    return;
L_08B28750:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B287A8;
      }
      goto L_08B28758;
    }
L_08B28758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B287A8;
      }
      goto L_08B28764;
    }
L_08B28764:
    ctx.gpr[31] = (0x08B2876Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 245u, 0x08B00F48u>(ctx, &aot_mem) && ctx.pc == 0x08B2876Cu) goto L_08B2876C;
    return;
L_08B2876C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B287A8;
      }
      goto L_08B28774;
    }
L_08B28774:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08B28794u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B28794u) goto L_08B28794;
    return;
L_08B28794:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (0x08B287A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 922u, 0x08907F9Cu>(ctx, &aot_mem) && ctx.pc == 0x08B287A0u) goto L_08B287A0;
    return;
L_08B287A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28874;
      }
      goto L_08B287A8;
    }
L_08B287A8:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B28874;
      }
      goto L_08B287B0;
    }
L_08B287B0:
    ctx.gpr[31] = (0x08B287B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B287B8u) goto L_08B287B8;
    return;
L_08B287B8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B28874;
      }
      goto L_08B287C0;
    }
L_08B287C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08B287E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B287E0u) goto L_08B287E0;
    return;
L_08B287E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B287FCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 193u, 0x08A410ECu>(ctx, &aot_mem) && ctx.pc == 0x08B287FCu) goto L_08B287FC;
    return;
L_08B287FC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28840;
      }
      goto L_08B28804;
    }
L_08B28804:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B28810u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B28810u) goto L_08B28810;
    return;
L_08B28810:
    ctx.gpr[31] = (0x08B28818u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 976u, 0x0890BDFCu>(ctx, &aot_mem) && ctx.pc == 0x08B28818u) goto L_08B28818;
    return;
L_08B28818:
    ctx.gpr[31] = (0x08B28820u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 195u, 0x0886D420u>(ctx, &aot_mem) && ctx.pc == 0x08B28820u) goto L_08B28820;
    return;
L_08B28820:
    ctx.gpr[6] = (0u | 33u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(776), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B28838u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x08B28838u) goto L_08B28838;
    return;
L_08B28838:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28874;
      }
      goto L_08B28840;
    }
L_08B28840:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2884Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B2884Cu) goto L_08B2884C;
    return;
L_08B2884C:
    ctx.gpr[31] = (0x08B28854u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 976u, 0x0890BDFCu>(ctx, &aot_mem) && ctx.pc == 0x08B28854u) goto L_08B28854;
    return;
L_08B28854:
    ctx.gpr[31] = (0x08B2885Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 195u, 0x0886D420u>(ctx, &aot_mem) && ctx.pc == 0x08B2885Cu) goto L_08B2885C;
    return;
L_08B2885C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(776), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B28874u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x08B28874u) goto L_08B28874;
    return;
L_08B28874:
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
L_08B28890:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B288C0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B288C0u) goto L_08B288C0;
    return;
L_08B288C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B288CCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B288CCu) goto L_08B288CC;
    return;
L_08B288CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B28948;
      }
      goto L_08B288D8;
    }
L_08B288D8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B288E4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08B288E4u) goto L_08B288E4;
    return;
L_08B288E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2897C;
      }
      goto L_08B288F4;
    }
L_08B288F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08B28900u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 206u, 0x0886D4BCu>(ctx, &aot_mem) && ctx.pc == 0x08B28900u) goto L_08B28900;
    return;
L_08B28900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(776)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28940;
      }
      goto L_08B2890C;
    }
L_08B2890C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B28918u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B28918u) goto L_08B28918;
    return;
L_08B28918:
    ctx.gpr[31] = (0x08B28920u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 976u, 0x0890BDFCu>(ctx, &aot_mem) && ctx.pc == 0x08B28920u) goto L_08B28920;
    return;
L_08B28920:
    ctx.gpr[31] = (0x08B28928u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 195u, 0x0886D420u>(ctx, &aot_mem) && ctx.pc == 0x08B28928u) goto L_08B28928;
    return;
L_08B28928:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(776), 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B28940u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x08B28940u) goto L_08B28940;
    return;
L_08B28940:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2897C;
      }
      goto L_08B28948;
    }
L_08B28948:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[18] + static_cast<std::uint32_t>(1396));
    goto L_08B28950;
L_08B28950:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2896C;
      }
      goto L_08B28960;
    }
L_08B28960:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2896Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08B2896Cu) goto L_08B2896C;
    return;
L_08B2896C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08B28950;
      }
      goto L_08B2897C;
    }
L_08B2897C:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2899C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B289CCu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B289CCu) goto L_08B289CC;
    return;
L_08B289CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B289D8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B289D8u) goto L_08B289D8;
    return;
L_08B289D8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B289E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B289E4u) goto L_08B289E4;
    return;
L_08B289E4:
    ctx.gpr[5] = (16585u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 4059u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B28A1C;
      }
      goto L_08B289F8;
    }
L_08B289F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28A1C;
      }
      goto L_08B28A04;
    }
L_08B28A04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28A2C;
      }
      goto L_08B28A1C;
    }
L_08B28A1C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    goto L_08B28A2C;
L_08B28A2C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x08B28A70u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B28A70u) goto L_08B28A70;
    return;
L_08B28A70:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
        goto L_08B28A88;
    }
    goto L_08B28A88;
L_08B28A88:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B28AAC;
      }
      goto L_08B28AA8;
    }
L_08B28AA8:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    goto L_08B28AAC;
L_08B28AAC:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B28AC4;
      }
      goto L_08B28AB4;
    }
L_08B28AB4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B28AC4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08B28AC4u) goto L_08B28AC4;
    return;
L_08B28AC4:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B28AE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28B0Cu);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28B0Cu) goto L_08B28B0C;
    return;
L_08B28B0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28B18u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28B18u) goto L_08B28B18;
    return;
L_08B28B18:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28B58;
      }
      goto L_08B28B24;
    }
L_08B28B24:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B28B30u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 786u, 0x08863EF0u>(ctx, &aot_mem) && ctx.pc == 0x08B28B30u) goto L_08B28B30;
    return;
L_08B28B30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28B58;
      }
      goto L_08B28B3C;
    }
L_08B28B3C:
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08B28B58u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 331u, 0x0886565Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28B58u) goto L_08B28B58;
    return;
L_08B28B58:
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
L_08B28B70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28B98u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28B98u) goto L_08B28B98;
    return;
L_08B28B98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28BA4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28BA4u) goto L_08B28BA4;
    return;
L_08B28BA4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28BD4;
      }
      goto L_08B28BB0;
    }
L_08B28BB0:
    ctx.gpr[31] = (0x08B28BB8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B28BB8u) goto L_08B28BB8;
    return;
L_08B28BB8:
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08B28BD4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 331u, 0x0886565Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28BD4u) goto L_08B28BD4;
    return;
L_08B28BD4:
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
L_08B28BEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28C14u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28C14u) goto L_08B28C14;
    return;
L_08B28C14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28C20u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28C20u) goto L_08B28C20;
    return;
L_08B28C20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B28C30u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28C30u) goto L_08B28C30;
    return;
L_08B28C30:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 29u);
    ctx.gpr[31] = (0x08B28C40u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08B28C40u) goto L_08B28C40;
    return;
L_08B28C40:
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
L_08B28C58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28C78u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28C78u) goto L_08B28C78;
    return;
L_08B28C78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28C84u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28C84u) goto L_08B28C84;
    return;
L_08B28C84:
    ctx.gpr[31] = (0x08B28C8Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0031_entry, 31u, 452u, 0x08882930u>(ctx, &aot_mem) && ctx.pc == 0x08B28C8Cu) goto L_08B28C8C;
    return;
L_08B28C8C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B28CA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28CC8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28CC8u) goto L_08B28CC8;
    return;
L_08B28CC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x08B28CF4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 220u, 0x08AB4EF0u>(ctx, &aot_mem) && ctx.pc == 0x08B28CF4u) goto L_08B28CF4;
    return;
L_08B28CF4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B28D0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28D2Cu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28D2Cu) goto L_08B28D2C;
    return;
L_08B28D2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28D38u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28D38u) goto L_08B28D38;
    return;
L_08B28D38:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(684), 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B28D48u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 890u, 0x08907DB8u>(ctx, &aot_mem) && ctx.pc == 0x08B28D48u) goto L_08B28D48;
    return;
L_08B28D48:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B28D5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28D94u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28D94u) goto L_08B28D94;
    return;
L_08B28D94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28DA0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28DA0u) goto L_08B28DA0;
    return;
L_08B28DA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B28DB0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28DB0u) goto L_08B28DB0;
    return;
L_08B28DB0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B28DBCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B28DBCu) goto L_08B28DBC;
    return;
L_08B28DBC:
    ctx.gpr[4] = (16585u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08B28DF8;
      }
      goto L_08B28DD4;
    }
L_08B28DD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28DF8;
      }
      goto L_08B28DE0;
    }
L_08B28DE0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28E08;
      }
      goto L_08B28DF8;
    }
L_08B28DF8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08B28E08;
L_08B28E08:
    ctx.gpr[31] = (0x08B28E10u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B28E10u) goto L_08B28E10;
    return;
L_08B28E10:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28E3C;
      }
      goto L_08B28E18;
    }
L_08B28E18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28E3C;
      }
      goto L_08B28E24;
    }
L_08B28E24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28E48;
      }
      goto L_08B28E3C;
    }
L_08B28E3C:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08B28E48;
L_08B28E48:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08B28E70u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B28E70u) goto L_08B28E70;
    return;
L_08B28E70:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
        goto L_08B28E88;
    }
    goto L_08B28E88;
L_08B28E88:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B28EAC;
      }
      goto L_08B28EA8;
    }
L_08B28EA8:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    goto L_08B28EAC;
L_08B28EAC:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B28EC4;
      }
      goto L_08B28EB4;
    }
L_08B28EB4:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B28EC4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08B28EC4u) goto L_08B28EC4;
    return;
L_08B28EC4:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B28EEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28F14u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28F14u) goto L_08B28F14;
    return;
L_08B28F14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B28F20u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B28F20u) goto L_08B28F20;
    return;
L_08B28F20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B28FA4;
      }
      goto L_08B28F2C;
    }
L_08B28F2C:
    ctx.gpr[31] = (0x08B28F34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B28F34u) goto L_08B28F34;
    return;
L_08B28F34:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28F80;
      }
      goto L_08B28F3C;
    }
L_08B28F3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28F80;
      }
      goto L_08B28F48;
    }
L_08B28F48:
    ctx.gpr[31] = (0x08B28F50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 854u, 0x0890B608u>(ctx, &aot_mem) && ctx.pc == 0x08B28F50u) goto L_08B28F50;
    return;
L_08B28F50:
    ctx.gpr[31] = (0x08B28F58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28F58u) goto L_08B28F58;
    return;
L_08B28F58:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B28FB0;
      }
      goto L_08B28F60;
    }
L_08B28F60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B28F78u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B28F78u) goto L_08B28F78;
    return;
L_08B28F78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28FB0;
      }
      goto L_08B28F80;
    }
L_08B28F80:
    ctx.gpr[7] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08B28F9Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 653u, 0x0891F338u>(ctx, &aot_mem) && ctx.pc == 0x08B28F9Cu) goto L_08B28F9C;
    return;
L_08B28F9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B28FB0;
      }
      goto L_08B28FA4;
    }
L_08B28FA4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1252), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B28FB0;
L_08B28FB0:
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
L_08B28FC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B28FF8u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B28FF8u) goto L_08B28FF8;
    return;
L_08B28FF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29004u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B29004u) goto L_08B29004;
    return;
L_08B29004:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B29024u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[7]);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B29024u) goto L_08B29024;
    return;
L_08B29024:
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
L_08B29040:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B29068u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29068u) goto L_08B29068;
    return;
L_08B29068:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29074u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B29074u) goto L_08B29074;
    return;
L_08B29074:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B29084u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B29084u) goto L_08B29084;
    return;
L_08B29084:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08B2909Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08B2909Cu) goto L_08B2909C;
    return;
L_08B2909C:
    ctx.gpr[5] = (0u | 60000u);
    ctx.gpr[31] = (0x08B290A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 326u, 0x089092DCu>(ctx, &aot_mem) && ctx.pc == 0x08B290A8u) goto L_08B290A8;
    return;
L_08B290A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B290CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B290ECu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B290ECu) goto L_08B290EC;
    return;
L_08B290EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B290F8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B290F8u) goto L_08B290F8;
    return;
L_08B290F8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B29114u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08B29114u) goto L_08B29114;
    return;
L_08B29114:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08B2913C;
      }
      goto L_08B29134;
    }
L_08B29134:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B29144;
      }
      goto L_08B2913C;
    }
L_08B2913C:
    ctx.gpr[31] = (0x08B29144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08B29144u) goto L_08B29144;
    return;
L_08B29144:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B29158:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B29180u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29180u) goto L_08B29180;
    return;
L_08B29180:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2918Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2918Cu) goto L_08B2918C;
    return;
L_08B2918C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B29198u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 501u, 0x08906484u>(ctx, &aot_mem) && ctx.pc == 0x08B29198u) goto L_08B29198;
    return;
L_08B29198:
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
L_08B291B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B291D8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B291D8u) goto L_08B291D8;
    return;
L_08B291D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B291E4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B291E4u) goto L_08B291E4;
    return;
L_08B291E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(468)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(776), ctx.gpr[4]);
    ctx.gpr[4] = (65520u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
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
L_08B29218:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B29240u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29240u) goto L_08B29240;
    return;
L_08B29240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2924Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2924Cu) goto L_08B2924C;
    return;
L_08B2924C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(456)));
    ctx.gpr[7] = (65532u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B29278;
      }
      goto L_08B29268;
    }
L_08B29268:
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2927C;
      }
      goto L_08B29278;
    }
L_08B29278:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08B2927C;
L_08B2927C:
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
L_08B29294:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B292B8u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B292B8u) goto L_08B292B8;
    return;
L_08B292B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B292C4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B292C4u) goto L_08B292C4;
    return;
L_08B292C4:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B292D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 745u, 0x08863CB4u>(ctx, &aot_mem) && ctx.pc == 0x08B292D8u) goto L_08B292D8;
    return;
L_08B292D8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B292E8;
      }
      goto L_08B292E4;
    }
L_08B292E4:
    ctx.gpr[5] = (0u | 1u);
    goto L_08B292E8;
L_08B292E8:
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B29314;
      }
      goto L_08B2930C;
    }
L_08B2930C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B2935C;
      }
      goto L_08B29314;
    }
L_08B29314:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(518));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B29340;
      }
      goto L_08B29334;
    }
L_08B29334:
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B2935C;
      }
      goto L_08B29340;
    }
L_08B29340:
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2935C;
      }
      goto L_08B29358;
    }
L_08B29358:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2935C;
L_08B2935C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B29370:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B29398u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29398u) goto L_08B29398;
    return;
L_08B29398:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B293A4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B293A4u) goto L_08B293A4;
    return;
L_08B293A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
      if (branch_taken) {
          goto L_08B293C4;
      }
      goto L_08B293B4;
    }
L_08B293B4:
    ctx.gpr[6] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B293D4;
      }
      goto L_08B293C4;
    }
L_08B293C4:
    ctx.gpr[6] = (49152u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_08B293D4;
L_08B293D4:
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
L_08B293EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B29414u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29414u) goto L_08B29414;
    return;
L_08B29414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29420u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B29420u) goto L_08B29420;
    return;
L_08B29420:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
      if (branch_taken) {
          goto L_08B29444;
      }
      goto L_08B29430;
    }
L_08B29430:
    ctx.gpr[6] = (1024u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B29458;
      }
      goto L_08B29444;
    }
L_08B29444:
    ctx.gpr[6] = (64512u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_08B29458;
L_08B29458:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29474;
      }
      goto L_08B29460;
    }
L_08B29460:
    ctx.gpr[6] = (2048u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B29488;
      }
      goto L_08B29474;
    }
L_08B29474:
    ctx.gpr[6] = (63488u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    goto L_08B29488;
L_08B29488:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B294A4;
      }
      goto L_08B29490;
    }
L_08B29490:
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B294B8;
      }
      goto L_08B294A4;
    }
L_08B294A4:
    ctx.gpr[6] = (65532u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    goto L_08B294B8;
L_08B294B8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B294D4;
      }
      goto L_08B294C0;
    }
L_08B294C0:
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B294E8;
      }
      goto L_08B294D4;
    }
L_08B294D4:
    ctx.gpr[6] = (61440u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_08B294E8;
L_08B294E8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29500;
      }
      goto L_08B294F0;
    }
L_08B294F0:
    ctx.gpr[6] = (8192u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B29510;
      }
      goto L_08B29500;
    }
L_08B29500:
    ctx.gpr[6] = (57344u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_08B29510;
L_08B29510:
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
L_08B29528:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B29550u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29550u) goto L_08B29550;
    return;
L_08B29550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2955Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2955Cu) goto L_08B2955C;
    return;
L_08B2955C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(48);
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
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<12u, 4u>(vfpu_value); }
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2800));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<36u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<37u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<38u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<39u, 4u>(vfpu_value); }
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 4u);
      ctx.read_vfpu_vector_ct<12u, 4u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 4u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 14u, vfpu_side); }
    ctx.vfpu_ctrl[1u] = 0x00000000u;
    ctx.execute_vfpu_vcmp_ct<14u, 0u, 4u, 3u>();
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 5u) & 1u) == 0u;
    // vflush: architectural no-op that retains VFPU prefixes
      if (branch_taken) {
          goto L_08B29614;
      }
      goto L_08B2960C;
    }
L_08B2960C:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08B29614;
L_08B29614:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29620;
      }
      goto L_08B2961C;
    }
L_08B2961C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B29620;
L_08B29620:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2964C;
      }
      goto L_08B29644;
    }
L_08B29644:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2969C;
      }
      goto L_08B2964C;
    }
L_08B2964C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08B29678;
      }
      goto L_08B29664;
    }
L_08B29664:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2969C;
      }
      goto L_08B29678;
    }
L_08B29678:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2969C;
      }
      goto L_08B29698;
    }
L_08B29698:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2969C;
L_08B2969C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B296B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[31] = (0x08B296E4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B296E4u) goto L_08B296E4;
    return;
L_08B296E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B296F0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B296F0u) goto L_08B296F0;
    return;
L_08B296F0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (128u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2972C;
      }
      goto L_08B2970C;
    }
L_08B2970C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08B29720u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 854u, 0x08AAFC88u>(ctx, &aot_mem) && ctx.pc == 0x08B29720u) goto L_08B29720;
    return;
L_08B29720:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2972C;
      }
      goto L_08B29728;
    }
L_08B29728:
    ctx.gpr[18] = (0u | 1u);
    goto L_08B2972C;
L_08B2972C:
    ctx.gpr[4] = (0u < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[18] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u < ctx.gpr[18] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B29758;
      }
      goto L_08B29750;
    }
L_08B29750:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_08B297A0;
      }
      goto L_08B29758;
    }
L_08B29758:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B29784;
      }
      goto L_08B29778;
    }
L_08B29778:
    ctx.gpr[4] = (ctx.gpr[18] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B297A0;
      }
      goto L_08B29784;
    }
L_08B29784:
    ctx.gpr[4] = (ctx.gpr[18] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B297A0;
      }
      goto L_08B2979C;
    }
L_08B2979C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B297A0;
L_08B297A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B297D0;
      }
      goto L_08B297AC;
    }
L_08B297AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (49864u << 16u);
    ctx.gpr[31] = (0x08B297D0u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 662u, 0x088637CCu>(ctx, &aot_mem) && ctx.pc == 0x08B297D0u) goto L_08B297D0;
    return;
L_08B297D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7760)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B297DC;
      }
      goto L_08B297DC;
    }
L_08B297DC:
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
L_08B297F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B29828u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29828u) goto L_08B29828;
    return;
L_08B29828:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29834u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B29834u) goto L_08B29834;
    return;
L_08B29834:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1396));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B29864;
      }
      goto L_08B29860;
    }
L_08B29860:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B29864;
L_08B29864:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B29890;
      }
      goto L_08B29888;
    }
L_08B29888:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B298D8;
      }
      goto L_08B29890;
    }
L_08B29890:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B298BC;
      }
      goto L_08B298B0;
    }
L_08B298B0:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B298D8;
      }
      goto L_08B298BC;
    }
L_08B298BC:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B298D8;
      }
      goto L_08B298D4;
    }
L_08B298D4:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B298D8;
L_08B298D8:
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
L_08B298F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 7u);
    ctx.gpr[31] = (0x08B2995Cu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2995Cu) goto L_08B2995C;
    return;
L_08B2995C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B29980u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29980u) goto L_08B29980;
    return;
L_08B29980:
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = ctx.fpr[30] - ctx.fpr[12];
    ctx.fpr[30] = ctx.fpr[30] + ctx.fpr[12];
    ctx.gpr[30] = (65532u << 16u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (2239u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(22744));
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B299B8;
L_08B299B8:
    ctx.gpr[17] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B29B3C;
      }
      goto L_08B299C4;
    }
L_08B299C4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B29B40;
      }
      goto L_08B299D0;
    }
L_08B299D0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B299EC;
      }
      goto L_08B299D8;
    }
L_08B299D8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B299F4;
    }
    goto L_08B299EC;
L_08B299EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B29A14;
      }
      goto L_08B299F4;
    }
L_08B299F4:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B29A10;
    }
    goto L_08B29A08;
L_08B29A08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B29A14;
      }
      goto L_08B29A10;
    }
L_08B29A10:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[20]);
    goto L_08B29A14;
L_08B29A14:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29A1C;
    }
L_08B29A1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29A28u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B29A28u) goto L_08B29A28;
    return;
L_08B29A28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8012)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29A34;
    }
L_08B29A34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29A44;
    }
L_08B29A44:
    ctx.gpr[31] = (0x08B29A4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B29A4Cu) goto L_08B29A4C;
    return;
L_08B29A4C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29A54;
    }
L_08B29A54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29A64;
    }
L_08B29A64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29A74;
    }
L_08B29A74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29A80;
    }
L_08B29A80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08B29A98u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 563u, 0x08863028u>(ctx, &aot_mem) && ctx.pc == 0x08B29A98u) goto L_08B29A98;
    return;
L_08B29A98:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29AA0;
    }
L_08B29AA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08B29AB8u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 854u, 0x08AAFC88u>(ctx, &aot_mem) && ctx.pc == 0x08B29AB8u) goto L_08B29AB8;
    return;
L_08B29AB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29AC0;
    }
L_08B29AC0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29AD8;
    }
L_08B29AD8:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29AE8;
    }
L_08B29AE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29AF4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B29AF4u) goto L_08B29AF4;
    return;
L_08B29AF4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8012), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B29B08u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B29B08u) goto L_08B29B08;
    return;
L_08B29B08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29B34;
      }
      goto L_08B29B20;
    }
L_08B29B20:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B29B34u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B29B34u) goto L_08B29B34;
    return;
L_08B29B34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B299B8;
      }
      goto L_08B29B3C;
    }
L_08B29B3C:
    ctx.gpr[4] = (2236u << 16u);
    goto L_08B29B40;
L_08B29B40:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30664), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B29B54u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B29B54u) goto L_08B29B54;
    return;
L_08B29B54:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B29BA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B29BF0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29BF0u) goto L_08B29BF0;
    return;
L_08B29BF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B29C04;
      }
      goto L_08B29BFC;
    }
L_08B29BFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B29C10;
      }
      goto L_08B29C04;
    }
L_08B29C04:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    goto L_08B29C10;
L_08B29C10:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B29C24u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 358u, 0x08A8DECCu>(ctx, &aot_mem) && ctx.pc == 0x08B29C24u) goto L_08B29C24;
    return;
L_08B29C24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08B29C30u);
    ctx.gpr[5] = (ctx.gpr[2] & 65535u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 552u, 0x08A8EE08u>(ctx, &aot_mem) && ctx.pc == 0x08B29C30u) goto L_08B29C30;
    return;
L_08B29C30:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (ctx.gpr[30] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B29C4Cu);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29C4Cu) goto L_08B29C4C;
    return;
L_08B29C4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B29C5Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29C5Cu) goto L_08B29C5C;
    return;
L_08B29C5C:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = ctx.fpr[24] - ctx.fpr[12];
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[12];
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[19] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B29C9C;
L_08B29C9C:
    ctx.gpr[17] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B29E4C;
      }
      goto L_08B29CA8;
    }
L_08B29CA8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B29E4C;
      }
      goto L_08B29CB4;
    }
L_08B29CB4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B29CD0;
      }
      goto L_08B29CBC;
    }
L_08B29CBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
        goto L_08B29CD8;
    }
    goto L_08B29CD0;
L_08B29CD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B29D00;
      }
      goto L_08B29CD8;
    }
L_08B29CD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
        goto L_08B29CF8;
    }
    goto L_08B29CF0;
L_08B29CF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B29D00;
      }
      goto L_08B29CF8;
    }
L_08B29CF8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[19]);
    goto L_08B29D00;
L_08B29D00:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D08;
    }
L_08B29D08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29D14u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B29D14u) goto L_08B29D14;
    return;
L_08B29D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8012)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D20;
    }
L_08B29D20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D30;
    }
L_08B29D30:
    ctx.gpr[31] = (0x08B29D38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B29D38u) goto L_08B29D38;
    return;
L_08B29D38:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D40;
    }
L_08B29D40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D50;
    }
L_08B29D50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D60;
    }
L_08B29D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D6C;
    }
L_08B29D6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B29D84u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 563u, 0x08863028u>(ctx, &aot_mem) && ctx.pc == 0x08B29D84u) goto L_08B29D84;
    return;
L_08B29D84:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2u << 16u);
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D8C;
    }
L_08B29D8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29D9C;
    }
L_08B29D9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29DA8;
    }
L_08B29DA8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08B29DC8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 349u, 0x08A8DE34u>(ctx, &aot_mem) && ctx.pc == 0x08B29DC8u) goto L_08B29DC8;
    return;
L_08B29DC8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29DD0;
    }
L_08B29DD0:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29DE0;
    }
L_08B29DE0:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29DF0;
    }
L_08B29DF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29DFCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B29DFCu) goto L_08B29DFC;
    return;
L_08B29DFC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8012), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B29E10u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B29E10u) goto L_08B29E10;
    return;
L_08B29E10:
    ctx.gpr[4] = (65532u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29E44;
      }
      goto L_08B29E30;
    }
L_08B29E30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B29E44u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B29E44u) goto L_08B29E44;
    return;
L_08B29E44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B29C9C;
      }
      goto L_08B29E4C;
    }
L_08B29E4C:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(30664), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B29E60u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B29E60u) goto L_08B29E60;
    return;
L_08B29E60:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B29EA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B29EC8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29EC8u) goto L_08B29EC8;
    return;
L_08B29EC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29ED4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B29ED4u) goto L_08B29ED4;
    return;
L_08B29ED4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (128u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29EF0;
      }
      goto L_08B29EEC;
    }
L_08B29EEC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B29EF0;
L_08B29EF0:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B29F1C;
      }
      goto L_08B29F14;
    }
L_08B29F14:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B29F64;
      }
      goto L_08B29F1C;
    }
L_08B29F1C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B29F48;
      }
      goto L_08B29F3C;
    }
L_08B29F3C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B29F64;
      }
      goto L_08B29F48;
    }
L_08B29F48:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B29F64;
      }
      goto L_08B29F60;
    }
L_08B29F60:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B29F64;
L_08B29F64:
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
L_08B29F7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B29FA4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B29FA4u) goto L_08B29FA4;
    return;
L_08B29FA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B29FB0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B29FB0u) goto L_08B29FB0;
    return;
L_08B29FB0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (16288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08B29FEC;
    }
    goto L_08B29FEC;
L_08B29FEC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1934), static_cast<std::uint8_t>(ctx.gpr[5]));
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
L_08B2A010:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A040u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A040u) goto L_08B2A040;
    return;
L_08B2A040:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A04Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A04Cu) goto L_08B2A04C;
    return;
L_08B2A04C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2A064;
      }
      goto L_08B2A060;
    }
L_08B2A060:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2A064;
L_08B2A064:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A090;
      }
      goto L_08B2A088;
    }
L_08B2A088:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2A0D8;
      }
      goto L_08B2A090;
    }
L_08B2A090:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A0BC;
      }
      goto L_08B2A0B0;
    }
L_08B2A0B0:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2A0D8;
      }
      goto L_08B2A0BC;
    }
L_08B2A0BC:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A0D8;
      }
      goto L_08B2A0D4;
    }
L_08B2A0D4:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2A0D8;
L_08B2A0D8:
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
L_08B2A0F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A11Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A11Cu) goto L_08B2A11C;
    return;
L_08B2A11C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A128u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A128u) goto L_08B2A128;
    return;
L_08B2A128:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(456)));
      if (branch_taken) {
          goto L_08B2A144;
      }
      goto L_08B2A138;
    }
L_08B2A138:
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2A150;
      }
      goto L_08B2A144;
    }
L_08B2A144:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08B2A150;
L_08B2A150:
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
L_08B2A168:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A198u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A198u) goto L_08B2A198;
    return;
L_08B2A198:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A1A4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A1A4u) goto L_08B2A1A4;
    return;
L_08B2A1A4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B2A1FC;
      }
      goto L_08B2A1B4;
    }
L_08B2A1B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 49u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(91))))));
      if (branch_taken) {
          goto L_08B2A1D0;
      }
      goto L_08B2A1C4;
    }
L_08B2A1C4:
    ctx.gpr[5] = (0u | 50u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2A1F0;
      }
      goto L_08B2A1D0;
    }
L_08B2A1D0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2A1E0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 518u, 0x08862E80u>(ctx, &aot_mem) && ctx.pc == 0x08B2A1E0u) goto L_08B2A1E0;
    return;
L_08B2A1E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A1FC;
      }
      goto L_08B2A1E8;
    }
L_08B2A1E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2A1FC;
      }
      goto L_08B2A1F0;
    }
L_08B2A1F0:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B2A1FC;
      }
      goto L_08B2A1F8;
    }
L_08B2A1F8:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2A1FC;
L_08B2A1FC:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A228;
      }
      goto L_08B2A220;
    }
L_08B2A220:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2A270;
      }
      goto L_08B2A228;
    }
L_08B2A228:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A254;
      }
      goto L_08B2A248;
    }
L_08B2A248:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2A270;
      }
      goto L_08B2A254;
    }
L_08B2A254:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A270;
      }
      goto L_08B2A26C;
    }
L_08B2A26C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2A270;
L_08B2A270:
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
L_08B2A28C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A2BCu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A2BCu) goto L_08B2A2BC;
    return;
L_08B2A2BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A2C8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A2C8u) goto L_08B2A2C8;
    return;
L_08B2A2C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A2D8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A2D8u) goto L_08B2A2D8;
    return;
L_08B2A2D8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B2A300;
      }
      goto L_08B2A2E8;
    }
L_08B2A2E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[6] = (512u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A300;
      }
      goto L_08B2A2FC;
    }
L_08B2A2FC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2A300;
L_08B2A300:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A32C;
      }
      goto L_08B2A324;
    }
L_08B2A324:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2A374;
      }
      goto L_08B2A32C;
    }
L_08B2A32C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A358;
      }
      goto L_08B2A34C;
    }
L_08B2A34C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2A374;
      }
      goto L_08B2A358;
    }
L_08B2A358:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A374;
      }
      goto L_08B2A370;
    }
L_08B2A370:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2A374;
L_08B2A374:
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
L_08B2A390:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2A3B0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A3B0u) goto L_08B2A3B0;
    return;
L_08B2A3B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A3BCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A3BCu) goto L_08B2A3BC;
    return;
L_08B2A3BC:
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 30u);
    ctx.gpr[7] = (0u | 6u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08B2A3E0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 692u, 0x088EB674u>(ctx, &aot_mem) && ctx.pc == 0x08B2A3E0u) goto L_08B2A3E0;
    return;
L_08B2A3E0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2A3F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A41Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A41Cu) goto L_08B2A41C;
    return;
L_08B2A41C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A428u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A428u) goto L_08B2A428;
    return;
L_08B2A428:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(456)));
      if (branch_taken) {
          goto L_08B2A448;
      }
      goto L_08B2A438;
    }
L_08B2A438:
    ctx.gpr[6] = (2048u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2A458;
      }
      goto L_08B2A448;
    }
L_08B2A448:
    ctx.gpr[6] = (63488u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08B2A458;
L_08B2A458:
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
L_08B2A470:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A498u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A498u) goto L_08B2A498;
    return;
L_08B2A498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A4A4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A4A4u) goto L_08B2A4A4;
    return;
L_08B2A4A4:
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (8u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (65528u << 16u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B2A4D8;
      }
      goto L_08B2A4C4;
    }
L_08B2A4C4:
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(72), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2A4E8;
      }
      goto L_08B2A4D8;
    }
L_08B2A4D8:
    ctx.gpr[4] = (ctx.gpr[7] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    goto L_08B2A4E8;
L_08B2A4E8:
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
L_08B2A500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2A52Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A52Cu) goto L_08B2A52C;
    return;
L_08B2A52C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A538u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A538u) goto L_08B2A538;
    return;
L_08B2A538:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A620;
      }
      goto L_08B2A544;
    }
L_08B2A544:
    ctx.gpr[31] = (0x08B2A54Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A54Cu) goto L_08B2A54C;
    return;
L_08B2A54C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A5E8;
      }
      goto L_08B2A554;
    }
L_08B2A554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2A5E8;
      }
      goto L_08B2A564;
    }
L_08B2A564:
    ctx.gpr[31] = (0x08B2A56Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2A56Cu) goto L_08B2A56C;
    return;
L_08B2A56C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A590;
      }
      goto L_08B2A574;
    }
L_08B2A574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A590;
      }
      goto L_08B2A580;
    }
L_08B2A580:
    ctx.gpr[31] = (0x08B2A588u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 765u, 0x08863DD8u>(ctx, &aot_mem) && ctx.pc == 0x08B2A588u) goto L_08B2A588;
    return;
L_08B2A588:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A5E8;
      }
      goto L_08B2A590;
    }
L_08B2A590:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2A59Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2A59Cu) goto L_08B2A59C;
    return;
L_08B2A59C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (65532u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2A5D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0031_entry, 31u, 452u, 0x08882930u>(ctx, &aot_mem) && ctx.pc == 0x08B2A5D0u) goto L_08B2A5D0;
    return;
L_08B2A5D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2A5E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 537u, 0x0889358Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A5E8u) goto L_08B2A5E8;
    return;
L_08B2A5E8:
    ctx.gpr[31] = (0x08B2A5F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A5F0u) goto L_08B2A5F0;
    return;
L_08B2A5F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A620;
      }
      goto L_08B2A5F8;
    }
L_08B2A5F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A620;
      }
      goto L_08B2A604;
    }
L_08B2A604:
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2A620u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 331u, 0x0886565Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A620u) goto L_08B2A620;
    return;
L_08B2A620:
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
L_08B2A63C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A664u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A664u) goto L_08B2A664;
    return;
L_08B2A664:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A670u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A670u) goto L_08B2A670;
    return;
L_08B2A670:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(460)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-513));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B2A694;
      }
      goto L_08B2A688;
    }
L_08B2A688:
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2A698;
      }
      goto L_08B2A694;
    }
L_08B2A694:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08B2A698;
L_08B2A698:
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
L_08B2A6B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2A6E0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A6E0u) goto L_08B2A6E0;
    return;
L_08B2A6E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A6ECu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A6ECu) goto L_08B2A6EC;
    return;
L_08B2A6EC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B2A704u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A704u) goto L_08B2A704;
    return;
L_08B2A704:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08B2A718;
    }
    goto L_08B2A710;
L_08B2A710:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2A71C;
      }
      goto L_08B2A718;
    }
L_08B2A718:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08B2A71C;
L_08B2A71C:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A768;
      }
      goto L_08B2A734;
    }
L_08B2A734:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 65 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 91 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A750;
      }
      goto L_08B2A740;
    }
L_08B2A740:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A750;
      }
      goto L_08B2A748;
    }
L_08B2A748:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B2A750;
L_08B2A750:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A734;
      }
      goto L_08B2A768;
    }
L_08B2A768:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2A774u);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 671u, 0x0890EE04u>(ctx, &aot_mem) && ctx.pc == 0x08B2A774u) goto L_08B2A774;
    return;
L_08B2A774:
    ctx.gpr[31] = (0x08B2A77Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 143u, 0x08A1159Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A77Cu) goto L_08B2A77C;
    return;
L_08B2A77C:
    ctx.gpr[31] = (0x08B2A784u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08B2A784u) goto L_08B2A784;
    return;
L_08B2A784:
    ctx.gpr[31] = (0x08B2A78Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 144u, 0x08A115A8u>(ctx, &aot_mem) && ctx.pc == 0x08B2A78Cu) goto L_08B2A78C;
    return;
L_08B2A78C:
    ctx.gpr[31] = (0x08B2A794u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 688u, 0x0890EF00u>(ctx, &aot_mem) && ctx.pc == 0x08B2A794u) goto L_08B2A794;
    return;
L_08B2A794:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2A7B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A7DCu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A7DCu) goto L_08B2A7DC;
    return;
L_08B2A7DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A7E8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A7E8u) goto L_08B2A7E8;
    return;
L_08B2A7E8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1256)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B2A80Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A80Cu) goto L_08B2A80C;
    return;
L_08B2A80C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08B2A84C;
      }
      goto L_08B2A814;
    }
L_08B2A814:
    ctx.gpr[31] = (0x08B2A81Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 676u, 0x089477FCu>(ctx, &aot_mem) && ctx.pc == 0x08B2A81Cu) goto L_08B2A81C;
    return;
L_08B2A81C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1256)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(337)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2A844;
      }
      goto L_08B2A83C;
    }
L_08B2A83C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B2A844;
      }
      goto L_08B2A844;
    }
L_08B2A844:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B2A874;
      }
      goto L_08B2A84C;
    }
L_08B2A84C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1256)));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2A870;
      }
      goto L_08B2A868;
    }
L_08B2A868:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B2A870;
      }
      goto L_08B2A870;
    }
L_08B2A870:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B2A874;
L_08B2A874:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2A88C;
      }
      goto L_08B2A884;
    }
L_08B2A884:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B2A88C;
      }
      goto L_08B2A88C;
    }
L_08B2A88C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2A8AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A8E4u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A8E4u) goto L_08B2A8E4;
    return;
L_08B2A8E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A8F0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A8F0u) goto L_08B2A8F0;
    return;
L_08B2A8F0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A900u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A900u) goto L_08B2A900;
    return;
L_08B2A900:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2A914u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 571u, 0x089068C8u>(ctx, &aot_mem) && ctx.pc == 0x08B2A914u) goto L_08B2A914;
    return;
L_08B2A914:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A920;
      }
      goto L_08B2A91C;
    }
L_08B2A91C:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2A920;
L_08B2A920:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A94C;
      }
      goto L_08B2A944;
    }
L_08B2A944:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2A994;
      }
      goto L_08B2A94C;
    }
L_08B2A94C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2A978;
      }
      goto L_08B2A96C;
    }
L_08B2A96C:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2A994;
      }
      goto L_08B2A978;
    }
L_08B2A978:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2A994;
      }
      goto L_08B2A990;
    }
L_08B2A990:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2A994;
L_08B2A994:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2A9B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2A9DCu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2A9DCu) goto L_08B2A9DC;
    return;
L_08B2A9DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2A9E8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2A9E8u) goto L_08B2A9E8;
    return;
L_08B2A9E8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2A9F8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2A9F8u) goto L_08B2A9F8;
    return;
L_08B2A9F8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x08B2AA0Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08B2AA0Cu) goto L_08B2AA0C;
    return;
L_08B2AA0C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2AA18u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 878u, 0x0892BA54u>(ctx, &aot_mem) && ctx.pc == 0x08B2AA18u) goto L_08B2AA18;
    return;
L_08B2AA18:
    ctx.gpr[31] = (0x08B2AA20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x08B2AA20u) goto L_08B2AA20;
    return;
L_08B2AA20:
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
L_08B2AA38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B2AA60u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AA60u) goto L_08B2AA60;
    return;
L_08B2AA60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2AA6Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2AA6Cu) goto L_08B2AA6C;
    return;
L_08B2AA6C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2AABC;
      }
      goto L_08B2AA80;
    }
L_08B2AA80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B2AAA8;
      }
      goto L_08B2AA8C;
    }
L_08B2AA8C:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B2AAA0u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08B2AAA0u) goto L_08B2AAA0;
    return;
L_08B2AAA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2AABC;
      }
      goto L_08B2AAA8;
    }
L_08B2AAA8:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B2AABCu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08B2AABCu) goto L_08B2AABC;
    return;
L_08B2AABC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2AAD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2AAFCu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AAFCu) goto L_08B2AAFC;
    return;
L_08B2AAFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2AB08u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2AB08u) goto L_08B2AB08;
    return;
L_08B2AB08:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(460)));
      if (branch_taken) {
          goto L_08B2AB28;
      }
      goto L_08B2AB18;
    }
L_08B2AB18:
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2AB38;
      }
      goto L_08B2AB28;
    }
L_08B2AB28:
    ctx.gpr[6] = (65532u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08B2AB38;
L_08B2AB38:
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
L_08B2AB50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2AB78u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AB78u) goto L_08B2AB78;
    return;
L_08B2AB78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2AB84u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2AB84u) goto L_08B2AB84;
    return;
L_08B2AB84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (ctx.gpr[4] ^ 20u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 5u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ABB0;
      }
      goto L_08B2ABA8;
    }
L_08B2ABA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2ABB4;
      }
      goto L_08B2ABB0;
    }
L_08B2ABB0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2ABB4;
L_08B2ABB4:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2ABD8;
      }
      goto L_08B2ABD0;
    }
L_08B2ABD0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2AC20;
      }
      goto L_08B2ABD8;
    }
L_08B2ABD8:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2AC04;
      }
      goto L_08B2ABF8;
    }
L_08B2ABF8:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2AC20;
      }
      goto L_08B2AC04;
    }
L_08B2AC04:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2AC20;
      }
      goto L_08B2AC1C;
    }
L_08B2AC1C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2AC20;
L_08B2AC20:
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
L_08B2AC38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2AC58u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AC58u) goto L_08B2AC58;
    return;
L_08B2AC58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[31] = (0x08B2AC68u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 225u, 0x08AB4F60u>(ctx, &aot_mem) && ctx.pc == 0x08B2AC68u) goto L_08B2AC68;
    return;
L_08B2AC68:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2AC7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2ACB0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2ACB0u) goto L_08B2ACB0;
    return;
L_08B2ACB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2ACBCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2ACBCu) goto L_08B2ACBC;
    return;
L_08B2ACBC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2ACC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2ACC8u) goto L_08B2ACC8;
    return;
L_08B2ACC8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ACD8;
      }
      goto L_08B2ACD0;
    }
L_08B2ACD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
      if (branch_taken) {
          goto L_08B2ACDC;
      }
      goto L_08B2ACD8;
    }
L_08B2ACD8:
    ctx.gpr[17] = (0u | 0u);
    goto L_08B2ACDC;
L_08B2ACDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2ACE8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 199u, 0x08B6D008u>(ctx, &aot_mem) && ctx.pc == 0x08B2ACE8u) goto L_08B2ACE8;
    return;
L_08B2ACE8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2ACFCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2ACFCu) goto L_08B2ACFC;
    return;
L_08B2ACFC:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2AD1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2AD3Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AD3Cu) goto L_08B2AD3C;
    return;
L_08B2AD3C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11836), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2AD58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2AD78u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AD78u) goto L_08B2AD78;
    return;
L_08B2AD78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2AD94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2ADBCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2ADBCu) goto L_08B2ADBC;
    return;
L_08B2ADBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2ADC8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2ADC8u) goto L_08B2ADC8;
    return;
L_08B2ADC8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B2ADD4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B2ADD4u) goto L_08B2ADD4;
    return;
L_08B2ADD4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ADE0;
      }
      goto L_08B2ADDC;
    }
L_08B2ADDC:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2ADE0;
L_08B2ADE0:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2AE0C;
      }
      goto L_08B2AE04;
    }
L_08B2AE04:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2AE54;
      }
      goto L_08B2AE0C;
    }
L_08B2AE0C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2AE38;
      }
      goto L_08B2AE2C;
    }
L_08B2AE2C:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2AE54;
      }
      goto L_08B2AE38;
    }
L_08B2AE38:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2AE54;
      }
      goto L_08B2AE50;
    }
L_08B2AE50:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2AE54;
L_08B2AE54:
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
L_08B2AE6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2AE94u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AE94u) goto L_08B2AE94;
    return;
L_08B2AE94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24276)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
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
L_08B2AEDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2AF04u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AF04u) goto L_08B2AF04;
    return;
L_08B2AF04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24276)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (~(ctx.gpr[7] | 0u));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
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
L_08B2AF50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B2AF7Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AF7Cu) goto L_08B2AF7C;
    return;
L_08B2AF7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2AF88u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2AF88u) goto L_08B2AF88;
    return;
L_08B2AF88:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2AF98u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2AF98u) goto L_08B2AF98;
    return;
L_08B2AF98:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2AFACu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 65u, 0x0890C42Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AFACu) goto L_08B2AFAC;
    return;
L_08B2AFAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2AFBCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 65u, 0x0890C42Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2AFBCu) goto L_08B2AFBC;
    return;
L_08B2AFBC:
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
L_08B2AFD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B000u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B000u) goto L_08B2B000;
    return;
L_08B2B000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B00Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B00Cu) goto L_08B2B00C;
    return;
L_08B2B00C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(1918), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (64u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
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
L_08B2B03C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B064u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B064u) goto L_08B2B064;
    return;
L_08B2B064:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B070u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B070u) goto L_08B2B070;
    return;
L_08B2B070:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B0AC;
      }
      goto L_08B2B080;
    }
L_08B2B080:
    ctx.gpr[31] = (0x08B2B088u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08B2B088u) goto L_08B2B088;
    return;
L_08B2B088:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(888), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 15u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(889), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B0D0;
      }
      goto L_08B2B0AC;
    }
L_08B2B0AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (49152u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 15u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(888), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 30u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(889), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B2B0D0;
L_08B2B0D0:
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
L_08B2B0E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B110u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B110u) goto L_08B2B110;
    return;
L_08B2B110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B11Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B11Cu) goto L_08B2B11C;
    return;
L_08B2B11C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 15u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2B138;
      }
      goto L_08B2B130;
    }
L_08B2B130:
    ctx.gpr[31] = (0x08B2B138u);
    ctx.gpr[5] = (0u | 146u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08B2B138u) goto L_08B2B138;
    return;
L_08B2B138:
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
L_08B2B150:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[31] = (0x08B2B178u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B178u) goto L_08B2B178;
    return;
L_08B2B178:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[19]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2B1B4;
      }
      goto L_08B2B1AC;
    }
L_08B2B1AC:
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08B2B1B4;
L_08B2B1B4:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[18]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2B1CC;
      }
      goto L_08B2B1C4;
    }
L_08B2B1C4:
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    goto L_08B2B1CC;
L_08B2B1CC:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[16]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08B2B1E8;
    }
    goto L_08B2B1DC;
L_08B2B1DC:
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08B2B1E8;
L_08B2B1E8:
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[31] = (0x08B2B208u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 143u, 0x08894B04u>(ctx, &aot_mem) && ctx.pc == 0x08B2B208u) goto L_08B2B208;
    return;
L_08B2B208:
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
L_08B2B220:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B2B248u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B248u) goto L_08B2B248;
    return;
L_08B2B248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B254u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B254u) goto L_08B2B254;
    return;
L_08B2B254:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2B264u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2B264u) goto L_08B2B264;
    return;
L_08B2B264:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B2B288;
      }
      goto L_08B2B274;
    }
L_08B2B274:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B2B280u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 933u, 0x0892BDC4u>(ctx, &aot_mem) && ctx.pc == 0x08B2B280u) goto L_08B2B280;
    return;
L_08B2B280:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B290;
      }
      goto L_08B2B288;
    }
L_08B2B288:
    ctx.gpr[31] = (0x08B2B290u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 933u, 0x0892BDC4u>(ctx, &aot_mem) && ctx.pc == 0x08B2B290u) goto L_08B2B290;
    return;
L_08B2B290:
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
L_08B2B2A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B2E4u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B2E4u) goto L_08B2B2E4;
    return;
L_08B2B2E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2B2F0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2B2F0u) goto L_08B2B2F0;
    return;
L_08B2B2F0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B2B300u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B300u) goto L_08B2B300;
    return;
L_08B2B300:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B328;
      }
      goto L_08B2B308;
    }
L_08B2B308:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B2B314u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B314u) goto L_08B2B314;
    return;
L_08B2B314:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B320u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2B320u) goto L_08B2B320;
    return;
L_08B2B320:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B2B330;
      }
      goto L_08B2B328;
    }
L_08B2B328:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    goto L_08B2B330;
L_08B2B330:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B2B340u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2B340u) goto L_08B2B340;
    return;
L_08B2B340:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2B364:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B38Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B38Cu) goto L_08B2B38C;
    return;
L_08B2B38C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B398u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B398u) goto L_08B2B398;
    return;
L_08B2B398:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(464)));
      if (branch_taken) {
          goto L_08B2B3B4;
      }
      goto L_08B2B3A8;
    }
L_08B2B3A8:
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2B3C0;
      }
      goto L_08B2B3B4;
    }
L_08B2B3B4:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08B2B3C0;
L_08B2B3C0:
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
L_08B2B3D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B400u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B400u) goto L_08B2B400;
    return;
L_08B2B400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B40Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B40Cu) goto L_08B2B40C;
    return;
L_08B2B40C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(464)));
      if (branch_taken) {
          goto L_08B2B42C;
      }
      goto L_08B2B41C;
    }
L_08B2B41C:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2B434;
      }
      goto L_08B2B42C;
    }
L_08B2B42C:
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08B2B434;
L_08B2B434:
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
L_08B2B44C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B47Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B47Cu) goto L_08B2B47C;
    return;
L_08B2B47C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B488u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B488u) goto L_08B2B488;
    return;
L_08B2B488:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2B498u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2B498u) goto L_08B2B498;
    return;
L_08B2B498:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2B4D8;
      }
      goto L_08B2B4AC;
    }
L_08B2B4AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[6] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2B4D8;
      }
      goto L_08B2B4BC;
    }
L_08B2B4BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B2B4D0;
      }
      goto L_08B2B4C8;
    }
L_08B2B4C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2B4DC;
      }
      goto L_08B2B4D0;
    }
L_08B2B4D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2B4DC;
      }
      goto L_08B2B4D8;
    }
L_08B2B4D8:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B2B4DC;
L_08B2B4DC:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B500;
      }
      goto L_08B2B4F8;
    }
L_08B2B4F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B548;
      }
      goto L_08B2B500;
    }
L_08B2B500:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B52C;
      }
      goto L_08B2B520;
    }
L_08B2B520:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B548;
      }
      goto L_08B2B52C;
    }
L_08B2B52C:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B548;
      }
      goto L_08B2B544;
    }
L_08B2B544:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2B548;
L_08B2B548:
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
L_08B2B564:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2B58Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B58Cu) goto L_08B2B58C;
    return;
L_08B2B58C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B598u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B598u) goto L_08B2B598;
    return;
L_08B2B598:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2B5C4;
      }
      goto L_08B2B5AC;
    }
L_08B2B5AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2B5C4;
      }
      goto L_08B2B5BC;
    }
L_08B2B5BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2B5C8;
      }
      goto L_08B2B5C4;
    }
L_08B2B5C4:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B2B5C8;
L_08B2B5C8:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B5EC;
      }
      goto L_08B2B5E4;
    }
L_08B2B5E4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B634;
      }
      goto L_08B2B5EC;
    }
L_08B2B5EC:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B618;
      }
      goto L_08B2B60C;
    }
L_08B2B60C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B634;
      }
      goto L_08B2B618;
    }
L_08B2B618:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B634;
      }
      goto L_08B2B630;
    }
L_08B2B630:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2B634;
L_08B2B634:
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
L_08B2B64C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2B678u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B678u) goto L_08B2B678;
    return;
L_08B2B678:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B684u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B684u) goto L_08B2B684;
    return;
L_08B2B684:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B2B694u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2B694u) goto L_08B2B694;
    return;
L_08B2B694:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B6B8;
      }
      goto L_08B2B69C;
    }
L_08B2B69C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[4] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 18u);
      if (branch_taken) {
          goto L_08B2B6B8;
      }
      goto L_08B2B6AC;
    }
L_08B2B6AC:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B2B6B8;
      }
      goto L_08B2B6B4;
    }
L_08B2B6B4:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2B6B8;
L_08B2B6B8:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B6E4;
      }
      goto L_08B2B6DC;
    }
L_08B2B6DC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2B72C;
      }
      goto L_08B2B6E4;
    }
L_08B2B6E4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B710;
      }
      goto L_08B2B704;
    }
L_08B2B704:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B72C;
      }
      goto L_08B2B710;
    }
L_08B2B710:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B72C;
      }
      goto L_08B2B728;
    }
L_08B2B728:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2B72C;
L_08B2B72C:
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
L_08B2B748:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B778u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B778u) goto L_08B2B778;
    return;
L_08B2B778:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B784u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B784u) goto L_08B2B784;
    return;
L_08B2B784:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B794u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B794u) goto L_08B2B794;
    return;
L_08B2B794:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B7D0;
      }
      goto L_08B2B7A8;
    }
L_08B2B7A8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[7] = (ctx.gpr[7] & 14u);
    ctx.gpr[7] = (ctx.gpr[7] ^ 6u);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B7D0;
      }
      goto L_08B2B7C4;
    }
L_08B2B7C4:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2B7D0;
      }
      goto L_08B2B7CC;
    }
L_08B2B7CC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2B7D0;
L_08B2B7D0:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B7FC;
      }
      goto L_08B2B7F4;
    }
L_08B2B7F4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B844;
      }
      goto L_08B2B7FC;
    }
L_08B2B7FC:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B828;
      }
      goto L_08B2B81C;
    }
L_08B2B81C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B844;
      }
      goto L_08B2B828;
    }
L_08B2B828:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B844;
      }
      goto L_08B2B840;
    }
L_08B2B840:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2B844;
L_08B2B844:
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
L_08B2B860:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2B890u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B890u) goto L_08B2B890;
    return;
L_08B2B890:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B89Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B89Cu) goto L_08B2B89C;
    return;
L_08B2B89C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[31] = (0x08B2B8ACu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x08B2B8ACu) goto L_08B2B8AC;
    return;
L_08B2B8AC:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B8E8;
      }
      goto L_08B2B8C0;
    }
L_08B2B8C0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[7] = (ctx.gpr[7] & 14u);
    ctx.gpr[7] = (ctx.gpr[7] ^ 8u);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B8E8;
      }
      goto L_08B2B8DC;
    }
L_08B2B8DC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2B8E8;
      }
      goto L_08B2B8E4;
    }
L_08B2B8E4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2B8E8;
L_08B2B8E8:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B914;
      }
      goto L_08B2B90C;
    }
L_08B2B90C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B95C;
      }
      goto L_08B2B914;
    }
L_08B2B914:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2B940;
      }
      goto L_08B2B934;
    }
L_08B2B934:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2B95C;
      }
      goto L_08B2B940;
    }
L_08B2B940:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2B95C;
      }
      goto L_08B2B958;
    }
L_08B2B958:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2B95C;
L_08B2B95C:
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
L_08B2B978:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08B2B9A0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2B9A0u) goto L_08B2B9A0;
    return;
L_08B2B9A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2B9ACu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2B9ACu) goto L_08B2B9AC;
    return;
L_08B2B9AC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2B9BCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2B9BCu) goto L_08B2B9BC;
    return;
L_08B2B9BC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2BA10u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 76u, 0x0892C914u>(ctx, &aot_mem) && ctx.pc == 0x08B2BA10u) goto L_08B2BA10;
    return;
L_08B2BA10:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2BA28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2BA48u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BA48u) goto L_08B2BA48;
    return;
L_08B2BA48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2BA54u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2BA54u) goto L_08B2BA54;
    return;
L_08B2BA54:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BAA0;
      }
      goto L_08B2BA60;
    }
L_08B2BA60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BAA0;
      }
      goto L_08B2BA6C;
    }
L_08B2BA6C:
    ctx.gpr[31] = (0x08B2BA74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 636u, 0x0890EAA4u>(ctx, &aot_mem) && ctx.pc == 0x08B2BA74u) goto L_08B2BA74;
    return;
L_08B2BA74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2BA8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BA8Cu) goto L_08B2BA8C;
    return;
L_08B2BA8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BAA0;
      }
      goto L_08B2BA94;
    }
L_08B2BA94:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3236), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3232), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B2BAA0;
L_08B2BAA0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2BAB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2BADCu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BADCu) goto L_08B2BADC;
    return;
L_08B2BADC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2BAE8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2BAE8u) goto L_08B2BAE8;
    return;
L_08B2BAE8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BB44;
      }
      goto L_08B2BAF4;
    }
L_08B2BAF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BB44;
      }
      goto L_08B2BB00;
    }
L_08B2BB00:
    ctx.gpr[31] = (0x08B2BB08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BB08u) goto L_08B2BB08;
    return;
L_08B2BB08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BB44;
      }
      goto L_08B2BB10;
    }
L_08B2BB10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3232), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3236), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B2BB44;
L_08B2BB44:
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
L_08B2BB5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2BB7Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BB7Cu) goto L_08B2BB7C;
    return;
L_08B2BB7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2BB88u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2BB88u) goto L_08B2BB88;
    return;
L_08B2BB88:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BB9C;
      }
      goto L_08B2BB94;
    }
L_08B2BB94:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(91), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B2BB9C;
L_08B2BB9C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2BBB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    ctx.gpr[23] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 9u);
    ctx.gpr[31] = (0x08B2BC04u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BC04u) goto L_08B2BC04;
    return;
L_08B2BC04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B2BC18u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BC18u) goto L_08B2BC18;
    return;
L_08B2BC18:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[22] - ctx.fpr[12];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
    ctx.gpr[30] = (2239u << 16u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(22744));
    ctx.gpr[22] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[21] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B2BC4C;
L_08B2BC4C:
    ctx.gpr[18] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B2BE14;
      }
      goto L_08B2BC58;
    }
L_08B2BC58:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B2BE14;
      }
      goto L_08B2BC64;
    }
L_08B2BC64:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[22] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B2BC80;
      }
      goto L_08B2BC6C;
    }
L_08B2BC6C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B2BC88;
    }
    goto L_08B2BC80;
L_08B2BC80:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2BCA8;
      }
      goto L_08B2BC88;
    }
L_08B2BC88:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B2BCA4;
    }
    goto L_08B2BC9C;
L_08B2BC9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2BCA8;
      }
      goto L_08B2BCA4;
    }
L_08B2BCA4:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[21]);
    goto L_08B2BCA8;
L_08B2BCA8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BCB0;
    }
L_08B2BCB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2BCBCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2BCBCu) goto L_08B2BCBC;
    return;
L_08B2BCBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8012)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BCC8;
    }
L_08B2BCC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BCD8;
    }
L_08B2BCD8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x08B2BCF8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 534u, 0x08862F30u>(ctx, &aot_mem) && ctx.pc == 0x08B2BCF8u) goto L_08B2BCF8;
    return;
L_08B2BCF8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD00;
    }
L_08B2BD00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD10;
    }
L_08B2BD10:
    ctx.gpr[31] = (0x08B2BD18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B2BD18u) goto L_08B2BD18;
    return;
L_08B2BD18:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
        goto L_08B2BD3C;
    }
    goto L_08B2BD20;
L_08B2BD20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 41u);
      if (branch_taken) {
          goto L_08B2BD38;
      }
      goto L_08B2BD30;
    }
L_08B2BD30:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD38;
    }
L_08B2BD38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    goto L_08B2BD3C;
L_08B2BD3C:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD48;
    }
L_08B2BD48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (2u << 16u);
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD58;
    }
L_08B2BD58:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD64;
    }
L_08B2BD64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD70;
    }
L_08B2BD70:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08B2BD88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 854u, 0x08AAFC88u>(ctx, &aot_mem) && ctx.pc == 0x08B2BD88u) goto L_08B2BD88;
    return;
L_08B2BD88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BD90;
    }
L_08B2BD90:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BDA8;
    }
L_08B2BDA8:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BDB8;
    }
L_08B2BDB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2BDC4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2BDC4u) goto L_08B2BDC4;
    return;
L_08B2BDC4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8012), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2BDD8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2BDD8u) goto L_08B2BDD8;
    return;
L_08B2BDD8:
    ctx.gpr[4] = (65532u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BE0C;
      }
      goto L_08B2BDF8;
    }
L_08B2BDF8:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2BE0Cu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B2BE0Cu) goto L_08B2BE0C;
    return;
L_08B2BE0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B2BC4C;
      }
      goto L_08B2BE14;
    }
L_08B2BE14:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(30664), ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B2BE28u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2BE28u) goto L_08B2BE28;
    return;
L_08B2BE28:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2BE64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2BE94u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BE94u) goto L_08B2BE94;
    return;
L_08B2BE94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2BEA0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2BEA0u) goto L_08B2BEA0;
    return;
L_08B2BEA0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B2BF38;
      }
      goto L_08B2BEBC;
    }
L_08B2BEBC:
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (ctx.lo);
    goto L_08B2BEC8;
L_08B2BEC8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B2BEE0;
      }
      goto L_08B2BED0;
    }
L_08B2BED0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08B2BEE8;
    }
    goto L_08B2BEE0;
L_08B2BEE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2BF08;
      }
      goto L_08B2BEE8;
    }
L_08B2BEE8:
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B2BF04;
    }
    goto L_08B2BEFC;
L_08B2BEFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2BF08;
      }
      goto L_08B2BF04;
    }
L_08B2BF04:
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    goto L_08B2BF08;
L_08B2BF08:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2BF24;
      }
      goto L_08B2BF10;
    }
L_08B2BF10:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2BF24;
      }
      goto L_08B2BF1C;
    }
L_08B2BF1C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    goto L_08B2BF24;
L_08B2BF24:
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B2BEC8;
      }
      goto L_08B2BF38;
    }
L_08B2BF38:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2BF4Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2BF4Cu) goto L_08B2BF4C;
    return;
L_08B2BF4C:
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
L_08B2BF68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2BF98u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2BF98u) goto L_08B2BF98;
    return;
L_08B2BF98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2BFA4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2BFA4u) goto L_08B2BFA4;
    return;
L_08B2BFA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2BFD4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2BFD4u) goto L_08B2BFD4;
    return;
L_08B2BFD4:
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
L_08B2BFF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.pc = 0x08B2C000u; return;
}

void recomp_unit_0201(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0201_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_201(Runtime &runtime) {
    runtime.register_generated_unit(201u, 0x08B28000u, 16384u, &recomp_unit_0201, &recomp_unit_0201_entry);
    runtime.register_function(0x08B28000u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28018u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28024u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2804Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2807Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28088u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280A0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280CCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B280ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28104u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28110u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2811Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2812Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28134u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2813Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28140u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2815Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28164u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2817Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28190u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B281B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B281B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B281D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28214u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28220u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2822Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28250u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28258u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2825Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28264u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2827Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2828Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28294u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2829Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282A0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282D4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B282FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28300u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28310u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28314u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2832Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2835Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28384u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28390u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2839Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B283A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B283ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B283B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B283B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B283F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28410u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28444u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28450u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28460u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28470u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28478u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28484u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2848Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2849Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B284A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B284B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B284C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B284C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B284DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B284E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28504u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28510u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28528u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2852Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2854Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28574u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28580u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28590u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B285A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B285D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B285E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28604u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2860Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28610u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2862Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28634u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28654u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28660u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28678u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2867Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28698u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B286A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B286B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B286E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B286F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28708u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28714u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28720u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28728u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28734u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28738u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28748u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28750u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28758u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28764u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2876Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28774u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28794u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287A0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B287FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28804u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28810u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28818u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28820u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28838u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28840u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2884Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28854u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2885Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28874u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28890u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B288C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B288CCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B288D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B288E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B288F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28900u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2890Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28918u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28920u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28928u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28940u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28948u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28950u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28960u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2896Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2897Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2899Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B289CCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B289D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B289E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B289F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28A04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28A1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28A2Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28A70u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28A88u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28AA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28AACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28AB4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28AC4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28AE4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B24u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B70u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28B98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28BA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28BB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28BB8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28BD4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28BECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C40u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C78u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C84u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28C8Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28CA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28CC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28CF4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28D0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28D2Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28D38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28D48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28D5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28D94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28DA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28DB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28DBCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28DD4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28DE0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28DF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E24u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E70u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28E88u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28EA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28EACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28EB4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28EC4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28EECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F2Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F34u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F50u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F60u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F78u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F80u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28F9Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28FA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28FB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28FC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B28FF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29004u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29024u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29040u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29068u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29074u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29084u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2909Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B290A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B290CCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B290ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B290F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29114u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29134u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2913Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29144u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29158u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29180u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2918Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29198u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B291B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B291D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B291E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29218u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29240u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2924Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29268u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29278u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2927Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29294u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B292B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B292C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B292D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B292E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B292E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2930Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29314u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29334u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29340u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29358u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2935Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29370u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29398u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293D4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B293ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29414u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29420u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29430u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29444u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29458u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29460u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29474u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29488u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29490u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B294A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B294B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B294C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B294D4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B294E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B294F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29500u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29510u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29528u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29550u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2955Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2960Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29614u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2961Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29620u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29644u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2964Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29664u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29678u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29698u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2969Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B296B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B296E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B296F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2970Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29720u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29728u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2972Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29750u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29758u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29778u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29784u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2979Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B297A0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B297ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B297D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B297DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B297F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29828u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29834u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29860u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29864u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29888u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29890u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B298B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B298BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B298D4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B298D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B298F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2995Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29980u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B299B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B299C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B299D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B299D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B299ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B299F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A34u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A44u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A74u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A80u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29A98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AB8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AC0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29AF4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29B08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29B20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29B34u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29B3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29B40u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29B54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29BA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29BF0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29BFCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29C04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29C10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29C24u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29C30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29C4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29C5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29C9Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CB4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CBCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CD0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CF0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29CF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D00u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D40u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D50u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D60u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D84u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D8Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29D9Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29DA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29DC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29DD0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29DE0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29DF0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29DFCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29E10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29E30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29E44u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29E4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29E60u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29EA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29EC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29ED4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29EECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29EF0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29F14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29F1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29F3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29F48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29F60u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29F64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29F7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29FA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29FB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B29FECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A010u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A040u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A04Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A060u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A064u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A088u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A090u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A0B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A0BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A0D4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A0D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A0F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A11Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A128u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A138u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A144u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A150u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A168u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A198u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A1FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A220u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A228u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A248u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A254u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A26Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A270u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A28Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A2BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A2C8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A2D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A2E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A2FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A300u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A324u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A32Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A34Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A358u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A370u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A374u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A390u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A3B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A3BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A3E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A3F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A41Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A428u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A438u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A448u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A458u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A470u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A498u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4A4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A4E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A500u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A52Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A538u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A544u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A54Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A554u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A564u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A56Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A574u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A580u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A588u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A590u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A59Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A5F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A604u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A620u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A63Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A664u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A670u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A688u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A694u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A698u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A6B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A6E0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A6ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A704u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A710u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A718u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A71Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A734u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A740u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A748u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A750u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A768u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A774u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A77Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A784u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A78Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A794u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A7B0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A7DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A7E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A80Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A814u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A81Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A83Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A844u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A84Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A868u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A870u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A874u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A884u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A88Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A8F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A900u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A914u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A91Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A920u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A944u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A94Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A96Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A978u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A990u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A994u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2A9F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA60u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA80u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AA8Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AAA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AAA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AABCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AAD4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AAFCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB50u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB78u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AB84u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABB4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABD0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ABF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC68u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AC7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACBCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACD0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACDCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ACFCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD78u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AD94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADBCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADD4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADDCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2ADE0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE2Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE50u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AE94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AEDCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF50u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF88u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AF98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AFACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AFBCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2AFD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B000u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B00Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B03Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B064u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B070u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B080u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B088u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B0E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B110u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B11Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B130u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B138u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B150u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B178u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1CCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B1E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B208u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B220u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B248u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B254u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B264u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B274u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B280u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B288u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B290u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B2A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B2E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B2F0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B300u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B308u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B314u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B320u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B328u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B330u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B340u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B364u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B38Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B398u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B3A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B3B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B3C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B3D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B400u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B40Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B41Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B42Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B434u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B44Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B47Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B488u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B498u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4C8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4D8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B4F8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B500u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B520u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B52Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B544u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B548u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B564u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B58Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B598u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5C8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B5ECu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B60Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B618u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B630u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B634u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B64Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B678u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B684u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B694u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B69Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6B4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6B8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B6E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B704u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B710u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B728u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B72Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B748u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B778u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B784u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B794u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7A8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7C4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7CCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7D0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7F4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B7FCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B81Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B828u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B840u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B844u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B860u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B890u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B89Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8C0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8DCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8E4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B8E8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B90Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B914u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B934u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B940u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B958u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B95Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B978u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B9A0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B9ACu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2B9BCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA54u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA60u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA74u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA8Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BA94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAB4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BADCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BAF4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB00u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB44u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB5Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB7Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB88u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BB9Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BBB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC6Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC80u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC88u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BC9Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BCA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BCA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BCB0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BCBCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BCC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BCD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BCF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD00u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD18u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD20u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD30u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD3Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD48u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD58u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD70u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD88u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BD90u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDA8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDB8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDC4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDD8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BDF8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE0Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE14u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE28u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE64u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BE94u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BEA0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BEBCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BEC8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BED0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BEE0u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BEE8u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BEFCu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF04u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF08u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF10u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF1Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF24u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF38u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF4Cu, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF68u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BF98u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BFA4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BFD4u, &recomp_unit_0201, "recomp_unit_0201");
    runtime.register_function(0x08B2BFF0u, &recomp_unit_0201, "recomp_unit_0201");
}
} // namespace psprecomp
