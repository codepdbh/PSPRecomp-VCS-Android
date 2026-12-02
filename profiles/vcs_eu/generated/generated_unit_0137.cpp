#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0137[4094] = {
    1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 4, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0,
    0, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 0, 0, 9, 0, 10, 0, 11, 0, 12, 0, 0, 13, 0, 0, 0, 0, 14, 0, 15, 0,
    0, 0, 0, 0, 16, 0, 17, 0, 18, 0, 0, 0, 0, 0, 0, 0, 19, 0, 20, 0, 0, 0, 0, 0, 21, 0, 22, 0, 23, 0, 24, 0,
    25, 0, 0, 0, 26, 0, 0, 27, 0, 28, 0, 0, 29, 0, 0, 0, 30, 0, 0, 31, 0, 0, 0, 0, 0, 32, 0, 0, 33, 0, 0, 0,
    0, 0, 34, 0, 35, 0, 0, 0, 0, 36, 0, 0, 37, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 0, 40, 0, 0,
    0, 0, 0, 41, 0, 0, 0, 0, 42, 0, 43, 0, 0, 44, 0, 45, 0, 46, 0, 0, 0, 47, 0, 48, 0, 0, 0, 49, 50, 0, 0, 0,
    0, 0, 0, 51, 0, 0, 52, 0, 0, 53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 55, 0, 0, 0, 56, 0, 0, 0, 57, 0,
    58, 0, 0, 0, 0, 0, 59, 0, 60, 0, 0, 0, 0, 0, 61, 0, 62, 0, 63, 0, 64, 0, 0, 0, 0, 0, 0, 0, 65, 0, 66, 0,
    0, 0, 0, 0, 67, 0, 68, 0, 69, 0, 70, 0, 71, 0, 0, 72, 0, 0, 73, 0, 74, 0, 0, 75, 0, 0, 0, 76, 0, 0, 77, 0,
    0, 0, 0, 78, 0, 0, 0, 0, 79, 0, 0, 0, 0, 0, 80, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 82, 0, 83, 0, 0, 0, 0,
    84, 0, 0, 85, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 90,
    0, 91, 0, 0, 92, 0, 93, 0, 94, 0, 0, 0, 95, 0, 96, 0, 0, 0, 97, 98, 0, 0, 0, 0, 0, 0, 99, 0, 0, 100, 0, 0,
    101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 103, 0, 0, 0, 104, 0, 0, 0, 0, 105, 0, 0, 0, 106, 0, 0, 0, 107, 0,
    0, 108, 0, 0, 0, 109, 0, 0, 0, 0, 0, 110, 0, 111, 0, 112, 0, 113, 0, 0, 114, 0, 0, 0, 0, 115, 0, 116, 0, 0, 0, 0,
    0, 117, 0, 118, 0, 119, 0, 0, 0, 0, 0, 0, 0, 120, 0, 121, 0, 0, 0, 0, 0, 122, 0, 123, 0, 124, 0, 0, 125, 0, 0, 126,
    0, 127, 0, 128, 0, 129, 0, 0, 0, 130, 0, 131, 0, 0, 0, 132, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 134, 0, 135, 0, 0, 0,
    0, 0, 136, 0, 0, 0, 0, 0, 0, 137, 0, 0, 138, 0, 0, 0, 0, 0, 139, 0, 0, 140, 0, 0, 141, 0, 0, 0, 0, 142, 0, 0,
    143, 0, 0, 0, 0, 0, 144, 0, 0, 0, 145, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 148, 0, 149, 0, 0,
    150, 0, 151, 0, 152, 0, 153, 0, 0, 154, 0, 155, 0, 156, 0, 0, 157, 158, 0, 0, 0, 0, 0, 0, 159, 0, 0, 160, 0, 0, 161, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 162, 0, 163, 0, 0, 0, 164, 0, 0, 0, 165, 0, 166, 0, 0, 0, 0, 0, 167, 0, 168, 0, 0,
    0, 0, 0, 169, 0, 170, 0, 171, 0, 172, 0, 0, 0, 0, 173, 0, 0, 0, 174, 0, 175, 0, 0, 0, 0, 0, 176, 0, 177, 0, 0, 178,
    0, 0, 179, 0, 180, 0, 181, 0, 182, 0, 183, 0, 0, 184, 0, 185, 0, 186, 0, 0, 187, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 189,
    0, 190, 0, 0, 191, 0, 0, 192, 0, 0, 0, 0, 0, 0, 193, 0, 0, 194, 0, 0, 0, 0, 0, 195, 0, 0, 196, 0, 0, 197, 0, 0,
    0, 0, 198, 0, 0, 199, 0, 0, 0, 0, 0, 200, 0, 0, 0, 201, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0,
    204, 0, 205, 0, 0, 206, 0, 207, 0, 208, 0, 209, 0, 0, 210, 0, 211, 0, 212, 0, 0, 213, 214, 0, 0, 0, 0, 0, 0, 215, 0, 0,
    216, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 219, 0, 0, 0, 220, 0, 0, 0, 221, 0, 222, 0, 0, 0, 0, 0,
    223, 0, 224, 0, 0, 0, 0, 0, 225, 0, 226, 0, 227, 0, 228, 0, 0, 0, 0, 229, 0, 0, 0, 230, 0, 231, 0, 0, 0, 0, 0, 232,
    0, 233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 234, 0, 235, 0, 236, 0, 0, 0, 0, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0,
    242, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 244, 0, 245, 0, 0, 0, 0, 0, 246, 0, 247, 0, 248, 0, 249, 0, 250, 0, 251,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 253, 0, 254, 0, 0, 0, 0, 0, 255, 0, 256, 0, 257, 0, 258, 0, 259, 0, 260, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 261, 0, 262, 0, 263, 0, 0, 0, 0, 0, 264, 0, 265, 0, 266, 0, 267, 0, 268, 0, 269, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 270, 0, 271, 0, 272, 0, 0, 0, 0, 0, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0, 278, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 279, 0, 280, 0, 281, 0, 0, 0, 0, 0, 282, 0, 283, 0, 284, 0, 285, 0, 286, 0, 287, 0, 288, 0, 0,
    0, 0, 0, 289, 0, 290, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 292, 0, 0, 293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 0, 295, 0, 296, 0, 0, 0, 297, 0,
    0, 298, 299, 0, 0, 300, 0, 0, 0, 301, 0, 0, 302, 0, 303, 0, 304, 0, 0, 305, 306, 0, 0, 0, 307, 0, 308, 0, 0, 0, 0, 0,
    309, 0, 0, 0, 0, 310, 0, 0, 0, 0, 311, 0, 0, 312, 0, 0, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 0, 0, 314, 0, 315, 0,
    0, 0, 0, 316, 317, 0, 318, 0, 319, 0, 0, 0, 0, 320, 0, 321, 0, 0, 0, 0, 322, 0, 323, 0, 0, 0, 324, 0, 0, 0, 325, 0,
    326, 0, 0, 0, 0, 0, 0, 0, 327, 0, 0, 0, 0, 328, 0, 0, 0, 0, 329, 0, 0, 0, 0, 330, 331, 0, 332, 0, 333, 0, 334, 0,
    0, 335, 0, 0, 0, 336, 0, 0, 0, 337, 338, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0, 0, 0, 0, 341, 0, 0, 0,
    0, 0, 0, 342, 0, 0, 343, 0, 344, 0, 0, 0, 0, 345, 0, 0, 346, 0, 0, 0, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 0, 0,
    349, 0, 0, 350, 0, 0, 351, 0, 0, 0, 0, 0, 0, 352, 0, 0, 0, 0, 0, 353, 0, 354, 0, 0, 0, 0, 355, 0, 356, 0, 0, 0,
    0, 357, 358, 0, 0, 359, 0, 360, 361, 0, 0, 362, 0, 363, 364, 0, 365, 0, 366, 0, 0, 0, 367, 0, 368, 0, 369, 0, 370, 0, 0, 371,
    372, 0, 0, 0, 0, 0, 0, 373, 0, 0, 374, 0, 0, 375, 0, 0, 0, 376, 377, 0, 0, 378, 0, 0, 0, 379, 0, 0, 0, 0, 0, 0,
    0, 380, 0, 0, 0, 381, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 0,
    383, 0, 384, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 386, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 387,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 388, 0,
    389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    390, 0, 391, 392, 0, 393, 0, 0, 0, 394, 0, 0, 395, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 396, 0, 0, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 400, 0, 0, 0, 0, 0, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 402, 0, 0, 0, 403, 0, 0, 0,
    0, 404, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 405, 0, 0, 406, 0, 407, 0, 0, 0, 0, 0, 0, 0, 0, 408, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 411, 0, 0, 0, 0, 412,
    0, 0, 0, 0, 413, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 414, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 416, 0, 417, 0, 0, 0, 0,
    0, 0, 0, 0, 418, 0, 419, 0, 0, 0, 0, 0, 0, 0, 420, 0, 421, 0, 0, 0, 422, 423, 0, 0, 0, 424, 0, 0, 0, 0, 0, 0,
    0, 0, 425, 0, 426, 0, 0, 0, 0, 0, 427, 0, 0, 0, 0, 428, 0, 0, 0, 0, 0, 0, 0, 429, 0, 0, 0, 0, 0, 430, 0, 0,
    0, 0, 431, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 0, 433, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 436, 0, 0, 0, 0, 437, 0, 0, 0, 438, 0, 439, 0, 440, 0, 0, 441,
    0, 0, 0, 442, 0, 0, 0, 443, 0, 0, 0, 444, 0, 0, 0, 445, 0, 0, 0, 0, 446, 0, 0, 447, 0, 0, 448, 0, 0, 449, 0, 0,
    450, 0, 0, 451, 0, 0, 452, 0, 453, 0, 0, 454, 0, 455, 0, 456, 0, 457, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 459, 0, 0, 460,
    0, 0, 0, 0, 461, 0, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0, 0, 0, 0, 0, 464, 0, 0, 0, 0, 0,
    0, 0, 465, 0, 0, 0, 0, 0, 0, 466, 0, 0, 0, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 468, 0, 0, 469, 0, 0, 0, 0, 470,
    0, 471, 0, 0, 472, 0, 473, 0, 474, 0, 475, 0, 0, 476, 0, 477, 0, 478, 0, 0, 0, 479, 0, 480, 0, 0, 0, 0, 0, 481, 0, 0,
    482, 0, 0, 0, 483, 0, 0, 0, 484, 0, 485, 0, 486, 0, 487, 0, 488, 0, 489, 0, 490, 0, 491, 0, 0, 0, 492, 0, 0, 0, 0, 0,
    493, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 0, 496, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 499, 0,
    0, 500, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 501, 0, 502, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 504, 0, 505, 0, 0,
    0, 0, 0, 0, 0, 0, 506, 507, 0, 508, 0, 0, 509, 0, 0, 0, 0, 0, 510, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 0, 512, 0,
    0, 513, 0, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 515, 516, 0, 0, 0, 0, 0, 0, 517, 0, 0, 0, 0, 0, 518, 0, 519, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0, 0, 0, 0, 0, 0, 0, 521, 0, 522, 0, 523, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 524, 0, 525, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 527, 0, 528, 0, 529, 0, 530, 0, 531,
    0, 532, 0, 533, 0, 0, 0, 534, 0, 0, 0, 535, 536, 0, 537, 0, 0, 538, 0, 0, 539, 0, 0, 540, 0, 0, 541, 0, 0, 0, 0, 542,
    0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 545, 0, 0, 546, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0,
    548, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 550, 0, 0, 0, 0, 0, 0, 551, 0, 0, 552, 0, 553, 0, 554, 0, 0, 0, 555, 0, 0,
    556, 0, 557, 0, 0, 558, 0, 0, 559, 0, 0, 0, 560, 0, 0, 0, 0, 0, 561, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0, 0, 563, 0,
    0, 564, 0, 0, 565, 0, 0, 0, 0, 0, 0, 0, 0, 566, 0, 0, 567, 0, 0, 568, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 569, 0,
    0, 570, 0, 0, 0, 0, 0, 0, 0, 0, 571, 0, 0, 572, 0, 0, 573, 0, 0, 0, 0, 0, 0, 0, 0, 574, 0, 0, 575, 0, 0, 576,
    0, 0, 0, 0, 0, 577, 0, 0, 578, 0, 0, 0, 0, 0, 0, 0, 0, 579, 0, 0, 580, 0, 0, 581, 0, 0, 0, 0, 0, 0, 0, 0,
    582, 583, 0, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0, 0, 585, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 587, 0, 0, 588, 0, 589, 0, 590, 0, 0, 591, 592, 0, 593, 0, 0, 594, 0, 595, 0, 0, 596, 0, 0, 597, 0, 0, 0, 598,
    0, 0, 0, 599, 0, 0, 600, 0, 601, 0, 0, 602, 0, 0, 0, 603, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 604, 0, 605,
    0, 606, 0, 0, 0, 607, 0, 608, 0, 0, 609, 0, 0, 0, 610, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612,
    0, 613, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 615, 0, 0, 0, 616,
    0, 617, 0, 0, 0, 0, 0, 618, 0, 0, 619, 0, 0, 0, 620, 0, 0, 0, 621, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 622, 0, 0,
    0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 625, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 627, 0, 628, 0,
    0, 0, 0, 629, 0, 0, 0, 0, 0, 0, 0, 630, 0, 0, 0, 631, 0, 0, 632, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    634, 0, 635, 636, 0, 637, 0, 0, 638, 0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 641, 0, 642, 0,
    0, 0, 643, 0, 644, 0, 0, 645, 0, 0, 0, 0, 646, 0, 0, 647, 0, 0, 648, 0, 0, 0, 0, 649, 0, 0, 650, 0, 651, 0, 0, 0,
    0, 652, 0, 0, 653, 0, 0, 0, 0, 654, 0, 0, 655, 0, 0, 0, 0, 656, 0, 0, 0, 657, 0, 0, 0, 0, 658, 0, 0, 0, 0, 659,
    0, 0, 660, 0, 661, 0, 662, 0, 663, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 665, 0, 0, 0, 666, 0, 0, 667, 0, 668, 0, 0, 0, 0, 0, 0, 669, 0, 0, 0, 670, 0, 0, 671, 0, 672, 0, 0, 673, 0, 0,
    0, 0, 0, 674, 0, 0, 0, 675, 0, 0, 676, 0, 677, 0, 0, 678, 0, 0, 0, 0, 0, 679, 0, 0, 0, 680, 0, 0, 681, 0, 0, 0,
    0, 0, 0, 682, 0, 683, 0, 0, 684, 0, 685, 0, 686, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 687, 0, 0, 0, 0, 0, 0, 688, 0,
    0, 0, 689, 0, 690, 0, 0, 0, 0, 691, 0, 0, 0, 692, 0, 693, 0, 694, 0, 0, 695, 0, 0, 0, 696, 0, 0, 0, 697, 0, 0, 0,
    698, 0, 0, 0, 0, 699, 0, 0, 700, 0, 0, 701, 0, 0, 702, 0, 0, 703, 0, 0, 704, 705, 0, 0, 0, 0, 0, 0, 0, 0, 0, 706,
    0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 0, 708, 0, 0, 709, 0, 0, 710, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 711, 0, 0, 0,
    0, 0, 0, 712, 0, 713, 0, 714, 0, 715, 0, 716, 0, 717, 0, 718, 0, 0, 719, 0, 0, 720, 0, 721, 0, 0, 722, 0, 723, 0, 0, 724,
    0, 725, 0, 0, 0, 726, 0, 0, 0, 727, 0, 0, 0, 728, 0, 0, 0, 729, 0, 0, 0, 730, 0, 0, 0, 731, 0, 0, 0, 732, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 733, 0, 734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 736, 0, 0, 0, 737, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 738, 0, 739, 0, 0, 740, 0, 0, 741, 0, 0, 742, 0, 0, 0, 743, 0, 0, 0, 0, 0, 744, 0, 0, 745, 0,
    0, 0, 746, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 748, 0, 749, 0, 0, 0, 0, 0, 0, 750, 0, 751, 0, 752, 0,
    753, 0, 754, 0, 755, 0, 0, 0, 756, 0, 757, 0, 758, 0, 0, 759, 0, 760, 0, 0, 0, 761, 0, 762, 0, 0, 0, 763, 0, 0, 764, 765,
    0, 0, 0, 0, 0, 766, 0, 0, 0, 767, 0, 0, 0, 0, 0, 0, 0, 768, 0, 0, 0, 769, 0, 0, 770, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 771, 0, 0, 0, 772, 0, 773, 0, 0, 0, 774, 0, 0, 775, 0, 0, 776, 0, 777, 0, 0, 0, 778, 0, 0, 779, 0, 0,
    0, 780, 0, 0, 781, 0, 0, 782, 0, 0, 0, 0, 0, 783, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 785, 0, 786, 0, 787, 0, 0, 788, 0, 0, 0, 0, 0, 789, 0, 0, 0, 790, 0, 791, 0, 0, 0, 0, 792,
    0, 0, 0, 793, 0, 0, 0, 794, 795, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 797, 0, 0, 798, 0, 0,
    799, 0, 800, 0, 0, 0, 801, 0, 802, 0, 0, 0, 803, 0, 0, 0, 0, 0, 804, 0, 805, 0, 806, 0, 807, 808, 0, 809, 0, 0, 0, 0,
    810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 812, 0, 0, 0, 813, 0, 814, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 815, 0, 0, 0, 816, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 817, 0, 0, 818, 0, 0, 819, 0, 820, 0, 0, 0, 0, 0,
    821, 0, 0, 0, 0, 822, 0, 0, 823, 0, 0, 0, 824, 0, 0, 0, 825, 0, 0, 826, 0, 0, 0, 827, 0, 828, 0, 0, 0, 0, 0, 829,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 0, 0, 831, 0, 832, 0, 833, 0, 834, 0, 835, 0, 836, 0, 837,
    0, 838, 0, 839, 0, 840, 0, 0, 841, 0, 842, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 843, 0, 0, 0, 844, 0, 0, 0, 845, 0,
    0, 0, 846, 0, 0, 0, 847, 0, 0, 0, 848, 0, 0, 0, 849, 0, 0, 0, 850, 0, 0, 0, 851, 0, 0, 0, 852, 0, 0, 0, 853, 0,
    0, 0, 854, 0, 0, 0, 855, 0, 0, 0, 856, 0, 0, 857, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 859, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 860, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 861, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 862, 0, 0, 863, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 864, 0, 0, 865, 0, 866, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 867, 0, 0, 868, 869, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 870, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 871, 0, 0, 872, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 0, 0, 0,
    0, 875, 0, 0, 876, 0, 877, 0, 0, 0, 878, 0, 879, 0, 880, 0, 0, 0, 0, 0, 0, 881, 0, 0, 882, 0, 0, 0, 0, 0, 0, 883,
    0, 884, 0, 0, 0, 885, 0, 0, 0, 886, 0, 0, 0, 887, 0, 0, 0, 888, 0, 0, 0, 889, 0, 0, 0, 890, 0, 0, 0, 891,
};
void recomp_unit_0137_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A28000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0137[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A28000;
    case 2u: goto L_08A2800C;
    case 3u: goto L_08A28038;
    case 4u: goto L_08A28040;
    case 5u: goto L_08A2804C;
    case 6u: goto L_08A28074;
    case 7u: goto L_08A28090;
    case 8u: goto L_08A280A0;
    case 9u: goto L_08A280B8;
    case 10u: goto L_08A280C0;
    case 11u: goto L_08A280C8;
    case 12u: goto L_08A280D0;
    case 13u: goto L_08A280DC;
    case 14u: goto L_08A280F0;
    case 15u: goto L_08A280F8;
    case 16u: goto L_08A28110;
    case 17u: goto L_08A28118;
    case 18u: goto L_08A28120;
    case 19u: goto L_08A28140;
    case 20u: goto L_08A28148;
    case 21u: goto L_08A28160;
    case 22u: goto L_08A28168;
    case 23u: goto L_08A28170;
    case 24u: goto L_08A28178;
    case 25u: goto L_08A28180;
    case 26u: goto L_08A28190;
    case 27u: goto L_08A2819C;
    case 28u: goto L_08A281A4;
    case 29u: goto L_08A281B0;
    case 30u: goto L_08A281C0;
    case 31u: goto L_08A281CC;
    case 32u: goto L_08A281E4;
    case 33u: goto L_08A281F0;
    case 34u: goto L_08A28208;
    case 35u: goto L_08A28210;
    case 36u: goto L_08A28224;
    case 37u: goto L_08A28230;
    case 38u: goto L_08A28238;
    case 39u: goto L_08A28260;
    case 40u: goto L_08A28274;
    case 41u: goto L_08A2828C;
    case 42u: goto L_08A282A0;
    case 43u: goto L_08A282A8;
    case 44u: goto L_08A282B4;
    case 45u: goto L_08A282BC;
    case 46u: goto L_08A282C4;
    case 47u: goto L_08A282D4;
    case 48u: goto L_08A282DC;
    case 49u: goto L_08A282EC;
    case 50u: goto L_08A282F0;
    case 51u: goto L_08A2830C;
    case 52u: goto L_08A28318;
    case 53u: goto L_08A28324;
    case 54u: goto L_08A28350;
    case 55u: goto L_08A28358;
    case 56u: goto L_08A28368;
    case 57u: goto L_08A28378;
    case 58u: goto L_08A28380;
    case 59u: goto L_08A28398;
    case 60u: goto L_08A283A0;
    case 61u: goto L_08A283B8;
    case 62u: goto L_08A283C0;
    case 63u: goto L_08A283C8;
    case 64u: goto L_08A283D0;
    case 65u: goto L_08A283F0;
    case 66u: goto L_08A283F8;
    case 67u: goto L_08A28410;
    case 68u: goto L_08A28418;
    case 69u: goto L_08A28420;
    case 70u: goto L_08A28428;
    case 71u: goto L_08A28430;
    case 72u: goto L_08A2843C;
    case 73u: goto L_08A28448;
    case 74u: goto L_08A28450;
    case 75u: goto L_08A2845C;
    case 76u: goto L_08A2846C;
    case 77u: goto L_08A28478;
    case 78u: goto L_08A2848C;
    case 79u: goto L_08A284A0;
    case 80u: goto L_08A284B8;
    case 81u: goto L_08A284C4;
    case 82u: goto L_08A284E4;
    case 83u: goto L_08A284EC;
    case 84u: goto L_08A28500;
    case 85u: goto L_08A2850C;
    case 86u: goto L_08A28514;
    case 87u: goto L_08A2853C;
    case 88u: goto L_08A28550;
    case 89u: goto L_08A28568;
    case 90u: goto L_08A2857C;
    case 91u: goto L_08A28584;
    case 92u: goto L_08A28590;
    case 93u: goto L_08A28598;
    case 94u: goto L_08A285A0;
    case 95u: goto L_08A285B0;
    case 96u: goto L_08A285B8;
    case 97u: goto L_08A285C8;
    case 98u: goto L_08A285CC;
    case 99u: goto L_08A285E8;
    case 100u: goto L_08A285F4;
    case 101u: goto L_08A28600;
    case 102u: goto L_08A2862C;
    case 103u: goto L_08A28634;
    case 104u: goto L_08A28644;
    case 105u: goto L_08A28658;
    case 106u: goto L_08A28668;
    case 107u: goto L_08A28678;
    case 108u: goto L_08A28684;
    case 109u: goto L_08A28694;
    case 110u: goto L_08A286AC;
    case 111u: goto L_08A286B4;
    case 112u: goto L_08A286BC;
    case 113u: goto L_08A286C4;
    case 114u: goto L_08A286D0;
    case 115u: goto L_08A286E4;
    case 116u: goto L_08A286EC;
    case 117u: goto L_08A28704;
    case 118u: goto L_08A2870C;
    case 119u: goto L_08A28714;
    case 120u: goto L_08A28734;
    case 121u: goto L_08A2873C;
    case 122u: goto L_08A28754;
    case 123u: goto L_08A2875C;
    case 124u: goto L_08A28764;
    case 125u: goto L_08A28770;
    case 126u: goto L_08A2877C;
    case 127u: goto L_08A28784;
    case 128u: goto L_08A2878C;
    case 129u: goto L_08A28794;
    case 130u: goto L_08A287A4;
    case 131u: goto L_08A287AC;
    case 132u: goto L_08A287BC;
    case 133u: goto L_08A287D4;
    case 134u: goto L_08A287E8;
    case 135u: goto L_08A287F0;
    case 136u: goto L_08A28808;
    case 137u: goto L_08A28824;
    case 138u: goto L_08A28830;
    case 139u: goto L_08A28848;
    case 140u: goto L_08A28854;
    case 141u: goto L_08A28860;
    case 142u: goto L_08A28874;
    case 143u: goto L_08A28880;
    case 144u: goto L_08A28898;
    case 145u: goto L_08A288A8;
    case 146u: goto L_08A288C0;
    case 147u: goto L_08A288D8;
    case 148u: goto L_08A288EC;
    case 149u: goto L_08A288F4;
    case 150u: goto L_08A28900;
    case 151u: goto L_08A28908;
    case 152u: goto L_08A28910;
    case 153u: goto L_08A28918;
    case 154u: goto L_08A28924;
    case 155u: goto L_08A2892C;
    case 156u: goto L_08A28934;
    case 157u: goto L_08A28940;
    case 158u: goto L_08A28944;
    case 159u: goto L_08A28960;
    case 160u: goto L_08A2896C;
    case 161u: goto L_08A28978;
    case 162u: goto L_08A289A4;
    case 163u: goto L_08A289AC;
    case 164u: goto L_08A289BC;
    case 165u: goto L_08A289CC;
    case 166u: goto L_08A289D4;
    case 167u: goto L_08A289EC;
    case 168u: goto L_08A289F4;
    case 169u: goto L_08A28A0C;
    case 170u: goto L_08A28A14;
    case 171u: goto L_08A28A1C;
    case 172u: goto L_08A28A24;
    case 173u: goto L_08A28A38;
    case 174u: goto L_08A28A48;
    case 175u: goto L_08A28A50;
    case 176u: goto L_08A28A68;
    case 177u: goto L_08A28A70;
    case 178u: goto L_08A28A7C;
    case 179u: goto L_08A28A88;
    case 180u: goto L_08A28A90;
    case 181u: goto L_08A28A98;
    case 182u: goto L_08A28AA0;
    case 183u: goto L_08A28AA8;
    case 184u: goto L_08A28AB4;
    case 185u: goto L_08A28ABC;
    case 186u: goto L_08A28AC4;
    case 187u: goto L_08A28AD0;
    case 188u: goto L_08A28AE8;
    case 189u: goto L_08A28AFC;
    case 190u: goto L_08A28B04;
    case 191u: goto L_08A28B10;
    case 192u: goto L_08A28B1C;
    case 193u: goto L_08A28B38;
    case 194u: goto L_08A28B44;
    case 195u: goto L_08A28B5C;
    case 196u: goto L_08A28B68;
    case 197u: goto L_08A28B74;
    case 198u: goto L_08A28B88;
    case 199u: goto L_08A28B94;
    case 200u: goto L_08A28BAC;
    case 201u: goto L_08A28BBC;
    case 202u: goto L_08A28BD4;
    case 203u: goto L_08A28BEC;
    case 204u: goto L_08A28C00;
    case 205u: goto L_08A28C08;
    case 206u: goto L_08A28C14;
    case 207u: goto L_08A28C1C;
    case 208u: goto L_08A28C24;
    case 209u: goto L_08A28C2C;
    case 210u: goto L_08A28C38;
    case 211u: goto L_08A28C40;
    case 212u: goto L_08A28C48;
    case 213u: goto L_08A28C54;
    case 214u: goto L_08A28C58;
    case 215u: goto L_08A28C74;
    case 216u: goto L_08A28C80;
    case 217u: goto L_08A28C8C;
    case 218u: goto L_08A28CB8;
    case 219u: goto L_08A28CC0;
    case 220u: goto L_08A28CD0;
    case 221u: goto L_08A28CE0;
    case 222u: goto L_08A28CE8;
    case 223u: goto L_08A28D00;
    case 224u: goto L_08A28D08;
    case 225u: goto L_08A28D20;
    case 226u: goto L_08A28D28;
    case 227u: goto L_08A28D30;
    case 228u: goto L_08A28D38;
    case 229u: goto L_08A28D4C;
    case 230u: goto L_08A28D5C;
    case 231u: goto L_08A28D64;
    case 232u: goto L_08A28D7C;
    case 233u: goto L_08A28D84;
    case 234u: goto L_08A28DB0;
    case 235u: goto L_08A28DB8;
    case 236u: goto L_08A28DC0;
    case 237u: goto L_08A28DD8;
    case 238u: goto L_08A28DE0;
    case 239u: goto L_08A28DE8;
    case 240u: goto L_08A28DF0;
    case 241u: goto L_08A28DF8;
    case 242u: goto L_08A28E00;
    case 243u: goto L_08A28E2C;
    case 244u: goto L_08A28E34;
    case 245u: goto L_08A28E3C;
    case 246u: goto L_08A28E54;
    case 247u: goto L_08A28E5C;
    case 248u: goto L_08A28E64;
    case 249u: goto L_08A28E6C;
    case 250u: goto L_08A28E74;
    case 251u: goto L_08A28E7C;
    case 252u: goto L_08A28EA8;
    case 253u: goto L_08A28EB0;
    case 254u: goto L_08A28EB8;
    case 255u: goto L_08A28ED0;
    case 256u: goto L_08A28ED8;
    case 257u: goto L_08A28EE0;
    case 258u: goto L_08A28EE8;
    case 259u: goto L_08A28EF0;
    case 260u: goto L_08A28EF8;
    case 261u: goto L_08A28F24;
    case 262u: goto L_08A28F2C;
    case 263u: goto L_08A28F34;
    case 264u: goto L_08A28F4C;
    case 265u: goto L_08A28F54;
    case 266u: goto L_08A28F5C;
    case 267u: goto L_08A28F64;
    case 268u: goto L_08A28F6C;
    case 269u: goto L_08A28F74;
    case 270u: goto L_08A28FA0;
    case 271u: goto L_08A28FA8;
    case 272u: goto L_08A28FB0;
    case 273u: goto L_08A28FC8;
    case 274u: goto L_08A28FD0;
    case 275u: goto L_08A28FD8;
    case 276u: goto L_08A28FE0;
    case 277u: goto L_08A28FE8;
    case 278u: goto L_08A28FF0;
    case 279u: goto L_08A2901C;
    case 280u: goto L_08A29024;
    case 281u: goto L_08A2902C;
    case 282u: goto L_08A29044;
    case 283u: goto L_08A2904C;
    case 284u: goto L_08A29054;
    case 285u: goto L_08A2905C;
    case 286u: goto L_08A29064;
    case 287u: goto L_08A2906C;
    case 288u: goto L_08A29074;
    case 289u: goto L_08A2908C;
    case 290u: goto L_08A29094;
    case 291u: goto L_08A290C8;
    case 292u: goto L_08A29190;
    case 293u: goto L_08A2919C;
    case 294u: goto L_08A291C8;
    case 295u: goto L_08A291E0;
    case 296u: goto L_08A291E8;
    case 297u: goto L_08A291F8;
    case 298u: goto L_08A29204;
    case 299u: goto L_08A29208;
    case 300u: goto L_08A29214;
    case 301u: goto L_08A29224;
    case 302u: goto L_08A29230;
    case 303u: goto L_08A29238;
    case 304u: goto L_08A29240;
    case 305u: goto L_08A2924C;
    case 306u: goto L_08A29250;
    case 307u: goto L_08A29260;
    case 308u: goto L_08A29268;
    case 309u: goto L_08A29280;
    case 310u: goto L_08A29294;
    case 311u: goto L_08A292A8;
    case 312u: goto L_08A292B4;
    case 313u: goto L_08A292CC;
    case 314u: goto L_08A292F0;
    case 315u: goto L_08A292F8;
    case 316u: goto L_08A2930C;
    case 317u: goto L_08A29310;
    case 318u: goto L_08A29318;
    case 319u: goto L_08A29320;
    case 320u: goto L_08A29334;
    case 321u: goto L_08A2933C;
    case 322u: goto L_08A29350;
    case 323u: goto L_08A29358;
    case 324u: goto L_08A29368;
    case 325u: goto L_08A29378;
    case 326u: goto L_08A29380;
    case 327u: goto L_08A293A0;
    case 328u: goto L_08A293B4;
    case 329u: goto L_08A293C8;
    case 330u: goto L_08A293DC;
    case 331u: goto L_08A293E0;
    case 332u: goto L_08A293E8;
    case 333u: goto L_08A293F0;
    case 334u: goto L_08A293F8;
    case 335u: goto L_08A29404;
    case 336u: goto L_08A29414;
    case 337u: goto L_08A29424;
    case 338u: goto L_08A29428;
    case 339u: goto L_08A29430;
    case 340u: goto L_08A2945C;
    case 341u: goto L_08A29470;
    case 342u: goto L_08A2948C;
    case 343u: goto L_08A29498;
    case 344u: goto L_08A294A0;
    case 345u: goto L_08A294B4;
    case 346u: goto L_08A294C0;
    case 347u: goto L_08A294DC;
    case 348u: goto L_08A294E8;
    case 349u: goto L_08A29500;
    case 350u: goto L_08A2950C;
    case 351u: goto L_08A29518;
    case 352u: goto L_08A29534;
    case 353u: goto L_08A2954C;
    case 354u: goto L_08A29554;
    case 355u: goto L_08A29568;
    case 356u: goto L_08A29570;
    case 357u: goto L_08A29584;
    case 358u: goto L_08A29588;
    case 359u: goto L_08A29594;
    case 360u: goto L_08A2959C;
    case 361u: goto L_08A295A0;
    case 362u: goto L_08A295AC;
    case 363u: goto L_08A295B4;
    case 364u: goto L_08A295B8;
    case 365u: goto L_08A295C0;
    case 366u: goto L_08A295C8;
    case 367u: goto L_08A295D8;
    case 368u: goto L_08A295E0;
    case 369u: goto L_08A295E8;
    case 370u: goto L_08A295F0;
    case 371u: goto L_08A295FC;
    case 372u: goto L_08A29600;
    case 373u: goto L_08A2961C;
    case 374u: goto L_08A29628;
    case 375u: goto L_08A29634;
    case 376u: goto L_08A29644;
    case 377u: goto L_08A29648;
    case 378u: goto L_08A29654;
    case 379u: goto L_08A29664;
    case 380u: goto L_08A29684;
    case 381u: goto L_08A29694;
    case 382u: goto L_08A296F0;
    case 383u: goto L_08A29700;
    case 384u: goto L_08A29708;
    case 385u: goto L_08A29734;
    case 386u: goto L_08A2980C;
    case 387u: goto L_08A2987C;
    case 388u: goto L_08A298F8;
    case 389u: goto L_08A29900;
    case 390u: goto L_08A29980;
    case 391u: goto L_08A29988;
    case 392u: goto L_08A2998C;
    case 393u: goto L_08A29994;
    case 394u: goto L_08A299A4;
    case 395u: goto L_08A299B0;
    case 396u: goto L_08A29A04;
    case 397u: goto L_08A29A14;
    case 398u: goto L_08A29A48;
    case 399u: goto L_08A29A54;
    case 400u: goto L_08A29A84;
    case 401u: goto L_08A29AAC;
    case 402u: goto L_08A29AE0;
    case 403u: goto L_08A29AF0;
    case 404u: goto L_08A29B04;
    case 405u: goto L_08A29B3C;
    case 406u: goto L_08A29B48;
    case 407u: goto L_08A29B50;
    case 408u: goto L_08A29B74;
    case 409u: goto L_08A29BE0;
    case 410u: goto L_08A29C28;
    case 411u: goto L_08A29C68;
    case 412u: goto L_08A29C7C;
    case 413u: goto L_08A29C90;
    case 414u: goto L_08A29E78;
    case 415u: goto L_08A29ED4;
    case 416u: goto L_08A29EE4;
    case 417u: goto L_08A29EEC;
    case 418u: goto L_08A29F10;
    case 419u: goto L_08A29F18;
    case 420u: goto L_08A29F38;
    case 421u: goto L_08A29F40;
    case 422u: goto L_08A29F50;
    case 423u: goto L_08A29F54;
    case 424u: goto L_08A29F64;
    case 425u: goto L_08A29F88;
    case 426u: goto L_08A29F90;
    case 427u: goto L_08A29FA8;
    case 428u: goto L_08A29FBC;
    case 429u: goto L_08A29FDC;
    case 430u: goto L_08A29FF4;
    case 431u: goto L_08A2A008;
    case 432u: goto L_08A2A028;
    case 433u: goto L_08A2A038;
    case 434u: goto L_08A2A04C;
    case 435u: goto L_08A2A09C;
    case 436u: goto L_08A2A0BC;
    case 437u: goto L_08A2A0D0;
    case 438u: goto L_08A2A0E0;
    case 439u: goto L_08A2A0E8;
    case 440u: goto L_08A2A0F0;
    case 441u: goto L_08A2A0FC;
    case 442u: goto L_08A2A10C;
    case 443u: goto L_08A2A11C;
    case 444u: goto L_08A2A12C;
    case 445u: goto L_08A2A13C;
    case 446u: goto L_08A2A150;
    case 447u: goto L_08A2A15C;
    case 448u: goto L_08A2A168;
    case 449u: goto L_08A2A174;
    case 450u: goto L_08A2A180;
    case 451u: goto L_08A2A18C;
    case 452u: goto L_08A2A198;
    case 453u: goto L_08A2A1A0;
    case 454u: goto L_08A2A1AC;
    case 455u: goto L_08A2A1B4;
    case 456u: goto L_08A2A1BC;
    case 457u: goto L_08A2A1C4;
    case 458u: goto L_08A2A1D8;
    case 459u: goto L_08A2A1F0;
    case 460u: goto L_08A2A1FC;
    case 461u: goto L_08A2A210;
    case 462u: goto L_08A2A22C;
    case 463u: goto L_08A2A24C;
    case 464u: goto L_08A2A268;
    case 465u: goto L_08A2A288;
    case 466u: goto L_08A2A2A4;
    case 467u: goto L_08A2A2C0;
    case 468u: goto L_08A2A2DC;
    case 469u: goto L_08A2A2E8;
    case 470u: goto L_08A2A2FC;
    case 471u: goto L_08A2A304;
    case 472u: goto L_08A2A310;
    case 473u: goto L_08A2A318;
    case 474u: goto L_08A2A320;
    case 475u: goto L_08A2A328;
    case 476u: goto L_08A2A334;
    case 477u: goto L_08A2A33C;
    case 478u: goto L_08A2A344;
    case 479u: goto L_08A2A354;
    case 480u: goto L_08A2A35C;
    case 481u: goto L_08A2A374;
    case 482u: goto L_08A2A380;
    case 483u: goto L_08A2A390;
    case 484u: goto L_08A2A3A0;
    case 485u: goto L_08A2A3A8;
    case 486u: goto L_08A2A3B0;
    case 487u: goto L_08A2A3B8;
    case 488u: goto L_08A2A3C0;
    case 489u: goto L_08A2A3C8;
    case 490u: goto L_08A2A3D0;
    case 491u: goto L_08A2A3D8;
    case 492u: goto L_08A2A3E8;
    case 493u: goto L_08A2A400;
    case 494u: goto L_08A2A40C;
    case 495u: goto L_08A2A430;
    case 496u: goto L_08A2A43C;
    case 497u: goto L_08A2A448;
    case 498u: goto L_08A2A46C;
    case 499u: goto L_08A2A478;
    case 500u: goto L_08A2A484;
    case 501u: goto L_08A2A4B4;
    case 502u: goto L_08A2A4BC;
    case 503u: goto L_08A2A4E0;
    case 504u: goto L_08A2A4EC;
    case 505u: goto L_08A2A4F4;
    case 506u: goto L_08A2A518;
    case 507u: goto L_08A2A51C;
    case 508u: goto L_08A2A524;
    case 509u: goto L_08A2A530;
    case 510u: goto L_08A2A548;
    case 511u: goto L_08A2A554;
    case 512u: goto L_08A2A578;
    case 513u: goto L_08A2A584;
    case 514u: goto L_08A2A590;
    case 515u: goto L_08A2A5B4;
    case 516u: goto L_08A2A5B8;
    case 517u: goto L_08A2A5D4;
    case 518u: goto L_08A2A5EC;
    case 519u: goto L_08A2A5F4;
    case 520u: goto L_08A2A63C;
    case 521u: goto L_08A2A664;
    case 522u: goto L_08A2A66C;
    case 523u: goto L_08A2A674;
    case 524u: goto L_08A2A69C;
    case 525u: goto L_08A2A6A4;
    case 526u: goto L_08A2A6B0;
    case 527u: goto L_08A2A6DC;
    case 528u: goto L_08A2A6E4;
    case 529u: goto L_08A2A6EC;
    case 530u: goto L_08A2A6F4;
    case 531u: goto L_08A2A6FC;
    case 532u: goto L_08A2A704;
    case 533u: goto L_08A2A70C;
    case 534u: goto L_08A2A71C;
    case 535u: goto L_08A2A72C;
    case 536u: goto L_08A2A730;
    case 537u: goto L_08A2A738;
    case 538u: goto L_08A2A744;
    case 539u: goto L_08A2A750;
    case 540u: goto L_08A2A75C;
    case 541u: goto L_08A2A768;
    case 542u: goto L_08A2A77C;
    case 543u: goto L_08A2A798;
    case 544u: goto L_08A2A7A8;
    case 545u: goto L_08A2A7C4;
    case 546u: goto L_08A2A7D0;
    case 547u: goto L_08A2A7F4;
    case 548u: goto L_08A2A800;
    case 549u: goto L_08A2A81C;
    case 550u: goto L_08A2A82C;
    case 551u: goto L_08A2A848;
    case 552u: goto L_08A2A854;
    case 553u: goto L_08A2A85C;
    case 554u: goto L_08A2A864;
    case 555u: goto L_08A2A874;
    case 556u: goto L_08A2A880;
    case 557u: goto L_08A2A888;
    case 558u: goto L_08A2A894;
    case 559u: goto L_08A2A8A0;
    case 560u: goto L_08A2A8B0;
    case 561u: goto L_08A2A8C8;
    case 562u: goto L_08A2A8D4;
    case 563u: goto L_08A2A8F8;
    case 564u: goto L_08A2A904;
    case 565u: goto L_08A2A910;
    case 566u: goto L_08A2A934;
    case 567u: goto L_08A2A940;
    case 568u: goto L_08A2A94C;
    case 569u: goto L_08A2A978;
    case 570u: goto L_08A2A984;
    case 571u: goto L_08A2A9A8;
    case 572u: goto L_08A2A9B4;
    case 573u: goto L_08A2A9C0;
    case 574u: goto L_08A2A9E4;
    case 575u: goto L_08A2A9F0;
    case 576u: goto L_08A2A9FC;
    case 577u: goto L_08A2AA14;
    case 578u: goto L_08A2AA20;
    case 579u: goto L_08A2AA44;
    case 580u: goto L_08A2AA50;
    case 581u: goto L_08A2AA5C;
    case 582u: goto L_08A2AA80;
    case 583u: goto L_08A2AA84;
    case 584u: goto L_08A2AAA0;
    case 585u: goto L_08A2AAB8;
    case 586u: goto L_08A2AAC0;
    case 587u: goto L_08A2AB0C;
    case 588u: goto L_08A2AB18;
    case 589u: goto L_08A2AB20;
    case 590u: goto L_08A2AB28;
    case 591u: goto L_08A2AB34;
    case 592u: goto L_08A2AB38;
    case 593u: goto L_08A2AB40;
    case 594u: goto L_08A2AB4C;
    case 595u: goto L_08A2AB54;
    case 596u: goto L_08A2AB60;
    case 597u: goto L_08A2AB6C;
    case 598u: goto L_08A2AB7C;
    case 599u: goto L_08A2AB8C;
    case 600u: goto L_08A2AB98;
    case 601u: goto L_08A2ABA0;
    case 602u: goto L_08A2ABAC;
    case 603u: goto L_08A2ABBC;
    case 604u: goto L_08A2ABF4;
    case 605u: goto L_08A2ABFC;
    case 606u: goto L_08A2AC04;
    case 607u: goto L_08A2AC14;
    case 608u: goto L_08A2AC1C;
    case 609u: goto L_08A2AC28;
    case 610u: goto L_08A2AC38;
    case 611u: goto L_08A2AC4C;
    case 612u: goto L_08A2AC7C;
    case 613u: goto L_08A2AC84;
    case 614u: goto L_08A2ACE0;
    case 615u: goto L_08A2ACEC;
    case 616u: goto L_08A2ACFC;
    case 617u: goto L_08A2AD04;
    case 618u: goto L_08A2AD1C;
    case 619u: goto L_08A2AD28;
    case 620u: goto L_08A2AD38;
    case 621u: goto L_08A2AD48;
    case 622u: goto L_08A2AD74;
    case 623u: goto L_08A2AD88;
    case 624u: goto L_08A2ADA8;
    case 625u: goto L_08A2ADB8;
    case 626u: goto L_08A2ADC0;
    case 627u: goto L_08A2ADF0;
    case 628u: goto L_08A2ADF8;
    case 629u: goto L_08A2AE0C;
    case 630u: goto L_08A2AE2C;
    case 631u: goto L_08A2AE3C;
    case 632u: goto L_08A2AE48;
    case 633u: goto L_08A2AE50;
    case 634u: goto L_08A2AE80;
    case 635u: goto L_08A2AE88;
    case 636u: goto L_08A2AE8C;
    case 637u: goto L_08A2AE94;
    case 638u: goto L_08A2AEA0;
    case 639u: goto L_08A2AEAC;
    case 640u: goto L_08A2AEE4;
    case 641u: goto L_08A2AEF0;
    case 642u: goto L_08A2AEF8;
    case 643u: goto L_08A2AF08;
    case 644u: goto L_08A2AF10;
    case 645u: goto L_08A2AF1C;
    case 646u: goto L_08A2AF30;
    case 647u: goto L_08A2AF3C;
    case 648u: goto L_08A2AF48;
    case 649u: goto L_08A2AF5C;
    case 650u: goto L_08A2AF68;
    case 651u: goto L_08A2AF70;
    case 652u: goto L_08A2AF84;
    case 653u: goto L_08A2AF90;
    case 654u: goto L_08A2AFA4;
    case 655u: goto L_08A2AFB0;
    case 656u: goto L_08A2AFC4;
    case 657u: goto L_08A2AFD4;
    case 658u: goto L_08A2AFE8;
    case 659u: goto L_08A2AFFC;
    case 660u: goto L_08A2B008;
    case 661u: goto L_08A2B010;
    case 662u: goto L_08A2B018;
    case 663u: goto L_08A2B020;
    case 664u: goto L_08A2B04C;
    case 665u: goto L_08A2B084;
    case 666u: goto L_08A2B094;
    case 667u: goto L_08A2B0A0;
    case 668u: goto L_08A2B0A8;
    case 669u: goto L_08A2B0C4;
    case 670u: goto L_08A2B0D4;
    case 671u: goto L_08A2B0E0;
    case 672u: goto L_08A2B0E8;
    case 673u: goto L_08A2B0F4;
    case 674u: goto L_08A2B10C;
    case 675u: goto L_08A2B11C;
    case 676u: goto L_08A2B128;
    case 677u: goto L_08A2B130;
    case 678u: goto L_08A2B13C;
    case 679u: goto L_08A2B154;
    case 680u: goto L_08A2B164;
    case 681u: goto L_08A2B170;
    case 682u: goto L_08A2B18C;
    case 683u: goto L_08A2B194;
    case 684u: goto L_08A2B1A0;
    case 685u: goto L_08A2B1A8;
    case 686u: goto L_08A2B1B0;
    case 687u: goto L_08A2B1DC;
    case 688u: goto L_08A2B1F8;
    case 689u: goto L_08A2B208;
    case 690u: goto L_08A2B210;
    case 691u: goto L_08A2B224;
    case 692u: goto L_08A2B234;
    case 693u: goto L_08A2B23C;
    case 694u: goto L_08A2B244;
    case 695u: goto L_08A2B250;
    case 696u: goto L_08A2B260;
    case 697u: goto L_08A2B270;
    case 698u: goto L_08A2B280;
    case 699u: goto L_08A2B294;
    case 700u: goto L_08A2B2A0;
    case 701u: goto L_08A2B2AC;
    case 702u: goto L_08A2B2B8;
    case 703u: goto L_08A2B2C4;
    case 704u: goto L_08A2B2D0;
    case 705u: goto L_08A2B2D4;
    case 706u: goto L_08A2B2FC;
    case 707u: goto L_08A2B304;
    case 708u: goto L_08A2B32C;
    case 709u: goto L_08A2B338;
    case 710u: goto L_08A2B344;
    case 711u: goto L_08A2B370;
    case 712u: goto L_08A2B38C;
    case 713u: goto L_08A2B394;
    case 714u: goto L_08A2B39C;
    case 715u: goto L_08A2B3A4;
    case 716u: goto L_08A2B3AC;
    case 717u: goto L_08A2B3B4;
    case 718u: goto L_08A2B3BC;
    case 719u: goto L_08A2B3C8;
    case 720u: goto L_08A2B3D4;
    case 721u: goto L_08A2B3DC;
    case 722u: goto L_08A2B3E8;
    case 723u: goto L_08A2B3F0;
    case 724u: goto L_08A2B3FC;
    case 725u: goto L_08A2B404;
    case 726u: goto L_08A2B414;
    case 727u: goto L_08A2B424;
    case 728u: goto L_08A2B434;
    case 729u: goto L_08A2B444;
    case 730u: goto L_08A2B454;
    case 731u: goto L_08A2B464;
    case 732u: goto L_08A2B474;
    case 733u: goto L_08A2B49C;
    case 734u: goto L_08A2B4A4;
    case 735u: goto L_08A2B4D0;
    case 736u: goto L_08A2B4E0;
    case 737u: goto L_08A2B4F0;
    case 738u: goto L_08A2B518;
    case 739u: goto L_08A2B520;
    case 740u: goto L_08A2B52C;
    case 741u: goto L_08A2B538;
    case 742u: goto L_08A2B544;
    case 743u: goto L_08A2B554;
    case 744u: goto L_08A2B56C;
    case 745u: goto L_08A2B578;
    case 746u: goto L_08A2B588;
    case 747u: goto L_08A2B5B8;
    case 748u: goto L_08A2B5C4;
    case 749u: goto L_08A2B5CC;
    case 750u: goto L_08A2B5E8;
    case 751u: goto L_08A2B5F0;
    case 752u: goto L_08A2B5F8;
    case 753u: goto L_08A2B600;
    case 754u: goto L_08A2B608;
    case 755u: goto L_08A2B610;
    case 756u: goto L_08A2B620;
    case 757u: goto L_08A2B628;
    case 758u: goto L_08A2B630;
    case 759u: goto L_08A2B63C;
    case 760u: goto L_08A2B644;
    case 761u: goto L_08A2B654;
    case 762u: goto L_08A2B65C;
    case 763u: goto L_08A2B66C;
    case 764u: goto L_08A2B678;
    case 765u: goto L_08A2B67C;
    case 766u: goto L_08A2B694;
    case 767u: goto L_08A2B6A4;
    case 768u: goto L_08A2B6C4;
    case 769u: goto L_08A2B6D4;
    case 770u: goto L_08A2B6E0;
    case 771u: goto L_08A2B710;
    case 772u: goto L_08A2B720;
    case 773u: goto L_08A2B728;
    case 774u: goto L_08A2B738;
    case 775u: goto L_08A2B744;
    case 776u: goto L_08A2B750;
    case 777u: goto L_08A2B758;
    case 778u: goto L_08A2B768;
    case 779u: goto L_08A2B774;
    case 780u: goto L_08A2B784;
    case 781u: goto L_08A2B790;
    case 782u: goto L_08A2B79C;
    case 783u: goto L_08A2B7B4;
    case 784u: goto L_08A2B7E0;
    case 785u: goto L_08A2B81C;
    case 786u: goto L_08A2B824;
    case 787u: goto L_08A2B82C;
    case 788u: goto L_08A2B838;
    case 789u: goto L_08A2B850;
    case 790u: goto L_08A2B860;
    case 791u: goto L_08A2B868;
    case 792u: goto L_08A2B87C;
    case 793u: goto L_08A2B88C;
    case 794u: goto L_08A2B89C;
    case 795u: goto L_08A2B8A0;
    case 796u: goto L_08A2B8D8;
    case 797u: goto L_08A2B8E8;
    case 798u: goto L_08A2B8F4;
    case 799u: goto L_08A2B900;
    case 800u: goto L_08A2B908;
    case 801u: goto L_08A2B918;
    case 802u: goto L_08A2B920;
    case 803u: goto L_08A2B930;
    case 804u: goto L_08A2B948;
    case 805u: goto L_08A2B950;
    case 806u: goto L_08A2B958;
    case 807u: goto L_08A2B960;
    case 808u: goto L_08A2B964;
    case 809u: goto L_08A2B96C;
    case 810u: goto L_08A2B980;
    case 811u: goto L_08A2B9BC;
    case 812u: goto L_08A2B9C4;
    case 813u: goto L_08A2B9D4;
    case 814u: goto L_08A2B9DC;
    case 815u: goto L_08A2BA08;
    case 816u: goto L_08A2BA18;
    case 817u: goto L_08A2BA48;
    case 818u: goto L_08A2BA54;
    case 819u: goto L_08A2BA60;
    case 820u: goto L_08A2BA68;
    case 821u: goto L_08A2BA80;
    case 822u: goto L_08A2BA94;
    case 823u: goto L_08A2BAA0;
    case 824u: goto L_08A2BAB0;
    case 825u: goto L_08A2BAC0;
    case 826u: goto L_08A2BACC;
    case 827u: goto L_08A2BADC;
    case 828u: goto L_08A2BAE4;
    case 829u: goto L_08A2BAFC;
    case 830u: goto L_08A2BB38;
    case 831u: goto L_08A2BB4C;
    case 832u: goto L_08A2BB54;
    case 833u: goto L_08A2BB5C;
    case 834u: goto L_08A2BB64;
    case 835u: goto L_08A2BB6C;
    case 836u: goto L_08A2BB74;
    case 837u: goto L_08A2BB7C;
    case 838u: goto L_08A2BB84;
    case 839u: goto L_08A2BB8C;
    case 840u: goto L_08A2BB94;
    case 841u: goto L_08A2BBA0;
    case 842u: goto L_08A2BBA8;
    case 843u: goto L_08A2BBD8;
    case 844u: goto L_08A2BBE8;
    case 845u: goto L_08A2BBF8;
    case 846u: goto L_08A2BC08;
    case 847u: goto L_08A2BC18;
    case 848u: goto L_08A2BC28;
    case 849u: goto L_08A2BC38;
    case 850u: goto L_08A2BC48;
    case 851u: goto L_08A2BC58;
    case 852u: goto L_08A2BC68;
    case 853u: goto L_08A2BC78;
    case 854u: goto L_08A2BC88;
    case 855u: goto L_08A2BC98;
    case 856u: goto L_08A2BCA8;
    case 857u: goto L_08A2BCB4;
    case 858u: goto L_08A2BCBC;
    case 859u: goto L_08A2BD04;
    case 860u: goto L_08A2BD38;
    case 861u: goto L_08A2BD64;
    case 862u: goto L_08A2BD94;
    case 863u: goto L_08A2BDA0;
    case 864u: goto L_08A2BDD4;
    case 865u: goto L_08A2BDE0;
    case 866u: goto L_08A2BDE8;
    case 867u: goto L_08A2BE14;
    case 868u: goto L_08A2BE20;
    case 869u: goto L_08A2BE24;
    case 870u: goto L_08A2BE50;
    case 871u: goto L_08A2BE88;
    case 872u: goto L_08A2BE94;
    case 873u: goto L_08A2BEC0;
    case 874u: goto L_08A2BEEC;
    case 875u: goto L_08A2BF04;
    case 876u: goto L_08A2BF10;
    case 877u: goto L_08A2BF18;
    case 878u: goto L_08A2BF28;
    case 879u: goto L_08A2BF30;
    case 880u: goto L_08A2BF38;
    case 881u: goto L_08A2BF54;
    case 882u: goto L_08A2BF60;
    case 883u: goto L_08A2BF7C;
    case 884u: goto L_08A2BF84;
    case 885u: goto L_08A2BF94;
    case 886u: goto L_08A2BFA4;
    case 887u: goto L_08A2BFB4;
    case 888u: goto L_08A2BFC4;
    case 889u: goto L_08A2BFD4;
    case 890u: goto L_08A2BFE4;
    case 891u: goto L_08A2BFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A28000:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
    ctx.gpr[31] = (0x08A2800Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2800Cu) goto L_08A2800C;
    return;
L_08A2800C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x08A28038u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A28038u) goto L_08A28038;
    return;
