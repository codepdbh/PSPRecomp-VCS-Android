#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0170[4094] = {
    1, 0, 0, 2, 3, 0, 0, 4, 0, 5, 0, 0, 0, 0, 0, 6, 0, 0, 0, 7, 0, 8, 0, 9, 0, 0, 0, 10, 0, 11, 0, 12,
    0, 0, 13, 0, 0, 0, 14, 0, 0, 15, 0, 0, 0, 0, 16, 0, 0, 17, 0, 18, 19, 0, 0, 0, 20, 0, 0, 21, 0, 22, 0, 0,
    0, 0, 23, 0, 0, 0, 24, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 27, 0, 28, 0, 29, 0, 0, 30, 0, 0,
    31, 0, 32, 0, 0, 33, 0, 0, 34, 0, 35, 0, 36, 0, 0, 37, 0, 0, 38, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0,
    0, 0, 41, 0, 0, 42, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0,
    0, 0, 45, 0, 0, 46, 0, 0, 47, 0, 48, 49, 0, 0, 0, 0, 50, 0, 0, 0, 51, 0, 52, 0, 0, 53, 0, 0, 54, 0, 55, 0,
    0, 56, 0, 57, 0, 0, 0, 58, 0, 59, 0, 0, 60, 0, 0, 0, 0, 0, 0, 61, 0, 0, 62, 63, 0, 0, 0, 64, 0, 65, 0, 0,
    0, 66, 0, 0, 67, 0, 0, 0, 68, 0, 0, 0, 69, 0, 0, 0, 70, 0, 0, 0, 71, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 73,
    0, 74, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0, 77, 0, 0, 78, 79, 0, 80, 0, 0, 81, 0, 82, 0, 0, 0, 0, 0, 0, 0,
    83, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 86, 0, 0, 87, 0, 0, 88, 0, 0, 0, 89, 0, 90, 0, 0, 0, 91,
    0, 0, 0, 92, 0, 0, 0, 93, 94, 0, 0, 95, 0, 96, 0, 0, 0, 0, 0, 0, 97, 0, 0, 98, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 99, 0, 100, 0, 0, 0, 101, 0, 0, 102, 0, 0, 0, 0, 103, 0, 0, 104, 0, 105, 106, 0, 107, 108, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 109, 0, 0, 110, 0, 0, 0, 0, 0, 111, 0, 0, 0, 112, 0, 0, 0, 113, 0, 0, 114, 0, 115, 0, 116, 0, 0,
    117, 0, 0, 0, 0, 118, 0, 0, 0, 0, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124,
    0, 125, 0, 0, 126, 0, 0, 0, 127, 128, 0, 129, 0, 0, 0, 0, 0, 0, 0, 0, 130, 0, 0, 0, 0, 131, 0, 132, 0, 0, 133, 0,
    0, 0, 0, 134, 0, 0, 0, 0, 135, 0, 0, 0, 0, 136, 0, 0, 0, 0, 137, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0,
    139, 0, 0, 0, 0, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 143, 144, 0, 0, 145, 0, 0, 146, 147, 0, 0, 148, 0, 149, 150, 0, 0, 151, 0, 152, 153, 0, 0, 154, 0, 155, 156, 0, 0, 157,
    0, 158, 159, 0, 0, 160, 0, 161, 0, 0, 0, 162, 0, 0, 0, 163, 0, 0, 164, 165, 0, 0, 166, 0, 0, 0, 0, 0, 0, 0, 167, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0,
    0, 0, 0, 0, 0, 0, 0, 169, 0, 0, 0, 0, 0, 0, 0, 0, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171, 0, 0, 172, 0,
    0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0, 0, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 179, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 184, 0, 0, 0, 185, 0, 0, 0, 0, 0,
    0, 0, 0, 186, 0, 0, 0, 187, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 190, 0, 0, 0, 191, 0, 0, 0,
    0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 0, 0, 0, 0, 194, 0, 0, 0, 195, 0, 0, 0, 0,
    196, 0, 0, 0, 197, 0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 199, 0, 0, 0, 200, 0, 0, 0, 201, 0, 0, 0, 202, 0, 0, 0, 0,
    203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 0, 206,
    0, 0, 0, 207, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 209, 0, 210, 0, 211, 0, 212, 0, 213, 0, 214, 0, 215, 0, 0, 0, 0,
    216, 217, 218, 0, 219, 220, 221, 0, 222, 223, 0, 0, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 226,
    0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 229, 0, 0, 230, 0, 231, 0, 0, 0, 0, 232, 0, 0, 0, 0,
    233, 0, 234, 0, 0, 0, 235, 0, 0, 0, 0, 236, 0, 0, 237, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238, 0, 0, 0, 239, 0, 0,
    240, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 0, 242, 0, 0, 0, 0, 243, 0, 0, 0, 0, 0, 244, 0, 0, 0, 0, 245, 0, 0, 0,
    0, 246, 0, 0, 0, 247, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 251, 252, 253, 0, 254, 0, 0, 255, 0, 0, 256, 0, 0, 0, 0, 0, 0, 257, 0, 0, 0,
    258, 259, 260, 0, 261, 0, 0, 0, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 264, 0, 0, 0, 265, 266, 267, 0, 268, 0, 0, 0, 0,
    269, 270, 0, 0, 0, 0, 271, 0, 0, 0, 0, 0, 272, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 0, 0, 274, 0, 0, 275, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 276, 0, 0, 277, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0,
    0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 284, 0,
    285, 0, 0, 286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 287, 0, 0, 0, 0, 0, 288, 0, 0, 0, 289, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 290, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 294, 0, 0, 0, 295,
    0, 0, 296, 0, 0, 0, 297, 0, 0, 298, 0, 0, 0, 0, 0, 0, 299, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 303, 0, 304, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 305, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 307, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 308, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 309, 0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0,
    0, 312, 0, 0, 0, 0, 0, 0, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 0, 0, 314, 0, 315, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 316, 0, 0, 317, 0, 318, 0, 319, 0, 0, 0, 320, 0, 321, 322, 0, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 324, 0, 0, 0, 0, 325, 0, 326, 0, 0, 0, 327, 0, 0, 328, 0,
    329, 0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 333, 0, 0, 0,
    0, 0, 334, 0, 0, 335, 0, 336, 0, 0, 0, 0, 337, 0, 0, 0, 0, 0, 0, 338, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 339, 0, 0, 0, 0, 0, 340, 0, 0, 0, 0, 341, 0, 0, 0, 0, 342, 0, 0, 0, 0, 343, 0, 0, 0, 0,
    344, 0, 0, 0, 0, 345, 0, 0, 0, 0, 346, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 0, 350, 0, 351, 352, 0, 0, 0, 0, 0, 353, 0, 0, 0, 0, 0,
    0, 354, 0, 0, 355, 0, 0, 0, 0, 356, 0, 357, 0, 0, 0, 0, 358, 0, 0, 0, 359, 0, 360, 361, 0, 0, 0, 0, 0, 362, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 363, 0, 0, 364, 0, 0, 0, 0, 365, 0, 366, 0, 0, 0, 367, 0, 0, 0, 0, 368, 0, 0, 0, 369, 0,
    370, 371, 0, 0, 0, 0, 0, 372, 0, 0, 0, 0, 0, 0, 373, 0, 0, 374, 0, 0, 0, 0, 375, 0, 376, 0, 0, 0, 377, 0, 0, 0,
    0, 378, 0, 0, 0, 379, 0, 380, 381, 0, 0, 0, 0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0, 0, 384, 0, 0, 0, 0,
    385, 0, 386, 0, 0, 0, 0, 387, 0, 0, 0, 388, 0, 389, 390, 0, 0, 0, 0, 0, 391, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0,
    393, 0, 0, 0, 0, 394, 0, 395, 0, 0, 0, 0, 396, 0, 0, 0, 397, 0, 398, 399, 0, 0, 0, 0, 0, 400, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 401, 0, 0, 402, 0, 0, 0, 0, 403, 0, 404, 0, 0, 0, 405, 0, 0, 406, 0, 407, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 408, 0, 409, 0, 410, 0, 411, 0, 0, 0, 0, 0, 412, 0, 0, 413, 0, 414, 0, 415, 0, 416, 0, 0, 417, 0, 0, 418, 419,
    0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 422, 0, 423, 0, 0, 0, 424, 0, 0, 425, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 426, 0, 0, 427, 428, 0, 0, 0, 0, 429, 0, 0, 0, 430, 0, 431, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 433, 0, 434,
    0, 435, 0, 0, 436, 0, 0, 0, 0, 437, 0, 0, 0, 0, 438, 0, 0, 0, 0, 439, 0, 0, 0, 0, 0, 440, 0, 441, 0, 0, 0, 0,
    0, 442, 0, 0, 443, 0, 0, 444, 0, 445, 0, 446, 0, 0, 0, 0, 447, 0, 0, 448, 449, 0, 0, 0, 0, 0, 450, 0, 0, 451, 0, 0,
    0, 0, 452, 0, 453, 0, 454, 455, 0, 0, 456, 0, 0, 0, 457, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 459, 0, 460, 0, 461, 0, 462,
    0, 0, 0, 0, 0, 463, 0, 0, 464, 0, 0, 0, 0, 0, 465, 0, 0, 0, 466, 0, 467, 0, 0, 468, 0, 0, 0, 0, 469, 0, 470, 0,
    471, 0, 0, 472, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 475, 476, 0, 477, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 478, 0, 0, 0, 479, 0, 0, 0, 0, 480, 0, 0, 0, 481, 0, 0, 0, 0, 482, 0, 0, 0, 0, 483, 0, 0, 0, 0, 0,
    484, 0, 0, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 487, 0, 0, 0, 488, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 489, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 492, 0, 493, 0, 494, 0, 495, 0, 496, 497, 0, 498, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 0, 0, 500,
    0, 501, 0, 502, 0, 0, 503, 0, 0, 0, 0, 0, 0, 504, 0, 0, 0, 505, 0, 506, 507, 0, 0, 508, 0, 0, 0, 0, 0, 0, 509, 0,
    510, 0, 511, 0, 0, 512, 513, 0, 514, 0, 515, 0, 516, 0, 0, 517, 0, 0, 0, 0, 0, 0, 518, 519, 0, 0, 0, 0, 520, 0, 0, 521,
    0, 0, 0, 0, 0, 0, 522, 523, 0, 0, 0, 524, 0, 525, 526, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 0, 0, 0, 528, 0, 0,
    0, 0, 0, 0, 529, 0, 0, 0, 0, 0, 0, 0, 530, 0, 0, 0, 0, 0, 0, 531, 0, 0, 0, 0, 0, 0, 0, 532, 0, 0, 0, 0,
    0, 0, 533, 0, 0, 534, 0, 0, 0, 0, 0, 535, 0, 536, 537, 0, 0, 0, 0, 538, 0, 539, 0, 0, 0, 540, 0, 0, 0, 0, 541, 0,
    0, 0, 0, 0, 542, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0, 0, 546, 0, 0,
    0, 0, 0, 0, 547, 0, 0, 0, 0, 0, 0, 548, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 550, 0, 551, 552, 0, 0, 553, 0, 0,
    0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 555, 0, 556, 0, 0, 0, 557, 0, 558, 0, 0, 0, 0, 559, 0, 560, 561, 0, 562, 0,
    0, 0, 563, 0, 0, 0, 564, 0, 0, 0, 0, 565, 0, 0, 0, 566, 0, 0, 0, 0, 0, 0, 567, 0, 568, 0, 0, 0, 569, 0, 570, 0,
    0, 0, 0, 571, 0, 572, 573, 0, 574, 0, 0, 0, 575, 0, 0, 0, 576, 0, 0, 0, 0, 577, 0, 0, 0, 578, 0, 0, 0, 579, 0, 580,
    0, 0, 0, 581, 0, 582, 583, 0, 584, 0, 0, 0, 585, 0, 586, 587, 0, 588, 0, 0, 0, 589, 0, 590, 591, 0, 592, 0, 0, 0, 593, 0,
    594, 595, 0, 596, 0, 0, 0, 597, 0, 598, 599, 0, 600, 0, 0, 0, 601, 0, 602, 603, 0, 604, 0, 0, 0, 605, 0, 606, 607, 0, 608, 0,
    0, 0, 609, 0, 610, 611, 0, 612, 0, 613, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0, 615, 0, 0, 0, 0, 0, 0, 616, 0, 0, 617, 0, 0, 618, 0, 0, 619, 620, 621, 0,
    0, 0, 0, 622, 0, 0, 0, 0, 623, 0, 0, 0, 624, 0, 0, 0, 0, 0, 625, 0, 626, 0, 0, 0, 0, 627, 0, 628, 0, 0, 0, 0,
    629, 0, 630, 0, 0, 631, 0, 632, 0, 633, 0, 634, 0, 635, 0, 0, 0, 636, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0, 638, 0, 0,
    0, 0, 0, 0, 639, 0, 0, 640, 0, 0, 0, 0, 641, 0, 0, 0, 0, 642, 0, 643, 0, 0, 0, 0, 644, 0, 645, 0, 0, 0, 0, 0,
    646, 0, 647, 0, 0, 0, 0, 648, 0, 649, 0, 0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 652, 0,
    0, 0, 653, 0, 654, 0, 0, 0, 0, 655, 0, 656, 657, 0, 658, 0, 0, 659, 0, 660, 0, 0, 661, 0, 0, 0, 662, 0, 663, 0, 664, 0,
    0, 0, 665, 0, 666, 0, 667, 0, 0, 668, 0, 0, 669, 0, 670, 0, 671, 0, 0, 0, 0, 0, 672, 0, 673, 0, 674, 675, 0, 0, 0, 0,
    0, 0, 0, 0, 676, 0, 0, 0, 0, 677, 0, 0, 0, 0, 678, 0, 679, 0, 0, 0, 0, 680, 0, 681, 0, 0, 0, 682, 0, 0, 0, 0,
    683, 0, 684, 0, 685, 0, 0, 0, 686, 0, 0, 0, 0, 0, 687, 0, 0, 0, 0, 688, 0, 0, 0, 0, 689, 0, 690, 0, 0, 0, 0, 691,
    0, 692, 0, 0, 0, 693, 0, 0, 694, 0, 0, 0, 695, 0, 0, 696, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 698, 0, 0, 0, 699,
    0, 0, 0, 0, 700, 0, 701, 0, 0, 0, 0, 702, 0, 703, 0, 0, 0, 704, 0, 705, 0, 0, 706, 0, 0, 0, 707, 0, 0, 0, 708, 0,
    0, 0, 709, 0, 0, 0, 710, 0, 711, 0, 0, 0, 0, 712, 0, 713, 0, 0, 0, 0, 714, 0, 715, 0, 0, 0, 716, 0, 0, 0, 717, 0,
    0, 0, 0, 718, 0, 0, 0, 0, 719, 0, 720, 0, 0, 0, 0, 721, 0, 722, 0, 0, 0, 723, 0, 0, 0, 0, 724, 0, 0, 725, 0, 0,
    0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 728, 0, 0, 0, 0, 729, 0, 730, 0, 0, 0, 0, 731, 0, 732, 0, 0, 0,
    733, 0, 0, 0, 0, 0, 734, 0, 735, 0, 0, 736, 0, 0, 0, 737, 0, 0, 0, 0, 738, 0, 739, 0, 0, 0, 0, 740, 0, 741, 0, 0,
    0, 742, 0, 0, 0, 0, 0, 0, 0, 0, 0, 743, 0, 0, 744, 0, 0, 0, 0, 0, 745, 0, 0, 746, 0, 747, 0, 0, 0, 0, 748, 0,
    749, 0, 0, 0, 0, 750, 0, 751, 0, 0, 0, 752, 0, 0, 0, 753, 0, 754, 0, 0, 0, 0, 755, 0, 756, 0, 0, 0, 0, 757, 0, 758,
    0, 0, 0, 759, 0, 760, 0, 0, 0, 0, 0, 0, 0, 761, 0, 762, 0, 763, 0, 0, 0, 764, 0, 765, 0, 0, 0, 0, 766, 0, 767, 0,
    0, 0, 0, 768, 0, 769, 0, 0, 770, 0, 771, 0, 772, 0, 0, 0, 0, 773, 774, 0, 0, 775, 0, 0, 0, 0, 776, 0, 0, 0, 777, 0,
    0, 778, 0, 779, 0, 0, 0, 0, 780, 0, 781, 0, 0, 0, 0, 782, 0, 783, 784, 785, 0, 0, 0, 786, 0, 0, 0, 0, 787, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 788, 0, 0, 0, 0, 789, 0, 0, 0, 0, 790, 0, 0, 0, 0, 791, 0, 0, 0, 0, 0, 0,
    792, 0, 0, 793, 0, 794, 0, 795, 0, 0, 796, 0, 0, 0, 797, 0, 0, 0, 0, 798, 0, 799, 0, 0, 800, 0, 0, 0, 0, 0, 801, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 803, 0, 0, 0, 0, 804, 0, 0, 805, 0, 0, 0, 806, 0,
    0, 0, 807, 0, 0, 0, 0, 0, 0, 808, 0, 0, 809, 0, 0, 810, 0, 0, 0, 811, 0, 0, 0, 812, 0, 813, 0, 0, 0, 0, 814, 0,
    815, 0, 816, 0, 0, 0, 817, 0, 0, 0, 0, 0, 818, 0, 0, 0, 0, 819, 0, 0, 0, 0, 0, 0, 0, 820, 0, 821, 0, 822, 823, 0,
    0, 0, 0, 824, 0, 0, 0, 0, 825, 0, 0, 0, 826, 0, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 828, 0, 829, 0,
    830, 0, 0, 0, 831, 0, 832, 0, 0, 833, 0, 834, 0, 0, 0, 0, 835, 0, 836, 837, 0, 0, 838, 0, 0, 839, 0, 0, 0, 840, 841, 0,
    0, 0, 0, 0, 842, 0, 0, 843, 0, 0, 0, 844, 845, 0, 846, 0, 0, 0, 847, 0, 848, 0, 0, 0, 0, 0, 0, 0, 0, 849, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 850, 0, 0, 0, 0, 851, 0, 0, 0, 0, 0, 0, 0, 0, 852, 0, 0, 0, 0, 853, 0, 0,
    0, 854, 0, 0, 0, 855, 0, 0, 856, 0, 0, 0, 857, 0, 0, 858, 0, 0, 0, 859, 0, 0, 0, 860, 0, 0, 0, 0, 861, 0, 0, 0,
    862, 0, 863, 864, 0, 865, 0, 0, 0, 866, 0, 0, 867, 0, 0, 0, 868, 0, 0, 869, 0, 0, 0, 870, 0, 0, 871, 0, 0, 0, 872, 0,
    0, 0, 873, 0, 0, 0, 0, 874, 0, 0, 0, 875, 0, 0, 0, 0, 876, 0, 0, 0, 877, 0, 878, 879, 0, 880, 0, 0, 0, 0, 0, 881,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 882, 0, 0, 883, 0, 884, 0, 885, 0, 886, 0, 0, 887, 0, 888, 0, 0, 0, 889, 0, 0, 890,
    0, 0, 0, 0, 0, 891, 892, 0, 893, 0, 0, 0, 0, 894, 0, 0, 0, 895, 896, 0, 897, 0, 0, 0, 898, 0, 0, 0, 899, 0, 900, 0,
    901, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 902, 0, 0, 903, 0, 904, 0, 905, 0,
    906, 0, 907, 0, 908, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 909, 0, 0, 910, 0, 911,
};
void recomp_unit_0170_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AAC004u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0170[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AAC004;
    case 2u: goto L_08AAC010;
    case 3u: goto L_08AAC014;
    case 4u: goto L_08AAC020;
    case 5u: goto L_08AAC028;
    case 6u: goto L_08AAC040;
    case 7u: goto L_08AAC050;
    case 8u: goto L_08AAC058;
    case 9u: goto L_08AAC060;
    case 10u: goto L_08AAC070;
    case 11u: goto L_08AAC078;
    case 12u: goto L_08AAC080;
    case 13u: goto L_08AAC08C;
    case 14u: goto L_08AAC09C;
    case 15u: goto L_08AAC0A8;
    case 16u: goto L_08AAC0BC;
    case 17u: goto L_08AAC0C8;
    case 18u: goto L_08AAC0D0;
    case 19u: goto L_08AAC0D4;
    case 20u: goto L_08AAC0E4;
    case 21u: goto L_08AAC0F0;
    case 22u: goto L_08AAC0F8;
    case 23u: goto L_08AAC10C;
    case 24u: goto L_08AAC11C;
    case 25u: goto L_08AAC12C;
    case 26u: goto L_08AAC150;
    case 27u: goto L_08AAC15C;
    case 28u: goto L_08AAC164;
    case 29u: goto L_08AAC16C;
    case 30u: goto L_08AAC178;
    case 31u: goto L_08AAC184;
    case 32u: goto L_08AAC18C;
    case 33u: goto L_08AAC198;
    case 34u: goto L_08AAC1A4;
    case 35u: goto L_08AAC1AC;
    case 36u: goto L_08AAC1B4;
    case 37u: goto L_08AAC1C0;
    case 38u: goto L_08AAC1CC;
    case 39u: goto L_08AAC1D8;
    case 40u: goto L_08AAC1F8;
    case 41u: goto L_08AAC20C;
    case 42u: goto L_08AAC218;
    case 43u: goto L_08AAC228;
    case 44u: goto L_08AAC268;
    case 45u: goto L_08AAC28C;
    case 46u: goto L_08AAC298;
    case 47u: goto L_08AAC2A4;
    case 48u: goto L_08AAC2AC;
    case 49u: goto L_08AAC2B0;
    case 50u: goto L_08AAC2C4;
    case 51u: goto L_08AAC2D4;
    case 52u: goto L_08AAC2DC;
    case 53u: goto L_08AAC2E8;
    case 54u: goto L_08AAC2F4;
    case 55u: goto L_08AAC2FC;
    case 56u: goto L_08AAC308;
    case 57u: goto L_08AAC310;
    case 58u: goto L_08AAC320;
    case 59u: goto L_08AAC328;
    case 60u: goto L_08AAC334;
    case 61u: goto L_08AAC350;
    case 62u: goto L_08AAC35C;
    case 63u: goto L_08AAC360;
    case 64u: goto L_08AAC370;
    case 65u: goto L_08AAC378;
    case 66u: goto L_08AAC388;
    case 67u: goto L_08AAC394;
    case 68u: goto L_08AAC3A4;
    case 69u: goto L_08AAC3B4;
    case 70u: goto L_08AAC3C4;
    case 71u: goto L_08AAC3D4;
    case 72u: goto L_08AAC3EC;
    case 73u: goto L_08AAC400;
    case 74u: goto L_08AAC408;
    case 75u: goto L_08AAC420;
    case 76u: goto L_08AAC428;
    case 77u: goto L_08AAC438;
    case 78u: goto L_08AAC444;
    case 79u: goto L_08AAC448;
    case 80u: goto L_08AAC450;
    case 81u: goto L_08AAC45C;
    case 82u: goto L_08AAC464;
    case 83u: goto L_08AAC484;
    case 84u: goto L_08AAC490;
    case 85u: goto L_08AAC4B4;
    case 86u: goto L_08AAC4C0;
    case 87u: goto L_08AAC4CC;
    case 88u: goto L_08AAC4D8;
    case 89u: goto L_08AAC4E8;
    case 90u: goto L_08AAC4F0;
    case 91u: goto L_08AAC500;
    case 92u: goto L_08AAC510;
    case 93u: goto L_08AAC520;
    case 94u: goto L_08AAC524;
    case 95u: goto L_08AAC530;
    case 96u: goto L_08AAC538;
    case 97u: goto L_08AAC554;
    case 98u: goto L_08AAC560;
    case 99u: goto L_08AAC590;
    case 100u: goto L_08AAC598;
    case 101u: goto L_08AAC5A8;
    case 102u: goto L_08AAC5B4;
    case 103u: goto L_08AAC5C8;
    case 104u: goto L_08AAC5D4;
    case 105u: goto L_08AAC5DC;
    case 106u: goto L_08AAC5E0;
    case 107u: goto L_08AAC5E8;
    case 108u: goto L_08AAC5EC;
    case 109u: goto L_08AAC618;
    case 110u: goto L_08AAC624;
    case 111u: goto L_08AAC63C;
    case 112u: goto L_08AAC64C;
    case 113u: goto L_08AAC65C;
    case 114u: goto L_08AAC668;
    case 115u: goto L_08AAC670;
    case 116u: goto L_08AAC678;
    case 117u: goto L_08AAC684;
    case 118u: goto L_08AAC698;
    case 119u: goto L_08AAC6B0;
    case 120u: goto L_08AAC6B8;
    case 121u: goto L_08AAC6C0;
    case 122u: goto L_08AAC6C8;
    case 123u: goto L_08AAC6D0;
    case 124u: goto L_08AAC700;
    case 125u: goto L_08AAC708;
    case 126u: goto L_08AAC714;
    case 127u: goto L_08AAC724;
    case 128u: goto L_08AAC728;
    case 129u: goto L_08AAC730;
    case 130u: goto L_08AAC754;
    case 131u: goto L_08AAC768;
    case 132u: goto L_08AAC770;
    case 133u: goto L_08AAC77C;
    case 134u: goto L_08AAC790;
    case 135u: goto L_08AAC7A4;
    case 136u: goto L_08AAC7B8;
    case 137u: goto L_08AAC7CC;
    case 138u: goto L_08AAC7E0;
    case 139u: goto L_08AAC804;
    case 140u: goto L_08AAC820;
    case 141u: goto L_08AAC840;
    case 142u: goto L_08AAC864;
    case 143u: goto L_08AAC88C;
    case 144u: goto L_08AAC890;
    case 145u: goto L_08AAC89C;
    case 146u: goto L_08AAC8A8;
    case 147u: goto L_08AAC8AC;
    case 148u: goto L_08AAC8B8;
    case 149u: goto L_08AAC8C0;
    case 150u: goto L_08AAC8C4;
    case 151u: goto L_08AAC8D0;
    case 152u: goto L_08AAC8D8;
    case 153u: goto L_08AAC8DC;
    case 154u: goto L_08AAC8E8;
    case 155u: goto L_08AAC8F0;
    case 156u: goto L_08AAC8F4;
    case 157u: goto L_08AAC900;
    case 158u: goto L_08AAC908;
    case 159u: goto L_08AAC90C;
    case 160u: goto L_08AAC918;
    case 161u: goto L_08AAC920;
    case 162u: goto L_08AAC930;
    case 163u: goto L_08AAC940;
    case 164u: goto L_08AAC94C;
    case 165u: goto L_08AAC950;
    case 166u: goto L_08AAC95C;
    case 167u: goto L_08AAC97C;
    case 168u: goto L_08AAC9FC;
    case 169u: goto L_08AACA20;
    case 170u: goto L_08AACA44;
    case 171u: goto L_08AACA70;
    case 172u: goto L_08AACA7C;
    case 173u: goto L_08AACA8C;
    case 174u: goto L_08AACAAC;
    case 175u: goto L_08AACABC;
    case 176u: goto L_08AACACC;
    case 177u: goto L_08AACAF0;
    case 178u: goto L_08AACB20;
    case 179u: goto L_08AACB40;
    case 180u: goto L_08AACB64;
    case 181u: goto L_08AACB94;
    case 182u: goto L_08AACBAC;
    case 183u: goto L_08AACBCC;
    case 184u: goto L_08AACBDC;
    case 185u: goto L_08AACBEC;
    case 186u: goto L_08AACC10;
    case 187u: goto L_08AACC20;
    case 188u: goto L_08AACC30;
    case 189u: goto L_08AACC54;
    case 190u: goto L_08AACC64;
    case 191u: goto L_08AACC74;
    case 192u: goto L_08AACC98;
    case 193u: goto L_08AACCC8;
    case 194u: goto L_08AACCE0;
    case 195u: goto L_08AACCF0;
    case 196u: goto L_08AACD04;
    case 197u: goto L_08AACD14;
    case 198u: goto L_08AACD24;
    case 199u: goto L_08AACD40;
    case 200u: goto L_08AACD50;
    case 201u: goto L_08AACD60;
    case 202u: goto L_08AACD70;
    case 203u: goto L_08AACD84;
    case 204u: goto L_08AACDC0;
    case 205u: goto L_08AACDF4;
    case 206u: goto L_08AACE00;
    case 207u: goto L_08AACE10;
    case 208u: goto L_08AACE1C;
    case 209u: goto L_08AACE40;
    case 210u: goto L_08AACE48;
    case 211u: goto L_08AACE50;
    case 212u: goto L_08AACE58;
    case 213u: goto L_08AACE60;
    case 214u: goto L_08AACE68;
    case 215u: goto L_08AACE70;
    case 216u: goto L_08AACE84;
    case 217u: goto L_08AACE88;
    case 218u: goto L_08AACE8C;
    case 219u: goto L_08AACE94;
    case 220u: goto L_08AACE98;
    case 221u: goto L_08AACE9C;
    case 222u: goto L_08AACEA4;
    case 223u: goto L_08AACEA8;
    case 224u: goto L_08AACEC8;
    case 225u: goto L_08AACEDC;
    case 226u: goto L_08AACF00;
    case 227u: goto L_08AACF14;
    case 228u: goto L_08AACF30;
    case 229u: goto L_08AACF48;
    case 230u: goto L_08AACF54;
    case 231u: goto L_08AACF5C;
    case 232u: goto L_08AACF70;
    case 233u: goto L_08AACF84;
    case 234u: goto L_08AACF8C;
    case 235u: goto L_08AACF9C;
    case 236u: goto L_08AACFB0;
    case 237u: goto L_08AACFBC;
    case 238u: goto L_08AACFE8;
    case 239u: goto L_08AACFF8;
    case 240u: goto L_08AAD004;
    case 241u: goto L_08AAD010;
    case 242u: goto L_08AAD034;
    case 243u: goto L_08AAD048;
    case 244u: goto L_08AAD060;
    case 245u: goto L_08AAD074;
    case 246u: goto L_08AAD088;
    case 247u: goto L_08AAD098;
    case 248u: goto L_08AAD0A4;
    case 249u: goto L_08AAD0CC;
    case 250u: goto L_08AAD120;
    case 251u: goto L_08AAD130;
    case 252u: goto L_08AAD134;
    case 253u: goto L_08AAD138;
    case 254u: goto L_08AAD140;
    case 255u: goto L_08AAD14C;
    case 256u: goto L_08AAD158;
    case 257u: goto L_08AAD174;
    case 258u: goto L_08AAD184;
    case 259u: goto L_08AAD188;
    case 260u: goto L_08AAD18C;
    case 261u: goto L_08AAD194;
    case 262u: goto L_08AAD1B0;
    case 263u: goto L_08AAD1BC;
    case 264u: goto L_08AAD1D0;
    case 265u: goto L_08AAD1E0;
    case 266u: goto L_08AAD1E4;
    case 267u: goto L_08AAD1E8;
    case 268u: goto L_08AAD1F0;
    case 269u: goto L_08AAD204;
    case 270u: goto L_08AAD208;
    case 271u: goto L_08AAD21C;
    case 272u: goto L_08AAD234;
    case 273u: goto L_08AAD324;
    case 274u: goto L_08AAD334;
    case 275u: goto L_08AAD340;
    case 276u: goto L_08AAD39C;
    case 277u: goto L_08AAD3A8;
    case 278u: goto L_08AAD3B8;
    case 279u: goto L_08AAD478;
    case 280u: goto L_08AAD488;
    case 281u: goto L_08AAD548;
    case 282u: goto L_08AAD558;
    case 283u: goto L_08AAD574;
    case 284u: goto L_08AAD5FC;
    case 285u: goto L_08AAD604;
    case 286u: goto L_08AAD610;
    case 287u: goto L_08AAD63C;
    case 288u: goto L_08AAD654;
    case 289u: goto L_08AAD664;
    case 290u: goto L_08AAD6CC;
    case 291u: goto L_08AAD6DC;
    case 292u: goto L_08AAD744;
    case 293u: goto L_08AAD758;
    case 294u: goto L_08AAD770;
    case 295u: goto L_08AAD780;
    case 296u: goto L_08AAD78C;
    case 297u: goto L_08AAD79C;
    case 298u: goto L_08AAD7A8;
    case 299u: goto L_08AAD7C4;
    case 300u: goto L_08AAD7D4;
    case 301u: goto L_08AAD7F0;
    case 302u: goto L_08AAD848;
    case 303u: goto L_08AAD89C;
    case 304u: goto L_08AAD8A4;
    case 305u: goto L_08AAD8FC;
    case 306u: goto L_08AAD950;
    case 307u: goto L_08AAD958;
    case 308u: goto L_08AAD990;
    case 309u: goto L_08AAD9C4;
    case 310u: goto L_08AAD9CC;
    case 311u: goto L_08AAD9F4;
    case 312u: goto L_08AADA08;
    case 313u: goto L_08AADA30;
    case 314u: goto L_08AADA54;
    case 315u: goto L_08AADA5C;
    case 316u: goto L_08AADA90;
    case 317u: goto L_08AADA9C;
    case 318u: goto L_08AADAA4;
    case 319u: goto L_08AADAAC;
    case 320u: goto L_08AADABC;
    case 321u: goto L_08AADAC4;
    case 322u: goto L_08AADAC8;
    case 323u: goto L_08AADAE4;
    case 324u: goto L_08AADB44;
    case 325u: goto L_08AADB58;
    case 326u: goto L_08AADB60;
    case 327u: goto L_08AADB70;
    case 328u: goto L_08AADB7C;
    case 329u: goto L_08AADB84;
    case 330u: goto L_08AADBA0;
    case 331u: goto L_08AADBB8;
    case 332u: goto L_08AADBD8;
    case 333u: goto L_08AADBF4;
    case 334u: goto L_08AADC0C;
    case 335u: goto L_08AADC18;
    case 336u: goto L_08AADC20;
    case 337u: goto L_08AADC34;
    case 338u: goto L_08AADC50;
    case 339u: goto L_08AADC9C;
    case 340u: goto L_08AADCB4;
    case 341u: goto L_08AADCC8;
    case 342u: goto L_08AADCDC;
    case 343u: goto L_08AADCF0;
    case 344u: goto L_08AADD04;
    case 345u: goto L_08AADD18;
    case 346u: goto L_08AADD2C;
    case 347u: goto L_08AADD3C;
    case 348u: goto L_08AADD48;
    case 349u: goto L_08AADDB8;
    case 350u: goto L_08AADDC8;
    case 351u: goto L_08AADDD0;
    case 352u: goto L_08AADDD4;
    case 353u: goto L_08AADDEC;
    case 354u: goto L_08AADE08;
    case 355u: goto L_08AADE14;
    case 356u: goto L_08AADE28;
    case 357u: goto L_08AADE30;
    case 358u: goto L_08AADE44;
    case 359u: goto L_08AADE54;
    case 360u: goto L_08AADE5C;
    case 361u: goto L_08AADE60;
    case 362u: goto L_08AADE78;
    case 363u: goto L_08AADEA0;
    case 364u: goto L_08AADEAC;
    case 365u: goto L_08AADEC0;
    case 366u: goto L_08AADEC8;
    case 367u: goto L_08AADED8;
    case 368u: goto L_08AADEEC;
    case 369u: goto L_08AADEFC;
    case 370u: goto L_08AADF04;
    case 371u: goto L_08AADF08;
    case 372u: goto L_08AADF20;
    case 373u: goto L_08AADF3C;
    case 374u: goto L_08AADF48;
    case 375u: goto L_08AADF5C;
    case 376u: goto L_08AADF64;
    case 377u: goto L_08AADF74;
    case 378u: goto L_08AADF88;
    case 379u: goto L_08AADF98;
    case 380u: goto L_08AADFA0;
    case 381u: goto L_08AADFA4;
    case 382u: goto L_08AADFBC;
    case 383u: goto L_08AADFE4;
    case 384u: goto L_08AADFF0;
    case 385u: goto L_08AAE004;
    case 386u: goto L_08AAE00C;
    case 387u: goto L_08AAE020;
    case 388u: goto L_08AAE030;
    case 389u: goto L_08AAE038;
    case 390u: goto L_08AAE03C;
    case 391u: goto L_08AAE054;
    case 392u: goto L_08AAE078;
    case 393u: goto L_08AAE084;
    case 394u: goto L_08AAE098;
    case 395u: goto L_08AAE0A0;
    case 396u: goto L_08AAE0B4;
    case 397u: goto L_08AAE0C4;
    case 398u: goto L_08AAE0CC;
    case 399u: goto L_08AAE0D0;
    case 400u: goto L_08AAE0E8;
    case 401u: goto L_08AAE114;
    case 402u: goto L_08AAE120;
    case 403u: goto L_08AAE134;
    case 404u: goto L_08AAE13C;
    case 405u: goto L_08AAE14C;
    case 406u: goto L_08AAE158;
    case 407u: goto L_08AAE160;
    case 408u: goto L_08AAE190;
    case 409u: goto L_08AAE198;
    case 410u: goto L_08AAE1A0;
    case 411u: goto L_08AAE1A8;
    case 412u: goto L_08AAE1C0;
    case 413u: goto L_08AAE1CC;
    case 414u: goto L_08AAE1D4;
    case 415u: goto L_08AAE1DC;
    case 416u: goto L_08AAE1E4;
    case 417u: goto L_08AAE1F0;
    case 418u: goto L_08AAE1FC;
    case 419u: goto L_08AAE200;
    case 420u: goto L_08AAE210;
    case 421u: goto L_08AAE22C;
    case 422u: goto L_08AAE23C;
    case 423u: goto L_08AAE244;
    case 424u: goto L_08AAE254;
    case 425u: goto L_08AAE260;
    case 426u: goto L_08AAE290;
    case 427u: goto L_08AAE29C;
    case 428u: goto L_08AAE2A0;
    case 429u: goto L_08AAE2B4;
    case 430u: goto L_08AAE2C4;
    case 431u: goto L_08AAE2CC;
    case 432u: goto L_08AAE2EC;
    case 433u: goto L_08AAE2F8;
    case 434u: goto L_08AAE300;
    case 435u: goto L_08AAE308;
    case 436u: goto L_08AAE314;
    case 437u: goto L_08AAE328;
    case 438u: goto L_08AAE33C;
    case 439u: goto L_08AAE350;
    case 440u: goto L_08AAE368;
    case 441u: goto L_08AAE370;
    case 442u: goto L_08AAE388;
    case 443u: goto L_08AAE394;
    case 444u: goto L_08AAE3A0;
    case 445u: goto L_08AAE3A8;
    case 446u: goto L_08AAE3B0;
    case 447u: goto L_08AAE3C4;
    case 448u: goto L_08AAE3D0;
    case 449u: goto L_08AAE3D4;
    case 450u: goto L_08AAE3EC;
    case 451u: goto L_08AAE3F8;
    case 452u: goto L_08AAE40C;
    case 453u: goto L_08AAE414;
    case 454u: goto L_08AAE41C;
    case 455u: goto L_08AAE420;
    case 456u: goto L_08AAE42C;
    case 457u: goto L_08AAE43C;
    case 458u: goto L_08AAE454;
    case 459u: goto L_08AAE468;
    case 460u: goto L_08AAE470;
    case 461u: goto L_08AAE478;
    case 462u: goto L_08AAE480;
    case 463u: goto L_08AAE498;
    case 464u: goto L_08AAE4A4;
    case 465u: goto L_08AAE4BC;
    case 466u: goto L_08AAE4CC;
    case 467u: goto L_08AAE4D4;
    case 468u: goto L_08AAE4E0;
    case 469u: goto L_08AAE4F4;
    case 470u: goto L_08AAE4FC;
    case 471u: goto L_08AAE504;
    case 472u: goto L_08AAE510;
    case 473u: goto L_08AAE518;
    case 474u: goto L_08AAE540;
    case 475u: goto L_08AAE54C;
    case 476u: goto L_08AAE550;
    case 477u: goto L_08AAE558;
    case 478u: goto L_08AAE590;
    case 479u: goto L_08AAE5A0;
    case 480u: goto L_08AAE5B4;
    case 481u: goto L_08AAE5C4;
    case 482u: goto L_08AAE5D8;
    case 483u: goto L_08AAE5EC;
    case 484u: goto L_08AAE604;
    case 485u: goto L_08AAE624;
    case 486u: goto L_08AAE638;
    case 487u: goto L_08AAE650;
    case 488u: goto L_08AAE660;
    case 489u: goto L_08AAE694;
    case 490u: goto L_08AAE6C0;
    case 491u: goto L_08AAE6EC;
    case 492u: goto L_08AAE718;
    case 493u: goto L_08AAE720;
    case 494u: goto L_08AAE728;
    case 495u: goto L_08AAE730;
    case 496u: goto L_08AAE738;
    case 497u: goto L_08AAE73C;
    case 498u: goto L_08AAE744;
    case 499u: goto L_08AAE760;
    case 500u: goto L_08AAE780;
    case 501u: goto L_08AAE788;
    case 502u: goto L_08AAE790;
    case 503u: goto L_08AAE79C;
    case 504u: goto L_08AAE7B8;
    case 505u: goto L_08AAE7C8;
    case 506u: goto L_08AAE7D0;
    case 507u: goto L_08AAE7D4;
    case 508u: goto L_08AAE7E0;
    case 509u: goto L_08AAE7FC;
    case 510u: goto L_08AAE804;
    case 511u: goto L_08AAE80C;
    case 512u: goto L_08AAE818;
    case 513u: goto L_08AAE81C;
    case 514u: goto L_08AAE824;
    case 515u: goto L_08AAE82C;
    case 516u: goto L_08AAE834;
    case 517u: goto L_08AAE840;
    case 518u: goto L_08AAE85C;
    case 519u: goto L_08AAE860;
    case 520u: goto L_08AAE874;
    case 521u: goto L_08AAE880;
    case 522u: goto L_08AAE89C;
    case 523u: goto L_08AAE8A0;
    case 524u: goto L_08AAE8B0;
    case 525u: goto L_08AAE8B8;
    case 526u: goto L_08AAE8BC;
    case 527u: goto L_08AAE8D0;
    case 528u: goto L_08AAE8F8;
    case 529u: goto L_08AAE914;
    case 530u: goto L_08AAE934;
    case 531u: goto L_08AAE950;
    case 532u: goto L_08AAE970;
    case 533u: goto L_08AAE98C;
    case 534u: goto L_08AAE998;
    case 535u: goto L_08AAE9B0;
    case 536u: goto L_08AAE9B8;
    case 537u: goto L_08AAE9BC;
    case 538u: goto L_08AAE9D0;
    case 539u: goto L_08AAE9D8;
    case 540u: goto L_08AAE9E8;
    case 541u: goto L_08AAE9FC;
    case 542u: goto L_08AAEA14;
    case 543u: goto L_08AAEA24;
    case 544u: goto L_08AAEA40;
    case 545u: goto L_08AAEA5C;
    case 546u: goto L_08AAEA78;
    case 547u: goto L_08AAEA94;
    case 548u: goto L_08AAEAB0;
    case 549u: goto L_08AAEACC;
    case 550u: goto L_08AAEAE0;
    case 551u: goto L_08AAEAE8;
    case 552u: goto L_08AAEAEC;
    case 553u: goto L_08AAEAF8;
    case 554u: goto L_08AAEB18;
    case 555u: goto L_08AAEB34;
    case 556u: goto L_08AAEB3C;
    case 557u: goto L_08AAEB4C;
    case 558u: goto L_08AAEB54;
    case 559u: goto L_08AAEB68;
    case 560u: goto L_08AAEB70;
    case 561u: goto L_08AAEB74;
    case 562u: goto L_08AAEB7C;
    case 563u: goto L_08AAEB8C;
    case 564u: goto L_08AAEB9C;
    case 565u: goto L_08AAEBB0;
    case 566u: goto L_08AAEBC0;
    case 567u: goto L_08AAEBDC;
    case 568u: goto L_08AAEBE4;
    case 569u: goto L_08AAEBF4;
    case 570u: goto L_08AAEBFC;
    case 571u: goto L_08AAEC10;
    case 572u: goto L_08AAEC18;
    case 573u: goto L_08AAEC1C;
    case 574u: goto L_08AAEC24;
    case 575u: goto L_08AAEC34;
    case 576u: goto L_08AAEC44;
    case 577u: goto L_08AAEC58;
    case 578u: goto L_08AAEC68;
    case 579u: goto L_08AAEC78;
    case 580u: goto L_08AAEC80;
    case 581u: goto L_08AAEC90;
    case 582u: goto L_08AAEC98;
    case 583u: goto L_08AAEC9C;
    case 584u: goto L_08AAECA4;
    case 585u: goto L_08AAECB4;
    case 586u: goto L_08AAECBC;
    case 587u: goto L_08AAECC0;
    case 588u: goto L_08AAECC8;
    case 589u: goto L_08AAECD8;
    case 590u: goto L_08AAECE0;
    case 591u: goto L_08AAECE4;
    case 592u: goto L_08AAECEC;
    case 593u: goto L_08AAECFC;
    case 594u: goto L_08AAED04;
    case 595u: goto L_08AAED08;
    case 596u: goto L_08AAED10;
    case 597u: goto L_08AAED20;
    case 598u: goto L_08AAED28;
    case 599u: goto L_08AAED2C;
    case 600u: goto L_08AAED34;
    case 601u: goto L_08AAED44;
    case 602u: goto L_08AAED4C;
    case 603u: goto L_08AAED50;
    case 604u: goto L_08AAED58;
    case 605u: goto L_08AAED68;
    case 606u: goto L_08AAED70;
    case 607u: goto L_08AAED74;
    case 608u: goto L_08AAED7C;
    case 609u: goto L_08AAED8C;
    case 610u: goto L_08AAED94;
    case 611u: goto L_08AAED98;
    case 612u: goto L_08AAEDA0;
    case 613u: goto L_08AAEDA8;
    case 614u: goto L_08AAEE24;
    case 615u: goto L_08AAEE34;
    case 616u: goto L_08AAEE50;
    case 617u: goto L_08AAEE5C;
    case 618u: goto L_08AAEE68;
    case 619u: goto L_08AAEE74;
    case 620u: goto L_08AAEE78;
    case 621u: goto L_08AAEE7C;
    case 622u: goto L_08AAEE90;
    case 623u: goto L_08AAEEA4;
    case 624u: goto L_08AAEEB4;
    case 625u: goto L_08AAEECC;
    case 626u: goto L_08AAEED4;
    case 627u: goto L_08AAEEE8;
    case 628u: goto L_08AAEEF0;
    case 629u: goto L_08AAEF04;
    case 630u: goto L_08AAEF0C;
    case 631u: goto L_08AAEF18;
    case 632u: goto L_08AAEF20;
    case 633u: goto L_08AAEF28;
    case 634u: goto L_08AAEF30;
    case 635u: goto L_08AAEF38;
    case 636u: goto L_08AAEF48;
    case 637u: goto L_08AAEF5C;
    case 638u: goto L_08AAEF78;
    case 639u: goto L_08AAEF94;
    case 640u: goto L_08AAEFA0;
    case 641u: goto L_08AAEFB4;
    case 642u: goto L_08AAEFC8;
    case 643u: goto L_08AAEFD0;
    case 644u: goto L_08AAEFE4;
    case 645u: goto L_08AAEFEC;
    case 646u: goto L_08AAF004;
    case 647u: goto L_08AAF00C;
    case 648u: goto L_08AAF020;
    case 649u: goto L_08AAF028;
    case 650u: goto L_08AAF038;
    case 651u: goto L_08AAF074;
    case 652u: goto L_08AAF07C;
    case 653u: goto L_08AAF08C;
    case 654u: goto L_08AAF094;
    case 655u: goto L_08AAF0A8;
    case 656u: goto L_08AAF0B0;
    case 657u: goto L_08AAF0B4;
    case 658u: goto L_08AAF0BC;
    case 659u: goto L_08AAF0C8;
    case 660u: goto L_08AAF0D0;
    case 661u: goto L_08AAF0DC;
    case 662u: goto L_08AAF0EC;
    case 663u: goto L_08AAF0F4;
    case 664u: goto L_08AAF0FC;
    case 665u: goto L_08AAF10C;
    case 666u: goto L_08AAF114;
    case 667u: goto L_08AAF11C;
    case 668u: goto L_08AAF128;
    case 669u: goto L_08AAF134;
    case 670u: goto L_08AAF13C;
    case 671u: goto L_08AAF144;
    case 672u: goto L_08AAF15C;
    case 673u: goto L_08AAF164;
    case 674u: goto L_08AAF16C;
    case 675u: goto L_08AAF170;
    case 676u: goto L_08AAF194;
    case 677u: goto L_08AAF1A8;
    case 678u: goto L_08AAF1BC;
    case 679u: goto L_08AAF1C4;
    case 680u: goto L_08AAF1D8;
    case 681u: goto L_08AAF1E0;
    case 682u: goto L_08AAF1F0;
    case 683u: goto L_08AAF204;
    case 684u: goto L_08AAF20C;
    case 685u: goto L_08AAF214;
    case 686u: goto L_08AAF224;
    case 687u: goto L_08AAF23C;
    case 688u: goto L_08AAF250;
    case 689u: goto L_08AAF264;
    case 690u: goto L_08AAF26C;
    case 691u: goto L_08AAF280;
    case 692u: goto L_08AAF288;
    case 693u: goto L_08AAF298;
    case 694u: goto L_08AAF2A4;
    case 695u: goto L_08AAF2B4;
    case 696u: goto L_08AAF2C0;
    case 697u: goto L_08AAF2D4;
    case 698u: goto L_08AAF2F0;
    case 699u: goto L_08AAF300;
    case 700u: goto L_08AAF314;
    case 701u: goto L_08AAF31C;
    case 702u: goto L_08AAF330;
    case 703u: goto L_08AAF338;
    case 704u: goto L_08AAF348;
    case 705u: goto L_08AAF350;
    case 706u: goto L_08AAF35C;
    case 707u: goto L_08AAF36C;
    case 708u: goto L_08AAF37C;
    case 709u: goto L_08AAF38C;
    case 710u: goto L_08AAF39C;
    case 711u: goto L_08AAF3A4;
    case 712u: goto L_08AAF3B8;
    case 713u: goto L_08AAF3C0;
    case 714u: goto L_08AAF3D4;
    case 715u: goto L_08AAF3DC;
    case 716u: goto L_08AAF3EC;
    case 717u: goto L_08AAF3FC;
    case 718u: goto L_08AAF410;
    case 719u: goto L_08AAF424;
    case 720u: goto L_08AAF42C;
    case 721u: goto L_08AAF440;
    case 722u: goto L_08AAF448;
    case 723u: goto L_08AAF458;
    case 724u: goto L_08AAF46C;
    case 725u: goto L_08AAF478;
    case 726u: goto L_08AAF490;
    case 727u: goto L_08AAF4AC;
    case 728u: goto L_08AAF4BC;
    case 729u: goto L_08AAF4D0;
    case 730u: goto L_08AAF4D8;
    case 731u: goto L_08AAF4EC;
    case 732u: goto L_08AAF4F4;
    case 733u: goto L_08AAF504;
    case 734u: goto L_08AAF51C;
    case 735u: goto L_08AAF524;
    case 736u: goto L_08AAF530;
    case 737u: goto L_08AAF540;
    case 738u: goto L_08AAF554;
    case 739u: goto L_08AAF55C;
    case 740u: goto L_08AAF570;
    case 741u: goto L_08AAF578;
    case 742u: goto L_08AAF588;
    case 743u: goto L_08AAF5B0;
    case 744u: goto L_08AAF5BC;
    case 745u: goto L_08AAF5D4;
    case 746u: goto L_08AAF5E0;
    case 747u: goto L_08AAF5E8;
    case 748u: goto L_08AAF5FC;
    case 749u: goto L_08AAF604;
    case 750u: goto L_08AAF618;
    case 751u: goto L_08AAF620;
    case 752u: goto L_08AAF630;
    case 753u: goto L_08AAF640;
    case 754u: goto L_08AAF648;
    case 755u: goto L_08AAF65C;
    case 756u: goto L_08AAF664;
    case 757u: goto L_08AAF678;
    case 758u: goto L_08AAF680;
    case 759u: goto L_08AAF690;
    case 760u: goto L_08AAF698;
    case 761u: goto L_08AAF6B8;
    case 762u: goto L_08AAF6C0;
    case 763u: goto L_08AAF6C8;
    case 764u: goto L_08AAF6D8;
    case 765u: goto L_08AAF6E0;
    case 766u: goto L_08AAF6F4;
    case 767u: goto L_08AAF6FC;
    case 768u: goto L_08AAF710;
    case 769u: goto L_08AAF718;
    case 770u: goto L_08AAF724;
    case 771u: goto L_08AAF72C;
    case 772u: goto L_08AAF734;
    case 773u: goto L_08AAF748;
    case 774u: goto L_08AAF74C;
    case 775u: goto L_08AAF758;
    case 776u: goto L_08AAF76C;
    case 777u: goto L_08AAF77C;
    case 778u: goto L_08AAF788;
    case 779u: goto L_08AAF790;
    case 780u: goto L_08AAF7A4;
    case 781u: goto L_08AAF7AC;
    case 782u: goto L_08AAF7C0;
    case 783u: goto L_08AAF7C8;
    case 784u: goto L_08AAF7CC;
    case 785u: goto L_08AAF7D0;
    case 786u: goto L_08AAF7E0;
    case 787u: goto L_08AAF7F4;
    case 788u: goto L_08AAF82C;
    case 789u: goto L_08AAF840;
    case 790u: goto L_08AAF854;
    case 791u: goto L_08AAF868;
    case 792u: goto L_08AAF884;
    case 793u: goto L_08AAF890;
    case 794u: goto L_08AAF898;
    case 795u: goto L_08AAF8A0;
    case 796u: goto L_08AAF8AC;
    case 797u: goto L_08AAF8BC;
    case 798u: goto L_08AAF8D0;
    case 799u: goto L_08AAF8D8;
    case 800u: goto L_08AAF8E4;
    case 801u: goto L_08AAF8FC;
    case 802u: goto L_08AAF934;
    case 803u: goto L_08AAF94C;
    case 804u: goto L_08AAF960;
    case 805u: goto L_08AAF96C;
    case 806u: goto L_08AAF97C;
    case 807u: goto L_08AAF98C;
    case 808u: goto L_08AAF9A8;
    case 809u: goto L_08AAF9B4;
    case 810u: goto L_08AAF9C0;
    case 811u: goto L_08AAF9D0;
    case 812u: goto L_08AAF9E0;
    case 813u: goto L_08AAF9E8;
    case 814u: goto L_08AAF9FC;
    case 815u: goto L_08AAFA04;
    case 816u: goto L_08AAFA0C;
    case 817u: goto L_08AAFA1C;
    case 818u: goto L_08AAFA34;
    case 819u: goto L_08AAFA48;
    case 820u: goto L_08AAFA68;
    case 821u: goto L_08AAFA70;
    case 822u: goto L_08AAFA78;
    case 823u: goto L_08AAFA7C;
    case 824u: goto L_08AAFA90;
    case 825u: goto L_08AAFAA4;
    case 826u: goto L_08AAFAB4;
    case 827u: goto L_08AAFAC0;
    case 828u: goto L_08AAFAF4;
    case 829u: goto L_08AAFAFC;
    case 830u: goto L_08AAFB04;
    case 831u: goto L_08AAFB14;
    case 832u: goto L_08AAFB1C;
    case 833u: goto L_08AAFB28;
    case 834u: goto L_08AAFB30;
    case 835u: goto L_08AAFB44;
    case 836u: goto L_08AAFB4C;
    case 837u: goto L_08AAFB50;
    case 838u: goto L_08AAFB5C;
    case 839u: goto L_08AAFB68;
    case 840u: goto L_08AAFB78;
    case 841u: goto L_08AAFB7C;
    case 842u: goto L_08AAFB94;
    case 843u: goto L_08AAFBA0;
    case 844u: goto L_08AAFBB0;
    case 845u: goto L_08AAFBB4;
    case 846u: goto L_08AAFBBC;
    case 847u: goto L_08AAFBCC;
    case 848u: goto L_08AAFBD4;
    case 849u: goto L_08AAFBF8;
    case 850u: goto L_08AAFC2C;
    case 851u: goto L_08AAFC40;
    case 852u: goto L_08AAFC64;
    case 853u: goto L_08AAFC78;
    case 854u: goto L_08AAFC88;
    case 855u: goto L_08AAFC98;
    case 856u: goto L_08AAFCA4;
    case 857u: goto L_08AAFCB4;
    case 858u: goto L_08AAFCC0;
    case 859u: goto L_08AAFCD0;
    case 860u: goto L_08AAFCE0;
    case 861u: goto L_08AAFCF4;
    case 862u: goto L_08AAFD04;
    case 863u: goto L_08AAFD0C;
    case 864u: goto L_08AAFD10;
    case 865u: goto L_08AAFD18;
    case 866u: goto L_08AAFD28;
    case 867u: goto L_08AAFD34;
    case 868u: goto L_08AAFD44;
    case 869u: goto L_08AAFD50;
    case 870u: goto L_08AAFD60;
    case 871u: goto L_08AAFD6C;
    case 872u: goto L_08AAFD7C;
    case 873u: goto L_08AAFD8C;
    case 874u: goto L_08AAFDA0;
    case 875u: goto L_08AAFDB0;
    case 876u: goto L_08AAFDC4;
    case 877u: goto L_08AAFDD4;
    case 878u: goto L_08AAFDDC;
    case 879u: goto L_08AAFDE0;
    case 880u: goto L_08AAFDE8;
    case 881u: goto L_08AAFE00;
    case 882u: goto L_08AAFE2C;
    case 883u: goto L_08AAFE38;
    case 884u: goto L_08AAFE40;
    case 885u: goto L_08AAFE48;
    case 886u: goto L_08AAFE50;
    case 887u: goto L_08AAFE5C;
    case 888u: goto L_08AAFE64;
    case 889u: goto L_08AAFE74;
    case 890u: goto L_08AAFE80;
    case 891u: goto L_08AAFE98;
    case 892u: goto L_08AAFE9C;
    case 893u: goto L_08AAFEA4;
    case 894u: goto L_08AAFEB8;
    case 895u: goto L_08AAFEC8;
    case 896u: goto L_08AAFECC;
    case 897u: goto L_08AAFED4;
    case 898u: goto L_08AAFEE4;
    case 899u: goto L_08AAFEF4;
    case 900u: goto L_08AAFEFC;
    case 901u: goto L_08AAFF04;
    case 902u: goto L_08AAFF60;
    case 903u: goto L_08AAFF6C;
    case 904u: goto L_08AAFF74;
    case 905u: goto L_08AAFF7C;
    case 906u: goto L_08AAFF84;
    case 907u: goto L_08AAFF8C;
    case 908u: goto L_08AAFF94;
    case 909u: goto L_08AAFFE4;
    case 910u: goto L_08AAFFF0;
    case 911u: goto L_08AAFFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AAC004:
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AAC014;
      }
      goto L_08AAC010;
    }