L_08A28038:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A280C0;
      }
      goto L_08A28040;
    }
L_08A28040:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
    ctx.gpr[31] = (0x08A2804Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2804Cu) goto L_08A2804C;
    return;
L_08A2804C:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    ctx.gpr[31] = (0x08A28074u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28074u) goto L_08A28074;
    return;
L_08A28074:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08A28090u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A28090u) goto L_08A28090;
    return;
L_08A28090:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A280A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A280A0u) goto L_08A280A0;
    return;
L_08A280A0:
    ctx.gpr[4] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A280C8;
      }
      goto L_08A280B8;
    }
L_08A280B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A280F0;
      }
      goto L_08A280C0;
    }
L_08A280C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A280C8;
    }
L_08A280C8:
    ctx.gpr[31] = (0x08A280D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08A280D0u) goto L_08A280D0;
    return;
L_08A280D0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08A280DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 392u, 0x08A1A9B0u>(ctx, &aot_mem) && ctx.pc == 0x08A280DCu) goto L_08A280DC;
    return;
L_08A280DC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28118;
      }
      goto L_08A280F0;
    }
L_08A280F0:
    ctx.gpr[31] = (0x08A280F8u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A280F8u) goto L_08A280F8;
    return;
L_08A280F8:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28120;
      }
      goto L_08A28110;
    }