L_08AAC010:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6144));
    goto L_08AAC014;
L_08AAC014:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 512 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC028;
      }
      goto L_08AAC020;
    }
L_08AAC020:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC6B8;
      }
      goto L_08AAC028;
    }
L_08AAC028:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AAC040u);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = 0x08B73864u;
    return;
L_08AAC040:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC058;
      }
      goto L_08AAC050;
    }
L_08AAC050:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    goto L_08AAC058;
L_08AAC058:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC18C;
      }
      goto L_08AAC060;
    }
L_08AAC060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 5u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC10C;
      }
      goto L_08AAC070;
    }
L_08AAC070:
    ctx.gpr[31] = (0x08AAC078u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 295u, 0x08AAB610u>(ctx, &aot_mem) && ctx.pc == 0x08AAC078u) goto L_08AAC078;
    return;
L_08AAC078:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC10C;
      }
      goto L_08AAC080;
    }
L_08AAC080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC08Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-31));
    ctx.pc = 0x08B738DCu;
    return;
L_08AAC08C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24208)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAC0F0;
      }
      goto L_08AAC09C;
    }
L_08AAC09C:
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[31] = (0x08AAC0A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24208)));
    ctx.pc = 0x08B7366Cu;
    return;
L_08AAC0A8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(24208));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 111u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AAC0E4;
      }
      goto L_08AAC0BC;
    }