L_08A28110:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28118;
    }
L_08A28118:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28120;
    }
L_08A28120:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    ctx.gpr[31] = (0x08A28140u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A28140u) goto L_08A28140;
    return;
L_08A28140:
    ctx.gpr[31] = (0x08A28148u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28148u) goto L_08A28148;
    return;
L_08A28148:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 15u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28160u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28160u) goto L_08A28160;
    return;
L_08A28160:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28168;
    }
L_08A28168:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28170;
    }
L_08A28170:
    ctx.gpr[31] = (0x08A28178u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28178u) goto L_08A28178;
    return;
L_08A28178:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28418;
      }
      goto L_08A28180;
    }
L_08A28180:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[31] = (0x08A28190u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28190u) goto L_08A28190;
    return;
L_08A28190:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A2819Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2819Cu) goto L_08A2819C;
    return;
L_08A2819C:
    ctx.gpr[31] = (0x08A281A4u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08A281A4u) goto L_08A281A4;
    return;
L_08A281A4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A281B0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A281B0u) goto L_08A281B0;
    return;
L_08A281B0:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A281C0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A281C0u) goto L_08A281C0;
    return;
L_08A281C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x08A281CCu);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 500u, 0x08A1B180u>(ctx, &aot_mem) && ctx.pc == 0x08A281CCu) goto L_08A281CC;
    return;
L_08A281CC:
    ctx.gpr[4] = (16262u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 2706u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = ctx.fpr[0] + ctx.fpr[12];
    ctx.gpr[31] = (0x08A281E4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 460u, 0x08A1AEBCu>(ctx, &aot_mem) && ctx.pc == 0x08A281E4u) goto L_08A281E4;
    return;
L_08A281E4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A281F0u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 458u, 0x08A1AE3Cu>(ctx, &aot_mem) && ctx.pc == 0x08A281F0u) goto L_08A281F0;
    return;
L_08A281F0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A28208u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28208u) goto L_08A28208;
    return;
L_08A28208:
    ctx.gpr[31] = (0x08A28210u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A28210u) goto L_08A28210;
    return;
L_08A28210:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A28224u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 396u, 0x08A1AA18u>(ctx, &aot_mem) && ctx.pc == 0x08A28224u) goto L_08A28224;
    return;
L_08A28224:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A28230u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28230u) goto L_08A28230;
    return;
L_08A28230:
    ctx.gpr[31] = (0x08A28238u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28238u) goto L_08A28238;
    return;
L_08A28238:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[4] = (16560u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(448), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08A28260u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 528u, 0x088934F4u>(ctx, &aot_mem) && ctx.pc == 0x08A28260u) goto L_08A28260;
    return;
L_08A28260:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2828C;
      }
      goto L_08A28274;
    }
L_08A28274:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A28318;
      }
      goto L_08A2828C;
    }
L_08A2828C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A282A0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(452));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 216u, 0x08AF8CF8u>(ctx, &aot_mem) && ctx.pc == 0x08A282A0u) goto L_08A282A0;
    return;
L_08A282A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28318;
      }
      goto L_08A282A8;
    }
L_08A282A8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7660)));
    ctx.gpr[31] = (0x08A282B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A282B4u) goto L_08A282B4;
    return;
L_08A282B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A282F0;
      }
      goto L_08A282BC;
    }
L_08A282BC:
    ctx.gpr[31] = (0x08A282C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A282C4u) goto L_08A282C4;
    return;
L_08A282C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A282EC;
      }
      goto L_08A282D4;
    }
L_08A282D4:
    ctx.gpr[31] = (0x08A282DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A282DCu) goto L_08A282DC;
    return;
L_08A282DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A282F0;
      }
      goto L_08A282EC;
    }
L_08A282EC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7656)));
    goto L_08A282F0;
L_08A282F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[20];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28318;
      }
      goto L_08A2830C;
    }
L_08A2830C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A28318;
L_08A28318:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[31] = (0x08A28324u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28324u) goto L_08A28324;
    return;
L_08A28324:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x08A28350u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A28350u) goto L_08A28350;
    return;
L_08A28350:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A283C8;
      }
      goto L_08A28358;
    }
L_08A28358:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(464));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[31] = (0x08A28368u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28368u) goto L_08A28368;
    return;
L_08A28368:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A28378u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A28378u) goto L_08A28378;
    return;
L_08A28378:
    ctx.gpr[31] = (0x08A28380u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A28380u) goto L_08A28380;
    return;
L_08A28380:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A283C0;
      }
      goto L_08A28398;
    }
L_08A28398:
    ctx.gpr[31] = (0x08A283A0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(464));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A283A0u) goto L_08A283A0;
    return;
L_08A283A0:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A283D0;
      }
      goto L_08A283B8;
    }
L_08A283B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A283C0;
    }
L_08A283C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A283C8;
    }
L_08A283C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A283D0;
    }
L_08A283D0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[31] = (0x08A283F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A283F0u) goto L_08A283F0;
    return;
L_08A283F0:
    ctx.gpr[31] = (0x08A283F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A283F8u) goto L_08A283F8;
    return;
L_08A283F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 15u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28410u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28410u) goto L_08A28410;
    return;
L_08A28410:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28418;
    }
L_08A28418:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28168;
      }
      goto L_08A28420;
    }
L_08A28420:
    ctx.gpr[31] = (0x08A28428u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28428u) goto L_08A28428;
    return;
L_08A28428:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2875C;
      }
      goto L_08A28430;
    }
L_08A28430:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    ctx.gpr[31] = (0x08A2843Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2843Cu) goto L_08A2843C;
    return;
L_08A2843C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A28448u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A28448u) goto L_08A28448;
    return;
L_08A28448:
    ctx.gpr[31] = (0x08A28450u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08A28450u) goto L_08A28450;
    return;
L_08A28450:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A2845Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2845Cu) goto L_08A2845C;
    return;
L_08A2845C:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A2846Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A2846Cu) goto L_08A2846C;
    return;
L_08A2846C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x08A28478u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A28478u) goto L_08A28478;
    return;
L_08A28478:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16468u << 16u);
      if (branch_taken) {
          goto L_08A284A0;
      }
      goto L_08A2848C;
    }
L_08A2848C:
    ctx.gpr[4] = (16585u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (16468u << 16u);
    goto L_08A284A0;
L_08A284A0:
    ctx.gpr[4] = (ctx.gpr[4] | 15208u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A284B8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 460u, 0x08A1AEBCu>(ctx, &aot_mem) && ctx.pc == 0x08A284B8u) goto L_08A284B8;
    return;
L_08A284B8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A284C4u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 458u, 0x08A1AE3Cu>(ctx, &aot_mem) && ctx.pc == 0x08A284C4u) goto L_08A284C4;
    return;
L_08A284C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A284E4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A284E4u) goto L_08A284E4;
    return;
L_08A284E4:
    ctx.gpr[31] = (0x08A284ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A284ECu) goto L_08A284EC;
    return;
L_08A284EC:
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A28500u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 396u, 0x08A1AA18u>(ctx, &aot_mem) && ctx.pc == 0x08A28500u) goto L_08A28500;
    return;
L_08A28500:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A2850Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2850Cu) goto L_08A2850C;
    return;
L_08A2850C:
    ctx.gpr[31] = (0x08A28514u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28514u) goto L_08A28514;
    return;
L_08A28514:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(528), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08A2853Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 528u, 0x088934F4u>(ctx, &aot_mem) && ctx.pc == 0x08A2853Cu) goto L_08A2853C;
    return;
L_08A2853C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A28568;
      }
      goto L_08A28550;
    }
L_08A28550:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A285F4;
      }
      goto L_08A28568;
    }
L_08A28568:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A2857Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(532));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 216u, 0x08AF8CF8u>(ctx, &aot_mem) && ctx.pc == 0x08A2857Cu) goto L_08A2857C;
    return;
L_08A2857C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A285F4;
      }
      goto L_08A28584;
    }
L_08A28584:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7660)));
    ctx.gpr[31] = (0x08A28590u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28590u) goto L_08A28590;
    return;
L_08A28590:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A285CC;
      }
      goto L_08A28598;
    }
L_08A28598:
    ctx.gpr[31] = (0x08A285A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A285A0u) goto L_08A285A0;
    return;
L_08A285A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A285C8;
      }
      goto L_08A285B0;
    }
L_08A285B0:
    ctx.gpr[31] = (0x08A285B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A285B8u) goto L_08A285B8;
    return;
L_08A285B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A285CC;
      }
      goto L_08A285C8;
    }
L_08A285C8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7656)));
    goto L_08A285CC;
L_08A285CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[20];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A285F4;
      }
      goto L_08A285E8;
    }
L_08A285E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A285F4;
L_08A285F4:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    ctx.gpr[31] = (0x08A28600u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28600u) goto L_08A28600;
    return;
L_08A28600:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x08A2862Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A2862Cu) goto L_08A2862C;
    return;
L_08A2862C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A286B4;
      }
      goto L_08A28634;
    }
L_08A28634:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    ctx.gpr[31] = (0x08A28644u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28644u) goto L_08A28644;
    return;
L_08A28644:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A28658u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A28658u) goto L_08A28658;
    return;
L_08A28658:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(496));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    ctx.gpr[31] = (0x08A28668u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28668u) goto L_08A28668;
    return;
L_08A28668:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A28678u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A28678u) goto L_08A28678;
    return;
L_08A28678:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08A28684u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A28684u) goto L_08A28684;
    return;
L_08A28684:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A28694u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A28694u) goto L_08A28694;
    return;
L_08A28694:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A286BC;
      }
      goto L_08A286AC;
    }
L_08A286AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A286E4;
      }
      goto L_08A286B4;
    }
L_08A286B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A286BC;
    }
L_08A286BC:
    ctx.gpr[31] = (0x08A286C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08A286C4u) goto L_08A286C4;
    return;
L_08A286C4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08A286D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 392u, 0x08A1A9B0u>(ctx, &aot_mem) && ctx.pc == 0x08A286D0u) goto L_08A286D0;
    return;
L_08A286D0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2870C;
      }
      goto L_08A286E4;
    }
L_08A286E4:
    ctx.gpr[31] = (0x08A286ECu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A286ECu) goto L_08A286EC;
    return;
L_08A286EC:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28714;
      }
      goto L_08A28704;
    }
L_08A28704:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A2870C;
    }
L_08A2870C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28714;
    }
L_08A28714:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    ctx.gpr[31] = (0x08A28734u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A28734u) goto L_08A28734;
    return;
L_08A28734:
    ctx.gpr[31] = (0x08A2873Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A2873Cu) goto L_08A2873C;
    return;
L_08A2873C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 15u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28754u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28754u) goto L_08A28754;
    return;
L_08A28754:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A2875C;
    }
L_08A2875C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28168;
      }
      goto L_08A28764;
    }
L_08A28764:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[31] = (0x08A28770u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28770u) goto L_08A28770;
    return;
L_08A28770:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A2877Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2877Cu) goto L_08A2877C;
    return;
L_08A2877C:
    ctx.gpr[31] = (0x08A28784u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28784u) goto L_08A28784;
    return;
L_08A28784:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A287D4;
      }
      goto L_08A2878C;
    }
L_08A2878C:
    ctx.gpr[31] = (0x08A28794u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28794u) goto L_08A28794;
    return;
L_08A28794:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A287BC;
      }
      goto L_08A287A4;
    }
L_08A287A4:
    ctx.gpr[31] = (0x08A287ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A287ACu) goto L_08A287AC;
    return;
L_08A287AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A287D4;
      }
      goto L_08A287BC;
    }
L_08A287BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16824u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A287E8;
      }
      goto L_08A287D4;
    }
L_08A287D4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16824u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A287E8;
L_08A287E8:
    ctx.gpr[31] = (0x08A287F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08A287F0u) goto L_08A287F0;
    return;
L_08A287F0:
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x08A28808u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 500u, 0x08A1B180u>(ctx, &aot_mem) && ctx.pc == 0x08A28808u) goto L_08A28808;
    return;
L_08A28808:
    ctx.gpr[4] = (16417u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 63344u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[0] + ctx.fpr[12];
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[31] = (0x08A28824u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 460u, 0x08A1AEBCu>(ctx, &aot_mem) && ctx.pc == 0x08A28824u) goto L_08A28824;
    return;
L_08A28824:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A28830u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 458u, 0x08A1AE3Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28830u) goto L_08A28830;
    return;
L_08A28830:
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A28848u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A28848u) goto L_08A28848;
    return;
L_08A28848:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A28854u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28854u) goto L_08A28854;
    return;
L_08A28854:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A28860u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A28860u) goto L_08A28860;
    return;
L_08A28860:
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A28874u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 396u, 0x08A1AA18u>(ctx, &aot_mem) && ctx.pc == 0x08A28874u) goto L_08A28874;
    return;
L_08A28874:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A28880u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28880u) goto L_08A28880;
    return;
L_08A28880:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(576), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A28898u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(576));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08A28898u) goto L_08A28898;
    return;
L_08A28898:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(580), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(576)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A288D8;
      }
      goto L_08A288A8;
    }
L_08A288A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2896C;
      }
      goto L_08A288C0;
    }
L_08A288C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2896C;
      }
      goto L_08A288D8;
    }
L_08A288D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A288ECu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(580));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 216u, 0x08AF8CF8u>(ctx, &aot_mem) && ctx.pc == 0x08A288ECu) goto L_08A288EC;
    return;
L_08A288EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2896C;
      }
      goto L_08A288F4;
    }
L_08A288F4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7660)));
    ctx.gpr[31] = (0x08A28900u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28900u) goto L_08A28900;
    return;
L_08A28900:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28944;
      }
      goto L_08A28908;
    }
L_08A28908:
    ctx.gpr[31] = (0x08A28910u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28910u) goto L_08A28910;
    return;
L_08A28910:
    ctx.gpr[31] = (0x08A28918u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 507u, 0x08A1B1F8u>(ctx, &aot_mem) && ctx.pc == 0x08A28918u) goto L_08A28918;
    return;
L_08A28918:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A28940;
      }
      goto L_08A28924;
    }
L_08A28924:
    ctx.gpr[31] = (0x08A2892Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A2892Cu) goto L_08A2892C;
    return;
L_08A2892C:
    ctx.gpr[31] = (0x08A28934u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 507u, 0x08A1B1F8u>(ctx, &aot_mem) && ctx.pc == 0x08A28934u) goto L_08A28934;
    return;
L_08A28934:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A28944;
      }
      goto L_08A28940;
    }
L_08A28940:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7656)));
    goto L_08A28944;
L_08A28944:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[20];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2896C;
      }
      goto L_08A28960;
    }
L_08A28960:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2896C;
L_08A2896C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[31] = (0x08A28978u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28978u) goto L_08A28978;
    return;
L_08A28978:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x08A289A4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A289A4u) goto L_08A289A4;
    return;
L_08A289A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28A1C;
      }
      goto L_08A289AC;
    }
L_08A289AC:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[31] = (0x08A289BCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A289BCu) goto L_08A289BC;
    return;
L_08A289BC:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A289CCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A289CCu) goto L_08A289CC;
    return;
L_08A289CC:
    ctx.gpr[31] = (0x08A289D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A289D4u) goto L_08A289D4;
    return;
L_08A289D4:
    ctx.gpr[4] = (16996u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28A14;
      }
      goto L_08A289EC;
    }
L_08A289EC:
    ctx.gpr[31] = (0x08A289F4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A289F4u) goto L_08A289F4;
    return;
L_08A289F4:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28A24;
      }
      goto L_08A28A0C;
    }
L_08A28A0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28A14;
    }
L_08A28A14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28A1C;
    }
L_08A28A1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28A24;
    }
L_08A28A24:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A28A38u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A28A38u) goto L_08A28A38;
    return;
L_08A28A38:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A28A48u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A28A48u) goto L_08A28A48;
    return;
L_08A28A48:
    ctx.gpr[31] = (0x08A28A50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28A50u) goto L_08A28A50;
    return;
L_08A28A50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 15u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28A68u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28A68u) goto L_08A28A68;
    return;
L_08A28A68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28A70;
    }
L_08A28A70:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    ctx.gpr[31] = (0x08A28A7Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28A7Cu) goto L_08A28A7C;
    return;
L_08A28A7C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A28A88u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A28A88u) goto L_08A28A88;
    return;
L_08A28A88:
    ctx.gpr[31] = (0x08A28A90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28A90u) goto L_08A28A90;
    return;
L_08A28A90:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28AE8;
      }
      goto L_08A28A98;
    }
L_08A28A98:
    ctx.gpr[31] = (0x08A28AA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28AA0u) goto L_08A28AA0;
    return;
L_08A28AA0:
    ctx.gpr[31] = (0x08A28AA8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 507u, 0x08A1B1F8u>(ctx, &aot_mem) && ctx.pc == 0x08A28AA8u) goto L_08A28AA8;
    return;
L_08A28AA8:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A28AD0;
      }
      goto L_08A28AB4;
    }
L_08A28AB4:
    ctx.gpr[31] = (0x08A28ABCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28ABCu) goto L_08A28ABC;
    return;
L_08A28ABC:
    ctx.gpr[31] = (0x08A28AC4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 507u, 0x08A1B1F8u>(ctx, &aot_mem) && ctx.pc == 0x08A28AC4u) goto L_08A28AC4;
    return;
L_08A28AC4:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A28AE8;
      }
      goto L_08A28AD0;
    }
L_08A28AD0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A28AFC;
      }
      goto L_08A28AE8;
    }
L_08A28AE8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A28AFC;
L_08A28AFC:
    ctx.gpr[31] = (0x08A28B04u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08A28B04u) goto L_08A28B04;
    return;
L_08A28B04:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A28B10u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A28B10u) goto L_08A28B10;
    return;
L_08A28B10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x08A28B1Cu);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 500u, 0x08A1B180u>(ctx, &aot_mem) && ctx.pc == 0x08A28B1Cu) goto L_08A28B1C;
    return;
L_08A28B1C:
    ctx.gpr[4] = (16122u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13790u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[0] + ctx.fpr[12];
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    ctx.gpr[31] = (0x08A28B38u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 460u, 0x08A1AEBCu>(ctx, &aot_mem) && ctx.pc == 0x08A28B38u) goto L_08A28B38;
    return;
L_08A28B38:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A28B44u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 458u, 0x08A1AE3Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28B44u) goto L_08A28B44;
    return;
L_08A28B44:
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A28B5Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A28B5Cu) goto L_08A28B5C;
    return;
L_08A28B5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A28B68u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28B68u) goto L_08A28B68;
    return;
L_08A28B68:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A28B74u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A28B74u) goto L_08A28B74;
    return;
L_08A28B74:
    ctx.gpr[4] = (16712u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A28B88u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 396u, 0x08A1AA18u>(ctx, &aot_mem) && ctx.pc == 0x08A28B88u) goto L_08A28B88;
    return;
L_08A28B88:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A28B94u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28B94u) goto L_08A28B94;
    return;
L_08A28B94:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(624), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A28BACu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08A28BACu) goto L_08A28BAC;
    return;
L_08A28BAC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(628), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28BEC;
      }
      goto L_08A28BBC;
    }
L_08A28BBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28C80;
      }
      goto L_08A28BD4;
    }
L_08A28BD4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A28C80;
      }
      goto L_08A28BEC;
    }
L_08A28BEC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A28C00u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(628));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 216u, 0x08AF8CF8u>(ctx, &aot_mem) && ctx.pc == 0x08A28C00u) goto L_08A28C00;
    return;
L_08A28C00:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28C80;
      }
      goto L_08A28C08;
    }
L_08A28C08:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7660)));
    ctx.gpr[31] = (0x08A28C14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28C14u) goto L_08A28C14;
    return;
L_08A28C14:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28C58;
      }
      goto L_08A28C1C;
    }
L_08A28C1C:
    ctx.gpr[31] = (0x08A28C24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28C24u) goto L_08A28C24;
    return;
L_08A28C24:
    ctx.gpr[31] = (0x08A28C2Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 507u, 0x08A1B1F8u>(ctx, &aot_mem) && ctx.pc == 0x08A28C2Cu) goto L_08A28C2C;
    return;
L_08A28C2C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A28C54;
      }
      goto L_08A28C38;
    }
L_08A28C38:
    ctx.gpr[31] = (0x08A28C40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A28C40u) goto L_08A28C40;
    return;
L_08A28C40:
    ctx.gpr[31] = (0x08A28C48u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 507u, 0x08A1B1F8u>(ctx, &aot_mem) && ctx.pc == 0x08A28C48u) goto L_08A28C48;
    return;
L_08A28C48:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A28C58;
      }
      goto L_08A28C54;
    }
L_08A28C54:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7656)));
    goto L_08A28C58;
L_08A28C58:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[20];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28C80;
      }
      goto L_08A28C74;
    }
L_08A28C74:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A28C80;
L_08A28C80:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    ctx.gpr[31] = (0x08A28C8Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28C8Cu) goto L_08A28C8C;
    return;
L_08A28C8C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x08A28CB8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A28CB8u) goto L_08A28CB8;
    return;
L_08A28CB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28D30;
      }
      goto L_08A28CC0;
    }
L_08A28CC0:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    ctx.gpr[31] = (0x08A28CD0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28CD0u) goto L_08A28CD0;
    return;
L_08A28CD0:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A28CE0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A28CE0u) goto L_08A28CE0;
    return;
L_08A28CE0:
    ctx.gpr[31] = (0x08A28CE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A28CE8u) goto L_08A28CE8;
    return;
L_08A28CE8:
    ctx.gpr[4] = (16912u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28D28;
      }
      goto L_08A28D00;
    }
L_08A28D00:
    ctx.gpr[31] = (0x08A28D08u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A28D08u) goto L_08A28D08;
    return;
L_08A28D08:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A28D38;
      }
      goto L_08A28D20;
    }
L_08A28D20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28D28;
    }
L_08A28D28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28D30;
    }
L_08A28D30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28D38;
    }
L_08A28D38:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A28D4Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A28D4Cu) goto L_08A28D4C;
    return;
L_08A28D4C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A28D5Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A28D5Cu) goto L_08A28D5C;
    return;
L_08A28D5C:
    ctx.gpr[31] = (0x08A28D64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28D64u) goto L_08A28D64;
    return;
L_08A28D64:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 15u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28D7Cu);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28D7Cu) goto L_08A28D7C;
    return;
L_08A28D7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28D84;
    }