L_08AAC0BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AAC0D4;
      }
      goto L_08AAC0C8;
    }
L_08AAC0C8:
    ctx.gpr[31] = (0x08AAC0D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AAC0D0u) goto L_08AAC0D0;
    return;
L_08AAC0D0:
    ctx.gpr[5] = (2237u << 16u);
    goto L_08AAC0D4;
L_08AAC0D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    goto L_08AAC0E4;
L_08AAC0E4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24208), ctx.gpr[4]);
    goto L_08AAC0F0;
L_08AAC0F0:
    ctx.gpr[31] = (0x08AAC0F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 362u, 0x08AAB9D8u>(ctx, &aot_mem) && ctx.pc == 0x08AAC0F8u) goto L_08AAC0F8;
    return;
L_08AAC0F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-25908), static_cast<std::uint8_t>(0u));
    goto L_08AAC10C;
L_08AAC10C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24208)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AAC18C;
      }
      goto L_08AAC11C;
    }
L_08AAC11C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC18C;
      }
      goto L_08AAC12C;
    }
L_08AAC12C:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2948)));
    ctx.gpr[21] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2944)));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AAC150u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.pc = 0x08B738DCu;
    return;
L_08AAC150:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC15Cu);
    ctx.gpr[5] = (0u | 16u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC15C:
    ctx.gpr[31] = (0x08AAC164u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 315u, 0x08AAB6F0u>(ctx, &aot_mem) && ctx.pc == 0x08AAC164u) goto L_08AAC164;
    return;
L_08AAC164:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC178;
      }
      goto L_08AAC16C;
    }