L_08A28D84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A28DB0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 544u, 0x08A1EFC4u>(ctx, &aot_mem) && ctx.pc == 0x08A28DB0u) goto L_08A28DB0;
    return;
L_08A28DB0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28DF8;
      }
      goto L_08A28DB8;
    }
L_08A28DB8:
    ctx.gpr[31] = (0x08A28DC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28DC0u) goto L_08A28DC0;
    return;
L_08A28DC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28DD8u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28DD8u) goto L_08A28DD8;
    return;
L_08A28DD8:
    ctx.gpr[31] = (0x08A28DE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 439u, 0x08A1AD14u>(ctx, &aot_mem) && ctx.pc == 0x08A28DE0u) goto L_08A28DE0;
    return;
L_08A28DE0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28DF0;
      }
      goto L_08A28DE8;
    }
L_08A28DE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28DF0;
    }
L_08A28DF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28DF8;
    }
L_08A28DF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28E00;
    }
L_08A28E00:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A28E2Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 645u, 0x08A1FC68u>(ctx, &aot_mem) && ctx.pc == 0x08A28E2Cu) goto L_08A28E2C;
    return;
L_08A28E2C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28E74;
      }
      goto L_08A28E34;
    }
L_08A28E34:
    ctx.gpr[31] = (0x08A28E3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28E3Cu) goto L_08A28E3C;
    return;
L_08A28E3C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 49u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28E54u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28E54u) goto L_08A28E54;
    return;
L_08A28E54:
    ctx.gpr[31] = (0x08A28E5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 439u, 0x08A1AD14u>(ctx, &aot_mem) && ctx.pc == 0x08A28E5Cu) goto L_08A28E5C;
    return;
L_08A28E5C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28E6C;
      }
      goto L_08A28E64;
    }
L_08A28E64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28E6C;
    }
L_08A28E6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28E74;
    }
L_08A28E74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28E7C;
    }
L_08A28E7C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A28EA8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 44u, 0x08A204ACu>(ctx, &aot_mem) && ctx.pc == 0x08A28EA8u) goto L_08A28EA8;
    return;
L_08A28EA8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28EF0;
      }
      goto L_08A28EB0;
    }
L_08A28EB0:
    ctx.gpr[31] = (0x08A28EB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28EB8u) goto L_08A28EB8;
    return;
L_08A28EB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 50u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28ED0u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28ED0u) goto L_08A28ED0;
    return;
L_08A28ED0:
    ctx.gpr[31] = (0x08A28ED8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 439u, 0x08A1AD14u>(ctx, &aot_mem) && ctx.pc == 0x08A28ED8u) goto L_08A28ED8;
    return;
L_08A28ED8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28EE8;
      }
      goto L_08A28EE0;
    }
L_08A28EE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28EE8;
    }
L_08A28EE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28EF0;
    }
L_08A28EF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28EF8;
    }
L_08A28EF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A28F24u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 176u, 0x08A2156Cu>(ctx, &aot_mem) && ctx.pc == 0x08A28F24u) goto L_08A28F24;
    return;
L_08A28F24:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28F6C;
      }
      goto L_08A28F2C;
    }
L_08A28F2C:
    ctx.gpr[31] = (0x08A28F34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28F34u) goto L_08A28F34;
    return;
L_08A28F34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 54u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28F4Cu);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28F4Cu) goto L_08A28F4C;
    return;
L_08A28F4C:
    ctx.gpr[31] = (0x08A28F54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 439u, 0x08A1AD14u>(ctx, &aot_mem) && ctx.pc == 0x08A28F54u) goto L_08A28F54;
    return;
L_08A28F54:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28F64;
      }
      goto L_08A28F5C;
    }
L_08A28F5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28F64;
    }
L_08A28F64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28F6C;
    }
L_08A28F6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28F74;
    }
L_08A28F74:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A28FA0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 227u, 0x08A21B90u>(ctx, &aot_mem) && ctx.pc == 0x08A28FA0u) goto L_08A28FA0;
    return;
L_08A28FA0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28FE8;
      }
      goto L_08A28FA8;
    }
L_08A28FA8:
    ctx.gpr[31] = (0x08A28FB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A28FB0u) goto L_08A28FB0;
    return;
L_08A28FB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 55u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A28FC8u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A28FC8u) goto L_08A28FC8;
    return;
L_08A28FC8:
    ctx.gpr[31] = (0x08A28FD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 439u, 0x08A1AD14u>(ctx, &aot_mem) && ctx.pc == 0x08A28FD0u) goto L_08A28FD0;
    return;
L_08A28FD0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A28FE0;
      }
      goto L_08A28FD8;
    }
L_08A28FD8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28FE0;
    }
L_08A28FE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28FE8;
    }
L_08A28FE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A28FF0;
    }
L_08A28FF0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2901Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 528u, 0x08A1B63Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2901Cu) goto L_08A2901C;
    return;
L_08A2901C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29064;
      }
      goto L_08A29024;
    }
L_08A29024:
    ctx.gpr[31] = (0x08A2902Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A2902Cu) goto L_08A2902C;
    return;
L_08A2902C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 56u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A29044u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A29044u) goto L_08A29044;
    return;
L_08A29044:
    ctx.gpr[31] = (0x08A2904Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 439u, 0x08A1AD14u>(ctx, &aot_mem) && ctx.pc == 0x08A2904Cu) goto L_08A2904C;
    return;
L_08A2904C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2905C;
      }
      goto L_08A29054;
    }
L_08A29054:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A2905C;
    }
L_08A2905C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A29064;
    }
L_08A29064:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A2906C;
    }
L_08A2906C:
    ctx.gpr[31] = (0x08A29074u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 53u, 0x08960688u>(ctx, &aot_mem) && ctx.pc == 0x08A29074u) goto L_08A29074;
    return;
L_08A29074:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 18u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A2908Cu);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x08A2908Cu) goto L_08A2908C;
    return;
L_08A2908C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29094;
      }
      goto L_08A29094;
    }
L_08A29094:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(960)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(964)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(968)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(972)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(976)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(980)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(984)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(988)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(992)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(996)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1000)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A290C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1952));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1896), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1900), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1904), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1908), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1912), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1916), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1920), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1924), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1928), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1932), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1936), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1940), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1944), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1948), ctx.gpr[31]);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[5] = (16720u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(112))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1965), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1876), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1964), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2078), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2077), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2066), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2076), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1956), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1957), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7620), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(224)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A291C8;
      }
      goto L_08A29190;
    }
L_08A29190:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A291C8;
      }
      goto L_08A2919C;
    }
L_08A2919C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1984), ctx.gpr[4]);
    goto L_08A291C8;
L_08A291C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2124)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2124), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A291E8;
      }
      goto L_08A291E0;
    }
L_08A291E0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2124), ctx.gpr[4]);
    goto L_08A291E8;
L_08A291E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2124)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29204;
      }
      goto L_08A291F8;
    }
L_08A291F8:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2059), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A29208;
      }
      goto L_08A29204;
    }
L_08A29204:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2059), static_cast<std::uint8_t>(0u));
    goto L_08A29208;
L_08A29208:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2016)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29214;
      }
      goto L_08A29214;
    }
L_08A29214:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2059)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29230;
      }
      goto L_08A29224;
    }
L_08A29224:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2016)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29250;
      }
      goto L_08A29230;
    }
L_08A29230:
    ctx.gpr[31] = (0x08A29238u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 580u, 0x08AAEC80u>(ctx, &aot_mem) && ctx.pc == 0x08A29238u) goto L_08A29238;
    return;
L_08A29238:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2924C;
      }
      goto L_08A29240;
    }
L_08A29240:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2085), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A29250;
      }
      goto L_08A2924C;
    }
L_08A2924C:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2085), static_cast<std::uint8_t>(0u));
    goto L_08A29250;
L_08A29250:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2069)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29294;
      }
      goto L_08A29260;
    }
L_08A29260:
    ctx.gpr[31] = (0x08A29268u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A29268u) goto L_08A29268;
    return;
L_08A29268:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A29280u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A29280u) goto L_08A29280;
    return;
L_08A29280:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08A29294;
L_08A29294:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8392)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7745)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A292A8;
    }
L_08A292A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2061)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A292B4;
    }
L_08A292B4:
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2075)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29334;
      }
      goto L_08A292CC;
    }
L_08A292CC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 4u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A292F8;
      }
      goto L_08A292F0;
    }
L_08A292F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08A29310;
      }
      goto L_08A292F8;
    }
L_08A292F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A29310;
      }
      goto L_08A2930C;
    }
L_08A2930C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A29310;
L_08A29310:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29334;
      }
      goto L_08A29318;
    }
L_08A29318:
    ctx.gpr[31] = (0x08A29320u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 158u, 0x08A1CDA0u>(ctx, &aot_mem) && ctx.pc == 0x08A29320u) goto L_08A29320;
    return;
L_08A29320:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2076), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2075), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08A29334u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 251u, 0x08A1D58Cu>(ctx, &aot_mem) && ctx.pc == 0x08A29334u) goto L_08A29334;
    return;
L_08A29334:
    ctx.gpr[31] = (0x08A2933Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2933Cu) goto L_08A2933C;
    return;
L_08A2933C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 50u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29368;
      }
      goto L_08A29350;
    }
L_08A29350:
    ctx.gpr[31] = (0x08A29358u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A29358u) goto L_08A29358;
    return;
L_08A29358:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2232)));
    ctx.gpr[5] = (0u | 50u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29380;
      }
      goto L_08A29368;
    }
L_08A29368:
    ctx.gpr[4] = (0u | 11u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A29378u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A29378u) goto L_08A29378;
    return;
L_08A29378:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1984), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A29380;
    }
L_08A29380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A6E4;
      }
      goto L_08A293A0;
    }
L_08A293A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A293C8;
      }
      goto L_08A293B4;
    }
L_08A293B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A293E0;
      }
      goto L_08A293C8;
    }
L_08A293C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 278u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A293E0;
      }
      goto L_08A293DC;
    }
L_08A293DC:
    ctx.gpr[30] = (0u | 1u);
    goto L_08A293E0;
L_08A293E0:
    ctx.gpr[31] = (0x08A293E8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A293E8u) goto L_08A293E8;
    return;
L_08A293E8:
    ctx.gpr[31] = (0x08A293F0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 523u, 0x0898D68Cu>(ctx, &aot_mem) && ctx.pc == 0x08A293F0u) goto L_08A293F0;
    return;
L_08A293F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A294B4;
      }
      goto L_08A293F8;
    }
L_08A293F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(89)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A294B4;
      }
      goto L_08A29404;
    }
L_08A29404:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2069)));
    ctx.gpr[5] = (0u | 1u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2052)));
        goto L_08A29428;
    }
    goto L_08A29414;
L_08A29414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2048)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A294B4;
      }
      goto L_08A29424;
    }
L_08A29424:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2052)));
    goto L_08A29428;
L_08A29428:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A294B4;
      }
      goto L_08A29430;
    }
L_08A29430:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1944), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[14])) && ctx.fpr[12] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A29470;
      }
      goto L_08A2945C;
    }
L_08A2945C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1944), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A29470;
L_08A29470:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A294B4;
      }
      goto L_08A2948C;
    }
L_08A2948C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[31] = (0x08A29498u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 424u, 0x08A1AC3Cu>(ctx, &aot_mem) && ctx.pc == 0x08A29498u) goto L_08A29498;
    return;
L_08A29498:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A294B4;
      }
      goto L_08A294A0;
    }
L_08A294A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1944), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A294B4;
L_08A294B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2085)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2950C;
      }
      goto L_08A294C0;
    }
L_08A294C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A294E8;
      }
      goto L_08A294DC;
    }
L_08A294DC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1944), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2950C;
      }
      goto L_08A294E8;
    }
L_08A294E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2950C;
      }
      goto L_08A29500;
    }
L_08A29500:
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1944), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2950C;
L_08A2950C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2085)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29554;
      }
      goto L_08A29518;
    }
L_08A29518:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A29554;
      }
      goto L_08A29534;
    }
L_08A29534:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A29554;
      }
      goto L_08A2954C;
    }
L_08A2954C:
    ctx.gpr[4] = (0u | 18u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A29554;
L_08A29554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 2u);
      if (branch_taken) {
          goto L_08A29570;
      }
      goto L_08A29568;
    }
L_08A29568:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A29588;
      }
      goto L_08A29570;
    }
L_08A29570:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 278u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29588;
      }
      goto L_08A29584;
    }
L_08A29584:
    ctx.gpr[21] = (0u | 0u);
    goto L_08A29588;
L_08A29588:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_08A2959C;
      }
      goto L_08A29594;
    }
L_08A29594:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A295A0;
      }
      goto L_08A2959C;
    }
L_08A2959C:
    ctx.gpr[21] = (0u | 0u);
    goto L_08A295A0;
L_08A295A0:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 9u);
      if (branch_taken) {
          goto L_08A295B4;
      }
      goto L_08A295AC;
    }
L_08A295AC:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A295B8;
      }
      goto L_08A295B4;
    }
L_08A295B4:
    ctx.gpr[21] = (0u | 6u);
    goto L_08A295B8;
L_08A295B8:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (0u | 6u);
      if (branch_taken) {
          goto L_08A295C8;
      }
      goto L_08A295C0;
    }
L_08A295C0:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2A1A0;
      }
      goto L_08A295C8;
    }
L_08A295C8:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A29600;
      }
      goto L_08A295D8;
    }
L_08A295D8:
    ctx.gpr[31] = (0x08A295E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 584u, 0x08AAECA4u>(ctx, &aot_mem) && ctx.pc == 0x08A295E0u) goto L_08A295E0;
    return;
L_08A295E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29600;
      }
      goto L_08A295E8;
    }
L_08A295E8:
    ctx.gpr[31] = (0x08A295F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 539u, 0x08AAE9D8u>(ctx, &aot_mem) && ctx.pc == 0x08A295F0u) goto L_08A295F0;
    return;
L_08A295F0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29600;
      }
      goto L_08A295FC;
    }
L_08A295FC:
    ctx.gpr[23] = (0u | 1u);
    goto L_08A29600;
L_08A29600:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08A2961Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 428u, 0x0896DA8Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2961Cu) goto L_08A2961C;
    return;
L_08A2961C:
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[23]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A174;
      }
      goto L_08A29628;
    }
L_08A29628:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2648)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2048)));
        goto L_08A29648;
    }
    goto L_08A29634;
L_08A29634:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2069)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A29654;
      }
      goto L_08A29644;
    }
L_08A29644:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2048)));
    goto L_08A29648;
L_08A29648:
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A0E8;
      }
      goto L_08A29654;
    }
L_08A29654:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A0E8;
      }
      goto L_08A29664;
    }
L_08A29664:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29734;
      }
      goto L_08A29684;
    }
L_08A29684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A296F0;
      }
      goto L_08A29694;
    }
L_08A29694:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A299A4;
      }
      goto L_08A296F0;
    }
L_08A296F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29708;
      }
      goto L_08A29700;
    }
L_08A29700:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 2u);
      if (branch_taken) {
          goto L_08A299A4;
      }
      goto L_08A29708;
    }
L_08A29708:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A299A4;
      }
      goto L_08A29734;
    }
L_08A29734:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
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
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 2u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A299A4;
      }
      goto L_08A2980C;
    }
L_08A2980C:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08A2987C;
    }
    goto L_08A2987C;
L_08A2987C:
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08A298F8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A298F8u) goto L_08A298F8;
    return;
L_08A298F8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2998C;
      }
      goto L_08A29900;
    }
L_08A29900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08A29980u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A29980u) goto L_08A29980;
    return;
L_08A29980:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2998C;
      }
      goto L_08A29988;
    }
L_08A29988:
    ctx.gpr[16] = (0u | 0u);
    goto L_08A2998C;
L_08A2998C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A299A4;
      }
      goto L_08A29994;
    }
L_08A29994:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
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
    goto L_08A299A4;
L_08A299A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29A04;
      }
      goto L_08A299B0;
    }
L_08A299B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[16];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(340), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29A48;
      }
      goto L_08A29A04;
    }
L_08A29A04:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A29A48;
      }
      goto L_08A29A14;
    }
L_08A29A14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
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
    goto L_08A29A48;
L_08A29A48:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A29A84;
      }
      goto L_08A29A54;
    }
L_08A29A54:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29AAC;
      }
      goto L_08A29A84;
    }
L_08A29A84:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08A29AAC;
L_08A29AAC:
    ctx.gpr[4] = (16454u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08A29AE0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08A29AE0u) goto L_08A29AE0;
    return;
L_08A29AE0:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A29B04;
      }
      goto L_08A29AF0;
    }
L_08A29AF0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    goto L_08A29B04;
L_08A29B04:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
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
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A29C28;
      }
      goto L_08A29B3C;
    }
L_08A29B3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A29BE0;
      }
      goto L_08A29B48;
    }
L_08A29B48:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29BE0;
      }
      goto L_08A29B50;
    }
L_08A29B50:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08A29B74;
    }
    goto L_08A29B74;
L_08A29B74:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16496u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29C68;
      }
      goto L_08A29BE0;
    }
L_08A29BE0:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(464));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A29C68;
      }
      goto L_08A29C28;
    }
L_08A29C28:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(496));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08A29C68;
L_08A29C68:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A0BC;
      }
      goto L_08A29C7C;
    }
L_08A29C7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A0BC;
      }
      goto L_08A29C90;
    }
L_08A29C90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.gpr[6] = (16128u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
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
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(656));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(688));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[17];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(704));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[17];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(720), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(724), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(728), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[16] = (0u | 1u);
    goto L_08A29E78;
L_08A29E78:
    ctx.gpr[4] = (ctx.gpr[19] << 4u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(592));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(768));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(592));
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(784));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08A29ED4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 478u, 0x08A1B048u>(ctx, &aot_mem) && ctx.pc == 0x08A29ED4u) goto L_08A29ED4;
    return;
L_08A29ED4:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[0]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1884), ctx.gpr[19]);
        goto L_08A29EEC;
    }
    goto L_08A29EE4;
L_08A29EE4:
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1884), ctx.gpr[19]);
    goto L_08A29EEC;
L_08A29EEC:
    ctx.gpr[4] = (ctx.gpr[18] << 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1880), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(656));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(784));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A29F10u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A29F10u) goto L_08A29F10;
    return;
L_08A29F10:
    ctx.gpr[31] = (0x08A29F18u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 478u, 0x08A1B048u>(ctx, &aot_mem) && ctx.pc == 0x08A29F18u) goto L_08A29F18;
    return;
L_08A29F18:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(768));
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(656));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A29F38u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A29F38u) goto L_08A29F38;
    return;
L_08A29F38:
    ctx.gpr[31] = (0x08A29F40u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 478u, 0x08A1B048u>(ctx, &aot_mem) && ctx.pc == 0x08A29F40u) goto L_08A29F40;
    return;
L_08A29F40:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[0]));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1880)));
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1884)));
      if (branch_taken) {
          goto L_08A29F54;
      }
      goto L_08A29F50;
    }
L_08A29F50:
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    goto L_08A29F54;
L_08A29F54:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A29E78;
      }
      goto L_08A29F64;
    }
L_08A29F64:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1888), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(736));
    ctx.gpr[4] = (ctx.gpr[18] << 4u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(656));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A29F88u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A29F88u) goto L_08A29F88;
    return;
L_08A29F88:
    ctx.gpr[31] = (0x08A29F90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A29F90u) goto L_08A29F90;
    return;
L_08A29F90:
    ctx.gpr[4] = (16720u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A29FA8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 396u, 0x08A1AA18u>(ctx, &aot_mem) && ctx.pc == 0x08A29FA8u) goto L_08A29FA8;
    return;
L_08A29FA8:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A29FBCu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 393u, 0x08A1A9CCu>(ctx, &aot_mem) && ctx.pc == 0x08A29FBCu) goto L_08A29FBC;
    return;
L_08A29FBC:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[4] = (ctx.gpr[19] << 4u);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(592));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(576));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A29FDCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A29FDCu) goto L_08A29FDC;
    return;
L_08A29FDC:
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A29FF4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 396u, 0x08A1AA18u>(ctx, &aot_mem) && ctx.pc == 0x08A29FF4u) goto L_08A29FF4;
    return;
L_08A29FF4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A2A008u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2A008u) goto L_08A2A008;
    return;
L_08A2A008:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08A2A028u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(752));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08A2A028u) goto L_08A2A028;
    return;
L_08A2A028:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1888)));
      if (branch_taken) {
          goto L_08A2A04C;
      }
      goto L_08A2A038;
    }
L_08A2A038:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_08A2A04C;
L_08A2A04C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(408)));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2A09Cu);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 461u, 0x08A1AEE0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A09Cu) goto L_08A2A09C;
    return;
L_08A2A09C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2180)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16153u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2A0BC;
L_08A2A0BC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2A0D0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2A0D0u) goto L_08A2A0D0;
    return;
L_08A2A0D0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2A0E0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A0E0u) goto L_08A2A0E0;
    return;
L_08A2A0E0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2648), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A2A0E8;
L_08A2A0E8:
    ctx.gpr[31] = (0x08A2A0F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 444u, 0x0896DBC8u>(ctx, &aot_mem) && ctx.pc == 0x08A2A0F0u) goto L_08A2A0F0;
    return;
L_08A2A0F0:
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[23]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A150;
      }
      goto L_08A2A0FC;
    }
L_08A2A0FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2648)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A150;
      }
      goto L_08A2A10C;
    }
L_08A2A10C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2069)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A12C;
      }
      goto L_08A2A11C;
    }
L_08A2A11C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2048)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A150;
      }
      goto L_08A2A12C;
    }
L_08A2A12C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A198;
      }
      goto L_08A2A13C;
    }
L_08A2A13C:
    ctx.gpr[4] = (0u | 15u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2064), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2A198;
      }
      goto L_08A2A150;
    }
L_08A2A150:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A168;
      }
      goto L_08A2A15C;
    }
L_08A2A15C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2066), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2064), static_cast<std::uint8_t>(0u));
    goto L_08A2A168;
L_08A2A168:
    ctx.gpr[4] = (0u | 18u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2A198;
      }
      goto L_08A2A174;
    }
L_08A2A174:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A18C;
      }
      goto L_08A2A180;
    }
L_08A2A180:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2066), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2064), static_cast<std::uint8_t>(0u));
    goto L_08A2A18C;
L_08A2A18C:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2648), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 18u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2A198;
L_08A2A198:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A1BC;
      }
      goto L_08A2A1A0;
    }
L_08A2A1A0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 2u);
      if (branch_taken) {
          goto L_08A2A1B4;
      }
      goto L_08A2A1AC;
    }
L_08A2A1AC:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2A1BC;
      }
      goto L_08A2A1B4;
    }
L_08A2A1B4:
    ctx.gpr[4] = (0u | 22u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2A1BC;
L_08A2A1BC:
    ctx.gpr[31] = (0x08A2A1C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A1C4u) goto L_08A2A1C4;
    return;
L_08A2A1C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A2A1D8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 331u, 0x08A1DBA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2A1D8u) goto L_08A2A1D8;
    return;
L_08A2A1D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A210;
      }
      goto L_08A2A1F0;
    }
L_08A2A1F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A210;
      }
      goto L_08A2A1FC;
    }
L_08A2A1FC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2A2C0;
      }
      goto L_08A2A210;
    }
L_08A2A210:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A24C;
      }
      goto L_08A2A22C;
    }
L_08A2A22C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6256));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2A2C0;
      }
      goto L_08A2A24C;
    }
L_08A2A24C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A288;
      }
      goto L_08A2A268;
    }
L_08A2A268:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6276));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2A2C0;
      }
      goto L_08A2A288;
    }
L_08A2A288:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A2C0;
      }
      goto L_08A2A2A4;
    }
L_08A2A2A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6296));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2A2C0;
L_08A2A2C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A2FC;
      }
      goto L_08A2A2DC;
    }
L_08A2A2DC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A2FC;
      }
      goto L_08A2A2E8;
    }
L_08A2A2E8:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2A2FC;
L_08A2A2FC:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A390;
      }
      goto L_08A2A304;
    }
L_08A2A304:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A390;
      }
      goto L_08A2A310;
    }
L_08A2A310:
    ctx.gpr[31] = (0x08A2A318u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 495u, 0x08A1B14Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A318u) goto L_08A2A318;
    return;
L_08A2A318:
    ctx.gpr[31] = (0x08A2A320u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 486u, 0x08A1B0D0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A320u) goto L_08A2A320;
    return;
L_08A2A320:
    ctx.gpr[31] = (0x08A2A328u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 488u, 0x08A1B0F0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A328u) goto L_08A2A328;
    return;
L_08A2A328:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08A2A334u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 495u, 0x08A1B14Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A334u) goto L_08A2A334;
    return;
L_08A2A334:
    ctx.gpr[31] = (0x08A2A33Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 486u, 0x08A1B0D0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A33Cu) goto L_08A2A33C;
    return;
L_08A2A33C:
    ctx.gpr[31] = (0x08A2A344u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 487u, 0x08A1B0E8u>(ctx, &aot_mem) && ctx.pc == 0x08A2A344u) goto L_08A2A344;
    return;
L_08A2A344:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[31] = (0x08A2A354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 588u, 0x08AAECC8u>(ctx, &aot_mem) && ctx.pc == 0x08A2A354u) goto L_08A2A354;
    return;
L_08A2A354:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (16449u << 16u);
      if (branch_taken) {
          goto L_08A2A390;
      }
      goto L_08A2A35C;
    }
L_08A2A35C:
    ctx.gpr[4] = (ctx.gpr[4] | 43516u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A390;
      }
      goto L_08A2A374;
    }
L_08A2A374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1992)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A390;
      }
      goto L_08A2A380;
    }
L_08A2A380:
    ctx.gpr[4] = (0u | 16u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1956), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A2A390;
L_08A2A390:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A3D8;
      }
      goto L_08A2A3A0;
    }
L_08A2A3A0:
    ctx.gpr[31] = (0x08A2A3A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 588u, 0x08AAECC8u>(ctx, &aot_mem) && ctx.pc == 0x08A2A3A8u) goto L_08A2A3A8;
    return;
L_08A2A3A8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A3D0;
      }
      goto L_08A2A3B0;
    }
L_08A2A3B0:
    ctx.gpr[31] = (0x08A2A3B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 604u, 0x08AAED58u>(ctx, &aot_mem) && ctx.pc == 0x08A2A3B8u) goto L_08A2A3B8;
    return;
L_08A2A3B8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A3D0;
      }
      goto L_08A2A3C0;
    }
L_08A2A3C0:
    ctx.gpr[31] = (0x08A2A3C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 608u, 0x08AAED7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A3C8u) goto L_08A2A3C8;
    return;
L_08A2A3C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A3D8;
      }
      goto L_08A2A3D0;
    }
L_08A2A3D0:
    ctx.gpr[4] = (0u | 16u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2A3D8;
L_08A2A3D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2080)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A478;
      }
      goto L_08A2A3E8;
    }
L_08A2A3E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2176)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A43C;
      }
      goto L_08A2A400;
    }
L_08A2A400:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2176));
    ctx.gpr[31] = (0x08A2A40Cu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A40Cu) goto L_08A2A40C;
    return;
L_08A2A40C:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(800), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(800));
    ctx.gpr[31] = (0x08A2A430u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 397u, 0x08A1AA34u>(ctx, &aot_mem) && ctx.pc == 0x08A2A430u) goto L_08A2A430;
    return;
L_08A2A430:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A5F4;
      }
      goto L_08A2A43C;
    }
L_08A2A43C:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2176));
    ctx.gpr[31] = (0x08A2A448u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A448u) goto L_08A2A448;
    return;
L_08A2A448:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(804), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(804));
    ctx.gpr[31] = (0x08A2A46Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 400u, 0x08A1AA5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A46Cu) goto L_08A2A46C;
    return;
L_08A2A46C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A5F4;
      }
      goto L_08A2A478;
    }
L_08A2A478:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2085)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A524;
      }
      goto L_08A2A484;
    }
L_08A2A484:
    ctx.gpr[4] = (48934u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(808), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16166u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A4EC;
      }
      goto L_08A2A4B4;
    }
L_08A2A4B4:
    ctx.gpr[31] = (0x08A2A4BCu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A4BCu) goto L_08A2A4BC;
    return;
L_08A2A4BC:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(812), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(812));
    ctx.gpr[31] = (0x08A2A4E0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(808));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 397u, 0x08A1AA34u>(ctx, &aot_mem) && ctx.pc == 0x08A2A4E0u) goto L_08A2A4E0;
    return;
L_08A2A4E0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A51C;
      }
      goto L_08A2A4EC;
    }
L_08A2A4EC:
    ctx.gpr[31] = (0x08A2A4F4u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A4F4u) goto L_08A2A4F4;
    return;
L_08A2A4F4:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(816), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(816));
    ctx.gpr[31] = (0x08A2A518u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(808));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 400u, 0x08A1AA5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A518u) goto L_08A2A518;
    return;
L_08A2A518:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A2A51C;
L_08A2A51C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A5F4;
      }
      goto L_08A2A524;
    }
L_08A2A524:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A5F4;
      }
      goto L_08A2A530;
    }
L_08A2A530:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2128)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A584;
      }
      goto L_08A2A548;
    }
L_08A2A548:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2128));
    ctx.gpr[31] = (0x08A2A554u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A554u) goto L_08A2A554;
    return;
L_08A2A554:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(820), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(820));
    ctx.gpr[31] = (0x08A2A578u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 397u, 0x08A1AA34u>(ctx, &aot_mem) && ctx.pc == 0x08A2A578u) goto L_08A2A578;
    return;
L_08A2A578:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A5B8;
      }
      goto L_08A2A584;
    }
L_08A2A584:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2128));
    ctx.gpr[31] = (0x08A2A590u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2132)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A590u) goto L_08A2A590;
    return;
L_08A2A590:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(824), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(824));
    ctx.gpr[31] = (0x08A2A5B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 400u, 0x08A1AA5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A5B4u) goto L_08A2A5B4;
    return;
L_08A2A5B4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A2A5B8;
L_08A2A5B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A5F4;
      }
      goto L_08A2A5D4;
    }
L_08A2A5D4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2128)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A5F4;
      }
      goto L_08A2A5EC;
    }
L_08A2A5EC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2128)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2A5F4;
L_08A2A5F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(348));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (15820u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (16000u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A2A63Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 408u, 0x08A1AAC4u>(ctx, &aot_mem) && ctx.pc == 0x08A2A63Cu) goto L_08A2A63C;
    return;
L_08A2A63C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2A664u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 386u, 0x0899B4E0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A664u) goto L_08A2A664;
    return;
L_08A2A664:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A6B0;
      }
      goto L_08A2A66C;
    }
L_08A2A66C:
    { const bool branch_taken = ctx.gpr[30] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A6DC;
      }
      goto L_08A2A674;
    }
L_08A2A674:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2A69Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(224)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 494u, 0x08A1B138u>(ctx, &aot_mem) && ctx.pc == 0x08A2A69Cu) goto L_08A2A69C;
    return;
L_08A2A69C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A6DC;
      }
      goto L_08A2A6A4;
    }
L_08A2A6A4:
    ctx.gpr[4] = (0u | 23u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2A6DC;
      }
      goto L_08A2A6B0;
    }
L_08A2A6B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(576));
    ctx.gpr[31] = (0x08A2A6DCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(144));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2A6DCu) goto L_08A2A6DC;
    return;
L_08A2A6DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2A6E4;
    }
L_08A2A6E4:
    ctx.gpr[31] = (0x08A2A6ECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 494u, 0x08A1B138u>(ctx, &aot_mem) && ctx.pc == 0x08A2A6ECu) goto L_08A2A6EC;
    return;
L_08A2A6EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2A6F4;
    }
L_08A2A6F4:
    ctx.gpr[31] = (0x08A2A6FCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A2A6FCu) goto L_08A2A6FC;
    return;
L_08A2A6FC:
    ctx.gpr[31] = (0x08A2A704u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 523u, 0x0898D68Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A704u) goto L_08A2A704;
    return;
L_08A2A704:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A77C;
      }
      goto L_08A2A70C;
    }
L_08A2A70C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2069)));
    ctx.gpr[5] = (0u | 1u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2052)));
        goto L_08A2A730;
    }
    goto L_08A2A71C;
L_08A2A71C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2048)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A77C;
      }
      goto L_08A2A72C;
    }
L_08A2A72C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2052)));
    goto L_08A2A730;
L_08A2A730:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A77C;
      }
      goto L_08A2A738;
    }
L_08A2A738:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2085)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A77C;
      }
      goto L_08A2A744;
    }
L_08A2A744:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2060)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A77C;
      }
      goto L_08A2A750;
    }
L_08A2A750:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(89)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A77C;
      }
      goto L_08A2A75C;
    }
L_08A2A75C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A77C;
      }
      goto L_08A2A768;
    }
L_08A2A768:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1972), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2A77C;
L_08A2A77C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A7A8;
      }
      goto L_08A2A798;
    }
L_08A2A798:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1972), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2A7D0;
      }
      goto L_08A2A7A8;
    }
L_08A2A7A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A7D0;
      }
      goto L_08A2A7C4;
    }
L_08A2A7C4:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1972), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2A7D0;
L_08A2A7D0:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A800;
      }
      goto L_08A2A7F4;
    }
L_08A2A7F4:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2A854;
      }
      goto L_08A2A800;
    }
L_08A2A800:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A82C;
      }
      goto L_08A2A81C;
    }
L_08A2A81C:
    ctx.gpr[4] = (16416u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2A854;
      }
      goto L_08A2A82C;
    }
L_08A2A82C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A854;
      }
      goto L_08A2A848;
    }
L_08A2A848:
    ctx.gpr[4] = (16480u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2A854;
L_08A2A854:
    ctx.gpr[31] = (0x08A2A85Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A85Cu) goto L_08A2A85C;
    return;
L_08A2A85C:
    ctx.gpr[31] = (0x08A2A864u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2A864u) goto L_08A2A864;
    return;
L_08A2A864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A8A0;
      }
      goto L_08A2A874;
    }
L_08A2A874:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A8A0;
      }
      goto L_08A2A880;
    }
L_08A2A880:
    ctx.gpr[31] = (0x08A2A888u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 495u, 0x08A1B14Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A888u) goto L_08A2A888;
    return;
L_08A2A888:
    ctx.gpr[4] = (0u | 246u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2A8A0;
      }
      goto L_08A2A894;
    }
L_08A2A894:
    ctx.gpr[4] = (16480u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2A8A0;
L_08A2A8A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2079)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2A940;
      }
      goto L_08A2A8B0;
    }
L_08A2A8B0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2188)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A904;
      }
      goto L_08A2A8C8;
    }
L_08A2A8C8:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2188));
    ctx.gpr[31] = (0x08A2A8D4u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A8D4u) goto L_08A2A8D4;
    return;
L_08A2A8D4:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(848), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(848));
    ctx.gpr[31] = (0x08A2A8F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 397u, 0x08A1AA34u>(ctx, &aot_mem) && ctx.pc == 0x08A2A8F8u) goto L_08A2A8F8;
    return;
L_08A2A8F8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AAC0;
      }
      goto L_08A2A904;
    }
L_08A2A904:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2188));
    ctx.gpr[31] = (0x08A2A910u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A910u) goto L_08A2A910;
    return;
L_08A2A910:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(852), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(852));
    ctx.gpr[31] = (0x08A2A934u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 400u, 0x08A1AA5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A934u) goto L_08A2A934;
    return;
L_08A2A934:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AAC0;
      }
      goto L_08A2A940;
    }
L_08A2A940:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2085)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2A9F0;
      }
      goto L_08A2A94C;
    }
L_08A2A94C:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2A9B4;
      }
      goto L_08A2A978;
    }
L_08A2A978:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2184));
    ctx.gpr[31] = (0x08A2A984u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A984u) goto L_08A2A984;
    return;
L_08A2A984:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(856), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(856));
    ctx.gpr[31] = (0x08A2A9A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 397u, 0x08A1AA34u>(ctx, &aot_mem) && ctx.pc == 0x08A2A9A8u) goto L_08A2A9A8;
    return;
L_08A2A9A8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AAC0;
      }
      goto L_08A2A9B4;
    }
L_08A2A9B4:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2184));
    ctx.gpr[31] = (0x08A2A9C0u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2A9C0u) goto L_08A2A9C0;
    return;
L_08A2A9C0:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(860), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(860));
    ctx.gpr[31] = (0x08A2A9E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 400u, 0x08A1AA5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2A9E4u) goto L_08A2A9E4;
    return;
L_08A2A9E4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AAC0;
      }
      goto L_08A2A9F0;
    }
L_08A2A9F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2079)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AAC0;
      }
      goto L_08A2A9FC;
    }
L_08A2A9FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2184)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2AA50;
      }
      goto L_08A2AA14;
    }
L_08A2AA14:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2184));
    ctx.gpr[31] = (0x08A2AA20u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2AA20u) goto L_08A2AA20;
    return;
L_08A2AA20:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(864), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(864));
    ctx.gpr[31] = (0x08A2AA44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 397u, 0x08A1AA34u>(ctx, &aot_mem) && ctx.pc == 0x08A2AA44u) goto L_08A2AA44;
    return;
L_08A2AA44:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AA84;
      }
      goto L_08A2AA50;
    }
L_08A2AA50:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(2184));
    ctx.gpr[31] = (0x08A2AA5Cu);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 406u, 0x08A1AAB0u>(ctx, &aot_mem) && ctx.pc == 0x08A2AA5Cu) goto L_08A2AA5C;
    return;
L_08A2AA5C:
    ctx.gpr[4] = (15861u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(868), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(868));
    ctx.gpr[31] = (0x08A2AA80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 400u, 0x08A1AA5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2AA80u) goto L_08A2AA80;
    return;
L_08A2AA80:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A2AA84;
L_08A2AA84:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2AAC0;
      }
      goto L_08A2AAA0;
    }
L_08A2AAA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2184)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2AAC0;
      }
      goto L_08A2AAB8;
    }
L_08A2AAB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2184)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2AAC0;
L_08A2AAC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(340));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(344));
    ctx.gpr[6] = (15820u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (15564u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A2AB0Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 408u, 0x08A1AAC4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AB0Cu) goto L_08A2AB0C;
    return;
L_08A2AB0C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A2AB18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 584u, 0x08AAECA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AB18u) goto L_08A2AB18;
    return;
L_08A2AB18:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AB38;
      }
      goto L_08A2AB20;
    }
L_08A2AB20:
    ctx.gpr[31] = (0x08A2AB28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 539u, 0x08AAE9D8u>(ctx, &aot_mem) && ctx.pc == 0x08A2AB28u) goto L_08A2AB28;
    return;
L_08A2AB28:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AB38;
      }
      goto L_08A2AB34;
    }
L_08A2AB34:
    ctx.gpr[23] = (0u | 1u);
    goto L_08A2AB38;
L_08A2AB38:
    ctx.gpr[31] = (0x08A2AB40u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AB40u) goto L_08A2AB40;
    return;
L_08A2AB40:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(832));
    ctx.gpr[31] = (0x08A2AB4Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 474u, 0x08A1AFD8u>(ctx, &aot_mem) && ctx.pc == 0x08A2AB4Cu) goto L_08A2AB4C;
    return;
L_08A2AB4C:
    ctx.gpr[31] = (0x08A2AB54u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 428u, 0x0896DA8Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2AB54u) goto L_08A2AB54;
    return;
L_08A2AB54:
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[23]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B2B8;
      }
      goto L_08A2AB60;
    }
L_08A2AB60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2648)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B23C;
      }
      goto L_08A2AB6C;
    }
L_08A2AB6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2069)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B23C;
      }
      goto L_08A2AB7C;
    }
L_08A2AB7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[23]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B23C;
      }
      goto L_08A2AB8C;
    }
L_08A2AB8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AC4C;
      }
      goto L_08A2AB98;
    }
L_08A2AB98:
    ctx.gpr[31] = (0x08A2ABA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2ABA0u) goto L_08A2ABA0;
    return;
L_08A2ABA0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A2ABACu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2ABACu) goto L_08A2ABAC;
    return;
L_08A2ABAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AC04;
      }
      goto L_08A2ABBC;
    }
L_08A2ABBC:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(912));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08A2ABF4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2ABF4u) goto L_08A2ABF4;
    return;
L_08A2ABF4:
    ctx.gpr[31] = (0x08A2ABFCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A2ABFCu) goto L_08A2ABFC;
    return;