L_08AAC16C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAC18C;
      }
      goto L_08AAC178;
    }
L_08AAC178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC184u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC184:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC6B8;
      }
      goto L_08AAC18C;
    }
L_08AAC18C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AAC388;
      }
      goto L_08AAC198;
    }
L_08AAC198:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2936)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC1B4;
      }
      goto L_08AAC1A4;
    }
L_08AAC1A4:
    ctx.gpr[31] = (0x08AAC1ACu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 352u, 0x08AAB950u>(ctx, &aot_mem) && ctx.pc == 0x08AAC1ACu) goto L_08AAC1AC;
    return;
L_08AAC1AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC388;
      }
      goto L_08AAC1B4;
    }
L_08AAC1B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2936)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC1CC;
      }
      goto L_08AAC1C0;
    }
L_08AAC1C0:
    ctx.gpr[4] = (0u | 2048u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2936), static_cast<std::uint8_t>(0u));
    goto L_08AAC1CC;
L_08AAC1CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AAC350;
      }
      goto L_08AAC1D8;
    }
L_08AAC1D8:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24208));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2956), 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AAC310;
      }
      goto L_08AAC1F8;
    }
L_08AAC1F8:
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4032));
    ctx.gpr[31] = (0x08AAC20Cu);
    ctx.gpr[6] = (4u << 16u);
    ctx.pc = 0x08B73654u;
    return;
L_08AAC20C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAC2FC;
      }
      goto L_08AAC218;
    }
L_08AAC218:
    ctx.gpr[20] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24208), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AAC228u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.pc = 0x08B736A4u;
    return;
L_08AAC228:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (1411u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 12u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13104));
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[4]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2932), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24208)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    ctx.gpr[19] = (ctx.lo);
    ctx.gpr[31] = (0x08AAC268u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.pc = 0x08B7369Cu;
    return;
L_08AAC268:
    ctx.gpr[7] = (ctx.gpr[20] + static_cast<std::uint32_t>(24208));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.hi);
    ctx.gpr[31] = (0x08AAC28Cu);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.pc = 0x08B7365Cu;
    return;
L_08AAC28C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC2D4;
      }
      goto L_08AAC298;
    }
L_08AAC298:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2956)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC2B0;
      }
      goto L_08AAC2A4;
    }
L_08AAC2A4:
    ctx.gpr[31] = (0x08AAC2ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2956)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 337u, 0x08939470u>(ctx, &aot_mem) && ctx.pc == 0x08AAC2ACu) goto L_08AAC2AC;
    return;
L_08AAC2AC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2956), 0u);
    goto L_08AAC2B0;
L_08AAC2B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    ctx.gpr[31] = (0x08AAC2C4u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 376u, 0x08AABAC8u>(ctx, &aot_mem) && ctx.pc == 0x08AAC2C4u) goto L_08AAC2C4;
    return;
L_08AAC2C4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08AAC2D4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 370u, 0x08AABA4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAC2D4u) goto L_08AAC2D4;
    return;
L_08AAC2D4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC2F4;
      }
      goto L_08AAC2DC;
    }
L_08AAC2DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC2E8u);
    ctx.gpr[5] = (0u | 8u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC2E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC2F4u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.pc = 0x08B738DCu;
    return;
L_08AAC2F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC308;
      }
      goto L_08AAC2FC;
    }
L_08AAC2FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC308u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC308:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC360;
      }
      goto L_08AAC310;
    }
L_08AAC310:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AAC320u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24208)));
    ctx.pc = 0x08B73684u;
    return;
L_08AAC320:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AAC334;
      }
      goto L_08AAC328;
    }
L_08AAC328:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC334u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC334:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AAC360;
      }
      goto L_08AAC350;
    }
L_08AAC350:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC35Cu);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC35C:
    ctx.gpr[16] = (0u | 0u);
    goto L_08AAC360;
L_08AAC360:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24208)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAC388;
      }
      goto L_08AAC370;
    }
L_08AAC370:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC388;
      }
      goto L_08AAC378;
    }
L_08AAC378:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[31] = (0x08AAC388u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73694u;
    return;
L_08AAC388:
    ctx.gpr[4] = (ctx.gpr[16] | ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC448;
      }
      goto L_08AAC394;
    }
L_08AAC394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 5u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC448;
      }
      goto L_08AAC3A4;
    }
L_08AAC3A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC448;
      }
      goto L_08AAC3B4;
    }
L_08AAC3B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AAC448;
      }
      goto L_08AAC3C4;
    }
L_08AAC3C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AAC448;
      }
      goto L_08AAC3D4;
    }
L_08AAC3D4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[31] = (0x08AAC3ECu);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.pc = 0x08B73664u;
    return;
L_08AAC3EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC408;
      }
      goto L_08AAC400;
    }
L_08AAC400:
    ctx.gpr[4] = (8u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_08AAC408;
L_08AAC408:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AAC438;
      }
      goto L_08AAC420;
    }
L_08AAC420:
    ctx.gpr[31] = (0x08AAC428u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 376u, 0x08AABAC8u>(ctx, &aot_mem) && ctx.pc == 0x08AAC428u) goto L_08AAC428;
    return;
L_08AAC428:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08AAC438;
L_08AAC438:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (0x08AAC444u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 370u, 0x08AABA4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAC444u) goto L_08AAC444;
    return;
L_08AAC444:
    ctx.gpr[20] = (0u | 1u);
    goto L_08AAC448;
L_08AAC448:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC4CC;
      }
      goto L_08AAC450;
    }
L_08AAC450:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[31] = (0x08AAC45Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 352u, 0x08AAB950u>(ctx, &aot_mem) && ctx.pc == 0x08AAC45Cu) goto L_08AAC45C;
    return;
L_08AAC45C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC4CC;
      }
      goto L_08AAC464;
    }
L_08AAC464:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2956), 0u);
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(24208));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AAC484u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2952)));
    ctx.pc = 0x08B73674u;
    return;
L_08AAC484:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[31] = (0x08AAC490u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.pc = 0x08B7368Cu;
    return;
L_08AAC490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AAC4B4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73694u;
    return;
L_08AAC4B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC4C0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC4C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC4CCu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.pc = 0x08B738DCu;
    return;
L_08AAC4CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2956)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC4F0;
      }
      goto L_08AAC4D8;
    }
L_08AAC4D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC4F0;
      }
      goto L_08AAC4E8;
    }
L_08AAC4E8:
    ctx.gpr[31] = (0x08AAC4F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2956)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 349u, 0x08939534u>(ctx, &aot_mem) && ctx.pc == 0x08AAC4F0u) goto L_08AAC4F0;
    return;
L_08AAC4F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[16] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAC520;
      }
      goto L_08AAC500;
    }
L_08AAC500:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 2u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08AAC524;
    }
    goto L_08AAC510;
L_08AAC510:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC524;
      }
      goto L_08AAC520;
    }
L_08AAC520:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AAC524;
L_08AAC524:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AAC538;
      }
      goto L_08AAC530;
    }
L_08AAC530:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC560;
      }
      goto L_08AAC538;
    }
L_08AAC538:
    ctx.gpr[5] = (2244u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-3968));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AAC554u);
    ctx.gpr[6] = (0u | 8192u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAC554u) goto L_08AAC554;
    return;
L_08AAC554:
    ctx.gpr[4] = (0u | 2048u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AAC684;
      }
      goto L_08AAC560;
    }
L_08AAC560:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-25908), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2244u << 16u);
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3968));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AAC590u);
    ctx.gpr[8] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B7367Cu;
    return;
L_08AAC590:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AAC5EC;
      }
      goto L_08AAC598;
    }
L_08AAC598:
    ctx.gpr[21] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24208)));
    ctx.gpr[31] = (0x08AAC5A8u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.pc = 0x08B736ACu;
    return;
L_08AAC5A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC5B4u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC5B4:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(24208));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 111u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AAC5E8;
      }
      goto L_08AAC5C8;
    }
L_08AAC5C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
        goto L_08AAC5E0;
    }
    goto L_08AAC5D4;
L_08AAC5D4:
    ctx.gpr[31] = (0x08AAC5DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AAC5DCu) goto L_08AAC5DC;
    return;
L_08AAC5DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08AAC5E0;
L_08AAC5E0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    goto L_08AAC5E8;
L_08AAC5E8:
    ctx.gpr[5] = (2237u << 16u);
    goto L_08AAC5EC;
L_08AAC5EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AAC618u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 184u, 0x08888898u>(ctx, &aot_mem) && ctx.pc == 0x08AAC618u) goto L_08AAC618;
    return;
L_08AAC618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC684;
      }
      goto L_08AAC624;
    }
L_08AAC624:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24208));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (0u | 111u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AAC678;
      }
      goto L_08AAC63C;
    }
L_08AAC63C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AAC65C;
      }
      goto L_08AAC64C;
    }
L_08AAC64C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AAC678;
      }
      goto L_08AAC65C;
    }
L_08AAC65C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC670;
      }
      goto L_08AAC668;
    }
L_08AAC668:
    ctx.gpr[31] = (0x08AAC670u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AAC670u) goto L_08AAC670;
    return;
L_08AAC670:
    ctx.gpr[31] = (0x08AAC678u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 490u, 0x088B6998u>(ctx, &aot_mem) && ctx.pc == 0x08AAC678u) goto L_08AAC678;
    return;
L_08AAC678:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8388)));
    ctx.gpr[31] = (0x08AAC684u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_08AAC684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 6144 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC6B0;
      }
      goto L_08AAC698;
    }
L_08AAC698:
    ctx.gpr[4] = (2244u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-6144));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3968));
    ctx.gpr[6] = (ctx.gpr[18] << 2u);
    ctx.gpr[31] = (0x08AAC6B0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24576));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AAC6B0u) goto L_08AAC6B0;
    return;
L_08AAC6B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 453u, 0x08AABFFCu>(ctx, &aot_mem); return;
      }
      goto L_08AAC6B8;
    }
L_08AAC6B8:
    ctx.gpr[31] = (0x08AAC6C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 381u, 0x08AABB24u>(ctx, &aot_mem) && ctx.pc == 0x08AAC6C0u) goto L_08AAC6C0;
    return;
L_08AAC6C0:
    ctx.gpr[31] = (0x08AAC6C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 447u, 0x08AABF74u>(ctx, &aot_mem) && ctx.pc == 0x08AAC6C8u) goto L_08AAC6C8;
    return;
L_08AAC6C8:
    ctx.gpr[31] = (0x08AAC6D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 569u, 0x0880A788u>(ctx, &aot_mem) && ctx.pc == 0x08AAC6D0u) goto L_08AAC6D0;
    return;
L_08AAC6D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2960)));
    ctx.gpr[6] = (2244u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-3968));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 3u));
    ctx.gpr[21] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] >> 29u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 3u));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AAC700u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 65u, 0x08B646A0u>(ctx, &aot_mem) && ctx.pc == 0x08AAC700u) goto L_08AAC700;
    return;
L_08AAC700:
    ctx.gpr[31] = (0x08AAC708u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 449u, 0x08AABF98u>(ctx, &aot_mem) && ctx.pc == 0x08AAC708u) goto L_08AAC708;
    return;
L_08AAC708:
    ctx.gpr[4] = (0u | 32768u);
    ctx.gpr[31] = (0x08AAC714u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B7376Cu;
    return;
L_08AAC714:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(512));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 6144 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAC728;
      }
      goto L_08AAC724;
    }
L_08AAC724:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-6144));
    goto L_08AAC728;
L_08AAC728:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 453u, 0x08AABFFCu>(ctx, &aot_mem); return;
      }
      goto L_08AAC730;
    }
L_08AAC730:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC754:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAC768u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 872u, 0x08887CFCu>(ctx, &aot_mem) && ctx.pc == 0x08AAC768u) goto L_08AAC768;
    return;
L_08AAC768:
    ctx.gpr[31] = (0x08AAC770u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2880));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AAC770u) goto L_08AAC770;
    return;
L_08AAC770:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC77C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC790:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC7A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC7B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC7CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC7E0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC804:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAC820:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAC840u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 626u, 0x08A7FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AAC840u) goto L_08AAC840;
    return;
L_08AAC840:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27620));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[7] = (2219u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(560));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08AAC864u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-14368));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAC864u) goto L_08AAC864;
    return;
L_08AAC864:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(209));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(213));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(232));
    ctx.gpr[8] = (ctx.gpr[16] + static_cast<std::uint32_t>(248));
    ctx.gpr[9] = (ctx.gpr[16] + static_cast<std::uint32_t>(264));
    ctx.gpr[10] = (ctx.gpr[16] + static_cast<std::uint32_t>(280));
    ctx.gpr[11] = (ctx.gpr[16] + static_cast<std::uint32_t>(296));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(448));
      if (branch_taken) {
          goto L_08AAC89C;
      }
      goto L_08AAC88C;
    }
L_08AAC88C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC890;
L_08AAC890:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[4] != ctx.gpr[6]) {
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
        goto L_08AAC890;
    }
    goto L_08AAC89C;
L_08AAC89C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(216));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAC8B8;
      }
      goto L_08AAC8A8;
    }
L_08AAC8A8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AAC8AC;
L_08AAC8AC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[4] != ctx.gpr[7]) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
        goto L_08AAC8AC;
    }
    goto L_08AAC8B8;
L_08AAC8B8:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08AAC8D0;
      }
      goto L_08AAC8C0;
    }
L_08AAC8C0:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AAC8C4;
L_08AAC8C4:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08AAC8C4;
    }
    goto L_08AAC8D0;
L_08AAC8D0:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AAC8E8;
      }
      goto L_08AAC8D8;
    }
L_08AAC8D8:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AAC8DC;
L_08AAC8DC:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[8] != ctx.gpr[9]) {
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08AAC8DC;
    }
    goto L_08AAC8E8;
L_08AAC8E8:
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[10];
    // nop
      if (branch_taken) {
          goto L_08AAC900;
      }
      goto L_08AAC8F0;
    }
L_08AAC8F0:
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AAC8F4;
L_08AAC8F4:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[9] != ctx.gpr[10]) {
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08AAC8F4;
    }
    goto L_08AAC900;
L_08AAC900:
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AAC918;
      }
      goto L_08AAC908;
    }
L_08AAC908:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AAC90C;
L_08AAC90C:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[10] != ctx.gpr[11]) {
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08AAC90C;
    }
    goto L_08AAC918;
L_08AAC918:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(304));
    goto L_08AAC920;
L_08AAC920:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AAC930u);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAC930u) goto L_08AAC930;
    return;
L_08AAC930:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AAC920;
      }
      goto L_08AAC940;
    }
L_08AAC940:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(432));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAC95C;
      }
      goto L_08AAC94C;
    }
L_08AAC94C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AAC950;
L_08AAC950:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[4] != ctx.gpr[19]) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
        goto L_08AAC950;
    }
    goto L_08AAC95C;
L_08AAC95C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_08AAC97C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(232));
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(1620));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[5] + static_cast<std::uint32_t>(1636));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(264));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(976));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[30]);
    ctx.gpr[20] = (ctx.gpr[5] + static_cast<std::uint32_t>(1520));
    ctx.gpr[30] = (ctx.gpr[4] + static_cast<std::uint32_t>(280));
    ctx.gpr[23] = (ctx.gpr[5] + static_cast<std::uint32_t>(1604));
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AAC9FCu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 652u, 0x08A7FBF0u>(ctx, &aot_mem) && ctx.pc == 0x08AAC9FCu) goto L_08AAC9FC;
    return;
L_08AAC9FC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27620));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[7] = (2219u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(560));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08AACA20u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-14368));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08AACA20u) goto L_08AACA20;
    return;
L_08AACA20:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[17] = (ctx.gpr[22] + static_cast<std::uint32_t>(1392));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08AACA44u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC77C;
L_08AACA44:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 5u));
    ctx.gpr[4] = (ctx.gpr[4] >> 27u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(304));
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 5u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AACA8C;
      }
      goto L_08AACA70;
    }
L_08AACA70:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AACA7Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 157u, 0x08805288u>(ctx, &aot_mem) && ctx.pc == 0x08AACA7Cu) goto L_08AACA7C;
    return;
L_08AACA7C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) > 0;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AACA70;
      }
      goto L_08AACA8C;
    }
L_08AACA8C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(11))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACAACu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC790;
L_08AACAAC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(56))))));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AACACC;
      }
      goto L_08AACABC;
    }
L_08AACABC:
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AACACCu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AACACCu) goto L_08AACACC;
    return;
L_08AACACC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(14))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17))))));
    ctx.gpr[16] = (ctx.gpr[22] + static_cast<std::uint32_t>(1552));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACAF0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC7A4;
L_08AACAF0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(60))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(209));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AACB40;
      }
      goto L_08AACB20;
    }
L_08AACB20:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AACB20;
      }
      goto L_08AACB40;
    }
L_08AACB40:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[16] = (ctx.gpr[22] + static_cast<std::uint32_t>(1580));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACB64u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC7B8;
L_08AACB64:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(432));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AACBAC;
      }
      goto L_08AACB94;
    }
L_08AACB94:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AACB94;
      }
      goto L_08AACBAC;
    }
L_08AACBAC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(31))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[23] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACBCCu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC790;
L_08AACBCC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(68))))));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[23];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AACBEC;
      }
      goto L_08AACBDC;
    }
L_08AACBDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[23]);
    ctx.gpr[31] = (0x08AACBECu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AACBECu) goto L_08AACBEC;
    return;
L_08AACBEC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(34))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(37))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACC10u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC790;
L_08AACC10:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(72))))));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AACC30;
      }
      goto L_08AACC20;
    }