L_08A2ABFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AEA0;
      }
      goto L_08A2AC04;
    }
L_08A2AC04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AC1C;
      }
      goto L_08A2AC14;
    }
L_08A2AC14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 2u);
      if (branch_taken) {
          goto L_08A2AEA0;
      }
      goto L_08A2AC1C;
    }
L_08A2AC1C:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[31] = (0x08A2AC28u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AC28u) goto L_08A2AC28;
    return;
L_08A2AC28:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2AC38u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AC38u) goto L_08A2AC38;
    return;
L_08A2AC38:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2AEA0;
      }
      goto L_08A2AC4C;
    }
L_08A2AC4C:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08A2AC7Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(144));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AC7Cu) goto L_08A2AC7C;
    return;
L_08A2AC7C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AEA0;
      }
      goto L_08A2AC84;
    }
L_08A2AC84:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(944));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08A2ACE0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2ACE0u) goto L_08A2ACE0;
    return;
L_08A2ACE0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A2ACECu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2ACECu) goto L_08A2ACEC;
    return;
L_08A2ACEC:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A2ACFCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2ACFCu) goto L_08A2ACFC;
    return;
L_08A2ACFC:
    ctx.gpr[31] = (0x08A2AD04u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 477u, 0x08A1B02Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2AD04u) goto L_08A2AD04;
    return;
L_08A2AD04:
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2AEA0;
      }
      goto L_08A2AD1C;
    }
L_08A2AD1C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(992));
    ctx.gpr[31] = (0x08A2AD28u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AD28u) goto L_08A2AD28;
    return;
L_08A2AD28:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A2AD38u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AD38u) goto L_08A2AD38;
    return;
L_08A2AD38:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1000), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2AD48u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A2AD48u) goto L_08A2AD48;
    return;
L_08A2AD48:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(960), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(960));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(964), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A2AD74u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(964));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 428u, 0x08A1AC5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2AD74u) goto L_08A2AD74;
    return;
L_08A2AD74:
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    ctx.gpr[31] = (0x08A2AD88u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AD88u) goto L_08A2AD88;
    return;
L_08A2AD88:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(976));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A2ADA8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 395u, 0x08A1A9FCu>(ctx, &aot_mem) && ctx.pc == 0x08A2ADA8u) goto L_08A2ADA8;
    return;
L_08A2ADA8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08A2ADB8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 393u, 0x08A1A9CCu>(ctx, &aot_mem) && ctx.pc == 0x08A2ADB8u) goto L_08A2ADB8;
    return;
L_08A2ADB8:
    ctx.gpr[31] = (0x08A2ADC0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2ADC0u) goto L_08A2ADC0;
    return;
L_08A2ADC0:
    ctx.gpr[3] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[3]);
    ctx.gpr[31] = (0x08A2ADF0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A2ADF0u) goto L_08A2ADF0;
    return;
L_08A2ADF0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A2AE8C;
      }
      goto L_08A2ADF8;
    }
L_08A2ADF8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1892), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1024));
    ctx.gpr[31] = (0x08A2AE0Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AE0Cu) goto L_08A2AE0C;
    return;
L_08A2AE0C:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(992));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[31] = (0x08A2AE2Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 395u, 0x08A1A9FCu>(ctx, &aot_mem) && ctx.pc == 0x08A2AE2Cu) goto L_08A2AE2C;
    return;
L_08A2AE2C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08A2AE3Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AE3Cu) goto L_08A2AE3C;
    return;
L_08A2AE3C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A2AE48u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AE48u) goto L_08A2AE48;
    return;
L_08A2AE48:
    ctx.gpr[31] = (0x08A2AE50u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AE50u) goto L_08A2AE50;
    return;
L_08A2AE50:
    ctx.gpr[3] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[3]);
    ctx.gpr[31] = (0x08A2AE80u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A2AE80u) goto L_08A2AE80;
    return;
L_08A2AE80:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1892)));
      if (branch_taken) {
          goto L_08A2AE8C;
      }
      goto L_08A2AE88;
    }
L_08A2AE88:
    ctx.gpr[19] = (0u | 0u);
    goto L_08A2AE8C;
L_08A2AE8C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AEA0;
      }
      goto L_08A2AE94;
    }
L_08A2AE94:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08A2AEA0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AEA0u) goto L_08A2AEA0;
    return;
L_08A2AEA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AEF8;
      }
      goto L_08A2AEAC;
    }
L_08A2AEAC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1056));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[6] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x08A2AEE4u);
    ctx.fpr[14] = std::bit_cast<float>(0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AEE4u) goto L_08A2AEE4;
    return;
L_08A2AEE4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A2AEF0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AEF0u) goto L_08A2AEF0;
    return;
L_08A2AEF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AF3C;
      }
      goto L_08A2AEF8;
    }
L_08A2AEF8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AF3C;
      }
      goto L_08A2AF08;
    }
L_08A2AF08:
    ctx.gpr[31] = (0x08A2AF10u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF10u) goto L_08A2AF10;
    return;
L_08A2AF10:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A2AF1Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF1Cu) goto L_08A2AF1C;
    return;
L_08A2AF1C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    ctx.gpr[31] = (0x08A2AF30u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF30u) goto L_08A2AF30;
    return;
L_08A2AF30:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A2AF3Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF3Cu) goto L_08A2AF3C;
    return;
L_08A2AF3C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2AF70;
      }
      goto L_08A2AF48;
    }
L_08A2AF48:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1088));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A2AF5Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF5Cu) goto L_08A2AF5C;
    return;
L_08A2AF5C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08A2AF68u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF68u) goto L_08A2AF68;
    return;
L_08A2AF68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AF90;
      }
      goto L_08A2AF70;
    }
L_08A2AF70:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1104));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A2AF84u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF84u) goto L_08A2AF84;
    return;
L_08A2AF84:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08A2AF90u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AF90u) goto L_08A2AF90;
    return;
L_08A2AF90:
    ctx.gpr[4] = (16454u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2AFA4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2AFA4u) goto L_08A2AFA4;
    return;
L_08A2AFA4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A2AFB0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2AFB0u) goto L_08A2AFB0;
    return;
L_08A2AFB0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08A2AFC4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(896));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08A2AFC4u) goto L_08A2AFC4;
    return;
L_08A2AFC4:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(896)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2AFE8;
      }
      goto L_08A2AFD4;
    }
L_08A2AFD4:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[12];
    goto L_08A2AFE8;
L_08A2AFE8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2B130;
      }
      goto L_08A2AFFC;
    }
L_08A2AFFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B0E8;
      }
      goto L_08A2B008;
    }
L_08A2B008:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B0E8;
      }
      goto L_08A2B010;
    }
L_08A2B010:
    ctx.gpr[31] = (0x08A2B018u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A2B018u) goto L_08A2B018;
    return;
L_08A2B018:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B0A8;
      }
      goto L_08A2B020;
    }
L_08A2B020:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1120), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1120));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1124), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A2B04Cu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1124));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 428u, 0x08A1AC5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B04Cu) goto L_08A2B04C;
    return;
L_08A2B04C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16496u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1136));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1152));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08A2B084u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 395u, 0x08A1A9FCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B084u) goto L_08A2B084;
    return;
L_08A2B084:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A2B094u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 393u, 0x08A1A9CCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B094u) goto L_08A2B094;
    return;
L_08A2B094:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2B0A0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2B0A0u) goto L_08A2B0A0;
    return;
L_08A2B0A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B170;
      }
      goto L_08A2B0A8;
    }
L_08A2B0A8:
    ctx.gpr[4] = (16496u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1168));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1184));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08A2B0C4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 395u, 0x08A1A9FCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B0C4u) goto L_08A2B0C4;
    return;
L_08A2B0C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08A2B0D4u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 393u, 0x08A1A9CCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B0D4u) goto L_08A2B0D4;
    return;
L_08A2B0D4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2B0E0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2B0E0u) goto L_08A2B0E0;
    return;
L_08A2B0E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B170;
      }
      goto L_08A2B0E8;
    }
L_08A2B0E8:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08A2B0F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A2B0F4u) goto L_08A2B0F4;
    return;
L_08A2B0F4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1200));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1216));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A2B10Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 395u, 0x08A1A9FCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B10Cu) goto L_08A2B10C;
    return;
L_08A2B10C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08A2B11Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 393u, 0x08A1A9CCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B11Cu) goto L_08A2B11C;
    return;
L_08A2B11C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2B128u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2B128u) goto L_08A2B128;
    return;
L_08A2B128:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B170;
      }
      goto L_08A2B130;
    }
L_08A2B130:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08A2B13Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 475u, 0x08A1AFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A2B13Cu) goto L_08A2B13C;
    return;
L_08A2B13C:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1232));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1248));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A2B154u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 395u, 0x08A1A9FCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B154u) goto L_08A2B154;
    return;
L_08A2B154:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08A2B164u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 393u, 0x08A1A9CCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B164u) goto L_08A2B164;
    return;
L_08A2B164:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2B170u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2B170u) goto L_08A2B170;
    return;
L_08A2B170:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2B208;
      }
      goto L_08A2B18C;
    }
L_08A2B18C:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B208;
      }
      goto L_08A2B194;
    }
L_08A2B194:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2B1A0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2B1A0u) goto L_08A2B1A0;
    return;
L_08A2B1A0:
    ctx.gpr[31] = (0x08A2B1A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B1A8u) goto L_08A2B1A8;
    return;
L_08A2B1A8:
    ctx.gpr[31] = (0x08A2B1B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2B1B0u) goto L_08A2B1B0;
    return;
L_08A2B1B0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16390u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B210;
      }
      goto L_08A2B1DC;
    }
L_08A2B1DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2B210;
      }
      goto L_08A2B1F8;
    }
L_08A2B1F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A2B210;
      }
      goto L_08A2B208;
    }
L_08A2B208:
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[24];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A2B210;
L_08A2B210:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(880));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2B224u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2B224u) goto L_08A2B224;
    return;
L_08A2B224:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A2B234u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A2B234u) goto L_08A2B234;
    return;
L_08A2B234:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2648), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A2B23C;
L_08A2B23C:
    ctx.gpr[31] = (0x08A2B244u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 444u, 0x0896DBC8u>(ctx, &aot_mem) && ctx.pc == 0x08A2B244u) goto L_08A2B244;
    return;
L_08A2B244:
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[23]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B294;
      }
      goto L_08A2B250;
    }
L_08A2B250:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2069)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B294;
      }
      goto L_08A2B260;
    }
L_08A2B260:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2648)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B294;
      }
      goto L_08A2B270;
    }
L_08A2B270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1988)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[23]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B2D4;
      }
      goto L_08A2B280;
    }
L_08A2B280:
    ctx.gpr[4] = (0u | 15u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2064), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B2D4;
      }
      goto L_08A2B294;
    }
L_08A2B294:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B2AC;
      }
      goto L_08A2B2A0;
    }
L_08A2B2A0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2066), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2064), static_cast<std::uint8_t>(0u));
    goto L_08A2B2AC;
L_08A2B2AC:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B2D4;
      }
      goto L_08A2B2B8;
    }
L_08A2B2B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B2D0;
      }
      goto L_08A2B2C4;
    }
L_08A2B2C4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2066), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2064), static_cast<std::uint8_t>(0u));
    goto L_08A2B2D0;
L_08A2B2D0:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2648), static_cast<std::uint8_t>(0u));
    goto L_08A2B2D4;
L_08A2B2D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2B2FCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 386u, 0x0899B4E0u>(ctx, &aot_mem) && ctx.pc == 0x08A2B2FCu) goto L_08A2B2FC;
    return;
L_08A2B2FC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B344;
      }
      goto L_08A2B304;
    }
L_08A2B304:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2B32Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(224)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 494u, 0x08A1B138u>(ctx, &aot_mem) && ctx.pc == 0x08A2B32Cu) goto L_08A2B32C;
    return;
L_08A2B32C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2B370;
      }
      goto L_08A2B338;
    }
L_08A2B338:
    ctx.gpr[4] = (0u | 23u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B370;
      }
      goto L_08A2B344;
    }
L_08A2B344:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(576));
    ctx.gpr[31] = (0x08A2B370u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(144));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2B370u) goto L_08A2B370;
    return;
L_08A2B370:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2B3DC;
      }
      goto L_08A2B38C;
    }
L_08A2B38C:
    ctx.gpr[31] = (0x08A2B394u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 588u, 0x08AAECC8u>(ctx, &aot_mem) && ctx.pc == 0x08A2B394u) goto L_08A2B394;
    return;
L_08A2B394:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B3DC;
      }
      goto L_08A2B39C;
    }
L_08A2B39C:
    ctx.gpr[31] = (0x08A2B3A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 604u, 0x08AAED58u>(ctx, &aot_mem) && ctx.pc == 0x08A2B3A4u) goto L_08A2B3A4;
    return;
L_08A2B3A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B3DC;
      }
      goto L_08A2B3AC;
    }
L_08A2B3AC:
    ctx.gpr[31] = (0x08A2B3B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 608u, 0x08AAED7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B3B4u) goto L_08A2B3B4;
    return;
L_08A2B3B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B3DC;
      }
      goto L_08A2B3BC;
    }
L_08A2B3BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2060)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B3DC;
      }
      goto L_08A2B3C8;
    }
L_08A2B3C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B3DC;
      }
      goto L_08A2B3D4;
    }
L_08A2B3D4:
    ctx.gpr[4] = (0u | 37u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2B3DC;
L_08A2B3DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2228))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B3F0;
      }
      goto L_08A2B3E8;
    }
L_08A2B3E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2228))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2B3F0;
L_08A2B3F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B3FC;
    }
L_08A2B3FC:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B404;
    }
L_08A2B404:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B4A4;
      }
      goto L_08A2B414;
    }
L_08A2B414:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B4A4;
      }
      goto L_08A2B424;
    }
L_08A2B424:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 34u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B4A4;
      }
      goto L_08A2B434;
    }
L_08A2B434:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B4A4;
      }
      goto L_08A2B444;
    }
L_08A2B444:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B4A4;
      }
      goto L_08A2B454;
    }
L_08A2B454:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B4A4;
      }
      goto L_08A2B464;
    }
L_08A2B464:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 47u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B4A4;
      }
      goto L_08A2B474;
    }
L_08A2B474:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2B49Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 140u, 0x08999418u>(ctx, &aot_mem) && ctx.pc == 0x08A2B49Cu) goto L_08A2B49C;
    return;
L_08A2B49C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B544;
      }
      goto L_08A2B4A4;
    }
L_08A2B4A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08A2B4D0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2B4D0u) goto L_08A2B4D0;
    return;
L_08A2B4D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 24u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B538;
      }
      goto L_08A2B4E0;
    }
L_08A2B4E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 37u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B52C;
      }
      goto L_08A2B4F0;
    }
L_08A2B4F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2B518u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 140u, 0x08999418u>(ctx, &aot_mem) && ctx.pc == 0x08A2B518u) goto L_08A2B518;
    return;
L_08A2B518:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B52C;
      }
      goto L_08A2B520;
    }
L_08A2B520:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B52C;
    }
L_08A2B52C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B538;
    }
L_08A2B538:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B544;
    }
L_08A2B544:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 37u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B554;
    }
L_08A2B554:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1264));
    ctx.gpr[31] = (0x08A2B56Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2B56Cu) goto L_08A2B56C;
    return;
L_08A2B56C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A2B578u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 474u, 0x08A1AFD8u>(ctx, &aot_mem) && ctx.pc == 0x08A2B578u) goto L_08A2B578;
    return;
L_08A2B578:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1280));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(2256));
    ctx.gpr[31] = (0x08A2B588u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2B588u) goto L_08A2B588;
    return;
L_08A2B588:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1296));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(144));
    ctx.gpr[31] = (0x08A2B5B8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2B5B8u) goto L_08A2B5B8;
    return;
L_08A2B5B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B5CC;
      }
      goto L_08A2B5C4;
    }
L_08A2B5C4:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B5CC;
    }
L_08A2B5CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2B5F0;
      }
      goto L_08A2B5E8;
    }
L_08A2B5E8:
    ctx.gpr[4] = (16400u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A2B5F0;
L_08A2B5F0:
    ctx.gpr[31] = (0x08A2B5F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B5F8u) goto L_08A2B5F8;
    return;
L_08A2B5F8:
    ctx.gpr[31] = (0x08A2B600u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 521u, 0x08A1ECF0u>(ctx, &aot_mem) && ctx.pc == 0x08A2B600u) goto L_08A2B600;
    return;
L_08A2B600:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B620;
      }
      goto L_08A2B608;
    }
L_08A2B608:
    ctx.gpr[31] = (0x08A2B610u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B610u) goto L_08A2B610;
    return;
L_08A2B610:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B620;
    }
L_08A2B620:
    ctx.gpr[31] = (0x08A2B628u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B628u) goto L_08A2B628;
    return;
L_08A2B628:
    ctx.gpr[31] = (0x08A2B630u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 522u, 0x08A1ECFCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B630u) goto L_08A2B630;
    return;
L_08A2B630:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B678;
      }
      goto L_08A2B63C;
    }
L_08A2B63C:
    ctx.gpr[31] = (0x08A2B644u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2B644u) goto L_08A2B644;
    return;
L_08A2B644:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B66C;
      }
      goto L_08A2B654;
    }
L_08A2B654:
    ctx.gpr[31] = (0x08A2B65Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2B65Cu) goto L_08A2B65C;
    return;
L_08A2B65C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B678;
      }
      goto L_08A2B66C;
    }
L_08A2B66C:
    ctx.gpr[16] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B67C;
      }
      goto L_08A2B678;
    }
L_08A2B678:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7240)));
    goto L_08A2B67C;
L_08A2B67C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1280)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1284)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x08A2B694u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 467u, 0x08A1AF60u>(ctx, &aot_mem) && ctx.pc == 0x08A2B694u) goto L_08A2B694;
    return;
L_08A2B694:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1296)));
    ctx.gpr[31] = (0x08A2B6A4u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1300)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 500u, 0x08A1B180u>(ctx, &aot_mem) && ctx.pc == 0x08A2B6A4u) goto L_08A2B6A4;
    return;
L_08A2B6A4:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1976))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[26] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 28u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B6D4;
      }
      goto L_08A2B6C4;
    }
L_08A2B6C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B758;
      }
      goto L_08A2B6D4;
    }
L_08A2B6D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2092)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B710;
      }
      goto L_08A2B6E0;
    }
L_08A2B6E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 35u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B758;
      }
      goto L_08A2B710;
    }
L_08A2B710:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[24]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2B758;
      }
      goto L_08A2B720;
    }
L_08A2B720:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B758;
      }
      goto L_08A2B728;
    }
L_08A2B728:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 28u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B744;
      }
      goto L_08A2B738;
    }
L_08A2B738:
    ctx.gpr[4] = (16544u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A2B750;
      }
      goto L_08A2B744;
    }
L_08A2B744:
    ctx.gpr[4] = (16563u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A2B750;
L_08A2B750:
    ctx.gpr[4] = (0u | 35u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2B758;
L_08A2B758:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 35u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B89C;
      }
      goto L_08A2B768;
    }
L_08A2B768:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7244)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B774;
    }
L_08A2B774:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1360), 0u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1312));
    ctx.gpr[31] = (0x08A2B784u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2B784u) goto L_08A2B784;
    return;
L_08A2B784:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A2B790u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2B790u) goto L_08A2B790;
    return;
L_08A2B790:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1312)));
    ctx.gpr[31] = (0x08A2B79Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 460u, 0x08A1AEBCu>(ctx, &aot_mem) && ctx.pc == 0x08A2B79Cu) goto L_08A2B79C;
    return;
L_08A2B79C:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1312), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1316)));
    ctx.gpr[31] = (0x08A2B7B4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 458u, 0x08A1AE3Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B7B4u) goto L_08A2B7B4;
    return;
L_08A2B7B4:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[24] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1320)));
    ctx.gpr[4] = (16275u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1320), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2B7E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2B7E0u) goto L_08A2B7E0;
    return;
L_08A2B7E0:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1328));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1360));
    ctx.gpr[3] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08A2B81Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2B81Cu) goto L_08A2B81C;
    return;
L_08A2B81C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B868;
      }
      goto L_08A2B824;
    }