L_08AACC20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[31] = (0x08AACC30u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AACC30u) goto L_08AACC30;
    return;
L_08AACC30:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(43))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACC54u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC790;
L_08AACC54:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(76))))));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AACC74;
      }
      goto L_08AACC64;
    }
L_08AACC64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[31] = (0x08AACC74u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AACC74u) goto L_08AACC74;
    return;
L_08AACC74:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(46))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49))))));
    ctx.gpr[16] = (ctx.gpr[22] + static_cast<std::uint32_t>(1892));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACC98u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAC7CC;
L_08AACC98:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(216));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AACCE0;
      }
      goto L_08AACCC8;
    }
L_08AACCC8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AACCC8;
      }
      goto L_08AACCE0;
    }
L_08AACCE0:
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(1596));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(448), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1600));
    goto L_08AACCF0;
L_08AACCF0:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[21] << (ctx.gpr[4] & 31u));
      if (branch_taken) {
          goto L_08AACD14;
      }
      goto L_08AACD04;
    }
L_08AACD04:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(448)));
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(448), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08AACD24;
      }
      goto L_08AACD14;
    }
L_08AACD14:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(448)));
    ctx.gpr[6] = (~(ctx.gpr[6] | 0u));
    ctx.gpr[6] = (ctx.gpr[7] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(448), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08AACD24;
L_08AACD24:
    ctx.gpr[6] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[8] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[21] << (ctx.gpr[7] & 31u));
      if (branch_taken) {
          goto L_08AACD50;
      }
      goto L_08AACD40;
    }
L_08AACD40:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(448)));
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(448), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08AACD60;
      }
      goto L_08AACD50;
    }
L_08AACD50:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(448)));
    ctx.gpr[6] = (~(ctx.gpr[6] | 0u));
    ctx.gpr[6] = (ctx.gpr[7] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(448), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08AACD60;
L_08AACD60:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AACCF0;
      }
      goto L_08AACD70;
    }
L_08AACD70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(576));
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    goto L_08AACD84;
L_08AACD84:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(560), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(568), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(564), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[8] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
    ctx.gpr[9] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AACD84;
      }
      goto L_08AACDC0;
    }
L_08AACDC0:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AACDF4:
    ctx.gpr[2] = (2219u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-12812));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AACE00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AACE10u);
    // nop
    goto L_08AACDF4;
L_08AACE10:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AACE1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AACE40u);
    ctx.gpr[19] = (0u | 0u);
    goto L_08AACDF4;
L_08AACE40:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[19] = (0u | 1u);
        goto L_08AACEA8;
    }
    goto L_08AACE48;
L_08AACE48:
    ctx.gpr[31] = (0x08AACE50u);
    ctx.gpr[18] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 668u, 0x08A7FE38u>(ctx, &aot_mem) && ctx.pc == 0x08AACE50u) goto L_08AACE50;
    return;
L_08AACE50:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[18] = (0u | 1u);
        goto L_08AACE98;
    }
    goto L_08AACE58;
L_08AACE58:
    ctx.gpr[31] = (0x08AACE60u);
    ctx.gpr[17] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 400u, 0x0888E51Cu>(ctx, &aot_mem) && ctx.pc == 0x08AACE60u) goto L_08AACE60;
    return;
L_08AACE60:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[17] = (0u | 1u);
        goto L_08AACE88;
    }
    goto L_08AACE68;
L_08AACE68:
    ctx.gpr[31] = (0x08AACE70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 341u, 0x08A9AA60u>(ctx, &aot_mem) && ctx.pc == 0x08AACE70u) goto L_08AACE70;
    return;
L_08AACE70:
    ctx.gpr[4] = (ctx.gpr[2] ^ ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AACE8C;
      }
      goto L_08AACE84;
    }
L_08AACE84:
    ctx.gpr[17] = (0u | 1u);
    goto L_08AACE88;
L_08AACE88:
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08AACE8C;
L_08AACE8C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08AACE9C;
      }
      goto L_08AACE94;
    }
L_08AACE94:
    ctx.gpr[18] = (0u | 1u);
    goto L_08AACE98;
L_08AACE98:
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08AACE9C;
L_08AACE9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AACEA8;
      }
      goto L_08AACEA4;
    }
L_08AACEA4:
    ctx.gpr[19] = (0u | 1u);
    goto L_08AACEA8;
L_08AACEA8:
    ctx.gpr[2] = (ctx.gpr[19] & 255u);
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
L_08AACEC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AACEDCu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 682u, 0x08A7FEE4u>(ctx, &aot_mem) && ctx.pc == 0x08AACEDCu) goto L_08AACEDC;
    return;
L_08AACEDC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32520));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[7] = (2219u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(292));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 12u);
    ctx.gpr[31] = (0x08AACF00u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-14332));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08AACF00u) goto L_08AACF00;
    return;
L_08AACF00:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AACF14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AACF5C;
      }
      goto L_08AACF30;
    }
L_08AACF30:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32520));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AACF48u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 684u, 0x08A7FF28u>(ctx, &aot_mem) && ctx.pc == 0x08AACF48u) goto L_08AACF48;
    return;
L_08AACF48:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AACF5C;
      }
      goto L_08AACF54;
    }
L_08AACF54:
    ctx.gpr[31] = (0x08AACF5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AACF5Cu) goto L_08AACF5C;
    return;
L_08AACF5C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AACF70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AACF84u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 694u, 0x08A7FFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AACF84u) goto L_08AACF84;
    return;
L_08AACF84:
    ctx.gpr[31] = (0x08AACF8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AAD7A8;
L_08AACF8C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AACF9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AACFB0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 5u, 0x08A800E4u>(ctx, &aot_mem) && ctx.pc == 0x08AACFB0u) goto L_08AACFB0;
    return;
L_08AACFB0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AACFBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AAD004;
      }
      goto L_08AACFE8;
    }
L_08AACFE8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AACFF8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08AACFF8u) goto L_08AACFF8;
    return;
L_08AACFF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AAD004;
L_08AAD004:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(104)));
    ctx.gpr[6] = (0u | 0u);
    goto L_08AAD010;
L_08AAD010:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(560)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(976), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(568)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(984), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AAD010;
      }
      goto L_08AAD034;
    }
L_08AAD034:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AAD048u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 235u, 0x08A827CCu>(ctx, &aot_mem) && ctx.pc == 0x08AAD048u) goto L_08AAD048;
    return;
L_08AAD048:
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
L_08AAD060:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_08AAD074;
L_08AAD074:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(176), 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 29 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AAD074;
      }
      goto L_08AAD088;
    }
L_08AAD088:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(176));
    ctx.gpr[31] = (0x08AAD098u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 888u, 0x0885F668u>(ctx, &aot_mem) && ctx.pc == 0x08AAD098u) goto L_08AAD098;
    return;
L_08AAD098:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAD0A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAD0CCu);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 255u, 0x08A82B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAD0CCu) goto L_08AAD0CC;
    return;
L_08AAD0CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(544)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(544)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (46470u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] | 14269u);
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (13702u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 14269u);
    ctx.gpr[4] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(560));
      if (branch_taken) {
          goto L_08AAD134;
      }
      goto L_08AAD120;
    }
L_08AAD120:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AAD138;
      }
      goto L_08AAD130;
    }
L_08AAD130:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AAD134;
L_08AAD134:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AAD138;
L_08AAD138:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD14C;
      }
      goto L_08AAD140;
    }
L_08AAD140:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 8192u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AAD14C;
L_08AAD14C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 128u);
    goto L_08AAD158;
L_08AAD158:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(560)));
    ctx.fpr[15] = ctx.fpr[14] - ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAD188;
      }
      goto L_08AAD174;
    }
L_08AAD174:
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
      if (branch_taken) {
          goto L_08AAD18C;
      }
      goto L_08AAD184;
    }
L_08AAD184:
    ctx.gpr[8] = (0u | 1u);
    goto L_08AAD188;
L_08AAD188:
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    goto L_08AAD18C;
L_08AAD18C:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD1B0;
      }
      goto L_08AAD194;
    }
L_08AAD194:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(568)));
      if (branch_taken) {
          goto L_08AAD1BC;
      }
      goto L_08AAD1B0;
    }
L_08AAD1B0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(560), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(568)));
    goto L_08AAD1BC;
L_08AAD1BC:
    ctx.fpr[15] = ctx.fpr[14] - ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAD1E4;
      }
      goto L_08AAD1D0;
    }
L_08AAD1D0:
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
      if (branch_taken) {
          goto L_08AAD1E8;
      }
      goto L_08AAD1E0;
    }
L_08AAD1E0:
    ctx.gpr[8] = (0u | 1u);
    goto L_08AAD1E4;
L_08AAD1E4:
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    goto L_08AAD1E8;
L_08AAD1E8:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD204;
      }
      goto L_08AAD1F0;
    }
L_08AAD1F0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[7] << (ctx.gpr[4] & 31u));
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[9]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08AAD208;
      }
      goto L_08AAD204;
    }
L_08AAD204:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(568), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AAD208;
L_08AAD208:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AAD158;
      }
      goto L_08AAD21C;
    }
L_08AAD21C:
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
L_08AAD234:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[18] & 65535u);
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[10]));
    ctx.gpr[10] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[10]));
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[11] = (ctx.gpr[5] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 8u));
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[10] = (ctx.gpr[5] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[18] >> 16u);
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[10]));
    ctx.gpr[10] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[10]));
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[11] = (ctx.gpr[5] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 8u));
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[10] = (ctx.gpr[5] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[18] & 1u);
    ctx.gpr[19] = (ctx.gpr[6] + static_cast<std::uint32_t>(560));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD334;
      }
      goto L_08AAD324;
    }
L_08AAD324:
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AAD334u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 319u, 0x08A82F60u>(ctx, &aot_mem) && ctx.pc == 0x08AAD334u) goto L_08AAD334;
    return;
L_08AAD334:
    ctx.gpr[4] = (ctx.gpr[18] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD39C;
      }
      goto L_08AAD340;
    }
L_08AAD340:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(544)));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 8u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AAD39C;
L_08AAD39C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (0u | 128u);
    goto L_08AAD3A8;
L_08AAD3A8:
    ctx.gpr[7] = (ctx.gpr[5] << (ctx.gpr[4] & 31u));
    ctx.gpr[7] = (ctx.gpr[18] & ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD478;
      }
      goto L_08AAD3B8;
    }
L_08AAD3B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[10]));
    ctx.gpr[10] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[10]));
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[11] = (ctx.gpr[16] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 8u));
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[10] = (ctx.gpr[16] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (ctx.gpr[7] >> 16u);
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (ctx.gpr[7] & 255u);
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[10] = (ctx.gpr[16] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 8u));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (ctx.gpr[16] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    goto L_08AAD478;
L_08AAD478:
    ctx.gpr[7] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[7] = (ctx.gpr[18] & ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD548;
      }
      goto L_08AAD488;
    }
L_08AAD488:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[10]));
    ctx.gpr[10] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[10]));
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[11] = (ctx.gpr[16] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 8u));
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[10] = (ctx.gpr[16] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (ctx.gpr[7] >> 16u);
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (ctx.gpr[7] & 255u);
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[10] = (ctx.gpr[16] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 8u));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (ctx.gpr[16] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[1]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    goto L_08AAD548;
L_08AAD548:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AAD3A8;
      }
      goto L_08AAD558;
    }
L_08AAD558:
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
L_08AAD574:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] << 8u);
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[8]);
    ctx.gpr[17] = (ctx.gpr[7] & 65535u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] << 8u);
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    ctx.gpr[17] = (ctx.gpr[17] | ctx.gpr[7]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] & 1u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD604;
      }
      goto L_08AAD5FC;
    }
L_08AAD5FC:
    ctx.gpr[31] = (0x08AAD604u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 368u, 0x08A83AECu>(ctx, &aot_mem) && ctx.pc == 0x08AAD604u) goto L_08AAD604;
    return;
L_08AAD604:
    ctx.gpr[4] = (ctx.gpr[17] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD63C;
      }
      goto L_08AAD610;
    }
L_08AAD610:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(544), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AAD63C;
L_08AAD63C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (0u | 128u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] + static_cast<std::uint32_t>(560));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(568));
    goto L_08AAD654;
L_08AAD654:
    ctx.gpr[8] = (ctx.gpr[5] << (ctx.gpr[4] & 31u));
    ctx.gpr[8] = (ctx.gpr[17] & ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD6CC;
      }
      goto L_08AAD664;
    }
L_08AAD664:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] << 8u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] << 8u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[9] = (ctx.gpr[9] << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[9]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AAD6CC;
L_08AAD6CC:
    ctx.gpr[8] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[8] = (ctx.gpr[17] & ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD744;
      }
      goto L_08AAD6DC;
    }
L_08AAD6DC:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] << 8u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] << 8u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[9] = (ctx.gpr[9] << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[9]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AAD744;
L_08AAD744:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AAD654;
      }
      goto L_08AAD758;
    }
L_08AAD758:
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
L_08AAD770:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAD780u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 133u, 0x08A8213Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAD780u) goto L_08AAD780;
    return;
L_08AAD780:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAD78C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAD79Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 137u, 0x08A82198u>(ctx, &aot_mem) && ctx.pc == 0x08AAD79Cu) goto L_08AAD79C;
    return;
L_08AAD79C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAD7A8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08AAD7D4;
      }
      goto L_08AAD7C4;
    }
L_08AAD7C4:
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AAD7D4;
L_08AAD7D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[6] & 2u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD848;
      }
      goto L_08AAD7F0;
    }
L_08AAD7F0:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[8] = (49097u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(320), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(316), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(324), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(325), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (16329u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(328), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(336), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(337), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08AAD89C;
      }
      goto L_08AAD848;
    }
L_08AAD848:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[8] = (49056u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 55676u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(320), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(316), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(324), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(325), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (16288u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 55676u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(328), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(336), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(337), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_08AAD89C;
L_08AAD89C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD8FC;
      }
      goto L_08AAD8A4;
    }
L_08AAD8A4:
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[8] = (49097u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(344), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(340), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(348), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(349), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (16329u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(360), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(361), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[6] & 16u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08AAD950;
      }
      goto L_08AAD8FC;
    }
L_08AAD8FC:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[8] = (49056u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 55676u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(344), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(340), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(348), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(349), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (16288u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 55676u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(360), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(361), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[6] & 16u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_08AAD950;
L_08AAD950:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD990;
      }
      goto L_08AAD958;
    }
L_08AAD958:
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (49009u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 17979u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(296), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(300), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(301), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (ctx.gpr[6] & 32u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AAD9C4;
      }
      goto L_08AAD990;
    }
L_08AAD990:
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(296), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (16241u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] | 17979u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(300), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(301), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (ctx.gpr[6] & 32u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AAD9C4;
L_08AAD9C4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAD9F4;
      }
      goto L_08AAD9CC;
    }
L_08AAD9CC:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (49056u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 55676u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(308), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(313), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08AADA54;
      }
      goto L_08AAD9F4;
    }
L_08AAD9F4:
    ctx.gpr[5] = (ctx.gpr[6] & 64u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AADA30;
      }
      goto L_08AADA08;
    }
L_08AADA08:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(308), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (16329u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(313), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08AADA54;
      }
      goto L_08AADA30;
    }
L_08AADA30:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (49009u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 17979u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(308), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(313), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08AADA54;
L_08AADA54:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AADA5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[6] << 2u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(176)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AADAA4;
      }
      goto L_08AADA90;
    }
L_08AADA90:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(176)));
    { const bool branch_taken = 0u != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), 0u);
      if (branch_taken) {
          goto L_08AADAAC;
      }
      goto L_08AADA9C;
    }
L_08AADA9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADAC8;
      }
      goto L_08AADAA4;
    }
L_08AADAA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AADB84;
      }
      goto L_08AADAAC;
    }
L_08AADAAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADAC8;
      }
      goto L_08AADABC;
    }
L_08AADABC:
    ctx.gpr[31] = (0x08AADAC4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AADAC4u) goto L_08AADAC4;
    return;
L_08AADAC4:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    goto L_08AADAC8;
L_08AADAC8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AADAE4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AADAE4u) goto L_08AADAE4;
    return;
L_08AADAE4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] << 5u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(560)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(301)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08AADB44u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AADB44u) goto L_08AADB44;
    return;
L_08AADB44:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADB58u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AADB58u) goto L_08AADB58;
    return;
L_08AADB58:
    ctx.gpr[31] = (0x08AADB60u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AADB60u) goto L_08AADB60;
    return;
L_08AADB60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AADB84;
      }
      goto L_08AADB70;
    }
L_08AADB70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AADB84;
      }
      goto L_08AADB7C;
    }
L_08AADB7C:
    ctx.gpr[31] = (0x08AADB84u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AADB84u) goto L_08AADB84;
    return;
L_08AADB84:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AADBA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AADBB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 201u, 0x08A8252Cu>(ctx, &aot_mem) && ctx.pc == 0x08AADBB8u) goto L_08AADBB8;
    return;
L_08AADBB8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32328));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AADBD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AADC20;
      }
      goto L_08AADBF4;
    }
L_08AADBF4:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32328));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AADC0Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 206u, 0x08A825D0u>(ctx, &aot_mem) && ctx.pc == 0x08AADC0Cu) goto L_08AADC0C;
    return;
L_08AADC0C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AADC20;
      }
      goto L_08AADC18;
    }
L_08AADC18:
    ctx.gpr[31] = (0x08AADC20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AADC20u) goto L_08AADC20;
    return;
L_08AADC20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AADC34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AADC50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 226u, 0x08A8272Cu>(ctx, &aot_mem) && ctx.pc == 0x08AADC50u) goto L_08AADC50;
    return;
L_08AADC50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[31] = (0x08AADC9Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08AADC9Cu) goto L_08AADC9C;
    return;
L_08AADC9C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x08AADCB4u);
    ctx.gpr[7] = (0u | 2u);
    goto L_08AADA5C;
L_08AADCB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08AADCC8u);
    ctx.gpr[7] = (0u | 3u);
    goto L_08AADA5C;
L_08AADCC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 11u);
    ctx.gpr[31] = (0x08AADCDCu);
    ctx.gpr[7] = (0u | 4u);
    goto L_08AADA5C;
L_08AADCDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 9u);
    ctx.gpr[31] = (0x08AADCF0u);
    ctx.gpr[7] = (0u | 5u);
    goto L_08AADA5C;
L_08AADCF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 18u);
    ctx.gpr[31] = (0x08AADD04u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AADA5C;
L_08AADD04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 19u);
    ctx.gpr[31] = (0x08AADD18u);
    ctx.gpr[7] = (0u | 1u);
    goto L_08AADA5C;
L_08AADD18:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AADD2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AADD3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 227u, 0x08A82734u>(ctx, &aot_mem) && ctx.pc == 0x08AADD3Cu) goto L_08AADD3C;
    return;
L_08AADD3C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AADD48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(192)));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[7] = (16457u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 4059u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AADDD0;
      }
      goto L_08AADDB8;
    }
L_08AADDB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADDD4;
      }
      goto L_08AADDC8;
    }
L_08AADDC8:
    ctx.gpr[31] = (0x08AADDD0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AADDD0u) goto L_08AADDD0;
    return;
L_08AADDD0:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    goto L_08AADDD4;
L_08AADDD4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AADDECu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AADDECu) goto L_08AADDEC;
    return;
L_08AADDEC:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(260)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(244)));
    ctx.gpr[31] = (0x08AADE08u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 917u, 0x0885F9B0u>(ctx, &aot_mem) && ctx.pc == 0x08AADE08u) goto L_08AADE08;
    return;
L_08AADE08:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADE14u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 2u, 0x0886001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AADE14u) goto L_08AADE14;
    return;
L_08AADE14:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADE28u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AADE28u) goto L_08AADE28;
    return;
L_08AADE28:
    ctx.gpr[31] = (0x08AADE30u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AADE30u) goto L_08AADE30;
    return;
L_08AADE30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADE60;
      }
      goto L_08AADE44;
    }
L_08AADE44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADE60;
      }
      goto L_08AADE54;
    }
L_08AADE54:
    ctx.gpr[31] = (0x08AADE5Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AADE5Cu) goto L_08AADE5C;
    return;
L_08AADE5C:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    goto L_08AADE60;
L_08AADE60:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AADE78u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AADE78u) goto L_08AADE78;
    return;
L_08AADE78:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(252)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(236)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AADEA0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AADEA0u) goto L_08AADEA0;
    return;
L_08AADEA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADEACu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 2u, 0x0886001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AADEACu) goto L_08AADEAC;
    return;
L_08AADEAC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADEC0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AADEC0u) goto L_08AADEC0;
    return;
L_08AADEC0:
    ctx.gpr[31] = (0x08AADEC8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AADEC8u) goto L_08AADEC8;
    return;
L_08AADEC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(188)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AADF64;
      }
      goto L_08AADED8;
    }
L_08AADED8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(188)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADF08;
      }
      goto L_08AADEEC;
    }
L_08AADEEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADF08;
      }
      goto L_08AADEFC;
    }
L_08AADEFC:
    ctx.gpr[31] = (0x08AADF04u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AADF04u) goto L_08AADF04;
    return;
L_08AADF04:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    goto L_08AADF08;
L_08AADF08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AADF20u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AADF20u) goto L_08AADF20;
    return;
L_08AADF20:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(260)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(244)));
    ctx.gpr[31] = (0x08AADF3Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 917u, 0x0885F9B0u>(ctx, &aot_mem) && ctx.pc == 0x08AADF3Cu) goto L_08AADF3C;
    return;
L_08AADF3C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADF48u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 2u, 0x0886001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AADF48u) goto L_08AADF48;
    return;
L_08AADF48:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADF5Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AADF5Cu) goto L_08AADF5C;
    return;
L_08AADF5C:
    ctx.gpr[31] = (0x08AADF64u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AADF64u) goto L_08AADF64;
    return;
L_08AADF64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(200)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE00C;
      }
      goto L_08AADF74;
    }
L_08AADF74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(200)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADFA4;
      }
      goto L_08AADF88;
    }
L_08AADF88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AADFA4;
      }
      goto L_08AADF98;
    }
L_08AADF98:
    ctx.gpr[31] = (0x08AADFA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AADFA0u) goto L_08AADFA0;
    return;
L_08AADFA0:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    goto L_08AADFA4;
L_08AADFA4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AADFBCu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AADFBCu) goto L_08AADFBC;
    return;
L_08AADFBC:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(252)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(236)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AADFE4u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AADFE4u) goto L_08AADFE4;
    return;
L_08AADFE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AADFF0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 2u, 0x0886001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AADFF0u) goto L_08AADFF0;
    return;
L_08AADFF0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AAE004u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AAE004u) goto L_08AAE004;
    return;
L_08AAE004:
    ctx.gpr[31] = (0x08AAE00Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AAE00Cu) goto L_08AAE00C;
    return;
L_08AAE00C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(184)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AAE03C;
      }
      goto L_08AAE020;
    }
L_08AAE020:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AAE03C;
      }
      goto L_08AAE030;
    }
L_08AAE030:
    ctx.gpr[31] = (0x08AAE038u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AAE038u) goto L_08AAE038;
    return;
L_08AAE038:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    goto L_08AAE03C;
L_08AAE03C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AAE054u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AAE054u) goto L_08AAE054;
    return;
L_08AAE054:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(256)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(240)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(180)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AAE078u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AAE078u) goto L_08AAE078;
    return;
L_08AAE078:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AAE084u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 2u, 0x0886001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE084u) goto L_08AAE084;
    return;
L_08AAE084:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AAE098u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AAE098u) goto L_08AAE098;
    return;
L_08AAE098:
    ctx.gpr[31] = (0x08AAE0A0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AAE0A0u) goto L_08AAE0A0;
    return;
L_08AAE0A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(196)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AAE0D0;
      }
      goto L_08AAE0B4;
    }
L_08AAE0B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AAE0D0;
      }
      goto L_08AAE0C4;
    }
L_08AAE0C4:
    ctx.gpr[31] = (0x08AAE0CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AAE0CCu) goto L_08AAE0CC;
    return;
L_08AAE0CC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    goto L_08AAE0D0;
L_08AAE0D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AAE0E8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08AAE0E8u) goto L_08AAE0E8;
    return;
L_08AAE0E8:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(248)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(232)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(180)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AAE114u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AAE114u) goto L_08AAE114;
    return;
L_08AAE114:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AAE120u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 2u, 0x0886001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE120u) goto L_08AAE120;
    return;
L_08AAE120:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AAE134u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AAE134u) goto L_08AAE134;
    return;
L_08AAE134:
    ctx.gpr[31] = (0x08AAE13Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08AAE13Cu) goto L_08AAE13C;
    return;
L_08AAE13C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE160;
      }
      goto L_08AAE14C;
    }
L_08AAE14C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE160;
      }
      goto L_08AAE158;
    }
L_08AAE158:
    ctx.gpr[31] = (0x08AAE160u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08AAE160u) goto L_08AAE160;
    return;
L_08AAE160:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE190:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE198:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE1A0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE1A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE1CC;
      }
      goto L_08AAE1C0;
    }
L_08AAE1C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE1D4;
      }
      goto L_08AAE1CC;
    }
L_08AAE1CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE200;
      }
      goto L_08AAE1D4;
    }
L_08AAE1D4:
    ctx.gpr[31] = (0x08AAE1DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 541u, 0x0895BA40u>(ctx, &aot_mem) && ctx.pc == 0x08AAE1DCu) goto L_08AAE1DC;
    return;
L_08AAE1DC:
    ctx.gpr[31] = (0x08AAE1E4u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 663u, 0x089730DCu>(ctx, &aot_mem) && ctx.pc == 0x08AAE1E4u) goto L_08AAE1E4;
    return;
L_08AAE1E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AAE1F0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 574u, 0x0895BD00u>(ctx, &aot_mem) && ctx.pc == 0x08AAE1F0u) goto L_08AAE1F0;
    return;
L_08AAE1F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AAE1FCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 698u, 0x0887F368u>(ctx, &aot_mem) && ctx.pc == 0x08AAE1FCu) goto L_08AAE1FC;
    return;
L_08AAE1FC:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08AAE200;
L_08AAE200:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE210:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AAE23C;
      }
      goto L_08AAE22C;
    }
L_08AAE22C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE244;
      }
      goto L_08AAE23C;
    }
L_08AAE23C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE2A0;
      }
      goto L_08AAE244;
    }
L_08AAE244:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AAE254u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 541u, 0x0895BA40u>(ctx, &aot_mem) && ctx.pc == 0x08AAE254u) goto L_08AAE254;
    return;
L_08AAE254:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AAE260u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 663u, 0x089730DCu>(ctx, &aot_mem) && ctx.pc == 0x08AAE260u) goto L_08AAE260;
    return;
L_08AAE260:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<3u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(16);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(32);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<3u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(48);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AAE290u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 574u, 0x0895BD00u>(ctx, &aot_mem) && ctx.pc == 0x08AAE290u) goto L_08AAE290;
    return;
L_08AAE290:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AAE29Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 698u, 0x0887F368u>(ctx, &aot_mem) && ctx.pc == 0x08AAE29Cu) goto L_08AAE29C;
    return;
L_08AAE29C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AAE2A0;
L_08AAE2A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE2B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[2] = (0u | 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AAE2C4;
    }
    goto L_08AAE2C4;
L_08AAE2C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE2CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AAE300;
      }
      goto L_08AAE2EC;
    }
L_08AAE2EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE308;
      }
      goto L_08AAE2F8;
    }
L_08AAE2F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE3D4;
      }
      goto L_08AAE300;
    }
L_08AAE300:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE3D4;
      }
      goto L_08AAE308;
    }
L_08AAE308:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[31] = (0x08AAE314u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AAE314u) goto L_08AAE314;
    return;
L_08AAE314:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE350;
      }
      goto L_08AAE328;
    }
L_08AAE328:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AAE33Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 715u, 0x0887F4DCu>(ctx, &aot_mem) && ctx.pc == 0x08AAE33Cu) goto L_08AAE33C;
    return;
L_08AAE33C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AAE328;
      }
      goto L_08AAE350;
    }
L_08AAE350:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AAE368u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AAE368u) goto L_08AAE368;
    return;
L_08AAE368:
    ctx.gpr[31] = (0x08AAE370u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 476u, 0x088DF860u>(ctx, &aot_mem) && ctx.pc == 0x08AAE370u) goto L_08AAE370;
    return;
L_08AAE370:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AAE388u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AAE388u) goto L_08AAE388;
    return;
L_08AAE388:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AAE3D0;
      }
      goto L_08AAE394;
    }
L_08AAE394:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
        goto L_08AAE3B0;
    }
    goto L_08AAE3A0;
L_08AAE3A0:
    ctx.gpr[31] = (0x08AAE3A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AAE3A8u) goto L_08AAE3A8;
    return;
L_08AAE3A8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    goto L_08AAE3B0;
L_08AAE3B0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AAE3C4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AAE3C4u) goto L_08AAE3C4;
    return;
L_08AAE3C4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AAE3D0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 723u, 0x0893F10Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE3D0u) goto L_08AAE3D0;
    return;
L_08AAE3D0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), 0u);
    goto L_08AAE3D4;
L_08AAE3D4:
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
L_08AAE3EC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE414;
      }
      goto L_08AAE3F8;
    }
L_08AAE3F8:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(58)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[8] & 8u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
      if (branch_taken) {
          goto L_08AAE41C;
      }
      goto L_08AAE40C;
    }
L_08AAE40C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE420;
      }
      goto L_08AAE414;
    }
L_08AAE414:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE478;
      }
      goto L_08AAE41C;
    }
L_08AAE41C:
    ctx.gpr[6] = (ctx.gpr[8] & 3u);
    goto L_08AAE420;
L_08AAE420:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[9] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AAE468;
      }
      goto L_08AAE42C;
    }
L_08AAE42C:
    ctx.gpr[8] = (ctx.gpr[6] << 2u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(1960)));
    goto L_08AAE43C;
L_08AAE43C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE470;
      }
      goto L_08AAE454;
    }
L_08AAE454:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AAE43C;
      }
      goto L_08AAE468;
    }
L_08AAE468:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE478;
      }
      goto L_08AAE470;
    }
L_08AAE470:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AAE478;
L_08AAE478:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE480:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(58)));
    ctx.gpr[7] = (2237u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (ctx.gpr[6] & 3u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(1960)));
      if (branch_taken) {
          goto L_08AAE4A4;
      }
      goto L_08AAE498;
    }
L_08AAE498:
    ctx.gpr[6] = (ctx.gpr[6] & 8u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE4BC;
      }
      goto L_08AAE4A4;
    }
L_08AAE4A4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
      if (branch_taken) {
          goto L_08AAE4CC;
      }
      goto L_08AAE4BC;
    }
L_08AAE4BC:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    goto L_08AAE4CC;
L_08AAE4CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE4D4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE4FC;
      }
      goto L_08AAE4E0;
    }
L_08AAE4E0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(58)));
    ctx.gpr[7] = (ctx.gpr[8] & 3u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AAE504;
      }
      goto L_08AAE4F4;
    }
L_08AAE4F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
      if (branch_taken) {
          goto L_08AAE518;
      }
      goto L_08AAE4FC;
    }
L_08AAE4FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE550;
      }
      goto L_08AAE504;
    }
L_08AAE504:
    ctx.gpr[8] = (ctx.gpr[8] & 8u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
      if (branch_taken) {
          goto L_08AAE518;
      }
      goto L_08AAE510;
    }
L_08AAE510:
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    goto L_08AAE518;
L_08AAE518:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1960)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE54C;
      }
      goto L_08AAE540;
    }
L_08AAE540:
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AAE550;
      }
      goto L_08AAE54C;
    }
L_08AAE54C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAE550;
L_08AAE550:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE558:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AAE590u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AAE590u) goto L_08AAE590;
    return;
L_08AAE590:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AAE5A0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AAE5A0u) goto L_08AAE5A0;
    return;
L_08AAE5A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE5EC;
      }
      goto L_08AAE5B4;
    }
L_08AAE5B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08AAE5C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 688u, 0x08A53A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE5C4u) goto L_08AAE5C4;
    return;
L_08AAE5C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08AAE5D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 706u, 0x0887F414u>(ctx, &aot_mem) && ctx.pc == 0x08AAE5D8u) goto L_08AAE5D8;
    return;
L_08AAE5D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AAE5B4;
      }
      goto L_08AAE5EC;
    }
L_08AAE5EC:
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
L_08AAE604:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2280u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(3088));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAE624u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 451u, 0x088DF69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE624u) goto L_08AAE624;
    return;
L_08AAE624:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32112));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AAE638u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2848));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AAE638u) goto L_08AAE638;
    return;
L_08AAE638:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10264));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (0u | 40u);
    ctx.gpr[31] = (0x08AAE650u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10912));
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 309u, 0x08A31648u>(ctx, &aot_mem) && ctx.pc == 0x08AAE650u) goto L_08AAE650;
    return;
L_08AAE650:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE660:
    ctx.fpr[0] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[3] = ctx.fpr[17] - ctx.fpr[15];
    ctx.fpr[4] = ctx.fpr[13] - ctx.fpr[15];
    ctx.fpr[5] = ctx.fpr[16] - ctx.fpr[14];
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    { const float fs = ctx.fpr[4]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[4] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[4] = fs * ft; }
    ctx.fpr[0] = std::bit_cast<float>(0u);
    ctx.fpr[3] = ctx.fpr[3] - ctx.fpr[4];
    ctx.set_fpu_condition((ctx.fpr[3] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AAE730;
      }
      goto L_08AAE694;
    }
L_08AAE694:
    ctx.fpr[3] = ctx.fpr[12] - ctx.fpr[16];
    ctx.fpr[4] = ctx.fpr[19] - ctx.fpr[17];
    ctx.fpr[16] = ctx.fpr[18] - ctx.fpr[16];
    ctx.fpr[17] = ctx.fpr[13] - ctx.fpr[17];
    { const float fs = ctx.fpr[3]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[16] = ctx.fpr[3] - ctx.fpr[16];
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE728;
      }
      goto L_08AAE6C0;
    }
L_08AAE6C0:
    ctx.fpr[16] = ctx.fpr[12] - ctx.fpr[18];
    ctx.fpr[17] = ctx.fpr[2] - ctx.fpr[19];
    ctx.fpr[18] = ctx.fpr[1] - ctx.fpr[18];
    ctx.fpr[19] = ctx.fpr[13] - ctx.fpr[19];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[18];
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE720;
      }
      goto L_08AAE6EC;
    }
L_08AAE6EC:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[1];
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[2];
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[2];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[1];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE738;
      }
      goto L_08AAE718;
    }
L_08AAE718:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE73C;
      }
      goto L_08AAE720;
    }
L_08AAE720:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE73C;
      }
      goto L_08AAE728;
    }
L_08AAE728:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE73C;
      }
      goto L_08AAE730;
    }
L_08AAE730:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE73C;
      }
      goto L_08AAE738;
    }
L_08AAE738:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AAE73C;
L_08AAE73C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE744:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10280), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10296), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10292), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10288), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10284), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10276), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE760:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 4u);
      if (branch_taken) {
          goto L_08AAE834;
      }
      goto L_08AAE780;
    }
L_08AAE780:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08AAE824;
      }
      goto L_08AAE788;
    }
L_08AAE788:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AAE860;
      }
      goto L_08AAE790;
    }
L_08AAE790:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AAE79Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 102u, 0x08A1C9DCu>(ctx, &aot_mem) && ctx.pc == 0x08AAE79Cu) goto L_08AAE79C;
    return;
L_08AAE79C:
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
    ctx.gpr[31] = (0x08AAE7B8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AAE8B0;
L_08AAE7B8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10284), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] & 128u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE7D0;
      }
      goto L_08AAE7C8;
    }
L_08AAE7C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAE7D4;
      }
      goto L_08AAE7D0;
    }
L_08AAE7D0:
    ctx.gpr[16] = (0u | 0u);
    goto L_08AAE7D4;
L_08AAE7D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10276)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AAE81C;
      }
      goto L_08AAE7E0;
    }
L_08AAE7E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE80C;
      }
      goto L_08AAE7FC;
    }
L_08AAE7FC:
    ctx.gpr[31] = (0x08AAE804u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08AAEAF8;
L_08AAE804:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE818;
      }
      goto L_08AAE80C;
    }
L_08AAE80C:
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08AAE818u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AAEAF8;
L_08AAE818:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10276), static_cast<std::uint8_t>(ctx.gpr[16]));
    goto L_08AAE81C;
L_08AAE81C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE860;
      }
      goto L_08AAE824;
    }
L_08AAE824:
    ctx.gpr[31] = (0x08AAE82Cu);
    // nop
    goto L_08AAEDA8;
L_08AAE82C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE860;
      }
      goto L_08AAE834;
    }
L_08AAE834:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AAE840u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE840u) goto L_08AAE840;
    return;
L_08AAE840:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(10292));
    ctx.gpr[31] = (0x08AAE85Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AAE8B0;
L_08AAE85C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10288), ctx.gpr[2]);
    goto L_08AAE860;
L_08AAE860:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2016)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE8A0;
      }
      goto L_08AAE874;
    }
L_08AAE874:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AAE880u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE880u) goto L_08AAE880;
    return;
L_08AAE880:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(10292));
    ctx.gpr[31] = (0x08AAE89Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AAE8B0;
L_08AAE89C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10288), ctx.gpr[2]);
    goto L_08AAE8A0;
L_08AAE8A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE8B0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE8BC;
      }
      goto L_08AAE8B8;
    }
L_08AAE8B8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AAE8BC;
L_08AAE8BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10280)));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAE9D0;
      }
      goto L_08AAE8D0;
    }
L_08AAE8D0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10296)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE9BC;
      }
      goto L_08AAE8F8;
    }
L_08AAE8F8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(2))))));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE9BC;
      }
      goto L_08AAE914;
    }
L_08AAE914:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(4))))));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE9BC;
      }
      goto L_08AAE934;
    }
L_08AAE934:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(6))))));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE9BC;
      }
      goto L_08AAE950;
    }
L_08AAE950:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(8))))));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE9BC;
      }
      goto L_08AAE970;
    }
L_08AAE970:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(10))))));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAE9BC;
      }
      goto L_08AAE98C;
    }
L_08AAE98C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AAE9BC;
      }
      goto L_08AAE998;
    }
L_08AAE998:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(14));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAE9B8;
      }
      goto L_08AAE9B0;
    }
L_08AAE9B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AAE9B8;
      }
      goto L_08AAE9B8;
    }
L_08AAE9B8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    goto L_08AAE9BC;
L_08AAE9BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10280)));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AAE8D0;
      }
      goto L_08AAE9D0;
    }
L_08AAE9D0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAE9D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAE9E8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAE9E8u) goto L_08AAE9E8;
    return;
L_08AAE9E8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10280)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEAE0;
      }
      goto L_08AAE9FC;
    }
L_08AAE9FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10296)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AAEA14;
L_08AAEA14:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[9] = (ctx.gpr[9] & 2u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEACC;
      }
      goto L_08AAEA24;
    }
L_08AAEA24:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAEACC;
      }
      goto L_08AAEA40;
    }
L_08AAEA40:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAEACC;
      }
      goto L_08AAEA5C;
    }
L_08AAEA5C:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAEACC;
      }
      goto L_08AAEA78;
    }
L_08AAEA78:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(6))))));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAEACC;
      }
      goto L_08AAEA94;
    }
L_08AAEA94:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAEACC;
      }
      goto L_08AAEAB0;
    }
L_08AAEAB0:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAEAE8;
      }
      goto L_08AAEACC;
    }
L_08AAEACC:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AAEA14;
      }
      goto L_08AAEAE0;
    }
L_08AAEAE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAEAEC;
      }
      goto L_08AAEAE8;
    }
L_08AAEAE8:
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[6]);
    goto L_08AAEAEC;