L_08A2B824:
    ctx.gpr[31] = (0x08A2B82Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1328));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 499u, 0x08A1B178u>(ctx, &aot_mem) && ctx.pc == 0x08A2B82Cu) goto L_08A2B82C;
    return;
L_08A2B82C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1376));
    ctx.gpr[31] = (0x08A2B838u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 473u, 0x08A1AFB8u>(ctx, &aot_mem) && ctx.pc == 0x08A2B838u) goto L_08A2B838;
    return;
L_08A2B838:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1392));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2B850u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2B850u) goto L_08A2B850;
    return;
L_08A2B850:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A2B860u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A2B860u) goto L_08A2B860;
    return;
L_08A2B860:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B88C;
      }
      goto L_08A2B868;
    }
L_08A2B868:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1408));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2B87Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2B87Cu) goto L_08A2B87C;
    return;
L_08A2B87C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1312));
    ctx.gpr[31] = (0x08A2B88Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08A2B88Cu) goto L_08A2B88C;
    return;
L_08A2B88C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7244), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B8A0;
      }
      goto L_08A2B89C;
    }
L_08A2B89C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7244), static_cast<std::uint8_t>(0u));
    goto L_08A2B8A0;
L_08A2B8A0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A2B8D8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2B8D8u) goto L_08A2B8D8;
    return;
L_08A2B8D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B8F4;
      }
      goto L_08A2B8E8;
    }
L_08A2B8E8:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7243), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B908;
      }
      goto L_08A2B8F4;
    }
L_08A2B8F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7243)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B908;
      }
      goto L_08A2B900;
    }
L_08A2B900:
    ctx.gpr[16] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7243), static_cast<std::uint8_t>(0u));
    goto L_08A2B908;
L_08A2B908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7132)));
    ctx.gpr[5] = (0u | 65u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B960;
      }
      goto L_08A2B918;
    }
L_08A2B918:
    ctx.gpr[31] = (0x08A2B920u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2B920u) goto L_08A2B920;
    return;
L_08A2B920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B960;
      }
      goto L_08A2B930;
    }
L_08A2B930:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2B958;
      }
      goto L_08A2B948;
    }
L_08A2B948:
    ctx.gpr[31] = (0x08A2B950u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 493u, 0x08A1B124u>(ctx, &aot_mem) && ctx.pc == 0x08A2B950u) goto L_08A2B950;
    return;
L_08A2B950:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2B964;
      }
      goto L_08A2B958;
    }
L_08A2B958:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08A2B964;
      }
      goto L_08A2B960;
    }
L_08A2B960:
    ctx.gpr[18] = (0u | 0u);
    goto L_08A2B964;
L_08A2B964:
    ctx.gpr[31] = (0x08A2B96Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2B96Cu) goto L_08A2B96C;
    return;
L_08A2B96C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7132), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2B9BC;
      }
      goto L_08A2B980;
    }
L_08A2B980:
    ctx.gpr[4] = (0u | 32u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7136), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(275), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2B9DC;
      }
      goto L_08A2B9BC;
    }
L_08A2B9BC:
    ctx.gpr[31] = (0x08A2B9C4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2B9C4u) goto L_08A2B9C4;
    return;
L_08A2B9C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2B9DC;
      }
      goto L_08A2B9D4;
    }
L_08A2B9D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7136)));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2B9DC;
L_08A2B9DC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08A2BA08u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2BA08u) goto L_08A2BA08;
    return;
L_08A2BA08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BBD8;
      }
      goto L_08A2BA18;
    }
L_08A2BA18:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 29u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BA54;
      }
      goto L_08A2BA48;
    }
L_08A2BA48:
    ctx.gpr[4] = (0u | 29u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2BBD8;
      }
      goto L_08A2BA54;
    }
L_08A2BA54:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A2BA60u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 494u, 0x08A1B138u>(ctx, &aot_mem) && ctx.pc == 0x08A2BA60u) goto L_08A2BA60;
    return;
L_08A2BA60:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BB4C;
      }
      goto L_08A2BA68;
    }
L_08A2BA68:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BB4C;
      }
      goto L_08A2BA80;
    }
L_08A2BA80:
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
      if (branch_taken) {
          goto L_08A2BB38;
      }
      goto L_08A2BA94;
    }
L_08A2BA94:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2BAA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 157u, 0x08A1CD98u>(ctx, &aot_mem) && ctx.pc == 0x08A2BAA0u) goto L_08A2BAA0;
    return;
L_08A2BAA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 54u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1424));
      if (branch_taken) {
          goto L_08A2BB38;
      }
      goto L_08A2BAB0;
    }
L_08A2BAB0:
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A2BAC0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2BAC0u) goto L_08A2BAC0;
    return;
L_08A2BAC0:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A2BACCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 480u, 0x08A1B070u>(ctx, &aot_mem) && ctx.pc == 0x08A2BACCu) goto L_08A2BACC;
    return;
L_08A2BACC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08A2BADCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 394u, 0x08A1A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A2BADCu) goto L_08A2BADC;
    return;
L_08A2BADC:
    ctx.gpr[31] = (0x08A2BAE4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 476u, 0x08A1B010u>(ctx, &aot_mem) && ctx.pc == 0x08A2BAE4u) goto L_08A2BAE4;
    return;
L_08A2BAE4:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2BB38;
      }
      goto L_08A2BAFC;
    }
L_08A2BAFC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (0u | 32u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(275), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BB4C;
      }
      goto L_08A2BB38;
    }
L_08A2BB38:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BA80;
      }
      goto L_08A2BB4C;
    }
L_08A2BB4C:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BBD8;
      }
      goto L_08A2BB54;
    }
L_08A2BB54:
    ctx.gpr[31] = (0x08A2BB5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2BB5Cu) goto L_08A2BB5C;
    return;
L_08A2BB5C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BBA8;
      }
      goto L_08A2BB64;
    }
L_08A2BB64:
    ctx.gpr[31] = (0x08A2BB6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2BB6Cu) goto L_08A2BB6C;
    return;
L_08A2BB6C:
    ctx.gpr[31] = (0x08A2BB74u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 523u, 0x08A1ED04u>(ctx, &aot_mem) && ctx.pc == 0x08A2BB74u) goto L_08A2BB74;
    return;
L_08A2BB74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BBA8;
      }
      goto L_08A2BB7C;
    }
L_08A2BB7C:
    ctx.gpr[31] = (0x08A2BB84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2BB84u) goto L_08A2BB84;
    return;
L_08A2BB84:
    ctx.gpr[31] = (0x08A2BB8Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 523u, 0x08A1ED04u>(ctx, &aot_mem) && ctx.pc == 0x08A2BB8Cu) goto L_08A2BB8C;
    return;
L_08A2BB8C:
    ctx.gpr[31] = (0x08A2BB94u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 507u, 0x08A1B1F8u>(ctx, &aot_mem) && ctx.pc == 0x08A2BB94u) goto L_08A2BB94;
    return;
L_08A2BB94:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A2BBA8;
      }
      goto L_08A2BBA0;
    }
L_08A2BBA0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2069), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A2BBA8;
L_08A2BBA8:
    ctx.gpr[4] = (0u | 29u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(275), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A2BBD8;
L_08A2BBD8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2016)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BF04;
      }
      goto L_08A2BBE8;
    }
L_08A2BBE8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BBF8;
    }
L_08A2BBF8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 34u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC08;
    }
L_08A2BC08:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC18;
    }
L_08A2BC18:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC28;
    }
L_08A2BC28:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC38;
    }
L_08A2BC38:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 47u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC48;
    }
L_08A2BC48:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC58;
    }
L_08A2BC58:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 28u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC68;
    }
L_08A2BC68:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 35u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC78;
    }
L_08A2BC78:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC88;
    }
L_08A2BC88:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BC98;
    }
L_08A2BC98:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BCA8;
    }
L_08A2BCA8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7580)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BCBC;
      }
      goto L_08A2BCB4;
    }
L_08A2BCB4:
    ctx.gpr[31] = (0x08A2BCBCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 189u, 0x08A1D210u>(ctx, &aot_mem) && ctx.pc == 0x08A2BCBCu) goto L_08A2BCBC;
    return;
L_08A2BCBC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2848))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(112), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2068), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(275), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(528));
    ctx.gpr[31] = (0x08A2BD04u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(2272));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2BD04u) goto L_08A2BD04;
    return;
L_08A2BD04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(224), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(544));
    ctx.gpr[31] = (0x08A2BD38u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2BD38u) goto L_08A2BD38;
    return;
L_08A2BD38:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(560));
    ctx.gpr[31] = (0x08A2BD64u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(2304));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2BD64u) goto L_08A2BD64;
    return;
L_08A2BD64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(272), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
        goto L_08A2BDA0;
    }
    goto L_08A2BD94;
L_08A2BD94:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A2BDA0;
      }
      goto L_08A2BDA0;
    }
L_08A2BDA0:
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(576));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1440));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A2BDD4u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 472u, 0x08A1AFA4u>(ctx, &aot_mem) && ctx.pc == 0x08A2BDD4u) goto L_08A2BDD4;
    return;
L_08A2BDD4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A2BDE0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 483u, 0x08A9352Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2BDE0u) goto L_08A2BDE0;
    return;
L_08A2BDE0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BE50;
      }
      goto L_08A2BDE8;
    }
L_08A2BDE8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(576));
      if (branch_taken) {
          goto L_08A2BE20;
      }
      goto L_08A2BE14;
    }
L_08A2BE14:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A2BE24;
      }
      goto L_08A2BE20;
    }
L_08A2BE20:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    goto L_08A2BE24;
L_08A2BE24:
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(576));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A2BE50u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 479u, 0x08A1B060u>(ctx, &aot_mem) && ctx.pc == 0x08A2BE50u) goto L_08A2BE50;
    return;
L_08A2BE50:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2016), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(275), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BE94;
      }
      goto L_08A2BE88;
    }
L_08A2BE88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    ctx.gpr[31] = (0x08A2BE94u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1984));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2BE94u) goto L_08A2BE94;
    return;
L_08A2BE94:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(224)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BEEC;
      }
      goto L_08A2BEC0;
    }
L_08A2BEC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(224)));
    ctx.gpr[31] = (0x08A2BEECu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(224));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08A2BEECu) goto L_08A2BEEC;
    return;
L_08A2BEEC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2128)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2132), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2184)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2092), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2649), static_cast<std::uint8_t>(0u));
    goto L_08A2BF04;
L_08A2BF04:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4245)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BF18;
      }
      goto L_08A2BF10;
    }
L_08A2BF10:
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(7128), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A2BF18;
L_08A2BF18:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BF84;
      }
      goto L_08A2BF28;
    }
L_08A2BF28:
    ctx.gpr[31] = (0x08A2BF30u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1984)));
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 493u, 0x08A1B124u>(ctx, &aot_mem) && ctx.pc == 0x08A2BF30u) goto L_08A2BF30;
    return;
L_08A2BF30:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A2BF60;
      }
      goto L_08A2BF38;
    }
L_08A2BF38:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1972)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2BF84;
      }
      goto L_08A2BF54;
    }
L_08A2BF54:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1965), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A2BF84;
      }
      goto L_08A2BF60;
    }
L_08A2BF60:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1944)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A2BF84;
      }
      goto L_08A2BF7C;
    }
L_08A2BF7C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1964), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A2BF84;
L_08A2BF84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2075)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      goto L_08A2BF94;
    }
L_08A2BF94:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 29u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      goto L_08A2BFA4;
    }
L_08A2BFA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 29u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      goto L_08A2BFB4;
    }
L_08A2BFB4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 23u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      goto L_08A2BFC4;
    }
L_08A2BFC4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 28u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      goto L_08A2BFD4;
    }
L_08A2BFD4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      goto L_08A2BFE4;
    }
L_08A2BFE4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      goto L_08A2BFF4;
    }
L_08A2BFF4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7128))))));
    ctx.gpr[5] = (0u | 35u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 18u, 0x08A2C10Cu>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 1u, 0x08A2C004u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0137(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0137_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_137(Runtime &runtime) {
    runtime.register_generated_unit(137u, 0x08A28000u, 16384u, &recomp_unit_0137, &recomp_unit_0137_entry);
    runtime.register_function(0x08A28000u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2800Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28038u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28040u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2804Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28074u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28090u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A280F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28110u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28118u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28120u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28140u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28148u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28160u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28168u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28170u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28178u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28180u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28190u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2819Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A281A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A281B0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A281C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A281CCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A281E4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A281F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28208u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28210u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28224u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28230u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28238u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28260u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28274u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2828Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A282F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2830Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28318u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28324u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28350u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28358u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28368u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28378u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28380u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28398u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A283A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A283B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A283C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A283C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A283D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A283F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A283F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28410u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28418u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28420u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28428u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28430u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2843Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28448u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28450u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2845Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2846Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28478u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2848Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A284A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A284B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A284C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A284E4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A284ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28500u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2850Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28514u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2853Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28550u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28568u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2857Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28584u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28590u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28598u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A285A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A285B0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A285B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A285C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A285CCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A285E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A285F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28600u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2862Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28634u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28644u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28658u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28668u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28678u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28684u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28694u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A286ACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A286B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A286BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A286C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A286D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A286E4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A286ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28704u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2870Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28714u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28734u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2873Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28754u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2875Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28764u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28770u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2877Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28784u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2878Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28794u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A287A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A287ACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A287BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A287D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A287E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A287F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28808u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28824u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28830u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28848u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28854u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28860u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28874u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28880u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28898u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A288A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A288C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A288D8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A288ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A288F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28900u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28908u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28910u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28918u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28924u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2892Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28934u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28940u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28944u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28960u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2896Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28978u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A289A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A289ACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A289BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A289CCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A289D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A289ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A289F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A0Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A14u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A1Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A24u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A50u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A68u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A70u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A88u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A90u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28A98u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28AA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28AA8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28AB4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28ABCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28AC4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28AD0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28AE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28AFCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B04u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B10u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B1Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B44u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B5Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B68u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B74u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B88u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28B94u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28BACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28BBCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28BD4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28BECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C00u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C08u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C14u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C1Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C24u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C2Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C40u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C58u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C74u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C80u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28C8Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28CB8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28CC0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28CD0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28CE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28CE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D00u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D08u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D20u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D28u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D30u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D4Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D5Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D64u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28D84u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DB0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DB8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DC0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DD8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DF0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28DF8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E00u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E2Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E34u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E3Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E5Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E64u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E6Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E74u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28E7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28EA8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28EB0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28EB8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28ED0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28ED8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28EE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28EE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28EF0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28EF8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F24u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F2Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F34u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F4Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F5Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F64u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F6Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28F74u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FA8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FB0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FC8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FD0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FD8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A28FF0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2901Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29024u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2902Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29044u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2904Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29054u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2905Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29064u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2906Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29074u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2908Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29094u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A290C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29190u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2919Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A291C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A291E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A291E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A291F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29204u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29208u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29214u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29224u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29230u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29238u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29240u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2924Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29250u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29260u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29268u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29280u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29294u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A292A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A292B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A292CCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A292F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A292F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2930Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29310u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29318u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29320u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29334u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2933Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29350u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29358u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29368u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29378u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29380u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A293F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29404u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29414u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29424u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29428u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29430u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2945Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29470u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2948Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29498u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A294A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A294B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A294C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A294DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A294E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29500u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2950Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29518u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29534u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2954Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29554u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29568u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29570u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29584u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29588u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29594u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2959Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295ACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295D8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A295FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29600u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2961Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29628u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29634u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29644u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29648u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29654u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29664u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29684u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29694u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A296F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29700u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29708u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29734u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2980Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2987Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A298F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29900u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29980u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29988u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2998Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29994u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A299A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A299B0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29A04u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29A14u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29A48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29A54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29A84u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29AACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29AE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29AF0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29B04u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29B3Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29B48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29B50u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29B74u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29BE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29C28u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29C68u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29C7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29C90u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29E78u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29ED4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29EE4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29EECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F10u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F18u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F40u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F50u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F64u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F88u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29F90u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29FA8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29FBCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29FDCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A29FF4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A008u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A028u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A038u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A04Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A09Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A0BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A0D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A0E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A0E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A0F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A0FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A10Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A11Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A12Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A13Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A150u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A15Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A168u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A174u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A180u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A18Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A198u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1ACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1D8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A1FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A210u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A22Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A24Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A268u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A288u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A2A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A2C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A2DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A2E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A2FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A304u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A310u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A318u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A320u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A328u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A334u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A33Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A344u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A354u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A35Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A374u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A380u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A390u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3B0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3D8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A3E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A400u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A40Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A430u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A43Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A448u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A46Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A478u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A484u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A4B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A4BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A4E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A4ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A4F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A518u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A51Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A524u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A530u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A548u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A554u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A578u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A584u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A590u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A5B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A5B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A5D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A5ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A5F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A63Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A664u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A66Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A674u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A69Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A6A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A6B0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A6DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A6E4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A6ECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A6F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A6FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A704u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A70Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A71Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A72Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A730u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A738u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A744u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A750u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A75Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A768u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A77Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A798u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A7A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A7C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A7D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A7F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A800u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A81Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A82Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A848u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A854u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A85Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A864u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A874u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A880u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A888u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A894u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A8A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A8B0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A8C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A8D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A8F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A904u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A910u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A934u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A940u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A94Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A978u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A984u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A9A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A9B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A9C0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A9E4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A9F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2A9FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AA14u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AA20u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AA44u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AA50u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AA5Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AA80u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AA84u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AAA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AAB8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AAC0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB0Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB18u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB20u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB28u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB34u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB40u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB4Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB60u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB6Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB8Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AB98u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ABA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ABACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ABBCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ABF4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ABFCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC04u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC14u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC1Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC28u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC4Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AC84u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ACE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ACECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ACFCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AD04u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AD1Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AD28u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AD38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AD48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AD74u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AD88u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ADA8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ADB8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ADC0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ADF0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2ADF8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE0Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE2Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE3Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE50u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE80u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE88u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE8Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AE94u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AEA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AEACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AEE4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AEF0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AEF8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF08u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF10u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF1Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF30u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF3Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF5Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF68u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF70u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF84u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AF90u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AFA4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AFB0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AFC4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AFD4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AFE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2AFFCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B008u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B010u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B018u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B020u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B04Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B084u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B094u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B0A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B0A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B0C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B0D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B0E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B0E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B0F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B10Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B11Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B128u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B130u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B13Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B154u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B164u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B170u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B18Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B194u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B1A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B1A8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B1B0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B1DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B1F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B208u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B210u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B224u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B234u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B23Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B244u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B250u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B260u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B270u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B280u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B294u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B2A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B2ACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B2B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B2C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B2D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B2D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B2FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B304u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B32Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B338u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B344u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B370u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B38Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B394u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B39Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3ACu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3C8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B3FCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B404u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B414u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B424u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B434u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B444u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B454u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B464u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B474u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B49Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B4A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B4D0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B4E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B4F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B518u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B520u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B52Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B538u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B544u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B554u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B56Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B578u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B588u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B5B8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B5C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B5CCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B5E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B5F0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B5F8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B600u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B608u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B610u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B620u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B628u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B630u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B63Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B644u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B654u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B65Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B66Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B678u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B67Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B694u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B6A4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B6C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B6D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B6E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B710u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B720u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B728u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B738u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B744u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B750u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B758u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B768u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B774u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B784u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B790u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B79Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B7B4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B7E0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B81Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B824u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B82Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B838u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B850u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B860u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B868u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B87Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B88Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B89Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B8A0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B8D8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B8E8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B8F4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B900u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B908u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B918u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B920u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B930u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B948u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B950u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B958u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B960u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B964u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B96Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B980u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B9BCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B9C4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B9D4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2B9DCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA08u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA18u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA60u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA68u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA80u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BA94u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BAA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BAB0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BAC0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BACCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BADCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BAE4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BAFCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB4Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB5Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB64u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB6Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB74u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB84u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB8Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BB94u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BBA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BBA8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BBD8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BBE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BBF8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC08u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC18u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC28u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC48u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC58u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC68u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC78u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC88u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BC98u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BCA8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BCB4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BCBCu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BD04u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BD38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BD64u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BD94u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BDA0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BDD4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BDE0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BDE8u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BE14u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BE20u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BE24u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BE50u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BE88u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BE94u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BEC0u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BEECu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF04u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF10u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF18u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF28u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF30u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF38u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF54u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF60u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF7Cu, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF84u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BF94u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BFA4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BFB4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BFC4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BFD4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BFE4u, &recomp_unit_0137, "recomp_unit_0137");
    runtime.register_function(0x08A2BFF4u, &recomp_unit_0137, "recomp_unit_0137");
}
} // namespace psprecomp