L_08AAEAEC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEAF8:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15968)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15964)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AAEBB0;
      }
      goto L_08AAEB18;
    }
L_08AAEB18:
    ctx.gpr[10] = (ctx.gpr[4] << 5u);
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[2] & 1u);
    ctx.gpr[9] = (65528u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] << 19u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    goto L_08AAEB34;
L_08AAEB34:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAEB4C;
      }
      goto L_08AAEB3C;
    }
L_08AAEB3C:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[3]) ? 1u : 0u);
    if (ctx.gpr[3] != 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
        goto L_08AAEB54;
    }
    goto L_08AAEB4C;
L_08AAEB4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[3] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAEB74;
      }
      goto L_08AAEB54;
    }
L_08AAEB54:
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[4]);
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (ctx.gpr[3] & 128u);
    if (ctx.gpr[3] == 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
        goto L_08AAEB70;
    }
    goto L_08AAEB68;
L_08AAEB68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[3] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAEB74;
      }
      goto L_08AAEB70;
    }
L_08AAEB70:
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[10]);
    goto L_08AAEB74;
L_08AAEB74:
    { const bool branch_taken = ctx.gpr[3] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEB9C;
      }
      goto L_08AAEB7C;
    }
L_08AAEB7C:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(76)));
    ctx.gpr[12] = (ctx.gpr[12] & 8u);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEB9C;
      }
      goto L_08AAEB8C;
    }
L_08AAEB8C:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(72)));
    ctx.gpr[12] = (ctx.gpr[12] & ctx.gpr[9]);
    ctx.gpr[12] = (ctx.gpr[12] | ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(72), ctx.gpr[12]);
    goto L_08AAEB9C;
L_08AAEB9C:
    ctx.gpr[3] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-96));
      if (branch_taken) {
          goto L_08AAEB34;
      }
      goto L_08AAEBB0;
    }
L_08AAEBB0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AAEC58;
      }
      goto L_08AAEBC0;
    }
L_08AAEBC0:
    ctx.gpr[10] = (ctx.gpr[4] << 5u);
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[2] & 1u);
    ctx.gpr[9] = (65528u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] << 19u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    goto L_08AAEBDC;
L_08AAEBDC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAEBF4;
      }
      goto L_08AAEBE4;
    }
L_08AAEBE4:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    if (ctx.gpr[11] != 0u) {
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_08AAEBFC;
    }
    goto L_08AAEBF4;
L_08AAEBF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[11] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAEC1C;
      }
      goto L_08AAEBFC;
    }
L_08AAEBFC:
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[4]);
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[11] & 128u);
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
        goto L_08AAEC18;
    }
    goto L_08AAEC10;
L_08AAEC10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[11] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAEC1C;
      }
      goto L_08AAEC18;
    }
L_08AAEC18:
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[10]);
    goto L_08AAEC1C;
L_08AAEC1C:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEC44;
      }
      goto L_08AAEC24;
    }
L_08AAEC24:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(76)));
    ctx.gpr[2] = (ctx.gpr[2] & 8u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEC44;
      }
      goto L_08AAEC34;
    }
L_08AAEC34:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(72)));
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    goto L_08AAEC44;
L_08AAEC44:
    ctx.gpr[11] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-96));
      if (branch_taken) {
          goto L_08AAEBDC;
      }
      goto L_08AAEC58;
    }
L_08AAEC58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AAEC78;
      }
      goto L_08AAEC68;
    }
L_08AAEC68:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AAEC68;
      }
      goto L_08AAEC78;
    }
L_08AAEC78:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10288)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEC98;
      }
      goto L_08AAEC90;
    }
L_08AAEC90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAEC9C;
      }
      goto L_08AAEC98;
    }
L_08AAEC98:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAEC9C;
L_08AAEC9C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAECA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10288)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAECBC;
      }
      goto L_08AAECB4;
    }
L_08AAECB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAECC0;
      }
      goto L_08AAECBC;
    }
L_08AAECBC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAECC0;
L_08AAECC0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAECC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10288)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAECE0;
      }
      goto L_08AAECD8;
    }
L_08AAECD8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAECE4;
      }
      goto L_08AAECE0;
    }
L_08AAECE0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAECE4;
L_08AAECE4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAECEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10288)));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAED04;
      }
      goto L_08AAECFC;
    }
L_08AAECFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAED08;
      }
      goto L_08AAED04;
    }
L_08AAED04:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAED08;
L_08AAED08:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAED10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10288)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAED28;
      }
      goto L_08AAED20;
    }
L_08AAED20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAED2C;
      }
      goto L_08AAED28;
    }
L_08AAED28:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAED2C;
L_08AAED2C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAED34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10284)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAED4C;
      }
      goto L_08AAED44;
    }
L_08AAED44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAED50;
      }
      goto L_08AAED4C;
    }
L_08AAED4C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAED50;
L_08AAED50:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAED58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10284)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAED70;
      }
      goto L_08AAED68;
    }
L_08AAED68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAED74;
      }
      goto L_08AAED70;
    }
L_08AAED70:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAED74;
L_08AAED74:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAED7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10288)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAED94;
      }
      goto L_08AAED8C;
    }
L_08AAED8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAED98;
      }
      goto L_08AAED94;
    }
L_08AAED94:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAED98;
L_08AAED98:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEDA0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10292)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEDA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (17490u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (50394u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (50381u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 36045u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17467u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 63898u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17566u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 31130u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17522u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 63898u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17560u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 1638u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (17352u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAEE24u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08AAE660;
L_08AAEE24:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2828), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEE34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEE7C;
      }
      goto L_08AAEE50;
    }
L_08AAEE50:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AAEE5Cu);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAEE5Cu) goto L_08AAEE5C;
    return;
L_08AAEE5C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2808));
      if (branch_taken) {
          goto L_08AAEE78;
      }
      goto L_08AAEE68;
    }
L_08AAEE68:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AAEE74u);
    ctx.gpr[5] = (0u | 840u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 101u, 0x08B70B04u>(ctx, &aot_mem) && ctx.pc == 0x08AAEE74u) goto L_08AAEE74;
    return;
L_08AAEE74:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AAEE78;
L_08AAEE78:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816), ctx.gpr[17]);
    goto L_08AAEE7C;
L_08AAEE7C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEE90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAEEA4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 107u, 0x08B70BA8u>(ctx, &aot_mem) && ctx.pc == 0x08AAEEA4u) goto L_08AAEEA4;
    return;
L_08AAEEA4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEEB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    goto L_08AAEECC;
L_08AAEECC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAEEE8;
      }
      goto L_08AAEED4;
    }
L_08AAEED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08AAEEF0;
    }
    goto L_08AAEEE8;
L_08AAEEE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAEF18;
      }
      goto L_08AAEEF0;
    }
L_08AAEEF0:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AAEF0C;
    }
    goto L_08AAEF04;
L_08AAEF04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAEF18;
      }
      goto L_08AAEF0C;
    }
L_08AAEF0C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AAEF18;
L_08AAEF18:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEF38;
      }
      goto L_08AAEF20;
    }
L_08AAEF20:
    ctx.gpr[31] = (0x08AAEF28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AAF640;
L_08AAEF28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAEF38;
      }
      goto L_08AAEF30;
    }
L_08AAEF30:
    ctx.gpr[31] = (0x08AAEF38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AAEFB4;
L_08AAEF38:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 840 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AAEECC;
      }
      goto L_08AAEF48;
    }
L_08AAEF48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEF5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAEF78u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 117u, 0x08B70C3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAEF78u) goto L_08AAEF78;
    return;
L_08AAEF78:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08AAEF94u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AAEF94u) goto L_08AAEF94;
    return;
L_08AAEF94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[31] = (0x08AAEFA0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 128u, 0x08B70D3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAEFA0u) goto L_08AAEFA0;
    return;
L_08AAEFA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAEFB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAEFC8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AAF23C;
L_08AAEFC8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
      if (branch_taken) {
          goto L_08AAEFE4;
      }
      goto L_08AAEFD0;
    }
L_08AAEFD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
        goto L_08AAEFEC;
    }
    goto L_08AAEFE4;
L_08AAEFE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF020;
      }
      goto L_08AAEFEC;
    }
L_08AAEFEC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
        goto L_08AAF00C;
    }
    goto L_08AAF004;
L_08AAF004:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF020;
      }
      goto L_08AAF00C;
    }
L_08AAF00C:
    ctx.gpr[6] = (ctx.gpr[16] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[16] << 2u);
    ctx.gpr[16] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[16]);
    goto L_08AAF020;
L_08AAF020:
    ctx.gpr[31] = (0x08AAF028u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 125u, 0x08B70CF8u>(ctx, &aot_mem) && ctx.pc == 0x08AAF028u) goto L_08AAF028;
    return;
L_08AAF028:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF038:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF16C;
      }
      goto L_08AAF074;
    }
L_08AAF074:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF08C;
      }
      goto L_08AAF07C;
    }
L_08AAF07C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08AAF094;
    }
    goto L_08AAF08C;
L_08AAF08C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF0B4;
      }
      goto L_08AAF094;
    }
L_08AAF094:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AAF0B0;
    }
    goto L_08AAF0A8;
L_08AAF0A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF0B4;
      }
      goto L_08AAF0B0;
    }
L_08AAF0B0:
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[18]);
    goto L_08AAF0B4;
L_08AAF0B4:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AAF144;
      }
      goto L_08AAF0BC;
    }
L_08AAF0BC:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AAF128;
      }
      goto L_08AAF0C8;
    }
L_08AAF0C8:
    ctx.gpr[31] = (0x08AAF0D0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08AAF0D0u) goto L_08AAF0D0;
    return;
L_08AAF0D0:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AAF0EC;
      }
      goto L_08AAF0DC;
    }
L_08AAF0DC:
    ctx.gpr[5] = (ctx.gpr[21] + static_cast<std::uint32_t>(-32));
    ctx.gpr[21] = (ctx.gpr[5] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 24u));
      if (branch_taken) {
          goto L_08AAF0EC;
      }
      goto L_08AAF0EC;
    }
L_08AAF0EC:
    ctx.gpr[31] = (0x08AAF0F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08AAF0F4u) goto L_08AAF0F4;
    return;
L_08AAF0F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AAF10C;
      }
      goto L_08AAF0FC;
    }
L_08AAF0FC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
      if (branch_taken) {
          goto L_08AAF10C;
      }
      goto L_08AAF10C;
    }
L_08AAF10C:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AAF11C;
      }
      goto L_08AAF114;
    }
L_08AAF114:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAF13C;
      }
      goto L_08AAF11C;
    }
L_08AAF11C:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AAF0C8;
      }
      goto L_08AAF128;
    }
L_08AAF128:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF13C;
      }
      goto L_08AAF134;
    }
L_08AAF134:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAF13C;
      }
      goto L_08AAF13C;
    }
L_08AAF13C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF164;
      }
      goto L_08AAF144;
    }
L_08AAF144:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AAF074;
      }
      goto L_08AAF15C;
    }
L_08AAF15C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF16C;
      }
      goto L_08AAF164;
    }
L_08AAF164:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AAF170;
      }
      goto L_08AAF16C;
    }
L_08AAF16C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AAF170;
L_08AAF170:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF194:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF1BC;
      }
      goto L_08AAF1A8;
    }
L_08AAF1A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AAF1C4;
    }
    goto L_08AAF1BC;
L_08AAF1BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF1F0;
      }
      goto L_08AAF1C4;
    }
L_08AAF1C4:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF1E0;
      }
      goto L_08AAF1D8;
    }
L_08AAF1D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF1F0;
      }
      goto L_08AAF1E0;
    }
L_08AAF1E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    goto L_08AAF1F0;
L_08AAF1F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2800));
    ctx.gpr[31] = (0x08AAF204u);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 211u, 0x08B58DD8u>(ctx, &aot_mem) && ctx.pc == 0x08AAF204u) goto L_08AAF204;
    return;
L_08AAF204:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF214;
      }
      goto L_08AAF20C;
    }
L_08AAF20C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(0u));
    goto L_08AAF214;
L_08AAF214:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08AAF224u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AAF224u) goto L_08AAF224;
    return;
L_08AAF224:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF23C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF264;
      }
      goto L_08AAF250;
    }
L_08AAF250:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AAF26C;
    }
    goto L_08AAF264;
L_08AAF264:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF298;
      }
      goto L_08AAF26C;
    }
L_08AAF26C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF288;
      }
      goto L_08AAF280;
    }
L_08AAF280:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF298;
      }
      goto L_08AAF288;
    }
L_08AAF288:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    goto L_08AAF298;
L_08AAF298:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF2D4;
      }
      goto L_08AAF2A4;
    }
L_08AAF2A4:
    ctx.gpr[5] = (2226u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AAF2B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5928));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 391u, 0x08A65D2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAF2B4u) goto L_08AAF2B4;
    return;
L_08AAF2B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AAF2C0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AAF2C0u) goto L_08AAF2C0;
    return;
L_08AAF2C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[31] = (0x08AAF2D4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AAF2D4u) goto L_08AAF2D4;
    return;
L_08AAF2D4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF2F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF314;
      }
      goto L_08AAF300;
    }
L_08AAF300:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF31C;
    }
    goto L_08AAF314;
L_08AAF314:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF348;
      }
      goto L_08AAF31C;
    }
L_08AAF31C:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF338;
      }
      goto L_08AAF330;
    }
L_08AAF330:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF348;
      }
      goto L_08AAF338;
    }
L_08AAF338:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AAF348;
L_08AAF348:
    ctx.gpr[31] = (0x08AAF350u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 390u, 0x08A65D20u>(ctx, &aot_mem) && ctx.pc == 0x08AAF350u) goto L_08AAF350;
    return;
L_08AAF350:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF35C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAF36Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 389u, 0x08A65D18u>(ctx, &aot_mem) && ctx.pc == 0x08AAF36Cu) goto L_08AAF36C;
    return;
L_08AAF36C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2812), ctx.gpr[2]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF37C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAF38Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2812)));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 390u, 0x08A65D20u>(ctx, &aot_mem) && ctx.pc == 0x08AAF38Cu) goto L_08AAF38C;
    return;
L_08AAF38C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2812), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF39C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF3B8;
      }
      goto L_08AAF3A4;
    }
L_08AAF3A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF3C0;
    }
    goto L_08AAF3B8;
L_08AAF3B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF3EC;
      }
      goto L_08AAF3C0;
    }
L_08AAF3C0:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF3DC;
      }
      goto L_08AAF3D4;
    }
L_08AAF3D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF3EC;
      }
      goto L_08AAF3DC;
    }
L_08AAF3DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AAF3EC;
L_08AAF3EC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF3FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF424;
      }
      goto L_08AAF410;
    }
L_08AAF410:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AAF42C;
    }
    goto L_08AAF424;
L_08AAF424:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF458;
      }
      goto L_08AAF42C;
    }
L_08AAF42C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF448;
      }
      goto L_08AAF440;
    }
L_08AAF440:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF458;
      }
      goto L_08AAF448;
    }
L_08AAF448:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    goto L_08AAF458;
L_08AAF458:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AAF490;
      }
      goto L_08AAF46C;
    }
L_08AAF46C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF490;
      }
      goto L_08AAF478;
    }
L_08AAF478:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AAF490u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAF490u) goto L_08AAF490;
    return;
L_08AAF490:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF4AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF4D0;
      }
      goto L_08AAF4BC;
    }
L_08AAF4BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF4D8;
    }
    goto L_08AAF4D0;
L_08AAF4D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF504;
      }
      goto L_08AAF4D8;
    }
L_08AAF4D8:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08AAF4F4;
    }
    goto L_08AAF4EC;
L_08AAF4EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF504;
      }
      goto L_08AAF4F4;
    }
L_08AAF4F4:
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    goto L_08AAF504;
L_08AAF504:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AAF524;
      }
      goto L_08AAF51C;
    }
L_08AAF51C:
    ctx.gpr[31] = (0x08AAF524u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 634u, 0x08AD380Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAF524u) goto L_08AAF524;
    return;
L_08AAF524:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF530:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF554;
      }
      goto L_08AAF540;
    }
L_08AAF540:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF55C;
    }
    goto L_08AAF554;
L_08AAF554:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF588;
      }
      goto L_08AAF55C;
    }
L_08AAF55C:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF578;
      }
      goto L_08AAF570;
    }
L_08AAF570:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF588;
      }
      goto L_08AAF578;
    }
L_08AAF578:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AAF588;
L_08AAF588:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF5D4;
      }
      goto L_08AAF5B0;
    }
L_08AAF5B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF5D4;
      }
      goto L_08AAF5BC;
    }
L_08AAF5BC:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AAF5D4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAF5D4u) goto L_08AAF5D4;
    return;
L_08AAF5D4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF5E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF5FC;
      }
      goto L_08AAF5E8;
    }
L_08AAF5E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF604;
    }
    goto L_08AAF5FC;
L_08AAF5FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF630;
      }
      goto L_08AAF604;
    }
L_08AAF604:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF620;
      }
      goto L_08AAF618;
    }
L_08AAF618:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF630;
      }
      goto L_08AAF620;
    }
L_08AAF620:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AAF630;
L_08AAF630:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF640:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF65C;
      }
      goto L_08AAF648;
    }
L_08AAF648:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF664;
    }
    goto L_08AAF65C;
L_08AAF65C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF690;
      }
      goto L_08AAF664;
    }
L_08AAF664:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AAF680;
      }
      goto L_08AAF678;
    }
L_08AAF678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF690;
      }
      goto L_08AAF680;
    }
L_08AAF680:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AAF690;
L_08AAF690:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF698:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AAF6C8;
      }
      goto L_08AAF6B8;
    }
L_08AAF6B8:
    ctx.gpr[31] = (0x08AAF6C0u);
    // nop
    goto L_08AAEEB4;
L_08AAF6C0:
    ctx.gpr[31] = (0x08AAF6C8u);
    // nop
    goto L_08AAEE90;
L_08AAF6C8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2812), ctx.gpr[17]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AAF6D8;
L_08AAF6D8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF6F4;
      }
      goto L_08AAF6E0;
    }
L_08AAF6E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF6FC;
    }
    goto L_08AAF6F4;
L_08AAF6F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF724;
      }
      goto L_08AAF6FC;
    }
L_08AAF6FC:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08AAF718;
    }
    goto L_08AAF710;
L_08AAF710:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF724;
      }
      goto L_08AAF718;
    }
L_08AAF718:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AAF724;
L_08AAF724:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF7D0;
      }
      goto L_08AAF72C;
    }
L_08AAF72C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF74C;
      }
      goto L_08AAF734;
    }
L_08AAF734:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF758;
    }
    goto L_08AAF748;
L_08AAF748:
    ctx.gpr[5] = (0u | 0u);
    goto L_08AAF74C;
L_08AAF74C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AAF788;
      }
      goto L_08AAF758;
    }
L_08AAF758:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08AAF77C;
    }
    goto L_08AAF76C;
L_08AAF76C:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AAF788;
      }
      goto L_08AAF77C;
    }
L_08AAF77C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    goto L_08AAF788;
L_08AAF788:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AAF7A4;
      }
      goto L_08AAF790;
    }
L_08AAF790:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AAF7AC;
    }
    goto L_08AAF7A4;
L_08AAF7A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF7CC;
      }
      goto L_08AAF7AC;
    }
L_08AAF7AC:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] & 128u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08AAF7C8;
    }
    goto L_08AAF7C0;
L_08AAF7C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAF7CC;
      }
      goto L_08AAF7C8;
    }
L_08AAF7C8:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    goto L_08AAF7CC;
L_08AAF7CC:
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[6]));
    goto L_08AAF7D0;
L_08AAF7D0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 840 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AAF6D8;
      }
      goto L_08AAF7E0;
    }
L_08AAF7E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF7F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (116u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25976));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAF82Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08AAF82Cu) goto L_08AAF82C;
    return;
L_08AAF82C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AAF840u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AAF194;
L_08AAF840:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AAF854u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAF854u) goto L_08AAF854;
    return;
L_08AAF854:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF868:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAF884u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AAF884u) goto L_08AAF884;
    return;
L_08AAF884:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF898;
      }
      goto L_08AAF890;
    }
L_08AAF890:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAF8E4;
      }
      goto L_08AAF898;
    }
L_08AAF898:
    ctx.gpr[31] = (0x08AAF8A0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x08AAF8A0u) goto L_08AAF8A0;
    return;
L_08AAF8A0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AAF8ACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 761u, 0x08AD3FB0u>(ctx, &aot_mem) && ctx.pc == 0x08AAF8ACu) goto L_08AAF8AC;
    return;
L_08AAF8AC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AAF8BCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08AAF8BCu) goto L_08AAF8BC;
    return;
L_08AAF8BC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AAF8D0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AAF8D0u) goto L_08AAF8D0;
    return;
L_08AAF8D0:
    ctx.gpr[31] = (0x08AAF8D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AAF8D8u) goto L_08AAF8D8;
    return;
L_08AAF8D8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AAF8E4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AAF7F4;
L_08AAF8E4:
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
L_08AAF8FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7360));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAF934u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10936));
    ctx.pc = 0x08B737FCu;
    return;
L_08AAF934:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF94C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF960:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF96C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAF97Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08B73854u;
    return;
L_08AAF97C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAF98C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAF9A8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.pc = 0x08B7385Cu;
    return;
L_08AAF9A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4516)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AAFA0C;
      }
      goto L_08AAF9B4;
    }
L_08AAF9B4:
    ctx.gpr[18] = (0u | 5000u);
    ctx.gpr[31] = (0x08AAF9C0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08AAF9C0u) goto L_08AAF9C0;
    return;
L_08AAF9C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AAF9D0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B738C4u;
    return;
L_08AAF9D0:
    ctx.gpr[17] = (32770u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(424));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AAFA04;
      }
      goto L_08AAF9E0;
    }
L_08AAF9E0:
    ctx.gpr[31] = (0x08AAF9E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08AAF9E8u) goto L_08AAF9E8;
    return;
L_08AAF9E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AAF9FCu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B738C4u;
    return;
L_08AAF9FC:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AAF9E0;
      }
      goto L_08AAFA04;
    }
L_08AAFA04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFA1C;
      }
      goto L_08AAFA0C;
    }
L_08AAFA0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AAFA1Cu);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B738C4u;
    return;
L_08AAFA1C:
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
L_08AAFA34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[4] ^ 2u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFA48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAFA78;
      }
      goto L_08AAFA68;
    }
L_08AAFA68:
    ctx.gpr[31] = (0x08AAFA70u);
    // nop
    goto L_08AAFAA4;
L_08AAFA70:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFA7C;
      }
      goto L_08AAFA78;
    }
L_08AAFA78:
    ctx.gpr[16] = (0u | 1u);
    goto L_08AAFA7C;
L_08AAFA7C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFA90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFAA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAFAB4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B7359Cu;
    return;
L_08AAFAB4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFAC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AAFBCC;
      }
      goto L_08AAFAF4;
    }
L_08AAFAF4:
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[20] = (0u | 2u);
    goto L_08AAFAFC;
L_08AAFAFC:
    ctx.gpr[31] = (0x08AAFB04u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B7359Cu;
    return;
L_08AAFB04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AAFB78;
      }
      goto L_08AAFB14;
    }
L_08AAFB14:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AAFB78;
      }
      goto L_08AAFB1C;
    }
L_08AAFB1C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFB30;
      }
      goto L_08AAFB28;
    }
L_08AAFB28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 32u);
      if (branch_taken) {
          goto L_08AAFB50;
      }
      goto L_08AAFB30;
    }
L_08AAFB30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFB4C;
      }
      goto L_08AAFB44;
    }
L_08AAFB44:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFB50;
      }
      goto L_08AAFB4C;
    }
L_08AAFB4C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_08AAFB50;
L_08AAFB50:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AAFB5Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B73594u;
    return;
L_08AAFB5C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AAFB7C;
      }
      goto L_08AAFB68;
    }
L_08AAFB68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AAFB7C;
      }
      goto L_08AAFB78;
    }
L_08AAFB78:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AAFB7C;
L_08AAFB7C:
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AAFB94u);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73884u;
    return;
L_08AAFB94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AAFBB4;
      }
      goto L_08AAFBA0;
    }
L_08AAFBA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFBB4;
      }
      goto L_08AAFBB0;
    }
L_08AAFBB0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    goto L_08AAFBB4;
L_08AAFBB4:
    ctx.gpr[31] = (0x08AAFBBCu);
    ctx.gpr[4] = (0u | 100u);
    ctx.pc = 0x08B737ECu;
    return;
L_08AAFBBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AAFAFC;
      }
      goto L_08AAFBCC;
    }
L_08AAFBCC:
    ctx.gpr[31] = (0x08AAFBD4u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73904u;
    return;
L_08AAFBD4:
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
L_08AAFBF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AAFC2Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 942u, 0x0885FFB4u>(ctx, &aot_mem) && ctx.pc == 0x08AAFC2Cu) goto L_08AAFC2C;
    return;
L_08AAFC2C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFC40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[31] = (0x08AAFC64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 921u, 0x0885FA00u>(ctx, &aot_mem) && ctx.pc == 0x08AAFC64u) goto L_08AAFC64;
    return;
L_08AAFC64:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AAFC78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AAFC78u) goto L_08AAFC78;
    return;
L_08AAFC78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFC88:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08AAFCA4;
      }
      goto L_08AAFC98;
    }
L_08AAFC98:
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    goto L_08AAFCA4;
L_08AAFCA4:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFCC0;
      }
      goto L_08AAFCB4;
    }
L_08AAFCB4:
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    goto L_08AAFCC0;
L_08AAFCC0:
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFD0C;
      }
      goto L_08AAFCD0;
    }
L_08AAFCD0:
    ctx.set_fpu_condition((ctx.fpr[16] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFD0C;
      }
      goto L_08AAFCE0;
    }
L_08AAFCE0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFD0C;
      }
      goto L_08AAFCF4;
    }
L_08AAFCF4:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFD0C;
      }
      goto L_08AAFD04;
    }
L_08AAFD04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAFD10;
      }
      goto L_08AAFD0C;
    }
L_08AAFD0C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAFD10;
L_08AAFD10:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFD18:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08AAFD34;
      }
      goto L_08AAFD28;
    }
L_08AAFD28:
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    goto L_08AAFD34;
L_08AAFD34:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFD50;
      }
      goto L_08AAFD44;
    }
L_08AAFD44:
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    goto L_08AAFD50;
L_08AAFD50:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[17]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFD6C;
      }
      goto L_08AAFD60;
    }
L_08AAFD60:
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    goto L_08AAFD6C;
L_08AAFD6C:
    ctx.set_fpu_condition((ctx.fpr[18] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFDDC;
      }
      goto L_08AAFD7C;
    }
L_08AAFD7C:
    ctx.set_fpu_condition((ctx.fpr[18] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFDDC;
      }
      goto L_08AAFD8C;
    }
L_08AAFD8C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFDDC;
      }
      goto L_08AAFDA0;
    }
L_08AAFDA0:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFDDC;
      }
      goto L_08AAFDB0;
    }
L_08AAFDB0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFDDC;
      }
      goto L_08AAFDC4;
    }
L_08AAFDC4:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AAFDDC;
      }
      goto L_08AAFDD4;
    }
L_08AAFDD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AAFDE0;
      }
      goto L_08AAFDDC;
    }
L_08AAFDDC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AAFDE0;
L_08AAFDE0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFDE8:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFE00:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (17279u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AAFEFC;
      }
      goto L_08AAFE2C;
    }
L_08AAFE2C:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AAFE5C;
      }
      goto L_08AAFE38;
    }
L_08AAFE38:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AAFEA4;
      }
      goto L_08AAFE40;
    }
L_08AAFE40:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AAFED4;
      }
      goto L_08AAFE48;
    }
L_08AAFE48:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AAFE64;
      }
      goto L_08AAFE50;
    }
L_08AAFE50:
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AAFEFC;
      }
      goto L_08AAFE5C;
    }
L_08AAFE5C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AAFEFC;
      }
      goto L_08AAFE64;
    }
L_08AAFE64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFE80;
      }
      goto L_08AAFE74;
    }
L_08AAFE74:
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AAFE9C;
      }
      goto L_08AAFE80;
    }
L_08AAFE80:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
      if (branch_taken) {
          goto L_08AAFE9C;
      }
      goto L_08AAFE98;
    }
L_08AAFE98:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    goto L_08AAFE9C;
L_08AAFE9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFEFC;
      }
      goto L_08AAFEA4;
    }
L_08AAFEA4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFEC8;
      }
      goto L_08AAFEB8;
    }
L_08AAFEB8:
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AAFECC;
      }
      goto L_08AAFEC8;
    }
L_08AAFEC8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAFECC;
L_08AAFECC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFEFC;
      }
      goto L_08AAFED4;
    }
L_08AAFED4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFEF4;
      }
      goto L_08AAFEE4;
    }
L_08AAFEE4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AAFEFC;
      }
      goto L_08AAFEF4;
    }
L_08AAFEF4:
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AAFEFC;
L_08AAFEFC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AAFF04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[20] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AAFF74;
      }
      goto L_08AAFF60;
    }
L_08AAFF60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFF7C;
      }
      goto L_08AAFF6C;
    }
L_08AAFF6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFF84;
      }
      goto L_08AAFF74;
    }
L_08AAFF74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 13u, 0x08AB01B8u>(ctx, &aot_mem); return;
      }
      goto L_08AAFF7C;
    }
L_08AAFF7C:
    ctx.gpr[31] = (0x08AAFF84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AAFF84u) goto L_08AAFF84;
    return;
L_08AAFF84:
    ctx.gpr[31] = (0x08AAFF8Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 709u, 0x089C7150u>(ctx, &aot_mem) && ctx.pc == 0x08AAFF8Cu) goto L_08AAFF8C;
    return;
L_08AAFF8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AAFFF0;
      }
      goto L_08AAFF94;
    }
L_08AAFF94:
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[30] = ctx.fpr[30] - ctx.fpr[12];
    ctx.gpr[5] = (16960u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (16512u << 16u);
    { const float fs = ctx.fpr[28]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[30] - ctx.fpr[14];
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[14];
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[28]) || std::isnan(ctx.fpr[22])) && ctx.fpr[28] == ctx.fpr[22]));
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[26];
    ctx.fpr[24] = ctx.fpr[26] / ctx.fpr[30];
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AAFFF8;
      }
      goto L_08AAFFE4;
    }
L_08AAFFE4:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 3u, 0x08AB0014u>(ctx, &aot_mem); return;
      }
      goto L_08AAFFF0;
    }
L_08AAFFF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 13u, 0x08AB01B8u>(ctx, &aot_mem); return;
      }
      goto L_08AAFFF8;
    }
L_08AAFFF8:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[28]) || std::isnan(ctx.fpr[20])) && ctx.fpr[28] == ctx.fpr[20]));
    // nop
    ctx.pc = 0x08AB0000u; return;
}

void recomp_unit_0170(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0170_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_170(Runtime &runtime) {
    runtime.register_generated_unit(170u, 0x08AAC000u, 16384u, &recomp_unit_0170, &recomp_unit_0170_entry);
    runtime.register_function(0x08AAC004u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC010u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC014u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC020u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC028u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC040u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC050u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC058u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC060u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC070u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC078u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC080u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC08Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC09Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0C8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0E4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC0F8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC10Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC11Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC12Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC150u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC15Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC164u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC16Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC178u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC184u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC18Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC198u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC1A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC1ACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC1B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC1C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC1CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC1D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC1F8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC20Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC218u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC228u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC268u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC28Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC298u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2ACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2DCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC2FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC308u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC310u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC320u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC328u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC334u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC350u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC35Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC360u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC370u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC378u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC388u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC394u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC3A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC3B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC3C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC3D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC3ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC400u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC408u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC420u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC428u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC438u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC444u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC448u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC450u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC45Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC464u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC484u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC490u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC4B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC4C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC4CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC4D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC4E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC4F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC500u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC510u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC520u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC524u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC530u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC538u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC554u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC560u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC590u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC598u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5C8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5DCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC5ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC618u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC624u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC63Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC64Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC65Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC668u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC670u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC678u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC684u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC698u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC6B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC6B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC6C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC6C8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC6D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC700u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC708u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC714u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC724u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC728u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC730u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC754u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC768u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC770u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC77Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC790u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC7A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC7B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC7CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC7E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC804u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC820u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC840u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC864u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC88Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC890u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC89Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8ACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8DCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC8F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC900u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC908u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC90Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC918u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC920u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC930u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC940u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC94Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC950u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC95Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC97Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAC9FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACA20u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACA44u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACA70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACA7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACA8Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACAACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACABCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACACCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACAF0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACB20u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACB40u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACB64u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACB94u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACBACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACBCCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACBDCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACBECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACC10u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACC20u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACC30u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACC54u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACC64u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACC74u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACC98u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACCC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACCE0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACCF0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD14u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD24u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD40u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD60u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACD84u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACDC0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACDF4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE00u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE10u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE1Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE40u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE48u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE58u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE60u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE68u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE84u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE88u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE8Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE94u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE98u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACE9Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACEA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACEA8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACEC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACEDCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF00u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF14u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF30u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF48u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF54u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF84u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF8Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACF9Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACFB0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACFBCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACFE8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AACFF8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD004u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD010u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD034u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD048u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD060u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD074u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD088u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD098u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD0A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD0CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD120u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD130u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD134u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD138u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD140u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD14Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD158u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD174u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD184u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD188u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD18Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD194u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD1B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD1BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD1D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD1E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD1E4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD1E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD1F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD204u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD208u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD21Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD234u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD324u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD334u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD340u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD39Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD3A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD3B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD478u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD488u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD548u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD558u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD574u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD5FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD604u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD610u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD63Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD654u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD664u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD6CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD6DCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD744u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD758u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD770u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD780u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD78Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD79Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD7A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD7C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD7D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD7F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD848u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD89Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD8A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD8FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD950u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD958u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD990u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD9C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD9CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAD9F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADA08u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADA30u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADA54u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADA5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADA90u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADA9Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADAA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADAACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADABCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADAC4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADAC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADAE4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADB44u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADB58u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADB60u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADB70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADB7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADB84u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADBA0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADBB8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADBD8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADBF4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADC0Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADC18u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADC20u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADC34u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADC50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADC9Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADCB4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADCC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADCDCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADCF0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADD04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADD18u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADD2Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADD3Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADD48u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADDB8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADDC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADDD0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADDD4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADDECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE08u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE14u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE28u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE30u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE44u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE54u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE60u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADE78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADEA0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADEACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADEC0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADEC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADED8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADEECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADEFCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF08u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF20u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF3Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF48u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF64u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF74u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF88u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADF98u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADFA0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADFA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADFBCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADFE4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AADFF0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE004u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE00Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE020u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE030u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE038u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE03Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE054u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE078u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE084u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE098u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE0A0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE0B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE0C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE0CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE0D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE0E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE114u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE120u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE134u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE13Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE14Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE158u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE160u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE190u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE198u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1A0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1DCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1E4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE1FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE200u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE210u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE22Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE23Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE244u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE254u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE260u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE290u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE29Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE2A0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE2B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE2C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE2CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE2ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE2F8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE300u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE308u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE314u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE328u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE33Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE350u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE368u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE370u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE388u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE394u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3A0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE3F8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE40Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE414u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE41Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE420u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE42Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE43Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE454u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE468u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE470u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE478u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE480u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE498u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE4A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE4BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE4CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE4D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE4E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE4F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE4FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE504u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE510u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE518u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE540u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE54Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE550u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE558u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE590u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE5A0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE5B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE5C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE5D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE5ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE604u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE624u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE638u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE650u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE660u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE694u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE6C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE6ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE718u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE720u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE728u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE730u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE738u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE73Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE744u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE760u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE780u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE788u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE790u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE79Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE7B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE7C8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE7D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE7D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE7E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE7FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE804u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE80Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE818u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE81Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE824u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE82Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE834u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE840u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE85Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE860u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE874u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE880u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE89Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE8A0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE8B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE8B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE8BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE8D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE8F8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE914u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE934u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE950u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE970u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE98Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE998u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE9B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE9B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE9BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE9D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE9D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE9E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAE9FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEA14u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEA24u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEA40u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEA5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEA78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEA94u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEAB0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEACCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEAE0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEAE8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEAECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEAF8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB18u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB34u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB3Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB4Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB54u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB68u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB74u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB8Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEB9Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEBB0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEBC0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEBDCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEBE4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEBF4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEBFCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC10u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC18u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC1Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC24u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC34u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC44u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC58u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC68u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC80u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC90u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC98u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEC9Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECB4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECBCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECC0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECD8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECE0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECE4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAECFCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED08u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED10u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED20u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED28u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED2Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED34u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED44u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED4Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED58u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED68u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED74u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED8Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED94u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAED98u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEDA0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEDA8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE24u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE34u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE68u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE74u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEE90u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEEA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEEB4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEECCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEED4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEEE8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEEF0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF0Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF18u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF20u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF28u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF30u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF38u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF48u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEF94u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEFA0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEFB4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEFC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEFD0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEFE4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAEFECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF004u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF00Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF020u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF028u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF038u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF074u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF07Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF08Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF094u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0C8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0DCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF0FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF10Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF114u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF11Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF128u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF134u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF13Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF144u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF15Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF164u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF16Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF170u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF194u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF1A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF1BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF1C4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF1D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF1E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF1F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF204u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF20Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF214u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF224u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF23Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF250u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF264u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF26Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF280u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF288u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF298u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF2A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF2B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF2C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF2D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF2F0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF300u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF314u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF31Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF330u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF338u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF348u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF350u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF35Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF36Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF37Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF38Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF39Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF3A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF3B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF3C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF3D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF3DCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF3ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF3FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF410u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF424u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF42Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF440u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF448u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF458u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF46Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF478u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF490u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF4ACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF4BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF4D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF4D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF4ECu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF4F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF504u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF51Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF524u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF530u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF540u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF554u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF55Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF570u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF578u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF588u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF5B0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF5BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF5D4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF5E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF5E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF5FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF604u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF618u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF620u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF630u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF640u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF648u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF65Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF664u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF678u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF680u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF690u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF698u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF6B8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF6C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF6C8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF6D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF6E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF6F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF6FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF710u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF718u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF724u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF72Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF734u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF748u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF74Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF758u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF76Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF77Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF788u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF790u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7A4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7ACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7C8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7CCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF7F4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF82Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF840u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF854u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF868u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF884u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF890u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF898u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF8A0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF8ACu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF8BCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF8D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF8D8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF8E4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF8FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF934u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF94Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF960u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF96Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF97Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF98Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF9A8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF9B4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF9C0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF9D0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF9E0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF9E8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAF9FCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA0Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA1Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA34u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA48u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA68u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA70u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFA90u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFAA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFAB4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFAC0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFAF4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFAFCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB14u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB1Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB28u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB30u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB44u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB4Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB68u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFB94u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFBA0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFBB0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFBB4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFBBCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFBCCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFBD4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFBF8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFC2Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFC40u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFC64u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFC78u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFC88u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFC98u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFCA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFCB4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFCC0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFCD0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFCE0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFCF4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD0Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD10u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD18u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD28u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD34u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD44u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD60u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD6Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFD8Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFDA0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFDB0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFDC4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFDD4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFDDCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFDE0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFDE8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE00u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE2Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE38u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE40u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE48u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE50u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE5Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE64u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE74u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE80u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE98u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFE9Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFEA4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFEB8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFEC8u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFECCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFED4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFEE4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFEF4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFEFCu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF04u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF60u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF6Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF74u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF7Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF84u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF8Cu, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFF94u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFFE4u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFFF0u, &recomp_unit_0170, "recomp_unit_0170");
    runtime.register_function(0x08AAFFF8u, &recomp_unit_0170, "recomp_unit_0170");
}
} // namespace psprecomp
