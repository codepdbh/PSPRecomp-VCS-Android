#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0185[4094] = {
    1, 0, 2, 0, 3, 0, 0, 0, 4, 0, 5, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 9, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0,
    11, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 13, 0, 14, 0, 15, 0, 0, 16, 0, 0, 17, 0, 18, 0, 19, 0, 0, 0, 0, 0, 20,
    0, 21, 0, 0, 0, 22, 0, 0, 23, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 25, 0, 0, 26, 0, 0, 27, 0, 28, 0, 0, 0, 0,
    0, 0, 0, 29, 0, 30, 0, 0, 0, 31, 0, 0, 32, 0, 33, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0,
    0, 0, 36, 0, 37, 0, 0, 0, 0, 38, 0, 39, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0,
    0, 0, 0, 42, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 45, 0, 46, 0, 0, 0, 0, 0, 0, 0,
    0, 47, 0, 0, 0, 0, 0, 48, 0, 0, 0, 49, 0, 0, 0, 50, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 53, 0, 54, 55, 0, 0, 56, 0, 57, 0, 0, 0, 58, 0, 0, 0, 59, 0, 60,
    0, 0, 61, 0, 0, 62, 0, 63, 0, 64, 0, 0, 65, 0, 0, 0, 66, 0, 0, 0, 0, 0, 67, 0, 0, 0, 68, 0, 0, 0, 69, 0,
    70, 0, 0, 71, 0, 0, 72, 0, 73, 0, 74, 0, 75, 0, 0, 0, 0, 76, 0, 0, 0, 77, 0, 78, 0, 0, 79, 0, 0, 80, 0, 81,
    0, 82, 83, 0, 0, 0, 84, 0, 0, 0, 85, 0, 86, 0, 0, 87, 0, 0, 88, 0, 89, 0, 90, 91, 0, 0, 0, 92, 0, 0, 0, 93,
    0, 94, 0, 0, 95, 0, 0, 96, 0, 97, 0, 98, 99, 0, 0, 0, 100, 0, 0, 0, 101, 0, 102, 0, 0, 103, 0, 0, 104, 0, 105, 0,
    106, 107, 0, 0, 0, 108, 0, 0, 0, 109, 0, 110, 0, 0, 111, 0, 0, 112, 0, 113, 0, 114, 115, 0, 0, 0, 116, 0, 0, 0, 117, 0,
    118, 0, 0, 119, 0, 0, 120, 0, 121, 0, 122, 0, 123, 0, 0, 0, 124, 0, 0, 0, 125, 0, 126, 0, 0, 127, 0, 0, 128, 0, 129, 0,
    130, 0, 131, 0, 132, 0, 0, 133, 0, 0, 0, 134, 0, 0, 135, 0, 136, 0, 0, 0, 0, 0, 0, 137, 138, 0, 139, 0, 0, 140, 0, 0,
    0, 141, 0, 142, 0, 143, 0, 144, 0, 0, 0, 145, 146, 0, 147, 0, 0, 0, 0, 0, 148, 0, 149, 0, 0, 0, 150, 0, 151, 0, 0, 0,
    0, 152, 0, 0, 0, 0, 0, 0, 0, 0, 153, 0, 154, 0, 0, 155, 0, 0, 0, 156, 0, 0, 157, 0, 0, 0, 158, 0, 0, 159, 0, 0,
    160, 0, 161, 0, 0, 0, 162, 0, 163, 0, 0, 0, 0, 0, 164, 0, 0, 0, 0, 0, 165, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 167,
    0, 0, 0, 0, 0, 0, 0, 168, 0, 0, 0, 0, 0, 169, 0, 0, 170, 0, 171, 0, 0, 0, 0, 0, 0, 172, 173, 0, 174, 0, 0, 175,
    0, 0, 0, 0, 176, 0, 0, 0, 177, 0, 0, 178, 0, 0, 179, 0, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 181, 0, 0, 182, 0, 183, 0, 184, 0, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 186,
    0, 0, 0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 189, 0, 0,
    0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 191, 0, 0, 0, 192, 0, 0, 0, 193, 0, 0, 194, 0, 195, 0, 0, 0, 196, 0, 197, 0, 0,
    0, 198, 0, 199, 0, 0, 0, 200, 0, 0, 0, 201, 0, 0, 202, 0, 203, 0, 0, 204, 0, 0, 0, 205, 0, 206, 0, 0, 207, 0, 0, 0,
    208, 0, 209, 0, 0, 210, 0, 0, 0, 211, 0, 212, 0, 0, 213, 0, 0, 0, 214, 0, 215, 0, 0, 216, 0, 0, 0, 217, 0, 218, 0, 0,
    219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 221, 0, 0, 0, 0, 0, 222, 0, 223, 0, 224, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0,
    0, 0, 227, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 230, 0, 0, 0, 0, 231, 0, 232,
    0, 233, 0, 234, 0, 0, 0, 0, 0, 235, 0, 0, 236, 0, 237, 0, 0, 238, 0, 0, 239, 0, 0, 240, 0, 241, 0, 0, 0, 242, 0, 243,
    0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 245, 246, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 247,
    0, 248, 0, 0, 0, 249, 0, 250, 0, 0, 0, 0, 0, 251, 0, 252, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 257, 0, 0, 0, 258, 0, 259, 0, 260, 0, 261, 262, 0, 0, 0, 263, 0, 0, 264, 0, 0, 265, 0, 266, 0, 267,
    268, 0, 0, 0, 0, 269, 0, 0, 0, 0, 270, 0, 0, 0, 271, 0, 272, 0, 0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 274, 0, 0, 0,
    0, 275, 0, 0, 0, 0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 0, 278, 0, 0, 279, 0, 0, 0, 280,
    0, 0, 0, 281, 0, 282, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 0, 285, 0, 286, 0, 287, 0, 0, 0, 288, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 289, 0, 0, 0, 0, 0, 0, 290, 0, 0, 0, 0, 0, 0, 291, 0, 0, 292,
    0, 0, 0, 0, 293, 0, 0, 0, 294, 0, 0, 0, 0, 295, 0, 0, 0, 296, 0, 297, 0, 298, 0, 0, 0, 299, 0, 300, 0, 301, 0, 302,
    0, 0, 0, 303, 0, 0, 304, 0, 0, 0, 0, 0, 305, 0, 0, 306, 0, 0, 307, 0, 308, 0, 309, 0, 310, 0, 311, 0, 0, 0, 0, 0,
    312, 0, 0, 0, 0, 0, 313, 0, 314, 0, 0, 0, 0, 0, 0, 0, 0, 0, 315, 0, 316, 0, 317, 0, 0, 318, 0, 319, 0, 0, 320, 0,
    321, 0, 0, 322, 0, 323, 0, 0, 0, 0, 324, 0, 0, 0, 0, 0, 325, 326, 0, 0, 0, 0, 0, 327, 0, 328, 0, 329, 0, 0, 0, 0,
    330, 0, 331, 0, 0, 332, 0, 333, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 336, 0, 0, 337, 0, 0, 0, 0, 338, 0, 339, 0, 340, 0, 341, 0, 0, 0, 0, 342, 0, 0, 343, 0, 344, 0, 0,
    345, 0, 346, 0, 347, 0, 348, 0, 349, 0, 0, 350, 0, 0, 351, 0, 352, 0, 0, 0, 353, 0, 0, 0, 0, 0, 0, 0, 354, 0, 0, 355,
    0, 0, 0, 0, 356, 0, 0, 0, 357, 0, 0, 0, 0, 358, 0, 0, 0, 359, 0, 360, 0, 361, 0, 0, 0, 362, 0, 363, 0, 364, 0, 365,
    0, 0, 366, 0, 367, 368, 0, 369, 0, 0, 0, 0, 0, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0, 0, 0, 0, 0, 0,
    372, 0, 0, 0, 373, 0, 0, 374, 0, 0, 375, 0, 376, 377, 0, 0, 378, 0, 0, 0, 0, 379, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    380, 0, 0, 381, 0, 0, 0, 0, 382, 383, 0, 0, 0, 0, 384, 0, 385, 0, 386, 0, 0, 0, 0, 387, 0, 0, 0, 388, 0, 0, 0, 0,
    0, 0, 389, 0, 0, 390, 0, 0, 0, 0, 391, 0, 0, 0, 392, 0, 0, 0, 0, 393, 0, 0, 0, 394, 0, 395, 0, 396, 0, 0, 0, 397,
    0, 398, 0, 399, 0, 400, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 401, 0, 0, 402, 0, 403, 0, 0, 0, 404, 0, 0, 0, 405,
    0, 0, 0, 0, 0, 0, 406, 0, 0, 407, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 0, 409, 0, 0, 0, 0,
    0, 0, 0, 410, 0, 411, 0, 0, 0, 0, 0, 0, 412, 0, 0, 413, 0, 414, 0, 415, 0, 416, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 418, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 421, 0, 0, 422, 0, 0, 0,
    0, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 424, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 425, 0, 426, 427, 0,
    0, 0, 428, 0, 429, 430, 0, 0, 0, 431, 0, 432, 0, 0, 0, 433, 0, 434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 435, 0, 436, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 437, 0, 0, 438, 0, 0, 0, 0, 0, 0, 0, 0, 439, 0, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 441, 0, 442, 0, 0, 443, 444, 0, 445, 0, 446, 0, 447, 0, 0, 0, 448, 0, 0, 0, 0, 0, 449, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 450, 0, 451, 0, 0, 452, 0, 0, 0, 0, 0, 0, 453, 0, 454, 0, 0, 0, 0, 0, 455, 0, 456, 0,
    0, 457, 0, 0, 458, 0, 459, 0, 0, 0, 460, 0, 461, 0, 0, 462, 0, 463, 0, 464, 0, 0, 0, 0, 0, 0, 0, 0, 0, 465, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 466, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 468, 0, 0, 0,
    0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 470, 0, 471, 0, 0, 0, 0, 472, 0, 0, 473, 0,
    0, 0, 474, 0, 0, 0, 0, 0, 0, 0, 0, 475, 0, 0, 476, 0, 477, 0, 478, 0, 0, 479, 0, 0, 480, 0, 481, 482, 0, 0, 483, 0,
    484, 0, 485, 486, 487, 0, 0, 0, 488, 0, 0, 0, 0, 0, 489, 0, 490, 0, 491, 0, 492, 0, 493, 0, 494, 0, 495, 0, 496, 0, 497, 0,
    498, 0, 499, 0, 500, 0, 501, 0, 502, 0, 503, 0, 504, 0, 505, 0, 0, 0, 0, 0, 0, 0, 506, 0, 507, 0, 508, 0, 0, 0, 0, 509,
    0, 510, 0, 511, 0, 512, 0, 513, 0, 514, 0, 0, 0, 0, 0, 515, 0, 516, 0, 517, 0, 518, 0, 0, 0, 519, 0, 0, 0, 0, 520, 0,
    0, 0, 0, 0, 0, 0, 0, 521, 0, 0, 0, 522, 0, 0, 523, 524, 525, 0, 0, 0, 0, 0, 526, 0, 0, 0, 527, 0, 528, 0, 0, 0,
    0, 0, 529, 530, 0, 531, 0, 0, 0, 0, 0, 532, 0, 0, 0, 0, 533, 0, 534, 535, 0, 0, 0, 0, 536, 0, 537, 0, 538, 0, 0, 0,
    0, 0, 0, 0, 539, 0, 0, 540, 0, 541, 542, 0, 543, 0, 0, 0, 544, 545, 0, 0, 0, 0, 0, 546, 0, 547, 0, 548, 0, 549, 0, 550,
    0, 551, 0, 552, 0, 553, 0, 0, 0, 0, 0, 0, 0, 554, 0, 0, 555, 0, 556, 557, 0, 558, 0, 0, 0, 559, 560, 0, 0, 0, 0, 0,
    561, 0, 562, 0, 563, 0, 564, 0, 565, 0, 566, 0, 567, 0, 568, 0, 0, 0, 569, 0, 0, 570, 0, 571, 572, 0, 573, 0, 574, 575, 0, 0,
    0, 576, 0, 577, 0, 578, 0, 579, 0, 580, 0, 581, 0, 582, 0, 583, 0, 0, 0, 584, 0, 0, 0, 0, 0, 0, 585, 0, 0, 0, 586, 0,
    587, 0, 588, 0, 0, 589, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 590, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 591, 592, 0, 593, 0, 0, 0, 594, 0, 595,
    0, 0, 0, 0, 596, 0, 0, 0, 597, 0, 0, 0, 0, 0, 0, 0, 598, 0, 0, 599, 0, 0, 600, 0, 0, 0, 0, 601, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 602, 0, 0, 603, 604, 0, 0, 0, 605, 606, 0, 0, 607, 0, 608, 0, 609, 0, 0, 610, 0, 0, 611, 0, 0, 612, 0,
    613, 0, 614, 615, 0, 0, 616, 0, 617, 618, 0, 619, 0, 620, 0, 0, 621, 0, 0, 622, 0, 0, 623, 0, 624, 0, 0, 0, 0, 0, 0, 625,
    0, 0, 0, 0, 0, 0, 626, 0, 0, 627, 0, 628, 0, 0, 0, 0, 629, 0, 0, 0, 0, 0, 630, 0, 0, 631, 0, 632, 0, 633, 634, 0,
    0, 635, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 637, 0, 638, 0, 0, 0, 0, 639, 0, 0, 640, 0, 641, 0, 0, 0, 0, 0, 0, 642,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 644, 0, 0, 645, 0, 0, 646, 0, 647, 0,
    648, 0, 649, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 652, 0, 0, 653, 0, 0, 0,
    654, 0, 0, 655, 0, 0, 0, 0, 0, 0, 0, 0, 656, 0, 0, 657, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 662, 0, 0, 0, 0, 663, 0, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 0,
    666, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 668, 0, 0, 669, 0, 0, 0, 0, 0, 670, 0, 0, 0, 0, 0, 0,
    0, 0, 671, 0, 0, 0, 672, 0, 0, 0, 0, 673, 0, 0, 0, 0, 0, 0, 0, 674, 0, 675, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 676, 0, 0, 677, 0, 678, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 679, 0, 680, 0, 0, 0, 0, 681, 0, 0, 682, 0,
    0, 0, 0, 0, 0, 683, 0, 684, 0, 0, 0, 685, 686, 0, 687, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 688,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 690, 0, 0, 0, 691, 0, 0,
    692, 0, 693, 0, 694, 695, 0, 0, 0, 696, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0, 699, 0, 0, 0, 700, 0,
    0, 0, 701, 0, 0, 0, 702, 0, 0, 703, 0, 0, 0, 0, 0, 704, 0, 705, 0, 706, 0, 0, 0, 707, 0, 0, 0, 708, 0, 0, 709, 0,
    0, 710, 0, 0, 0, 711, 0, 0, 0, 0, 0, 0, 0, 712, 0, 0, 0, 713, 0, 714, 0, 0, 715, 0, 0, 0, 0, 716, 0, 717, 718, 0,
    0, 719, 0, 0, 0, 720, 0, 0, 0, 0, 721, 0, 0, 722, 0, 723, 724, 0, 0, 0, 725, 0, 0, 0, 0, 0, 726, 727, 0, 0, 0, 0,
    728, 0, 729, 0, 730, 0, 0, 0, 0, 731, 0, 732, 0, 0, 733, 0, 0, 734, 0, 735, 736, 737, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0,
    739, 0, 0, 740, 0, 0, 741, 0, 0, 0, 0, 742, 0, 743, 744, 0, 0, 745, 0, 0, 0, 746, 0, 0, 0, 0, 747, 0, 0, 748, 0, 749,
    750, 0, 0, 0, 751, 0, 0, 0, 0, 0, 0, 752, 0, 753, 0, 754, 0, 755, 756, 0, 0, 0, 0, 757, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 758, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 762, 0, 0,
    763, 0, 0, 764, 0, 765, 0, 766, 0, 767, 0, 0, 768, 0, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    770, 0, 0, 771, 0, 772, 0, 0, 0, 0, 0, 0, 0, 0, 773, 0, 774, 0, 775, 776, 0, 0, 0, 777, 0, 0, 0, 0, 778, 0, 0, 0,
    0, 779, 0, 0, 0, 0, 0, 0, 780, 0, 0, 781, 0, 0, 0, 0, 0, 0, 0, 0, 0, 782, 0, 0, 0, 783, 0, 0, 784, 0, 0, 0,
    0, 0, 0, 785, 0, 0, 0, 786, 0, 787, 0, 788, 789, 0, 0, 790, 0, 0, 791, 0, 792, 0, 0, 0, 0, 793, 0, 794, 0, 795, 0, 0,
    796, 0, 0, 0, 0, 797, 0, 798, 0, 799, 0, 0, 0, 0, 0, 0, 0, 800, 0, 0, 0, 0, 801, 0, 802, 0, 0, 803, 804, 0, 805, 0,
    806, 0, 0, 0, 0, 0, 0, 807, 0, 808, 809, 0, 0, 810, 0, 0, 811, 0, 0, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 0, 813,
    0, 814, 0, 0, 815, 0, 0, 816, 0, 0, 0, 0, 817, 0, 0, 0, 0, 818, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 819, 0, 0, 0, 0, 820, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    822, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 823, 0, 0, 0, 824, 0, 0, 0, 0, 0, 0, 0, 0, 825, 0,
    826, 0, 0, 0, 827, 0, 0, 828, 0, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 0, 0, 0, 831, 0,
    832, 0, 0, 0, 0, 0, 0, 0, 0, 0, 833, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 836, 0, 0, 0,
    837, 0, 0, 838, 0, 0, 0, 839, 0, 0, 0, 0, 840, 0, 0, 841, 0, 0, 0, 0, 0, 0, 0, 0, 842, 0, 0, 843, 0, 0, 0, 844,
    0, 845, 0, 846, 847, 0, 0, 0, 0, 0, 0, 848, 0, 849, 0, 850, 0, 851, 0, 852, 0, 0, 0, 0, 0, 0, 0, 853, 0, 0, 0, 0,
    0, 0, 854, 855, 856, 0, 0, 0, 857, 0, 0, 0, 858, 0, 0, 0, 859, 0, 0, 0, 0, 0, 0, 860, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 861, 0, 0, 862, 0, 0, 863, 0, 0, 864, 0, 0, 0, 0, 0, 0, 0, 0, 0, 865, 866, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 867, 0, 0, 0, 0, 868, 0, 0, 0, 0, 869, 870, 0, 871, 0, 0, 0, 0, 872, 0, 873, 0,
    0, 0, 0, 0, 874, 0, 875, 0, 876, 0, 877, 0, 878, 0, 879, 0, 0, 880, 0, 881, 0, 882, 0, 0, 883, 0, 0, 884, 0, 0, 885, 0,
    0, 0, 0, 0, 886, 0, 887, 0, 888, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 889, 0, 0, 0, 0, 890, 0, 0, 0, 891, 0, 0, 892, 0, 0, 0, 0, 893, 894,
    0, 895, 0, 896, 0, 897, 898, 0, 0, 0, 0, 0, 899, 0, 0, 0, 0, 0, 0, 0, 900, 0, 901, 0, 0, 902, 0, 0, 0, 903, 0, 0,
    904, 0, 0, 0, 0, 0, 905, 906, 0, 0, 907, 0, 0, 908, 0, 909, 0, 910, 911, 0, 0, 0, 912, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    913, 0, 914, 0, 0, 915, 0, 0, 916, 0, 0, 917, 0, 0, 918, 0, 0, 0, 0, 0, 0, 919, 0, 0, 920, 921, 0, 0, 0, 0, 922, 0,
    0, 0, 0, 0, 923, 0, 0, 924, 925, 0, 0, 0, 0, 926, 0, 0, 0, 0, 0, 927, 0, 0, 0, 0, 0, 0, 928, 0, 0, 929,
};
void recomp_unit_0185_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AE8000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0185[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AE8000;
    case 2u: goto L_08AE8008;
    case 3u: goto L_08AE8010;
    case 4u: goto L_08AE8020;
    case 5u: goto L_08AE8028;
    case 6u: goto L_08AE8030;
    case 7u: goto L_08AE8040;
    case 8u: goto L_08AE80C8;
    case 9u: goto L_08AE80D4;
    case 10u: goto L_08AE80EC;
    case 11u: goto L_08AE8100;
    case 12u: goto L_08AE8118;
    case 13u: goto L_08AE812C;
    case 14u: goto L_08AE8134;
    case 15u: goto L_08AE813C;
    case 16u: goto L_08AE8148;
    case 17u: goto L_08AE8154;
    case 18u: goto L_08AE815C;
    case 19u: goto L_08AE8164;
    case 20u: goto L_08AE817C;
    case 21u: goto L_08AE8184;
    case 22u: goto L_08AE8194;
    case 23u: goto L_08AE81A0;
    case 24u: goto L_08AE81BC;
    case 25u: goto L_08AE81CC;
    case 26u: goto L_08AE81D8;
    case 27u: goto L_08AE81E4;
    case 28u: goto L_08AE81EC;
    case 29u: goto L_08AE820C;
    case 30u: goto L_08AE8214;
    case 31u: goto L_08AE8224;
    case 32u: goto L_08AE8230;
    case 33u: goto L_08AE8238;
    case 34u: goto L_08AE824C;
    case 35u: goto L_08AE82F4;
    case 36u: goto L_08AE8308;
    case 37u: goto L_08AE8310;
    case 38u: goto L_08AE8324;
    case 39u: goto L_08AE832C;
    case 40u: goto L_08AE8334;
    case 41u: goto L_08AE8368;
    case 42u: goto L_08AE838C;
    case 43u: goto L_08AE83A4;
    case 44u: goto L_08AE83C0;
    case 45u: goto L_08AE83D8;
    case 46u: goto L_08AE83E0;
    case 47u: goto L_08AE8404;
    case 48u: goto L_08AE841C;
    case 49u: goto L_08AE842C;
    case 50u: goto L_08AE843C;
    case 51u: goto L_08AE8448;
    case 52u: goto L_08AE85AC;
    case 53u: goto L_08AE85B4;
    case 54u: goto L_08AE85BC;
    case 55u: goto L_08AE85C0;
    case 56u: goto L_08AE85CC;
    case 57u: goto L_08AE85D4;
    case 58u: goto L_08AE85E4;
    case 59u: goto L_08AE85F4;
    case 60u: goto L_08AE85FC;
    case 61u: goto L_08AE8608;
    case 62u: goto L_08AE8614;
    case 63u: goto L_08AE861C;
    case 64u: goto L_08AE8624;
    case 65u: goto L_08AE8630;
    case 66u: goto L_08AE8640;
    case 67u: goto L_08AE8658;
    case 68u: goto L_08AE8668;
    case 69u: goto L_08AE8678;
    case 70u: goto L_08AE8680;
    case 71u: goto L_08AE868C;
    case 72u: goto L_08AE8698;
    case 73u: goto L_08AE86A0;
    case 74u: goto L_08AE86A8;
    case 75u: goto L_08AE86B0;
    case 76u: goto L_08AE86C4;
    case 77u: goto L_08AE86D4;
    case 78u: goto L_08AE86DC;
    case 79u: goto L_08AE86E8;
    case 80u: goto L_08AE86F4;
    case 81u: goto L_08AE86FC;
    case 82u: goto L_08AE8704;
    case 83u: goto L_08AE8708;
    case 84u: goto L_08AE8718;
    case 85u: goto L_08AE8728;
    case 86u: goto L_08AE8730;
    case 87u: goto L_08AE873C;
    case 88u: goto L_08AE8748;
    case 89u: goto L_08AE8750;
    case 90u: goto L_08AE8758;
    case 91u: goto L_08AE875C;
    case 92u: goto L_08AE876C;
    case 93u: goto L_08AE877C;
    case 94u: goto L_08AE8784;
    case 95u: goto L_08AE8790;
    case 96u: goto L_08AE879C;
    case 97u: goto L_08AE87A4;
    case 98u: goto L_08AE87AC;
    case 99u: goto L_08AE87B0;
    case 100u: goto L_08AE87C0;
    case 101u: goto L_08AE87D0;
    case 102u: goto L_08AE87D8;
    case 103u: goto L_08AE87E4;
    case 104u: goto L_08AE87F0;
    case 105u: goto L_08AE87F8;
    case 106u: goto L_08AE8800;
    case 107u: goto L_08AE8804;
    case 108u: goto L_08AE8814;
    case 109u: goto L_08AE8824;
    case 110u: goto L_08AE882C;
    case 111u: goto L_08AE8838;
    case 112u: goto L_08AE8844;
    case 113u: goto L_08AE884C;
    case 114u: goto L_08AE8854;
    case 115u: goto L_08AE8858;
    case 116u: goto L_08AE8868;
    case 117u: goto L_08AE8878;
    case 118u: goto L_08AE8880;
    case 119u: goto L_08AE888C;
    case 120u: goto L_08AE8898;
    case 121u: goto L_08AE88A0;
    case 122u: goto L_08AE88A8;
    case 123u: goto L_08AE88B0;
    case 124u: goto L_08AE88C0;
    case 125u: goto L_08AE88D0;
    case 126u: goto L_08AE88D8;
    case 127u: goto L_08AE88E4;
    case 128u: goto L_08AE88F0;
    case 129u: goto L_08AE88F8;
    case 130u: goto L_08AE8900;
    case 131u: goto L_08AE8908;
    case 132u: goto L_08AE8910;
    case 133u: goto L_08AE891C;
    case 134u: goto L_08AE892C;
    case 135u: goto L_08AE8938;
    case 136u: goto L_08AE8940;
    case 137u: goto L_08AE895C;
    case 138u: goto L_08AE8960;
    case 139u: goto L_08AE8968;
    case 140u: goto L_08AE8974;
    case 141u: goto L_08AE8984;
    case 142u: goto L_08AE898C;
    case 143u: goto L_08AE8994;
    case 144u: goto L_08AE899C;
    case 145u: goto L_08AE89AC;
    case 146u: goto L_08AE89B0;
    case 147u: goto L_08AE89B8;
    case 148u: goto L_08AE89D0;
    case 149u: goto L_08AE89D8;
    case 150u: goto L_08AE89E8;
    case 151u: goto L_08AE89F0;
    case 152u: goto L_08AE8A04;
    case 153u: goto L_08AE8A28;
    case 154u: goto L_08AE8A30;
    case 155u: goto L_08AE8A3C;
    case 156u: goto L_08AE8A4C;
    case 157u: goto L_08AE8A58;
    case 158u: goto L_08AE8A68;
    case 159u: goto L_08AE8A74;
    case 160u: goto L_08AE8A80;
    case 161u: goto L_08AE8A88;
    case 162u: goto L_08AE8A98;
    case 163u: goto L_08AE8AA0;
    case 164u: goto L_08AE8AB8;
    case 165u: goto L_08AE8AD0;
    case 166u: goto L_08AE8AD8;
    case 167u: goto L_08AE8AFC;
    case 168u: goto L_08AE8B1C;
    case 169u: goto L_08AE8B34;
    case 170u: goto L_08AE8B40;
    case 171u: goto L_08AE8B48;
    case 172u: goto L_08AE8B64;
    case 173u: goto L_08AE8B68;
    case 174u: goto L_08AE8B70;
    case 175u: goto L_08AE8B7C;
    case 176u: goto L_08AE8B90;
    case 177u: goto L_08AE8BA0;
    case 178u: goto L_08AE8BAC;
    case 179u: goto L_08AE8BB8;
    case 180u: goto L_08AE8BD4;
    case 181u: goto L_08AE8C08;
    case 182u: goto L_08AE8C14;
    case 183u: goto L_08AE8C1C;
    case 184u: goto L_08AE8C24;
    case 185u: goto L_08AE8C3C;
    case 186u: goto L_08AE8C7C;
    case 187u: goto L_08AE8C9C;
    case 188u: goto L_08AE8CE4;
    case 189u: goto L_08AE8CF4;
    case 190u: goto L_08AE8D14;
    case 191u: goto L_08AE8D28;
    case 192u: goto L_08AE8D38;
    case 193u: goto L_08AE8D48;
    case 194u: goto L_08AE8D54;
    case 195u: goto L_08AE8D5C;
    case 196u: goto L_08AE8D6C;
    case 197u: goto L_08AE8D74;
    case 198u: goto L_08AE8D84;
    case 199u: goto L_08AE8D8C;
    case 200u: goto L_08AE8D9C;
    case 201u: goto L_08AE8DAC;
    case 202u: goto L_08AE8DB8;
    case 203u: goto L_08AE8DC0;
    case 204u: goto L_08AE8DCC;
    case 205u: goto L_08AE8DDC;
    case 206u: goto L_08AE8DE4;
    case 207u: goto L_08AE8DF0;
    case 208u: goto L_08AE8E00;
    case 209u: goto L_08AE8E08;
    case 210u: goto L_08AE8E14;
    case 211u: goto L_08AE8E24;
    case 212u: goto L_08AE8E2C;
    case 213u: goto L_08AE8E38;
    case 214u: goto L_08AE8E48;
    case 215u: goto L_08AE8E50;
    case 216u: goto L_08AE8E5C;
    case 217u: goto L_08AE8E6C;
    case 218u: goto L_08AE8E74;
    case 219u: goto L_08AE8E80;
    case 220u: goto L_08AE8EC8;
    case 221u: goto L_08AE8F0C;
    case 222u: goto L_08AE8F24;
    case 223u: goto L_08AE8F2C;
    case 224u: goto L_08AE8F34;
    case 225u: goto L_08AE8F4C;
    case 226u: goto L_08AE8F74;
    case 227u: goto L_08AE8F88;
    case 228u: goto L_08AE8F9C;
    case 229u: goto L_08AE8FD0;
    case 230u: goto L_08AE8FE0;
    case 231u: goto L_08AE8FF4;
    case 232u: goto L_08AE8FFC;
    case 233u: goto L_08AE9004;
    case 234u: goto L_08AE900C;
    case 235u: goto L_08AE9024;
    case 236u: goto L_08AE9030;
    case 237u: goto L_08AE9038;
    case 238u: goto L_08AE9044;
    case 239u: goto L_08AE9050;
    case 240u: goto L_08AE905C;
    case 241u: goto L_08AE9064;
    case 242u: goto L_08AE9074;
    case 243u: goto L_08AE907C;
    case 244u: goto L_08AE9090;
    case 245u: goto L_08AE90C8;
    case 246u: goto L_08AE90CC;
    case 247u: goto L_08AE90FC;
    case 248u: goto L_08AE9104;
    case 249u: goto L_08AE9114;
    case 250u: goto L_08AE911C;
    case 251u: goto L_08AE9134;
    case 252u: goto L_08AE913C;
    case 253u: goto L_08AE9148;
    case 254u: goto L_08AE9190;
    case 255u: goto L_08AE91CC;
    case 256u: goto L_08AE91D4;
    case 257u: goto L_08AE9218;
    case 258u: goto L_08AE9228;
    case 259u: goto L_08AE9230;
    case 260u: goto L_08AE9238;
    case 261u: goto L_08AE9240;
    case 262u: goto L_08AE9244;
    case 263u: goto L_08AE9254;
    case 264u: goto L_08AE9260;
    case 265u: goto L_08AE926C;
    case 266u: goto L_08AE9274;
    case 267u: goto L_08AE927C;
    case 268u: goto L_08AE9280;
    case 269u: goto L_08AE9294;
    case 270u: goto L_08AE92A8;
    case 271u: goto L_08AE92B8;
    case 272u: goto L_08AE92C0;
    case 273u: goto L_08AE92E8;
    case 274u: goto L_08AE92F0;
    case 275u: goto L_08AE9304;
    case 276u: goto L_08AE932C;
    case 277u: goto L_08AE9344;
    case 278u: goto L_08AE9360;
    case 279u: goto L_08AE936C;
    case 280u: goto L_08AE937C;
    case 281u: goto L_08AE938C;
    case 282u: goto L_08AE9394;
    case 283u: goto L_08AE93A4;
    case 284u: goto L_08AE93C4;
    case 285u: goto L_08AE93D8;
    case 286u: goto L_08AE93E0;
    case 287u: goto L_08AE93E8;
    case 288u: goto L_08AE93F8;
    case 289u: goto L_08AE9438;
    case 290u: goto L_08AE9454;
    case 291u: goto L_08AE9470;
    case 292u: goto L_08AE947C;
    case 293u: goto L_08AE9490;
    case 294u: goto L_08AE94A0;
    case 295u: goto L_08AE94B4;
    case 296u: goto L_08AE94C4;
    case 297u: goto L_08AE94CC;
    case 298u: goto L_08AE94D4;
    case 299u: goto L_08AE94E4;
    case 300u: goto L_08AE94EC;
    case 301u: goto L_08AE94F4;
    case 302u: goto L_08AE94FC;
    case 303u: goto L_08AE950C;
    case 304u: goto L_08AE9518;
    case 305u: goto L_08AE9530;
    case 306u: goto L_08AE953C;
    case 307u: goto L_08AE9548;
    case 308u: goto L_08AE9550;
    case 309u: goto L_08AE9558;
    case 310u: goto L_08AE9560;
    case 311u: goto L_08AE9568;
    case 312u: goto L_08AE9580;
    case 313u: goto L_08AE9598;
    case 314u: goto L_08AE95A0;
    case 315u: goto L_08AE95C8;
    case 316u: goto L_08AE95D0;
    case 317u: goto L_08AE95D8;
    case 318u: goto L_08AE95E4;
    case 319u: goto L_08AE95EC;
    case 320u: goto L_08AE95F8;
    case 321u: goto L_08AE9600;
    case 322u: goto L_08AE960C;
    case 323u: goto L_08AE9614;
    case 324u: goto L_08AE9628;
    case 325u: goto L_08AE9640;
    case 326u: goto L_08AE9644;
    case 327u: goto L_08AE965C;
    case 328u: goto L_08AE9664;
    case 329u: goto L_08AE966C;
    case 330u: goto L_08AE9680;
    case 331u: goto L_08AE9688;
    case 332u: goto L_08AE9694;
    case 333u: goto L_08AE969C;
    case 334u: goto L_08AE96A4;
    case 335u: goto L_08AE96D4;
    case 336u: goto L_08AE9714;
    case 337u: goto L_08AE9720;
    case 338u: goto L_08AE9734;
    case 339u: goto L_08AE973C;
    case 340u: goto L_08AE9744;
    case 341u: goto L_08AE974C;
    case 342u: goto L_08AE9760;
    case 343u: goto L_08AE976C;
    case 344u: goto L_08AE9774;
    case 345u: goto L_08AE9780;
    case 346u: goto L_08AE9788;
    case 347u: goto L_08AE9790;
    case 348u: goto L_08AE9798;
    case 349u: goto L_08AE97A0;
    case 350u: goto L_08AE97AC;
    case 351u: goto L_08AE97B8;
    case 352u: goto L_08AE97C0;
    case 353u: goto L_08AE97D0;
    case 354u: goto L_08AE97F0;
    case 355u: goto L_08AE97FC;
    case 356u: goto L_08AE9810;
    case 357u: goto L_08AE9820;
    case 358u: goto L_08AE9834;
    case 359u: goto L_08AE9844;
    case 360u: goto L_08AE984C;
    case 361u: goto L_08AE9854;
    case 362u: goto L_08AE9864;
    case 363u: goto L_08AE986C;
    case 364u: goto L_08AE9874;
    case 365u: goto L_08AE987C;
    case 366u: goto L_08AE9888;
    case 367u: goto L_08AE9890;
    case 368u: goto L_08AE9894;
    case 369u: goto L_08AE989C;
    case 370u: goto L_08AE98C0;
    case 371u: goto L_08AE98E0;
    case 372u: goto L_08AE9900;
    case 373u: goto L_08AE9910;
    case 374u: goto L_08AE991C;
    case 375u: goto L_08AE9928;
    case 376u: goto L_08AE9930;
    case 377u: goto L_08AE9934;
    case 378u: goto L_08AE9940;
    case 379u: goto L_08AE9954;
    case 380u: goto L_08AE9980;
    case 381u: goto L_08AE998C;
    case 382u: goto L_08AE99A0;
    case 383u: goto L_08AE99A4;
    case 384u: goto L_08AE99B8;
    case 385u: goto L_08AE99C0;
    case 386u: goto L_08AE99C8;
    case 387u: goto L_08AE99DC;
    case 388u: goto L_08AE99EC;
    case 389u: goto L_08AE9A08;
    case 390u: goto L_08AE9A14;
    case 391u: goto L_08AE9A28;
    case 392u: goto L_08AE9A38;
    case 393u: goto L_08AE9A4C;
    case 394u: goto L_08AE9A5C;
    case 395u: goto L_08AE9A64;
    case 396u: goto L_08AE9A6C;
    case 397u: goto L_08AE9A7C;
    case 398u: goto L_08AE9A84;
    case 399u: goto L_08AE9A8C;
    case 400u: goto L_08AE9A94;
    case 401u: goto L_08AE9AC8;
    case 402u: goto L_08AE9AD4;
    case 403u: goto L_08AE9ADC;
    case 404u: goto L_08AE9AEC;
    case 405u: goto L_08AE9AFC;
    case 406u: goto L_08AE9B18;
    case 407u: goto L_08AE9B24;
    case 408u: goto L_08AE9B54;
    case 409u: goto L_08AE9B6C;
    case 410u: goto L_08AE9B8C;
    case 411u: goto L_08AE9B94;
    case 412u: goto L_08AE9BB0;
    case 413u: goto L_08AE9BBC;
    case 414u: goto L_08AE9BC4;
    case 415u: goto L_08AE9BCC;
    case 416u: goto L_08AE9BD4;
    case 417u: goto L_08AE9BDC;
    case 418u: goto L_08AE9C04;
    case 419u: goto L_08AE9C34;
    case 420u: goto L_08AE9CD8;
    case 421u: goto L_08AE9CE4;
    case 422u: goto L_08AE9CF0;
    case 423u: goto L_08AE9D04;
    case 424u: goto L_08AE9DB4;
    case 425u: goto L_08AE9DEC;
    case 426u: goto L_08AE9DF4;
    case 427u: goto L_08AE9DF8;
    case 428u: goto L_08AE9E08;
    case 429u: goto L_08AE9E10;
    case 430u: goto L_08AE9E14;
    case 431u: goto L_08AE9E24;
    case 432u: goto L_08AE9E2C;
    case 433u: goto L_08AE9E3C;
    case 434u: goto L_08AE9E44;
    case 435u: goto L_08AE9EE4;
    case 436u: goto L_08AE9EEC;
    case 437u: goto L_08AE9FA0;
    case 438u: goto L_08AE9FAC;
    case 439u: goto L_08AE9FD0;
    case 440u: goto L_08AE9FDC;
    case 441u: goto L_08AEA010;
    case 442u: goto L_08AEA018;
    case 443u: goto L_08AEA024;
    case 444u: goto L_08AEA028;
    case 445u: goto L_08AEA030;
    case 446u: goto L_08AEA038;
    case 447u: goto L_08AEA040;
    case 448u: goto L_08AEA050;
    case 449u: goto L_08AEA068;
    case 450u: goto L_08AEA0A0;
    case 451u: goto L_08AEA0A8;
    case 452u: goto L_08AEA0B4;
    case 453u: goto L_08AEA0D0;
    case 454u: goto L_08AEA0D8;
    case 455u: goto L_08AEA0F0;
    case 456u: goto L_08AEA0F8;
    case 457u: goto L_08AEA104;
    case 458u: goto L_08AEA110;
    case 459u: goto L_08AEA118;
    case 460u: goto L_08AEA128;
    case 461u: goto L_08AEA130;
    case 462u: goto L_08AEA13C;
    case 463u: goto L_08AEA144;
    case 464u: goto L_08AEA14C;
    case 465u: goto L_08AEA174;
    case 466u: goto L_08AEA19C;
    case 467u: goto L_08AEA1AC;
    case 468u: goto L_08AEA1F0;
    case 469u: goto L_08AEA204;
    case 470u: goto L_08AEA2D0;
    case 471u: goto L_08AEA2D8;
    case 472u: goto L_08AEA2EC;
    case 473u: goto L_08AEA2F8;
    case 474u: goto L_08AEA308;
    case 475u: goto L_08AEA32C;
    case 476u: goto L_08AEA338;
    case 477u: goto L_08AEA340;
    case 478u: goto L_08AEA348;
    case 479u: goto L_08AEA354;
    case 480u: goto L_08AEA360;
    case 481u: goto L_08AEA368;
    case 482u: goto L_08AEA36C;
    case 483u: goto L_08AEA378;
    case 484u: goto L_08AEA380;
    case 485u: goto L_08AEA388;
    case 486u: goto L_08AEA38C;
    case 487u: goto L_08AEA390;
    case 488u: goto L_08AEA3A0;
    case 489u: goto L_08AEA3B8;
    case 490u: goto L_08AEA3C0;
    case 491u: goto L_08AEA3C8;
    case 492u: goto L_08AEA3D0;
    case 493u: goto L_08AEA3D8;
    case 494u: goto L_08AEA3E0;
    case 495u: goto L_08AEA3E8;
    case 496u: goto L_08AEA3F0;
    case 497u: goto L_08AEA3F8;
    case 498u: goto L_08AEA400;
    case 499u: goto L_08AEA408;
    case 500u: goto L_08AEA410;
    case 501u: goto L_08AEA418;
    case 502u: goto L_08AEA420;
    case 503u: goto L_08AEA428;
    case 504u: goto L_08AEA430;
    case 505u: goto L_08AEA438;
    case 506u: goto L_08AEA458;
    case 507u: goto L_08AEA460;
    case 508u: goto L_08AEA468;
    case 509u: goto L_08AEA47C;
    case 510u: goto L_08AEA484;
    case 511u: goto L_08AEA48C;
    case 512u: goto L_08AEA494;
    case 513u: goto L_08AEA49C;
    case 514u: goto L_08AEA4A4;
    case 515u: goto L_08AEA4BC;
    case 516u: goto L_08AEA4C4;
    case 517u: goto L_08AEA4CC;
    case 518u: goto L_08AEA4D4;
    case 519u: goto L_08AEA4E4;
    case 520u: goto L_08AEA4F8;
    case 521u: goto L_08AEA51C;
    case 522u: goto L_08AEA52C;
    case 523u: goto L_08AEA538;
    case 524u: goto L_08AEA53C;
    case 525u: goto L_08AEA540;
    case 526u: goto L_08AEA558;
    case 527u: goto L_08AEA568;
    case 528u: goto L_08AEA570;
    case 529u: goto L_08AEA588;
    case 530u: goto L_08AEA58C;
    case 531u: goto L_08AEA594;
    case 532u: goto L_08AEA5AC;
    case 533u: goto L_08AEA5C0;
    case 534u: goto L_08AEA5C8;
    case 535u: goto L_08AEA5CC;
    case 536u: goto L_08AEA5E0;
    case 537u: goto L_08AEA5E8;
    case 538u: goto L_08AEA5F0;
    case 539u: goto L_08AEA610;
    case 540u: goto L_08AEA61C;
    case 541u: goto L_08AEA624;
    case 542u: goto L_08AEA628;
    case 543u: goto L_08AEA630;
    case 544u: goto L_08AEA640;
    case 545u: goto L_08AEA644;
    case 546u: goto L_08AEA65C;
    case 547u: goto L_08AEA664;
    case 548u: goto L_08AEA66C;
    case 549u: goto L_08AEA674;
    case 550u: goto L_08AEA67C;
    case 551u: goto L_08AEA684;
    case 552u: goto L_08AEA68C;
    case 553u: goto L_08AEA694;
    case 554u: goto L_08AEA6B4;
    case 555u: goto L_08AEA6C0;
    case 556u: goto L_08AEA6C8;
    case 557u: goto L_08AEA6CC;
    case 558u: goto L_08AEA6D4;
    case 559u: goto L_08AEA6E4;
    case 560u: goto L_08AEA6E8;
    case 561u: goto L_08AEA700;
    case 562u: goto L_08AEA708;
    case 563u: goto L_08AEA710;
    case 564u: goto L_08AEA718;
    case 565u: goto L_08AEA720;
    case 566u: goto L_08AEA728;
    case 567u: goto L_08AEA730;
    case 568u: goto L_08AEA738;
    case 569u: goto L_08AEA748;
    case 570u: goto L_08AEA754;
    case 571u: goto L_08AEA75C;
    case 572u: goto L_08AEA760;
    case 573u: goto L_08AEA768;
    case 574u: goto L_08AEA770;
    case 575u: goto L_08AEA774;
    case 576u: goto L_08AEA784;
    case 577u: goto L_08AEA78C;
    case 578u: goto L_08AEA794;
    case 579u: goto L_08AEA79C;
    case 580u: goto L_08AEA7A4;
    case 581u: goto L_08AEA7AC;
    case 582u: goto L_08AEA7B4;
    case 583u: goto L_08AEA7BC;
    case 584u: goto L_08AEA7CC;
    case 585u: goto L_08AEA7E8;
    case 586u: goto L_08AEA7F8;
    case 587u: goto L_08AEA800;
    case 588u: goto L_08AEA808;
    case 589u: goto L_08AEA814;
    case 590u: goto L_08AEA878;
    case 591u: goto L_08AEA8D8;
    case 592u: goto L_08AEA8DC;
    case 593u: goto L_08AEA8E4;
    case 594u: goto L_08AEA8F4;
    case 595u: goto L_08AEA8FC;
    case 596u: goto L_08AEA910;
    case 597u: goto L_08AEA920;
    case 598u: goto L_08AEA940;
    case 599u: goto L_08AEA94C;
    case 600u: goto L_08AEA958;
    case 601u: goto L_08AEA96C;
    case 602u: goto L_08AEA994;
    case 603u: goto L_08AEA9A0;
    case 604u: goto L_08AEA9A4;
    case 605u: goto L_08AEA9B4;
    case 606u: goto L_08AEA9B8;
    case 607u: goto L_08AEA9C4;
    case 608u: goto L_08AEA9CC;
    case 609u: goto L_08AEA9D4;
    case 610u: goto L_08AEA9E0;
    case 611u: goto L_08AEA9EC;
    case 612u: goto L_08AEA9F8;
    case 613u: goto L_08AEAA00;
    case 614u: goto L_08AEAA08;
    case 615u: goto L_08AEAA0C;
    case 616u: goto L_08AEAA18;
    case 617u: goto L_08AEAA20;
    case 618u: goto L_08AEAA24;
    case 619u: goto L_08AEAA2C;
    case 620u: goto L_08AEAA34;
    case 621u: goto L_08AEAA40;
    case 622u: goto L_08AEAA4C;
    case 623u: goto L_08AEAA58;
    case 624u: goto L_08AEAA60;
    case 625u: goto L_08AEAA7C;
    case 626u: goto L_08AEAA98;
    case 627u: goto L_08AEAAA4;
    case 628u: goto L_08AEAAAC;
    case 629u: goto L_08AEAAC0;
    case 630u: goto L_08AEAAD8;
    case 631u: goto L_08AEAAE4;
    case 632u: goto L_08AEAAEC;
    case 633u: goto L_08AEAAF4;
    case 634u: goto L_08AEAAF8;
    case 635u: goto L_08AEAB04;
    case 636u: goto L_08AEAB10;
    case 637u: goto L_08AEAB30;
    case 638u: goto L_08AEAB38;
    case 639u: goto L_08AEAB4C;
    case 640u: goto L_08AEAB58;
    case 641u: goto L_08AEAB60;
    case 642u: goto L_08AEAB7C;
    case 643u: goto L_08AEABA4;
    case 644u: goto L_08AEABD8;
    case 645u: goto L_08AEABE4;
    case 646u: goto L_08AEABF0;
    case 647u: goto L_08AEABF8;
    case 648u: goto L_08AEAC00;
    case 649u: goto L_08AEAC08;
    case 650u: goto L_08AEAC34;
    case 651u: goto L_08AEAC5C;
    case 652u: goto L_08AEAC64;
    case 653u: goto L_08AEAC70;
    case 654u: goto L_08AEAC80;
    case 655u: goto L_08AEAC8C;
    case 656u: goto L_08AEACB0;
    case 657u: goto L_08AEACBC;
    case 658u: goto L_08AEACC4;
    case 659u: goto L_08AEACE8;
    case 660u: goto L_08AEAD18;
    case 661u: goto L_08AEAD70;
    case 662u: goto L_08AEADA8;
    case 663u: goto L_08AEADBC;
    case 664u: goto L_08AEADD0;
    case 665u: goto L_08AEADEC;
    case 666u: goto L_08AEAE00;
    case 667u: goto L_08AEAE0C;
    case 668u: goto L_08AEAE40;
    case 669u: goto L_08AEAE4C;
    case 670u: goto L_08AEAE64;
    case 671u: goto L_08AEAE88;
    case 672u: goto L_08AEAE98;
    case 673u: goto L_08AEAEAC;
    case 674u: goto L_08AEAECC;
    case 675u: goto L_08AEAED4;
    case 676u: goto L_08AEAF10;
    case 677u: goto L_08AEAF1C;
    case 678u: goto L_08AEAF24;
    case 679u: goto L_08AEAF50;
    case 680u: goto L_08AEAF58;
    case 681u: goto L_08AEAF6C;
    case 682u: goto L_08AEAF78;
    case 683u: goto L_08AEAF94;
    case 684u: goto L_08AEAF9C;
    case 685u: goto L_08AEAFAC;
    case 686u: goto L_08AEAFB0;
    case 687u: goto L_08AEAFB8;
    case 688u: goto L_08AEAFFC;
    case 689u: goto L_08AEB02C;
    case 690u: goto L_08AEB064;
    case 691u: goto L_08AEB074;
    case 692u: goto L_08AEB080;
    case 693u: goto L_08AEB088;
    case 694u: goto L_08AEB090;
    case 695u: goto L_08AEB094;
    case 696u: goto L_08AEB0A4;
    case 697u: goto L_08AEB0AC;
    case 698u: goto L_08AEB0DC;
    case 699u: goto L_08AEB0E8;
    case 700u: goto L_08AEB0F8;
    case 701u: goto L_08AEB108;
    case 702u: goto L_08AEB118;
    case 703u: goto L_08AEB124;
    case 704u: goto L_08AEB13C;
    case 705u: goto L_08AEB144;
    case 706u: goto L_08AEB14C;
    case 707u: goto L_08AEB15C;
    case 708u: goto L_08AEB16C;
    case 709u: goto L_08AEB178;
    case 710u: goto L_08AEB184;
    case 711u: goto L_08AEB194;
    case 712u: goto L_08AEB1B4;
    case 713u: goto L_08AEB1C4;
    case 714u: goto L_08AEB1CC;
    case 715u: goto L_08AEB1D8;
    case 716u: goto L_08AEB1EC;
    case 717u: goto L_08AEB1F4;
    case 718u: goto L_08AEB1F8;
    case 719u: goto L_08AEB204;
    case 720u: goto L_08AEB214;
    case 721u: goto L_08AEB228;
    case 722u: goto L_08AEB234;
    case 723u: goto L_08AEB23C;
    case 724u: goto L_08AEB240;
    case 725u: goto L_08AEB250;
    case 726u: goto L_08AEB268;
    case 727u: goto L_08AEB26C;
    case 728u: goto L_08AEB280;
    case 729u: goto L_08AEB288;
    case 730u: goto L_08AEB290;
    case 731u: goto L_08AEB2A4;
    case 732u: goto L_08AEB2AC;
    case 733u: goto L_08AEB2B8;
    case 734u: goto L_08AEB2C4;
    case 735u: goto L_08AEB2CC;
    case 736u: goto L_08AEB2D0;
    case 737u: goto L_08AEB2D4;
    case 738u: goto L_08AEB2F4;
    case 739u: goto L_08AEB300;
    case 740u: goto L_08AEB30C;
    case 741u: goto L_08AEB318;
    case 742u: goto L_08AEB32C;
    case 743u: goto L_08AEB334;
    case 744u: goto L_08AEB338;
    case 745u: goto L_08AEB344;
    case 746u: goto L_08AEB354;
    case 747u: goto L_08AEB368;
    case 748u: goto L_08AEB374;
    case 749u: goto L_08AEB37C;
    case 750u: goto L_08AEB380;
    case 751u: goto L_08AEB390;
    case 752u: goto L_08AEB3AC;
    case 753u: goto L_08AEB3B4;
    case 754u: goto L_08AEB3BC;
    case 755u: goto L_08AEB3C4;
    case 756u: goto L_08AEB3C8;
    case 757u: goto L_08AEB3DC;
    case 758u: goto L_08AEB40C;
    case 759u: goto L_08AEB414;
    case 760u: goto L_08AEB444;
    case 761u: goto L_08AEB470;
    case 762u: goto L_08AEB474;
    case 763u: goto L_08AEB480;
    case 764u: goto L_08AEB48C;
    case 765u: goto L_08AEB494;
    case 766u: goto L_08AEB49C;
    case 767u: goto L_08AEB4A4;
    case 768u: goto L_08AEB4B0;
    case 769u: goto L_08AEB4D4;
    case 770u: goto L_08AEB500;
    case 771u: goto L_08AEB50C;
    case 772u: goto L_08AEB514;
    case 773u: goto L_08AEB538;
    case 774u: goto L_08AEB540;
    case 775u: goto L_08AEB548;
    case 776u: goto L_08AEB54C;
    case 777u: goto L_08AEB55C;
    case 778u: goto L_08AEB570;
    case 779u: goto L_08AEB584;
    case 780u: goto L_08AEB5A0;
    case 781u: goto L_08AEB5AC;
    case 782u: goto L_08AEB5D4;
    case 783u: goto L_08AEB5E4;
    case 784u: goto L_08AEB5F0;
    case 785u: goto L_08AEB60C;
    case 786u: goto L_08AEB61C;
    case 787u: goto L_08AEB624;
    case 788u: goto L_08AEB62C;
    case 789u: goto L_08AEB630;
    case 790u: goto L_08AEB63C;
    case 791u: goto L_08AEB648;
    case 792u: goto L_08AEB650;
    case 793u: goto L_08AEB664;
    case 794u: goto L_08AEB66C;
    case 795u: goto L_08AEB674;
    case 796u: goto L_08AEB680;
    case 797u: goto L_08AEB694;
    case 798u: goto L_08AEB69C;
    case 799u: goto L_08AEB6A4;
    case 800u: goto L_08AEB6C4;
    case 801u: goto L_08AEB6D8;
    case 802u: goto L_08AEB6E0;
    case 803u: goto L_08AEB6EC;
    case 804u: goto L_08AEB6F0;
    case 805u: goto L_08AEB6F8;
    case 806u: goto L_08AEB700;
    case 807u: goto L_08AEB71C;
    case 808u: goto L_08AEB724;
    case 809u: goto L_08AEB728;
    case 810u: goto L_08AEB734;
    case 811u: goto L_08AEB740;
    case 812u: goto L_08AEB75C;
    case 813u: goto L_08AEB77C;
    case 814u: goto L_08AEB784;
    case 815u: goto L_08AEB790;
    case 816u: goto L_08AEB79C;
    case 817u: goto L_08AEB7B0;
    case 818u: goto L_08AEB7C4;
    case 819u: goto L_08AEB828;
    case 820u: goto L_08AEB83C;
    case 821u: goto L_08AEB844;
    case 822u: goto L_08AEB880;
    case 823u: goto L_08AEB8C4;
    case 824u: goto L_08AEB8D4;
    case 825u: goto L_08AEB8F8;
    case 826u: goto L_08AEB900;
    case 827u: goto L_08AEB910;
    case 828u: goto L_08AEB91C;
    case 829u: goto L_08AEB92C;
    case 830u: goto L_08AEB960;
    case 831u: goto L_08AEB978;
    case 832u: goto L_08AEB980;
    case 833u: goto L_08AEB9A8;
    case 834u: goto L_08AEB9C0;
    case 835u: goto L_08AEB9E4;
    case 836u: goto L_08AEB9F0;
    case 837u: goto L_08AEBA00;
    case 838u: goto L_08AEBA0C;
    case 839u: goto L_08AEBA1C;
    case 840u: goto L_08AEBA30;
    case 841u: goto L_08AEBA3C;
    case 842u: goto L_08AEBA60;
    case 843u: goto L_08AEBA6C;
    case 844u: goto L_08AEBA7C;
    case 845u: goto L_08AEBA84;
    case 846u: goto L_08AEBA8C;
    case 847u: goto L_08AEBA90;
    case 848u: goto L_08AEBAAC;
    case 849u: goto L_08AEBAB4;
    case 850u: goto L_08AEBABC;
    case 851u: goto L_08AEBAC4;
    case 852u: goto L_08AEBACC;
    case 853u: goto L_08AEBAEC;
    case 854u: goto L_08AEBB08;
    case 855u: goto L_08AEBB0C;
    case 856u: goto L_08AEBB10;
    case 857u: goto L_08AEBB20;
    case 858u: goto L_08AEBB30;
    case 859u: goto L_08AEBB40;
    case 860u: goto L_08AEBB5C;
    case 861u: goto L_08AEBB94;
    case 862u: goto L_08AEBBA0;
    case 863u: goto L_08AEBBAC;
    case 864u: goto L_08AEBBB8;
    case 865u: goto L_08AEBBE0;
    case 866u: goto L_08AEBBE4;
    case 867u: goto L_08AEBC28;
    case 868u: goto L_08AEBC3C;
    case 869u: goto L_08AEBC50;
    case 870u: goto L_08AEBC54;
    case 871u: goto L_08AEBC5C;
    case 872u: goto L_08AEBC70;
    case 873u: goto L_08AEBC78;
    case 874u: goto L_08AEBC90;
    case 875u: goto L_08AEBC98;
    case 876u: goto L_08AEBCA0;
    case 877u: goto L_08AEBCA8;
    case 878u: goto L_08AEBCB0;
    case 879u: goto L_08AEBCB8;
    case 880u: goto L_08AEBCC4;
    case 881u: goto L_08AEBCCC;
    case 882u: goto L_08AEBCD4;
    case 883u: goto L_08AEBCE0;
    case 884u: goto L_08AEBCEC;
    case 885u: goto L_08AEBCF8;
    case 886u: goto L_08AEBD10;
    case 887u: goto L_08AEBD18;
    case 888u: goto L_08AEBD20;
    case 889u: goto L_08AEBDB4;
    case 890u: goto L_08AEBDC8;
    case 891u: goto L_08AEBDD8;
    case 892u: goto L_08AEBDE4;
    case 893u: goto L_08AEBDF8;
    case 894u: goto L_08AEBDFC;
    case 895u: goto L_08AEBE04;
    case 896u: goto L_08AEBE0C;
    case 897u: goto L_08AEBE14;
    case 898u: goto L_08AEBE18;
    case 899u: goto L_08AEBE30;
    case 900u: goto L_08AEBE50;
    case 901u: goto L_08AEBE58;
    case 902u: goto L_08AEBE64;
    case 903u: goto L_08AEBE74;
    case 904u: goto L_08AEBE80;
    case 905u: goto L_08AEBE98;
    case 906u: goto L_08AEBE9C;
    case 907u: goto L_08AEBEA8;
    case 908u: goto L_08AEBEB4;
    case 909u: goto L_08AEBEBC;
    case 910u: goto L_08AEBEC4;
    case 911u: goto L_08AEBEC8;
    case 912u: goto L_08AEBED8;
    case 913u: goto L_08AEBF00;
    case 914u: goto L_08AEBF08;
    case 915u: goto L_08AEBF14;
    case 916u: goto L_08AEBF20;
    case 917u: goto L_08AEBF2C;
    case 918u: goto L_08AEBF38;
    case 919u: goto L_08AEBF54;
    case 920u: goto L_08AEBF60;
    case 921u: goto L_08AEBF64;
    case 922u: goto L_08AEBF78;
    case 923u: goto L_08AEBF90;
    case 924u: goto L_08AEBF9C;
    case 925u: goto L_08AEBFA0;
    case 926u: goto L_08AEBFB4;
    case 927u: goto L_08AEBFCC;
    case 928u: goto L_08AEBFE8;
    case 929u: goto L_08AEBFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AE8000:
    ctx.gpr[31] = (0x08AE8008u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 893u, 0x089C7A60u>(ctx, &aot_mem) && ctx.pc == 0x08AE8008u) goto L_08AE8008;
    return;
L_08AE8008:
    ctx.gpr[31] = (0x08AE8010u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 533u, 0x089C648Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE8010u) goto L_08AE8010;
    return;
L_08AE8010:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE8020u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5712));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8020u) goto L_08AE8020;
    return;
L_08AE8020:
    ctx.gpr[31] = (0x08AE8028u);
    // nop
    goto L_08AE8040;
L_08AE8028:
    ctx.gpr[31] = (0x08AE8030u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 756u, 0x0891B71Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE8030u) goto L_08AE8030;
    return;
L_08AE8030:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE8040:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1536));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1500), ctx.gpr[17]);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-5712));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-18560));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1360), ctx.gpr[5]);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(-19016));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1524), ctx.gpr[23]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[23] = (2278u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1512), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6344));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(11056));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1452), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1472), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1476), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1480), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1484), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1488), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1492), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1496), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1504), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1508), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1516), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1520), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1528), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1532), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[19] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE8148;
      }
      goto L_08AE80C8;
    }
L_08AE80C8:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    goto L_08AE80D4;
L_08AE80D4:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 2u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
        goto L_08AE8100;
    }
    goto L_08AE80EC;
L_08AE80EC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[7] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 24u));
      if (branch_taken) {
          goto L_08AE8100;
      }
      goto L_08AE8100;
    }
L_08AE8100:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 2u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
        goto L_08AE812C;
    }
    goto L_08AE8118;
L_08AE8118:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[8] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 24u));
      if (branch_taken) {
          goto L_08AE812C;
      }
      goto L_08AE812C;
    }
L_08AE812C:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE813C;
      }
      goto L_08AE8134;
    }
L_08AE8134:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE815C;
      }
      goto L_08AE813C;
    }
L_08AE813C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE80D4;
      }
      goto L_08AE8148;
    }
L_08AE8148:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE815C;
      }
      goto L_08AE8154;
    }
L_08AE8154:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE815C;
      }
      goto L_08AE815C;
    }
L_08AE815C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1364), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AE81A0;
      }
      goto L_08AE8164;
    }
L_08AE8164:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-7915));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1364), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE817Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 151u, 0x08864AD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE817Cu) goto L_08AE817C;
    return;
L_08AE817C:
    ctx.gpr[31] = (0x08AE8184u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 479u, 0x08AE6FD4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8184u) goto L_08AE8184;
    return;
L_08AE8184:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE81A0;
      }
      goto L_08AE8194;
    }
L_08AE8194:
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08AE81A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 153u, 0x08864AF4u>(ctx, &aot_mem) && ctx.pc == 0x08AE81A0u) goto L_08AE81A0;
    return;
L_08AE81A0:
    ctx.gpr[30] = (2227u << 16u);
    ctx.gpr[16] = (0u | 120u);
    ctx.gpr[17] = (0u | 480u);
    ctx.gpr[18] = (0u | 2400u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-6336));
    ctx.gpr[22] = (2230u << 16u);
    ctx.gpr[21] = (2229u << 16u);
    goto L_08AE81BC;
L_08AE81BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(-7960)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE81D8;
      }
      goto L_08AE81CC;
    }
L_08AE81CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-11412)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AE81D8;
L_08AE81D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[4] = (2229u << 16u);
      if (branch_taken) {
          goto L_08AE81EC;
      }
      goto L_08AE81E4;
    }
L_08AE81E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8238;
      }
      goto L_08AE81EC;
    }
L_08AE81EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8214;
      }
      goto L_08AE820C;
    }
L_08AE820C:
    ctx.gpr[31] = (0x08AE8214u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 476u, 0x089C6124u>(ctx, &aot_mem) && ctx.pc == 0x08AE8214u) goto L_08AE8214;
    return;
L_08AE8214:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(-7960)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE8230;
      }
      goto L_08AE8224;
    }
L_08AE8224:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-11412)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AE8230;
L_08AE8230:
    ctx.gpr[31] = (0x08AE8238u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 240u, 0x08A7D564u>(ctx, &aot_mem) && ctx.pc == 0x08AE8238u) goto L_08AE8238;
    return;
L_08AE8238:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 130 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08AE81BC;
      }
      goto L_08AE824C;
    }
L_08AE824C:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(22832)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11232)));
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-25096), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25092), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2229u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(26000)));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5696), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2229u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-17268)));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5692), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1360)));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25120), 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25116), 0u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124), 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25100), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-5700), 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25112), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25108), 0u);
    ctx.gpr[4] = (2232u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-6648), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1452)));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AE82F4;
L_08AE82F4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AE82F4;
      }
      goto L_08AE8308;
    }
L_08AE8308:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_08AE8310;
L_08AE8310:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE8310;
      }
      goto L_08AE8324;
    }
L_08AE8324:
    ctx.gpr[31] = (0x08AE832Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 129u, 0x08A88900u>(ctx, &aot_mem) && ctx.pc == 0x08AE832Cu) goto L_08AE832C;
    return;
L_08AE832C:
    ctx.gpr[31] = (0x08AE8334u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE8334u) goto L_08AE8334;
    return;
L_08AE8334:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-7916)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 7u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25904));
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE8368u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2064));
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 407u, 0x08ACD9C4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8368u) goto L_08AE8368;
    return;
L_08AE8368:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (65528u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2940)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2936), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AE838Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE838Cu) goto L_08AE838C;
    return;
L_08AE838C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(134)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 128u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(134), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08AE83A4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 267u, 0x089D9220u>(ctx, &aot_mem) && ctx.pc == 0x08AE83A4u) goto L_08AE83A4;
    return;
L_08AE83A4:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(9368));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE83C0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6332));
    goto L_08AEB7C4;
L_08AE83C0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7848)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AE83D8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 8u, 0x088B8108u>(ctx, &aot_mem) && ctx.pc == 0x08AE83D8u) goto L_08AE83D8;
    return;
L_08AE83D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE85AC;
      }
      goto L_08AE83E0;
    }
L_08AE83E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] << 11u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE8404u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 665u, 0x08AA31B4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8404u) goto L_08AE8404;
    return;
L_08AE8404:
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AE841Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6388));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 515u, 0x08872F0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE841Cu) goto L_08AE841C;
    return;
L_08AE841C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08AE842Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 543u, 0x08873088u>(ctx, &aot_mem) && ctx.pc == 0x08AE842Cu) goto L_08AE842C;
    return;
L_08AE842C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE843Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 552u, 0x08873118u>(ctx, &aot_mem) && ctx.pc == 0x08AE843Cu) goto L_08AE843C;
    return;
L_08AE843C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE8448u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 532u, 0x0887300Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE8448u) goto L_08AE8448;
    return;
L_08AE8448:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1348), ctx.gpr[16]);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1344), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[5]);
    ctx.gpr[4] = (2278u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(7856));
    ctx.gpr[5] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(9456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1340), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1336), ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6324));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6320));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1448), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1444), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6312));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6304));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1440), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1436), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6296));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6284));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1432), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1428), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6276));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6268));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1424), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1420), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6260));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6248));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1416), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1356), ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6244));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6236));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1412), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1408), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6220));
    ctx.gpr[5] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11256));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1404), ctx.gpr[4]);
    ctx.gpr[4] = (2278u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1400), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(11768));
    ctx.gpr[5] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12024));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1396), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1392), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6208));
    ctx.gpr[5] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1388), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1384), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6196));
    ctx.gpr[5] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12280));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1368), ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1376), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6184));
    ctx.gpr[5] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14680));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1328), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1352), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1372), ctx.gpr[6]);
    ctx.gpr[21] = (2278u << 16u);
    ctx.gpr[30] = (2227u << 16u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1156));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1456), ctx.gpr[16]);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(7800));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-6224));
      if (branch_taken) {
          goto L_08AE85BC;
      }
      goto L_08AE85AC;
    }
L_08AE85AC:
    ctx.gpr[31] = (0x08AE85B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 641u, 0x08AE7D98u>(ctx, &aot_mem) && ctx.pc == 0x08AE85B4u) goto L_08AE85B4;
    return;
L_08AE85B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9148;
      }
      goto L_08AE85BC;
    }
L_08AE85BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1348)));
    goto L_08AE85C0;
L_08AE85C0:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AE85CCu);
    ctx.gpr[6] = (0u | 1024u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 499u, 0x08AE70ECu>(ctx, &aot_mem) && ctx.pc == 0x08AE85CCu) goto L_08AE85CC;
    return;
L_08AE85CC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1348), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AE8F2C;
      }
      goto L_08AE85D4;
    }
L_08AE85D4:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1448)));
      if (branch_taken) {
          goto L_08AE8608;
      }
      goto L_08AE85E4;
    }
L_08AE85E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE85FC;
      }
      goto L_08AE85F4;
    }
L_08AE85F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE861C;
      }
      goto L_08AE85FC;
    }
L_08AE85FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE85E4;
      }
      goto L_08AE8608;
    }
L_08AE8608:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE861C;
      }
      goto L_08AE8614;
    }
L_08AE8614:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE861C;
      }
      goto L_08AE861C;
    }
L_08AE861C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8630;
      }
      goto L_08AE8624;
    }
L_08AE8624:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8630;
    }
L_08AE8630:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1332)));
    ctx.gpr[4] = (ctx.gpr[6] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8640;
    }
L_08AE8640:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[6]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-6120)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE8658:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1444)));
      if (branch_taken) {
          goto L_08AE868C;
      }
      goto L_08AE8668;
    }
L_08AE8668:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8680;
      }
      goto L_08AE8678;
    }
L_08AE8678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE86A0;
      }
      goto L_08AE8680;
    }
L_08AE8680:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8668;
      }
      goto L_08AE868C;
    }
L_08AE868C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE86A0;
      }
      goto L_08AE8698;
    }
L_08AE8698:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE86A0;
      }
      goto L_08AE86A0;
    }
L_08AE86A0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE86B0;
      }
      goto L_08AE86A8;
    }
L_08AE86A8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[4]);
    goto L_08AE86B0;
L_08AE86B0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1332)));
      if (branch_taken) {
          goto L_08AE86E8;
      }
      goto L_08AE86C4;
    }
L_08AE86C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE86DC;
      }
      goto L_08AE86D4;
    }
L_08AE86D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE86FC;
      }
      goto L_08AE86DC;
    }
L_08AE86DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE86C4;
      }
      goto L_08AE86E8;
    }
L_08AE86E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE86FC;
      }
      goto L_08AE86F4;
    }
L_08AE86F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE86FC;
      }
      goto L_08AE86FC;
    }
L_08AE86FC:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8708;
      }
      goto L_08AE8704;
    }
L_08AE8704:
    ctx.gpr[8] = (0u | 2u);
    goto L_08AE8708;
L_08AE8708:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1436)));
      if (branch_taken) {
          goto L_08AE873C;
      }
      goto L_08AE8718;
    }
L_08AE8718:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8730;
      }
      goto L_08AE8728;
    }
L_08AE8728:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE8750;
      }
      goto L_08AE8730;
    }
L_08AE8730:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8718;
      }
      goto L_08AE873C;
    }
L_08AE873C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE8750;
      }
      goto L_08AE8748;
    }
L_08AE8748:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE8750;
      }
      goto L_08AE8750;
    }
L_08AE8750:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE875C;
      }
      goto L_08AE8758;
    }
L_08AE8758:
    ctx.gpr[8] = (0u | 3u);
    goto L_08AE875C;
L_08AE875C:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1432)));
      if (branch_taken) {
          goto L_08AE8790;
      }
      goto L_08AE876C;
    }
L_08AE876C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8784;
      }
      goto L_08AE877C;
    }
L_08AE877C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE87A4;
      }
      goto L_08AE8784;
    }
L_08AE8784:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE876C;
      }
      goto L_08AE8790;
    }
L_08AE8790:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE87A4;
      }
      goto L_08AE879C;
    }
L_08AE879C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE87A4;
      }
      goto L_08AE87A4;
    }
L_08AE87A4:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE87B0;
      }
      goto L_08AE87AC;
    }
L_08AE87AC:
    ctx.gpr[8] = (0u | 4u);
    goto L_08AE87B0;
L_08AE87B0:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1428)));
      if (branch_taken) {
          goto L_08AE87E4;
      }
      goto L_08AE87C0;
    }
L_08AE87C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE87D8;
      }
      goto L_08AE87D0;
    }
L_08AE87D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE87F8;
      }
      goto L_08AE87D8;
    }
L_08AE87D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE87C0;
      }
      goto L_08AE87E4;
    }
L_08AE87E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE87F8;
      }
      goto L_08AE87F0;
    }
L_08AE87F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE87F8;
      }
      goto L_08AE87F8;
    }
L_08AE87F8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8804;
      }
      goto L_08AE8800;
    }
L_08AE8800:
    ctx.gpr[8] = (0u | 5u);
    goto L_08AE8804;
L_08AE8804:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1424)));
      if (branch_taken) {
          goto L_08AE8838;
      }
      goto L_08AE8814;
    }
L_08AE8814:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE882C;
      }
      goto L_08AE8824;
    }
L_08AE8824:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE884C;
      }
      goto L_08AE882C;
    }
L_08AE882C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8814;
      }
      goto L_08AE8838;
    }
L_08AE8838:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE884C;
      }
      goto L_08AE8844;
    }
L_08AE8844:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE884C;
      }
      goto L_08AE884C;
    }
L_08AE884C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8858;
      }
      goto L_08AE8854;
    }
L_08AE8854:
    ctx.gpr[8] = (0u | 6u);
    goto L_08AE8858;
L_08AE8858:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1420)));
      if (branch_taken) {
          goto L_08AE888C;
      }
      goto L_08AE8868;
    }
L_08AE8868:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8880;
      }
      goto L_08AE8878;
    }
L_08AE8878:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE88A0;
      }
      goto L_08AE8880;
    }
L_08AE8880:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8868;
      }
      goto L_08AE888C;
    }
L_08AE888C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE88A0;
      }
      goto L_08AE8898;
    }
L_08AE8898:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE88A0;
      }
      goto L_08AE88A0;
    }
L_08AE88A0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08AE88B0;
      }
      goto L_08AE88A8;
    }
L_08AE88A8:
    ctx.gpr[4] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[4]);
    goto L_08AE88B0;
L_08AE88B0:
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1416)));
      if (branch_taken) {
          goto L_08AE88E4;
      }
      goto L_08AE88C0;
    }
L_08AE88C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE88D8;
      }
      goto L_08AE88D0;
    }
L_08AE88D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE88F8;
      }
      goto L_08AE88D8;
    }
L_08AE88D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE88C0;
      }
      goto L_08AE88E4;
    }
L_08AE88E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE88F8;
      }
      goto L_08AE88F0;
    }
L_08AE88F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE88F8;
      }
      goto L_08AE88F8;
    }
L_08AE88F8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8908;
      }
      goto L_08AE8900;
    }
L_08AE8900:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[4]);
    goto L_08AE8908;
L_08AE8908:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8910;
    }
L_08AE8910:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1344)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8960;
      }
      goto L_08AE891C;
    }
L_08AE891C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1356)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1080));
    ctx.gpr[31] = (0x08AE892Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08AEB844;
L_08AE892C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8940;
      }
      goto L_08AE8938;
    }
L_08AE8938:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE8960;
      }
      goto L_08AE8940;
    }
L_08AE8940:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1080)));
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(22832)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1080), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE895Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 283u, 0x08A7D868u>(ctx, &aot_mem) && ctx.pc == 0x08AE895Cu) goto L_08AE895C;
    return;
L_08AE895C:
    ctx.gpr[6] = (0u | 1u);
    goto L_08AE8960;
L_08AE8960:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1344), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8968;
    }
L_08AE8968:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AE8974;
L_08AE8974:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
        goto L_08AE898C;
    }
    goto L_08AE8984;
L_08AE8984:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE89B0;
      }
      goto L_08AE898C;
    }
L_08AE898C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE899C;
      }
      goto L_08AE8994;
    }
L_08AE8994:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE89B0;
      }
      goto L_08AE899C;
    }
L_08AE899C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[7] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE8974;
      }
      goto L_08AE89AC;
    }
L_08AE89AC:
    ctx.gpr[6] = (0u | 0u);
    goto L_08AE89B0;
L_08AE89B0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1360)));
      if (branch_taken) {
          goto L_08AE8A28;
      }
      goto L_08AE89B8;
    }
L_08AE89B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1408)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(63));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1084));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1088));
    ctx.gpr[31] = (0x08AE89D0u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1092));
    goto L_08AEB844;
L_08AE89D0:
    ctx.gpr[31] = (0x08AE89D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE89D8u) goto L_08AE89D8;
    return;
L_08AE89D8:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8A04;
      }
      goto L_08AE89E8;
    }
L_08AE89E8:
    ctx.gpr[31] = (0x08AE89F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE89F0u) goto L_08AE89F0;
    return;
L_08AE89F0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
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
          goto L_08AE8A28;
      }
      goto L_08AE8A04;
    }
L_08AE8A04:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1084)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1088)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1108), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1092)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1112), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1104));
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
    goto L_08AE8A28;
L_08AE8A28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8A30;
    }
L_08AE8A30:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AE8A3Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8A3Cu) goto L_08AE8A3C;
    return;
L_08AE8A3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1356)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1120));
    ctx.gpr[31] = (0x08AE8A4Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AEB844;
L_08AE8A4C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8A58u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8A58u) goto L_08AE8A58;
    return;
L_08AE8A58:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1124));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE8A68u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8A68u) goto L_08AE8A68;
    return;
L_08AE8A68:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8A74u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8A74u) goto L_08AE8A74;
    return;
L_08AE8A74:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE8A80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 520u, 0x08AEDE64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8A80u) goto L_08AE8A80;
    return;
L_08AE8A80:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE8B40;
      }
      goto L_08AE8A88;
    }
L_08AE8A88:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1156), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE8A98u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8A98u) goto L_08AE8A98;
    return;
L_08AE8A98:
    ctx.gpr[31] = (0x08AE8AA0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 520u, 0x08AEDE64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8AA0u) goto L_08AE8AA0;
    return;
L_08AE8AA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE8AB8u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1124));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8AB8u) goto L_08AE8AB8;
    return;
L_08AE8AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1336)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE8AD0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8AD0u) goto L_08AE8AD0;
    return;
L_08AE8AD0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8AFC;
      }
      goto L_08AE8AD8;
    }
L_08AE8AD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AE8B1C;
      }
      goto L_08AE8AFC;
    }
L_08AE8AFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AE8B1C;
L_08AE8B1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE8B34u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8B34u) goto L_08AE8B34;
    return;
L_08AE8B34:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8A88;
      }
      goto L_08AE8B40;
    }
L_08AE8B40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8B48;
    }
L_08AE8B48:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1196));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1404)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1188));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1192));
    ctx.gpr[31] = (0x08AE8B64u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    goto L_08AEB844;
L_08AE8B64:
    ctx.gpr[16] = (0u | 0u);
    goto L_08AE8B68;
L_08AE8B68:
    ctx.gpr[31] = (0x08AE8B70u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AE8B70u) goto L_08AE8B70;
    return;
L_08AE8B70:
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8BB8;
      }
      goto L_08AE8B7C;
    }
L_08AE8B7C:
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[16]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1196))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 97 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8BAC;
      }
      goto L_08AE8B90;
    }
L_08AE8B90:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1196))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 123 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8BAC;
      }
      goto L_08AE8BA0;
    }
L_08AE8BA0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1196))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(1196), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AE8BAC;
L_08AE8BAC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] & 255u);
      if (branch_taken) {
          goto L_08AE8B68;
      }
      goto L_08AE8BB8;
    }
L_08AE8BB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1400)));
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-25120)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[31] = (0x08AE8BD4u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8BD4u) goto L_08AE8BD4;
    return;
L_08AE8BD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-25120)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1396)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1188)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1392)));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1192)));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25120), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8C08;
    }
L_08AE8C08:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AE8C14u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8C14u) goto L_08AE8C14;
    return;
L_08AE8C14:
    ctx.gpr[31] = (0x08AE8C1Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 67u, 0x0882477Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE8C1Cu) goto L_08AE8C1C;
    return;
L_08AE8C1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8C24;
    }
L_08AE8C24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1388)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1204));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1208));
    ctx.gpr[31] = (0x08AE8C3Cu);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1212));
    goto L_08AEB844;
L_08AE8C3C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5700)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1204)));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1208)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1212)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5700), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8C7C;
    }
L_08AE8C7C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1216));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1248));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1252));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1256));
    ctx.gpr[31] = (0x08AE8C9Cu);
    ctx.gpr[9] = (ctx.gpr[16] | 0u);
    goto L_08AEB844;
L_08AE8C9C:
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-25112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1368)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1248)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1252)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1256)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1376)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[31] = (0x08AE8CE4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8CE4u) goto L_08AE8CE4;
    return;
L_08AE8CE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-25112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-25112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE8F24;
      }
      goto L_08AE8CF4;
    }
L_08AE8CF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1468), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1464), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1260));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1460), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8D14u);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D14u) goto L_08AE8D14;
    return;
L_08AE8D14:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1292));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8D28u);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D28u) goto L_08AE8D28;
    return;
L_08AE8D28:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1328)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AE8D38u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D38u) goto L_08AE8D38;
    return;
L_08AE8D38:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE8D48u);
    ctx.gpr[6] = (0u | 31u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 566u, 0x08AEE06Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE8D48u) goto L_08AE8D48;
    return;
L_08AE8D48:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8D54u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D54u) goto L_08AE8D54;
    return;
L_08AE8D54:
    ctx.gpr[31] = (0x08AE8D5Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 244u, 0x08AECC80u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D5Cu) goto L_08AE8D5C;
    return;
L_08AE8D5C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8D6Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D6Cu) goto L_08AE8D6C;
    return;
L_08AE8D6C:
    ctx.gpr[31] = (0x08AE8D74u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 244u, 0x08AECC80u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D74u) goto L_08AE8D74;
    return;
L_08AE8D74:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8D84u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D84u) goto L_08AE8D84;
    return;
L_08AE8D84:
    ctx.gpr[31] = (0x08AE8D8Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 244u, 0x08AECC80u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D8Cu) goto L_08AE8D8C;
    return;
L_08AE8D8C:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8D9Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8D9Cu) goto L_08AE8D9C;
    return;
L_08AE8D9C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE8DACu);
    ctx.gpr[6] = (0u | 31u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 566u, 0x08AEE06Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE8DACu) goto L_08AE8DAC;
    return;
L_08AE8DAC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8DB8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8DB8u) goto L_08AE8DB8;
    return;
L_08AE8DB8:
    ctx.gpr[31] = (0x08AE8DC0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 242u, 0x08AECC64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8DC0u) goto L_08AE8DC0;
    return;
L_08AE8DC0:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AE8DCCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 563u, 0x08AF6B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE8DCCu) goto L_08AE8DCC;
    return;
L_08AE8DCC:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8DDCu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8DDCu) goto L_08AE8DDC;
    return;
L_08AE8DDC:
    ctx.gpr[31] = (0x08AE8DE4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 242u, 0x08AECC64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8DE4u) goto L_08AE8DE4;
    return;
L_08AE8DE4:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AE8DF0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 563u, 0x08AF6B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE8DF0u) goto L_08AE8DF0;
    return;
L_08AE8DF0:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8E00u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E00u) goto L_08AE8E00;
    return;
L_08AE8E00:
    ctx.gpr[31] = (0x08AE8E08u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 242u, 0x08AECC64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E08u) goto L_08AE8E08;
    return;
L_08AE8E08:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AE8E14u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 563u, 0x08AF6B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E14u) goto L_08AE8E14;
    return;
L_08AE8E14:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8E24u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E24u) goto L_08AE8E24;
    return;
L_08AE8E24:
    ctx.gpr[31] = (0x08AE8E2Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 242u, 0x08AECC64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E2Cu) goto L_08AE8E2C;
    return;
L_08AE8E2C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AE8E38u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 563u, 0x08AF6B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E38u) goto L_08AE8E38;
    return;
L_08AE8E38:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8E48u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E48u) goto L_08AE8E48;
    return;
L_08AE8E48:
    ctx.gpr[31] = (0x08AE8E50u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 242u, 0x08AECC64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E50u) goto L_08AE8E50;
    return;
L_08AE8E50:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AE8E5Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 563u, 0x08AF6B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E5Cu) goto L_08AE8E5C;
    return;
L_08AE8E5C:
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE8E6Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 889u, 0x08AEF2D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E6Cu) goto L_08AE8E6C;
    return;
L_08AE8E6C:
    ctx.gpr[31] = (0x08AE8E74u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 242u, 0x08AECC64u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E74u) goto L_08AE8E74;
    return;
L_08AE8E74:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AE8E80u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 563u, 0x08AF6B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE8E80u) goto L_08AE8E80;
    return;
L_08AE8E80:
    ctx.gpr[21] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25108)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1352)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(44), ctx.gpr[30]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1372)));
    ctx.gpr[31] = (0x08AE8EC8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8EC8u) goto L_08AE8EC8;
    return;
L_08AE8EC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25108)));
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(104), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(105), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE8F0Cu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1260));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8F0Cu) goto L_08AE8F0C;
    return;
L_08AE8F0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-25108), ctx.gpr[4]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1460)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1464)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1468)));
    goto L_08AE8F24;
L_08AE8F24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1348)));
      if (branch_taken) {
          goto L_08AE85C0;
      }
      goto L_08AE8F2C;
    }
L_08AE8F2C:
    ctx.gpr[31] = (0x08AE8F34u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1456)));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 669u, 0x08AA31FCu>(ctx, &aot_mem) && ctx.pc == 0x08AE8F34u) goto L_08AE8F34;
    return;
L_08AE8F34:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(880)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE8FD0;
      }
      goto L_08AE8F4C;
    }
L_08AE8F4C:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-22216));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-20616));
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1336)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[30] = (0u | 2u);
    goto L_08AE8F74;
L_08AE8F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[31] = (0x08AE8F88u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8F88u) goto L_08AE8F88;
    return;
L_08AE8F88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[31] = (0x08AE8F9Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE8F9Cu) goto L_08AE8F9C;
    return;
L_08AE8F9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[30]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(880)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AE8F74;
      }
      goto L_08AE8FD0;
    }
L_08AE8FD0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(880), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (0u | 2u);
      if (branch_taken) {
          goto L_08AE8FFC;
      }
      goto L_08AE8FE0;
    }
L_08AE8FE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1340)));
        goto L_08AE900C;
    }
    goto L_08AE8FF4;
L_08AE8FF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9134;
      }
      goto L_08AE8FFC;
    }
L_08AE8FFC:
    ctx.gpr[31] = (0x08AE9004u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 641u, 0x08AE7D98u>(ctx, &aot_mem) && ctx.pc == 0x08AE9004u) goto L_08AE9004;
    return;
L_08AE9004:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9148;
      }
      goto L_08AE900C;
    }
L_08AE900C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[22] = (2227u << 16u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1324));
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-6180));
    goto L_08AE9024;
L_08AE9024:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE9030u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 397u, 0x08AED64Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9030u) goto L_08AE9030;
    return;
L_08AE9030:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9044;
      }
      goto L_08AE9038;
    }
L_08AE9038:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE911C;
      }
      goto L_08AE9044;
    }
L_08AE9044:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08AE9104;
      }
      goto L_08AE9050;
    }
L_08AE9050:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE905Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 90u, 0x08A28CB4u>(ctx, &aot_mem) && ctx.pc == 0x08AE905Cu) goto L_08AE905C;
    return;
L_08AE905C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE907C;
      }
      goto L_08AE9064;
    }
L_08AE9064:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1324)));
    ctx.gpr[5] = (0u | 14u);
    ctx.gpr[31] = (0x08AE9074u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 667u, 0x089CACE4u>(ctx, &aot_mem) && ctx.pc == 0x08AE9074u) goto L_08AE9074;
    return;
L_08AE9074:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE90FC;
      }
      goto L_08AE907C;
    }
L_08AE907C:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(120));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE9090u);
    ctx.gpr[6] = (0u | 14u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 667u, 0x089C6D48u>(ctx, &aot_mem) && ctx.pc == 0x08AE9090u) goto L_08AE9090;
    return;
L_08AE9090:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(120));
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE90FC;
      }
      goto L_08AE90C8;
    }
L_08AE90C8:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    goto L_08AE90CC;
L_08AE90CC:
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(120));
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
        goto L_08AE90CC;
    }
    goto L_08AE90FC;
L_08AE90FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE911C;
      }
      goto L_08AE9104;
    }
L_08AE9104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE911C;
      }
      goto L_08AE9114;
    }
L_08AE9114:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AE911C;
L_08AE911C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AE9024;
      }
      goto L_08AE9134;
    }
L_08AE9134:
    ctx.gpr[31] = (0x08AE913Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AE913Cu) goto L_08AE913C;
    return;
L_08AE913C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(876), ctx.gpr[4]);
    goto L_08AE9148;
L_08AE9148:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1472)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1476)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1480)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1484)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1488)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1492)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1496)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1500)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1504)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1512)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1516)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1520)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1524)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1528)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1532)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1536));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE9190:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(876)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9230;
      }
      goto L_08AE91CC;
    }
L_08AE91CC:
    ctx.gpr[31] = (0x08AE91D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 754u, 0x0891B6F8u>(ctx, &aot_mem) && ctx.pc == 0x08AE91D4u) goto L_08AE91D4;
    return;
L_08AE91D4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5696)));
    ctx.gpr[4] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(26000), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5692)));
    ctx.gpr[4] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-17268), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25092)));
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(22832)));
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[21] = (2230u << 16u);
    ctx.gpr[22] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[30] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE9238;
      }
      goto L_08AE9218;
    }
L_08AE9218:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25096)));
    ctx.gpr[31] = (0x08AE9228u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 283u, 0x08A7D868u>(ctx, &aot_mem) && ctx.pc == 0x08AE9228u) goto L_08AE9228;
    return;
L_08AE9228:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25112)));
      if (branch_taken) {
          goto L_08AE9244;
      }
      goto L_08AE9230;
    }
L_08AE9230:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE96A4;
      }
      goto L_08AE9238;
    }
L_08AE9238:
    ctx.gpr[31] = (0x08AE9240u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 287u, 0x08A7D89Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9240u) goto L_08AE9240;
    return;
L_08AE9240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25112)));
    goto L_08AE9244;
L_08AE9244:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (2278u << 16u);
      if (branch_taken) {
          goto L_08AE92A8;
      }
      goto L_08AE9254;
    }
L_08AE9254:
    ctx.gpr[20] = (65528u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(14480));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    goto L_08AE9260;
L_08AE9260:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9294;
      }
      goto L_08AE926C;
    }
L_08AE926C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9280;
      }
      goto L_08AE9274;
    }
L_08AE9274:
    ctx.gpr[31] = (0x08AE927Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 700u, 0x0883B934u>(ctx, &aot_mem) && ctx.pc == 0x08AE927Cu) goto L_08AE927C;
    return;
L_08AE927C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    goto L_08AE9280;
L_08AE9280:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    goto L_08AE9294;
L_08AE9294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25112)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE9260;
      }
      goto L_08AE92A8;
    }
L_08AE92A8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-25112), 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AE92B8u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25108), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 271u, 0x0887990Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE92B8u) goto L_08AE92B8;
    return;
L_08AE92B8:
    ctx.gpr[31] = (0x08AE92C0u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 129u, 0x08A88900u>(ctx, &aot_mem) && ctx.pc == 0x08AE92C0u) goto L_08AE92C0;
    return;
L_08AE92C0:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(872), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(873), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104)));
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(874), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE937C;
      }
      goto L_08AE92E8;
    }
L_08AE92E8:
    ctx.gpr[17] = (2233u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-18760));
    goto L_08AE92F0;
L_08AE92F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AE9304u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 67u, 0x088C05B0u>(ctx, &aot_mem) && ctx.pc == 0x08AE9304u) goto L_08AE9304;
    return;
L_08AE9304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AE932Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE932Cu) goto L_08AE932C;
    return;
L_08AE932C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE936C;
      }
      goto L_08AE9344;
    }
L_08AE9344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08AE9360u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE9360u) goto L_08AE9360;
    return;
L_08AE9360:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    goto L_08AE936C;
L_08AE936C:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE92F0;
      }
      goto L_08AE937C;
    }
L_08AE937C:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-25104), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(870)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9394;
      }
      goto L_08AE938C;
    }
L_08AE938C:
    ctx.gpr[31] = (0x08AE9394u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 431u, 0x08A8A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE9394u) goto L_08AE9394;
    return;
L_08AE9394:
    ctx.gpr[4] = (2278u << 16u);
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(870), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE93A4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(7776));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 483u, 0x0883A25Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE93A4u) goto L_08AE93A4;
    return;
L_08AE93A4:
    ctx.gpr[4] = (2233u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-19016), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25100), 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25339)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE93E8;
      }
      goto L_08AE93C4;
    }
L_08AE93C4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE93D8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 252u, 0x088EDCCCu>(ctx, &aot_mem) && ctx.pc == 0x08AE93D8u) goto L_08AE93D8;
    return;
L_08AE93D8:
    ctx.gpr[31] = (0x08AE93E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 282u, 0x088EDFE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE93E0u) goto L_08AE93E0;
    return;
L_08AE93E0:
    ctx.gpr[31] = (0x08AE93E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 131u, 0x088ED110u>(ctx, &aot_mem) && ctx.pc == 0x08AE93E8u) goto L_08AE93E8;
    return;
L_08AE93E8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(876), 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AE93F8u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(871), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE93F8u) goto L_08AE93F8;
    return;
L_08AE93F8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-7916)));
    ctx.gpr[5] = (ctx.gpr[4] << 7u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25904));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(68)));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE9438u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9438u) goto L_08AE9438;
    return;
L_08AE9438:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(134)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(134), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE9454u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 267u, 0x089D9220u>(ctx, &aot_mem) && ctx.pc == 0x08AE9454u) goto L_08AE9454;
    return;
L_08AE9454:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-5712));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6344));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AE94E4;
      }
      goto L_08AE9470;
    }
L_08AE9470:
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08AE947C;
L_08AE947C:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 2u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE94A0;
      }
      goto L_08AE9490;
    }
L_08AE9490:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
      if (branch_taken) {
          goto L_08AE94A0;
      }
      goto L_08AE94A0;
    }
L_08AE94A0:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 2u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE94C4;
      }
      goto L_08AE94B4;
    }
L_08AE94B4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[6] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 24u));
      if (branch_taken) {
          goto L_08AE94C4;
      }
      goto L_08AE94C4;
    }
L_08AE94C4:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE94D4;
      }
      goto L_08AE94CC;
    }
L_08AE94CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE94F4;
      }
      goto L_08AE94D4;
    }
L_08AE94D4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AE947C;
      }
      goto L_08AE94E4;
    }
L_08AE94E4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE94F4;
      }
      goto L_08AE94EC;
    }
L_08AE94EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE94F4;
      }
      goto L_08AE94F4;
    }
L_08AE94F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9518;
      }
      goto L_08AE94FC;
    }
L_08AE94FC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[31] = (0x08AE950Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 157u, 0x08864B38u>(ctx, &aot_mem) && ctx.pc == 0x08AE950Cu) goto L_08AE950C;
    return;
L_08AE950C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE9518u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 151u, 0x08864AD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE9518u) goto L_08AE9518;
    return;
L_08AE9518:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-7876), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-7844), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE9530u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9530u) goto L_08AE9530;
    return;
L_08AE9530:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE953Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 643u, 0x08A96BF4u>(ctx, &aot_mem) && ctx.pc == 0x08AE953Cu) goto L_08AE953C;
    return;
L_08AE953C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[30] + static_cast<std::uint32_t>(-25340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9644;
      }
      goto L_08AE9548;
    }
L_08AE9548:
    ctx.gpr[31] = (0x08AE9550u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 882u, 0x089C79A8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9550u) goto L_08AE9550;
    return;
L_08AE9550:
    ctx.gpr[31] = (0x08AE9558u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 44u, 0x089C8370u>(ctx, &aot_mem) && ctx.pc == 0x08AE9558u) goto L_08AE9558;
    return;
L_08AE9558:
    ctx.gpr[31] = (0x08AE9560u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 10u, 0x089C80CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE9560u) goto L_08AE9560;
    return;
L_08AE9560:
    ctx.gpr[31] = (0x08AE9568u);
    aot_mem.aot_store8(ctx.gpr[30] + static_cast<std::uint32_t>(-25340), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9568u) goto L_08AE9568;
    return;
L_08AE9568:
    ctx.gpr[23] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-6652)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE9640;
      }
      goto L_08AE9580;
    }
L_08AE9580:
    ctx.gpr[16] = (2232u << 16u);
    ctx.gpr[19] = (2232u << 16u);
    ctx.gpr[21] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6732));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-6692));
    ctx.gpr[22] = (2229u << 16u);
    goto L_08AE9598;
L_08AE9598:
    ctx.gpr[31] = (0x08AE95A0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 294u, 0x0894DA0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE95A0u) goto L_08AE95A0;
    return;
L_08AE95A0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[5] = (ctx.gpr[17] << 4u);
    ctx.gpr[6] = (ctx.gpr[17] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(13)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE95C8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 667u, 0x089CACE4u>(ctx, &aot_mem) && ctx.pc == 0x08AE95C8u) goto L_08AE95C8;
    return;
L_08AE95C8:
    ctx.gpr[31] = (0x08AE95D0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AE95D0u) goto L_08AE95D0;
    return;
L_08AE95D0:
    ctx.gpr[31] = (0x08AE95D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 294u, 0x0894DA0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE95D8u) goto L_08AE95D8;
    return;
L_08AE95D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AE9600;
      }
      goto L_08AE95E4;
    }
L_08AE95E4:
    ctx.gpr[31] = (0x08AE95ECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 294u, 0x0894DA0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE95ECu) goto L_08AE95EC;
    return;
L_08AE95EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08AE95F8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 667u, 0x089CACE4u>(ctx, &aot_mem) && ctx.pc == 0x08AE95F8u) goto L_08AE95F8;
    return;
L_08AE95F8:
    ctx.gpr[31] = (0x08AE9600u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AE9600u) goto L_08AE9600;
    return;
L_08AE9600:
    ctx.gpr[4] = (ctx.gpr[18] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9614;
      }
      goto L_08AE960C;
    }
L_08AE960C:
    ctx.gpr[31] = (0x08AE9614u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 614u, 0x089C699Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9614u) goto L_08AE9614;
    return;
L_08AE9614:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AE9628u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9628u) goto L_08AE9628;
    return;
L_08AE9628:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-6652)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE9598;
      }
      goto L_08AE9640;
    }
L_08AE9640:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(-6652), 0u);
    goto L_08AE9644;
L_08AE9644:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (2278u << 16u);
      if (branch_taken) {
          goto L_08AE9680;
      }
      goto L_08AE965C;
    }
L_08AE965C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(11056));
    ctx.gpr[18] = (2230u << 16u);
    goto L_08AE9664;
L_08AE9664:
    ctx.gpr[31] = (0x08AE966Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 631u, 0x089C6AC4u>(ctx, &aot_mem) && ctx.pc == 0x08AE966Cu) goto L_08AE966C;
    return;
L_08AE966C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25124)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE9664;
      }
      goto L_08AE9680;
    }
L_08AE9680:
    ctx.gpr[31] = (0x08AE9688u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 631u, 0x089C6AC4u>(ctx, &aot_mem) && ctx.pc == 0x08AE9688u) goto L_08AE9688;
    return;
L_08AE9688:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AE9694u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 170u, 0x089D5748u>(ctx, &aot_mem) && ctx.pc == 0x08AE9694u) goto L_08AE9694;
    return;
L_08AE9694:
    ctx.gpr[31] = (0x08AE969Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 108u, 0x089CC768u>(ctx, &aot_mem) && ctx.pc == 0x08AE969Cu) goto L_08AE969C;
    return;
L_08AE969C:
    ctx.gpr[31] = (0x08AE96A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 756u, 0x0891B71Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE96A4u) goto L_08AE96A4;
    return;
L_08AE96A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE96D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(876)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE9774;
      }
      goto L_08AE9714;
    }
L_08AE9714:
    ctx.gpr[17] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AE9760;
      }
      goto L_08AE9720;
    }
L_08AE9720:
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25128)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE97A0;
      }
      goto L_08AE9734;
    }
L_08AE9734:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AE9890;
      }
      goto L_08AE973C;
    }
L_08AE973C:
    ctx.gpr[31] = (0x08AE9744u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 563u, 0x08AE7600u>(ctx, &aot_mem) && ctx.pc == 0x08AE9744u) goto L_08AE9744;
    return;
L_08AE9744:
    ctx.gpr[31] = (0x08AE974Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 606u, 0x08AE7A38u>(ctx, &aot_mem) && ctx.pc == 0x08AE974Cu) goto L_08AE974C;
    return;
L_08AE974C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25128)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-25128), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(871)));
      if (branch_taken) {
          goto L_08AE9894;
      }
      goto L_08AE9760;
    }
L_08AE9760:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AE976Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6148));
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 478u, 0x08AE6FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AE976Cu) goto L_08AE976C;
    return;
L_08AE976C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9774;
    }
L_08AE9774:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AE9780u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6172));
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 478u, 0x08AE6FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9780u) goto L_08AE9780;
    return;
L_08AE9780:
    ctx.gpr[31] = (0x08AE9788u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 754u, 0x0891B6F8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9788u) goto L_08AE9788;
    return;
L_08AE9788:
    ctx.gpr[31] = (0x08AE9790u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 619u, 0x08AE7BF0u>(ctx, &aot_mem) && ctx.pc == 0x08AE9790u) goto L_08AE9790;
    return;
L_08AE9790:
    ctx.gpr[31] = (0x08AE9798u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 756u, 0x0891B71Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9798u) goto L_08AE9798;
    return;
L_08AE9798:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE97A0;
    }
L_08AE97A0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE97C0;
      }
      goto L_08AE97AC;
    }
L_08AE97AC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE97D0;
      }
      goto L_08AE97B8;
    }
L_08AE97B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9890;
      }
      goto L_08AE97C0;
    }
L_08AE97C0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-25128), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(871)));
      if (branch_taken) {
          goto L_08AE9894;
      }
      goto L_08AE97D0;
    }
L_08AE97D0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-25128), 0u);
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-5712));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6344));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AE9864;
      }
      goto L_08AE97F0;
    }
L_08AE97F0:
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08AE97FC;
L_08AE97FC:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 2u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9820;
      }
      goto L_08AE9810;
    }
L_08AE9810:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
      if (branch_taken) {
          goto L_08AE9820;
      }
      goto L_08AE9820;
    }
L_08AE9820:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 2u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9844;
      }
      goto L_08AE9834;
    }
L_08AE9834:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[6] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 24u));
      if (branch_taken) {
          goto L_08AE9844;
      }
      goto L_08AE9844;
    }
L_08AE9844:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE9854;
      }
      goto L_08AE984C;
    }
L_08AE984C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE9874;
      }
      goto L_08AE9854;
    }
L_08AE9854:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AE97FC;
      }
      goto L_08AE9864;
    }
L_08AE9864:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE9874;
      }
      goto L_08AE986C;
    }
L_08AE986C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE9874;
      }
      goto L_08AE9874;
    }
L_08AE9874:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9888;
      }
      goto L_08AE987C;
    }
L_08AE987C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AE9888u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 155u, 0x08864B18u>(ctx, &aot_mem) && ctx.pc == 0x08AE9888u) goto L_08AE9888;
    return;
L_08AE9888:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(871)));
      if (branch_taken) {
          goto L_08AE9894;
      }
      goto L_08AE9890;
    }
L_08AE9890:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(871)));
    goto L_08AE9894;
L_08AE9894:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE989C;
    }
L_08AE989C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7928)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5704)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[31] = (0x08AE98C0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5704), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 590u, 0x08AE78E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE98C0u) goto L_08AE98C0;
    return;
L_08AE98C0:
    ctx.gpr[19] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25116)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25120)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[23] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE998C;
      }
      goto L_08AE98E0;
    }
L_08AE98E0:
    ctx.gpr[6] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(11768));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE998C;
      }
      goto L_08AE9900;
    }
L_08AE9900:
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
      if (branch_taken) {
          goto L_08AE9940;
      }
      goto L_08AE9910;
    }
L_08AE9910:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AE991Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE991Cu) goto L_08AE991C;
    return;
L_08AE991C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9934;
      }
      goto L_08AE9928;
    }
L_08AE9928:
    ctx.gpr[31] = (0x08AE9930u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE9930u) goto L_08AE9930;
    return;
L_08AE9930:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AE9934;
L_08AE9934:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25116)));
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    goto L_08AE9940;
L_08AE9940:
    ctx.gpr[4] = (2278u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(11256));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE9954u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE9954u) goto L_08AE9954;
    return;
L_08AE9954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25116)));
    ctx.gpr[5] = (2278u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12024));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AE9980u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 256u, 0x0887966Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9980u) goto L_08AE9980;
    return;
L_08AE9980:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-25116)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(-25116), ctx.gpr[4]);
    goto L_08AE998C;
L_08AE998C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-25104)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (2233u << 16u);
      if (branch_taken) {
          goto L_08AE99DC;
      }
      goto L_08AE99A0;
    }
L_08AE99A0:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-18760));
    goto L_08AE99A4;
L_08AE99A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(88))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 120 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 130 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE99C8;
      }
      goto L_08AE99B8;
    }
L_08AE99B8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE99C8;
      }
      goto L_08AE99C0;
    }
L_08AE99C0:
    ctx.gpr[31] = (0x08AE99C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 521u, 0x08AE723Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE99C8u) goto L_08AE99C8;
    return;
L_08AE99C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-25104)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE99A4;
      }
      goto L_08AE99DC;
    }
L_08AE99DC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25339)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE99EC;
    }
L_08AE99EC:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-5712));
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6344));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AE9A7C;
      }
      goto L_08AE9A08;
    }
L_08AE9A08:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AE9A14;
L_08AE9A14:
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (ctx.gpr[9] & 2u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9A38;
      }
      goto L_08AE9A28;
    }
L_08AE9A28:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[7] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 24u));
      if (branch_taken) {
          goto L_08AE9A38;
      }
      goto L_08AE9A38;
    }
L_08AE9A38:
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (ctx.gpr[9] & 2u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9A5C;
      }
      goto L_08AE9A4C;
    }
L_08AE9A4C:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[8] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 24u));
      if (branch_taken) {
          goto L_08AE9A5C;
      }
      goto L_08AE9A5C;
    }
L_08AE9A5C:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE9A6C;
      }
      goto L_08AE9A64;
    }
L_08AE9A64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE9A8C;
      }
      goto L_08AE9A6C;
    }
L_08AE9A6C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AE9A14;
      }
      goto L_08AE9A7C;
    }
L_08AE9A7C:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE9A8C;
      }
      goto L_08AE9A84;
    }
L_08AE9A84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE9A8C;
      }
      goto L_08AE9A8C;
    }
L_08AE9A8C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9A94;
    }
L_08AE9A94:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(13152));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(127)));
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(428))))));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9AC8;
    }
L_08AE9AC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(876)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9AD4;
    }
L_08AE9AD4:
    ctx.gpr[31] = (0x08AE9ADCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 162u, 0x088ED294u>(ctx, &aot_mem) && ctx.pc == 0x08AE9ADCu) goto L_08AE9ADC;
    return;
L_08AE9ADC:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1000));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE9B18;
      }
      goto L_08AE9AEC;
    }
L_08AE9AEC:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-6648)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9B18;
      }
      goto L_08AE9AFC;
    }
L_08AE9AFC:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-6648), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08AE9B18u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 401u, 0x088EE920u>(ctx, &aot_mem) && ctx.pc == 0x08AE9B18u) goto L_08AE9B18;
    return;
L_08AE9B18:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-25084)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE9BBC;
      }
      goto L_08AE9B24;
    }
L_08AE9B24:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7952)));
    ctx.fpr[15] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[16] = (2230u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-25088)));
      if (branch_taken) {
          goto L_08AE9B6C;
      }
      goto L_08AE9B54;
    }
L_08AE9B54:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE9B8C;
      }
      goto L_08AE9B6C;
    }
L_08AE9B6C:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_08AE9B8C;
L_08AE9B8C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25088), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9B94;
    }
L_08AE9B94:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4560));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(512), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[31] = (0x08AE9BB0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(875), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 582u, 0x08AE7830u>(ctx, &aot_mem) && ctx.pc == 0x08AE9BB0u) goto L_08AE9BB0;
    return;
L_08AE9BB0:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(-25084), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25088), 0u);
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9BBC;
    }
L_08AE9BBC:
    ctx.gpr[31] = (0x08AE9BC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 69u, 0x088247D8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9BC4u) goto L_08AE9BC4;
    return;
L_08AE9BC4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9BCC;
    }
L_08AE9BCC:
    ctx.gpr[31] = (0x08AE9BD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 618u, 0x08AE7BE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE9BD4u) goto L_08AE9BD4;
    return;
L_08AE9BD4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE9C04;
      }
      goto L_08AE9BDC;
    }
L_08AE9BDC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(-25084), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1000u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25088), ctx.gpr[4]);
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08AE9C04u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 401u, 0x088EE920u>(ctx, &aot_mem) && ctx.pc == 0x08AE9C04u) goto L_08AE9C04;
    return;
L_08AE9C04:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE9C34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25372)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (2230u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25376)));
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[9] = (2230u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-25348)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(-25368), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = ctx.fpr[16] / ctx.fpr[15];
    ctx.gpr[5] = (16014u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 14571u);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[19] / ctx.fpr[12];
    ctx.gpr[11] = (2230u << 16u);
    ctx.gpr[10] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-25360), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[7] = (16672u << 16u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-25364), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[8] = (15744u << 16u);
    ctx.gpr[2] = (2230u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[3] = (2230u << 16u);
    ctx.gpr[13] = (2278u << 16u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-25356), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[12] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[13] + static_cast<std::uint32_t>(7776));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(-25352), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE9CD8u);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(-25344), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 414u, 0x08839C6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9CD8u) goto L_08AE9CD8;
    return;
L_08AE9CD8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AE9CE4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25080));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 263u, 0x08AF554Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE9CE4u) goto L_08AE9CE4;
    return;
L_08AE9CE4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE9CF0:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5688), 0u);
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-5684), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE9D04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[6] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[5]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 96 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AE9EE4;
      }
      goto L_08AE9DB4;
    }
L_08AE9DB4:
    ctx.gpr[7] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (2278u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16144));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08AE9DF4;
      }
      goto L_08AE9DEC;
    }
L_08AE9DEC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08AE9DF8;
      }
      goto L_08AE9DF4;
    }
L_08AE9DF4:
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AE9DF8;
L_08AE9DF8:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
      if (branch_taken) {
          goto L_08AE9E10;
      }
      goto L_08AE9E08;
    }
L_08AE9E08:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08AE9E14;
      }
      goto L_08AE9E10;
    }
L_08AE9E10:
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AE9E14;
L_08AE9E14:
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
      if (branch_taken) {
          goto L_08AE9E2C;
      }
      goto L_08AE9E24;
    }
L_08AE9E24:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08AE9E2C;
      }
      goto L_08AE9E2C;
    }
L_08AE9E2C:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08AE9E44;
      }
      goto L_08AE9E3C;
    }
L_08AE9E3C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08AE9E44;
      }
      goto L_08AE9E44;
    }
L_08AE9E44:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5688)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(40));
    ctx.gpr[8] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[8] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5688)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[8] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5688)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5688)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-5688), ctx.gpr[4]);
    goto L_08AE9EE4;
L_08AE9EE4:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE9EEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25060)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] / ctx.fpr[12];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[17];
    ctx.gpr[5] = (2230u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25064)));
    ctx.gpr[5] = (16014u << 16u);
    ctx.gpr[8] = (ctx.gpr[5] | 14571u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[6] = (2230u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25036)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-25056), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[16] / ctx.fpr[15];
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[12] = ctx.fpr[17] / ctx.fpr[12];
    ctx.gpr[2] = (2230u << 16u);
    ctx.gpr[11] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-25048), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[9] = (16672u << 16u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-25052), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[9]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[10] = (15744u << 16u);
    ctx.gpr[3] = (2230u << 16u);
    ctx.gpr[7] = (2278u << 16u);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[12] = (2230u << 16u);
    ctx.gpr[14] = (2225u << 16u);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(16144));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(-25044), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[13] = (2230u << 16u);
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[6] = (0u | 56u);
    ctx.gpr[7] = (ctx.gpr[14] + static_cast<std::uint32_t>(-18700));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(-25040), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE9FA0u);
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(-25032), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 353u, 0x08AF5B48u>(ctx, &aot_mem) && ctx.pc == 0x08AE9FA0u) goto L_08AE9FA0;
    return;
L_08AE9FA0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE9FAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (512u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[31] = (0x08AE9FD0u);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    ctx.pc = 0x08B0BD44u;
    return;
L_08AE9FD0:
    ctx.gpr[5] = (3u << 16u);
    ctx.gpr[31] = (0x08AE9FDCu);
    ctx.gpr[4] = (ctx.gpr[5] | 771u);
    ctx.pc = 0x08B0BD4Cu;
    return;
L_08AE9FDC:
    ctx.gpr[3] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[3] + static_cast<std::uint32_t>(-6072));
    ctx.gpr[3] = (2229u << 16u);
    ctx.gpr[2] = (2223u << 16u);
    ctx.gpr[11] = (2229u << 16u);
    ctx.gpr[12] = (0u << 16u);
    ctx.gpr[6] = (ctx.gpr[3] + static_cast<std::uint32_t>(-28560));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24472));
    ctx.gpr[9] = (0u + 0u);
    ctx.gpr[10] = (ctx.gpr[11] + static_cast<std::uint32_t>(-28556));
    ctx.gpr[13] = (ctx.gpr[12] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (4u << 16u);
      if (branch_taken) {
          goto L_08AEA018;
      }
      goto L_08AEA010;
    }
L_08AEA010:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-28560)));
    ctx.gpr[7] = (ctx.gpr[8] << 10u);
    goto L_08AEA018;
L_08AEA018:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[8] = (32768u << 16u);
      if (branch_taken) {
          goto L_08AEA028;
      }
      goto L_08AEA024;
    }
L_08AEA024:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-28556)));
    goto L_08AEA028;
L_08AEA028:
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[10] = (32768u << 16u);
      if (branch_taken) {
          goto L_08AEA038;
      }
      goto L_08AEA030;
    }
L_08AEA030:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[11] | ctx.gpr[10]);
    goto L_08AEA038;
L_08AEA038:
    ctx.gpr[31] = (0x08AEA040u);
    // nop
    ctx.pc = 0x08B0BBF4u;
    return;
L_08AEA040:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[17] + 0u);
    ctx.gpr[31] = (0x08AEA050u);
    ctx.gpr[6] = (ctx.gpr[16] + 0u);
    ctx.pc = 0x08B0BBFCu;
    return;
L_08AEA050:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA068:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1008));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(996), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(992), ctx.gpr[20]);
    ctx.gpr[20] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(988), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(984), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(976), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1000), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(980), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AEA0D8;
      }
      goto L_08AEA0A0;
    }
L_08AEA0A0:
    ctx.gpr[17] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    goto L_08AEA0A8;
L_08AEA0A8:
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AEA0B4u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AEA0B4u) goto L_08AEA0B4;
    return;
L_08AEA0B4:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[2]);
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[3] = (ctx.gpr[16] - ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 20 ? 1u : 0u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEA0D8;
      }
      goto L_08AEA0D0;
    }
L_08AEA0D0:
    if (ctx.gpr[2] != 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
        goto L_08AEA0A8;
    }
    goto L_08AEA0D8;
L_08AEA0D8:
    ctx.gpr[7] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (0u << 16u);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[29]);
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08AEA174;
      }
      goto L_08AEA0F0;
    }
L_08AEA0F0:
    ctx.gpr[31] = (0x08AEA0F8u);
    ctx.gpr[4] = (ctx.gpr[21] + 0u);
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEA0F8u) goto L_08AEA0F8;
    return;
L_08AEA0F8:
    ctx.gpr[8] = (2223u << 16u);
    ctx.gpr[31] = (0x08AEA104u);
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-24660));
    ctx.pc = 0x08B0BD7Cu;
    return;
L_08AEA104:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08AEA110u);
    ctx.gpr[5] = (ctx.gpr[21] + 0u);
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEA110u) goto L_08AEA110;
    return;
L_08AEA110:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AEA144;
      }
      goto L_08AEA118;
    }
L_08AEA118:
    aot_mem.aot_store32(ctx.gpr[26] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    ctx.gpr[21] = (2223u << 16u);
    ctx.gpr[31] = (0x08AEA128u);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(21756));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 234u, 0x08AECBC0u>(ctx, &aot_mem) && ctx.pc == 0x08AEA128u) goto L_08AEA128;
    return;
L_08AEA128:
    ctx.gpr[31] = (0x08AEA130u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 256u, 0x08AF54F4u>(ctx, &aot_mem) && ctx.pc == 0x08AEA130u) goto L_08AEA130;
    return;
L_08AEA130:
    ctx.gpr[4] = (ctx.gpr[20] + 0u);
    ctx.gpr[31] = (0x08AEA13Cu);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 197u, 0x089C0DA8u>(ctx, &aot_mem) && ctx.pc == 0x08AEA13Cu) goto L_08AEA13C;
    return;
L_08AEA13C:
    ctx.gpr[31] = (0x08AEA144u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 246u, 0x08AECCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AEA144u) goto L_08AEA144;
    return;
L_08AEA144:
    ctx.gpr[31] = (0x08AEA14Cu);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.pc = 0x08B0BC04u;
    return;
L_08AEA14C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1000)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(996)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(992)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(988)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(984)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(980)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(976)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA174:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(616));
    ctx.gpr[10] = (ctx.gpr[21] + static_cast<std::uint32_t>(708));
    ctx.gpr[9] = (ctx.gpr[21] + static_cast<std::uint32_t>(800));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[2] = (ctx.gpr[21] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(16), 0u);
    goto L_08AEA19C;
L_08AEA19C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEA19C;
      }
      goto L_08AEA1AC;
    }
L_08AEA1AC:
    ctx.gpr[12] = (2227u << 16u);
    ctx.gpr[11] = (ctx.gpr[12] + static_cast<std::uint32_t>(-6060));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(52), ctx.gpr[11]);
    ctx.gpr[6] = (ctx.gpr[21] + static_cast<std::uint32_t>(124));
    ctx.gpr[5] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(84), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(88), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(92), 0u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(96), static_cast<std::uint8_t>(0u));
    goto L_08AEA1F0;
L_08AEA1F0:
    ctx.gpr[14] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (ctx.gpr[5] < static_cast<std::uint32_t>(36) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[13] != 0u;
    aot_mem.aot_store8(ctx.gpr[14] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AEA1F0;
      }
      goto L_08AEA204;
    }
L_08AEA204:
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(13070));
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(-21555));
    ctx.gpr[15] = (0u + static_cast<std::uint32_t>(11));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(4660));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-6547));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-8468));
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(5));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(168), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(172), ctx.gpr[9]);
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(276));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(176), static_cast<std::uint16_t>(ctx.gpr[25]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(178), static_cast<std::uint16_t>(ctx.gpr[24]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(188), static_cast<std::uint16_t>(ctx.gpr[15]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(180), static_cast<std::uint16_t>(ctx.gpr[19]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(182), static_cast<std::uint16_t>(ctx.gpr[18]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(184), static_cast<std::uint16_t>(ctx.gpr[17]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(186), static_cast<std::uint16_t>(ctx.gpr[16]));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(160), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(192), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(196), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(200), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(204), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(208), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(212), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(252), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(256), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(260), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(264), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(268), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(272), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(276), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(280), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(284), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(288), 0u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(216), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(224), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(248), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(328), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(332), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(336), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(340), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(596), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(468), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(600), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(604), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(608), 0u);
    ctx.gpr[31] = (0x08AEA2D0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(612), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AEA2D0u) goto L_08AEA2D0;
    return;
L_08AEA2D0:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(892), 0u);
    goto L_08AEA118;
L_08AEA2D8:
    ctx.gpr[3] = (2230u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[3] + static_cast<std::uint32_t>(-24992));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08AEA2F8;
      }
      goto L_08AEA2EC;
    }
L_08AEA2EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-24992)));
    jump_target = ctx.gpr[4];
    ctx.gpr[31] = (0x08AEA2F8u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEA2F8u) goto L_08AEA2F8;
    return;
L_08AEA2F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA308:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AEA428;
      }
      goto L_08AEA32C;
    }
L_08AEA32C:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEA410;
      }
      goto L_08AEA338;
    }
L_08AEA338:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEA400;
      }
      goto L_08AEA340;
    }
L_08AEA340:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08AEA3A0;
      }
      goto L_08AEA348;
    }
L_08AEA348:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[6];
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEA36C;
      }
      goto L_08AEA354;
    }
L_08AEA354:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEA3F0;
      }
      goto L_08AEA360;
    }
L_08AEA360:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[8];
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEA36C;
      }
      goto L_08AEA368;
    }
L_08AEA368:
    ctx.gpr[17] = (ctx.gpr[16] + 0u);
    goto L_08AEA36C;
L_08AEA36C:
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[9];
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEA3E0;
      }
      goto L_08AEA378;
    }
L_08AEA378:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEA3C8;
      }
      goto L_08AEA380;
    }
L_08AEA380:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AEA3B8;
      }
      goto L_08AEA388;
    }
L_08AEA388:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08AEA38C;
L_08AEA38C:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08AEA390;
L_08AEA390:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08AEA3A0u);
    ctx.gpr[8] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B0BDDCu;
    return;
L_08AEA3A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA3B8:
    ctx.gpr[31] = (0x08AEA3C0u);
    // nop
    ctx.pc = 0x08B0BD6Cu;
    return;
L_08AEA3C0:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08AEA390;
L_08AEA3C8:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08AEA38C;
    }
    goto L_08AEA3D0;
L_08AEA3D0:
    ctx.gpr[31] = (0x08AEA3D8u);
    // nop
    ctx.pc = 0x08B0BD5Cu;
    return;
L_08AEA3D8:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08AEA390;
L_08AEA3E0:
    ctx.gpr[31] = (0x08AEA3E8u);
    // nop
    ctx.pc = 0x08B0BD64u;
    return;
L_08AEA3E8:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08AEA390;
L_08AEA3F0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (0u + 0u);
      if (branch_taken) {
          goto L_08AEA36C;
      }
      goto L_08AEA3F8;
    }
L_08AEA3F8:
    ctx.gpr[17] = (ctx.gpr[16] + 0u);
    goto L_08AEA36C;
L_08AEA400:
    ctx.gpr[31] = (0x08AEA408u);
    // nop
    ctx.pc = 0x08B0BD6Cu;
    return;
L_08AEA408:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08AEA340;
L_08AEA410:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEA340;
      }
      goto L_08AEA418;
    }
L_08AEA418:
    ctx.gpr[31] = (0x08AEA420u);
    // nop
    ctx.pc = 0x08B0BD5Cu;
    return;
L_08AEA420:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08AEA340;
L_08AEA428:
    ctx.gpr[31] = (0x08AEA430u);
    // nop
    ctx.pc = 0x08B0BD64u;
    return;
L_08AEA430:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08AEA340;
L_08AEA438:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (0u << 16u);
    ctx.gpr[3] = (ctx.gpr[4] + static_cast<std::uint32_t>(0));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AEA4D4;
      }
      goto L_08AEA458;
    }
L_08AEA458:
    ctx.gpr[31] = (0x08AEA460u);
    // nop
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEA460u) goto L_08AEA460;
    return;
L_08AEA460:
    ctx.gpr[31] = (0x08AEA468u);
    ctx.gpr[16] = (ctx.gpr[2] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 917u, 0x08AEF418u>(ctx, &aot_mem) && ctx.pc == 0x08AEA468u) goto L_08AEA468;
    return;
L_08AEA468:
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[3] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6056));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    ctx.gpr[4] = (ctx.gpr[3] + static_cast<std::uint32_t>(-6048));
      if (branch_taken) {
          goto L_08AEA48C;
      }
      goto L_08AEA47C;
    }
L_08AEA47C:
    ctx.gpr[31] = (0x08AEA484u);
    // nop
    ctx.pc = 0x08B0BD54u;
    return;
L_08AEA484:
    ctx.gpr[31] = (0x08AEA48Cu);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B0BC04u;
    return;
L_08AEA48C:
    ctx.gpr[31] = (0x08AEA494u);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    goto L_08AEA96C;
L_08AEA494:
    ctx.gpr[31] = (0x08AEA49Cu);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEA49Cu) goto L_08AEA49C;
    return;
L_08AEA49C:
    ctx.gpr[31] = (0x08AEA4A4u);
    ctx.gpr[16] = (ctx.gpr[2] + 0u);
    ctx.pc = 0x08B0BD74u;
    return;
L_08AEA4A4:
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (ctx.gpr[29] + 0u);
    ctx.gpr[8] = (0u + 0u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
      if (branch_taken) {
          goto L_08AEA4D4;
      }
      goto L_08AEA4BC;
    }
L_08AEA4BC:
    ctx.gpr[31] = (0x08AEA4C4u);
    // nop
    ctx.pc = 0x08B0BD94u;
    return;
L_08AEA4C4:
    ctx.gpr[31] = (0x08AEA4CCu);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.pc = 0x08B0BD9Cu;
    return;
L_08AEA4CC:
    ctx.gpr[31] = (0x08AEA4D4u);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B0BC04u;
    return;
L_08AEA4D4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[31] = (0x08AEA4E4u);
    ctx.gpr[6] = (0u + 0u);
    ctx.pc = 0x08B0BDA4u;
    return;
L_08AEA4E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA4F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2232u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-6640)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AEA588;
      }
      goto L_08AEA51C;
    }
L_08AEA51C:
    ctx.gpr[3] = (2229u << 16u);
    ctx.gpr[4] = (ctx.gpr[3] + static_cast<std::uint32_t>(-28564));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (1u << 16u);
      if (branch_taken) {
          goto L_08AEA53C;
      }
      goto L_08AEA52C;
    }
L_08AEA52C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-28564)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] << 10u);
      if (branch_taken) {
          goto L_08AEA5E0;
      }
      goto L_08AEA538;
    }
L_08AEA538:
    ctx.gpr[17] = (1u << 16u);
    goto L_08AEA53C;
L_08AEA53C:
    ctx.gpr[2] = (2227u << 16u);
    goto L_08AEA540;
L_08AEA540:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(-6004));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (ctx.gpr[17] + 0u);
    ctx.gpr[31] = (0x08AEA558u);
    ctx.gpr[8] = (0u + 0u);
    ctx.pc = 0x08B0BD2Cu;
    return;
L_08AEA558:
    ctx.gpr[3] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(-6632), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AEA588;
      }
      goto L_08AEA568;
    }
L_08AEA568:
    ctx.gpr[31] = (0x08AEA570u);
    // nop
    ctx.pc = 0x08B0BD3Cu;
    return;
L_08AEA570:
    ctx.gpr[7] = (ctx.gpr[2] + ctx.gpr[17]);
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-6636), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-6644), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-6640), ctx.gpr[2]);
    goto L_08AEA588;
L_08AEA588:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-6640)));
    goto L_08AEA58C;
L_08AEA58C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AEA5C8;
    }
    goto L_08AEA594;
L_08AEA594:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-6644)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEA5C8;
      }
      goto L_08AEA5AC;
    }
L_08AEA5AC:
    ctx.gpr[11] = (2232u << 16u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-6636)));
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AEA5CC;
      }
      goto L_08AEA5C0;
    }
L_08AEA5C0:
    ctx.gpr[2] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-6644), ctx.gpr[4]);
    goto L_08AEA5C8;
L_08AEA5C8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    goto L_08AEA5CC;
L_08AEA5CC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA5E0:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-6640)));
        goto L_08AEA58C;
    }
    goto L_08AEA5E8;
L_08AEA5E8:
    ctx.gpr[2] = (2227u << 16u);
    goto L_08AEA540;
L_08AEA5F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08AEA684;
      }
      goto L_08AEA610;
    }
L_08AEA610:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEA66C;
      }
      goto L_08AEA61C;
    }
L_08AEA61C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEA65C;
      }
      goto L_08AEA624;
    }
L_08AEA624:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08AEA628;
L_08AEA628:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08AEA644;
      }
      goto L_08AEA630;
    }
L_08AEA630:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AEA640u);
    ctx.gpr[6] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B0BDC4u;
    return;
L_08AEA640:
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
    goto L_08AEA644;
L_08AEA644:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA65C:
    ctx.gpr[31] = (0x08AEA664u);
    // nop
    ctx.pc = 0x08B0BD6Cu;
    return;
L_08AEA664:
    // nop
    goto L_08AEA628;
L_08AEA66C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08AEA628;
    }
    goto L_08AEA674;
L_08AEA674:
    ctx.gpr[31] = (0x08AEA67Cu);
    // nop
    ctx.pc = 0x08B0BD5Cu;
    return;
L_08AEA67C:
    // nop
    goto L_08AEA628;
L_08AEA684:
    ctx.gpr[31] = (0x08AEA68Cu);
    // nop
    ctx.pc = 0x08B0BD64u;
    return;
L_08AEA68C:
    // nop
    goto L_08AEA628;
L_08AEA694:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08AEA728;
      }
      goto L_08AEA6B4;
    }
L_08AEA6B4:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEA710;
      }
      goto L_08AEA6C0;
    }
L_08AEA6C0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEA700;
      }
      goto L_08AEA6C8;
    }
L_08AEA6C8:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08AEA6CC;
L_08AEA6CC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08AEA6E8;
      }
      goto L_08AEA6D4;
    }
L_08AEA6D4:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AEA6E4u);
    ctx.gpr[6] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B0BDD4u;
    return;
L_08AEA6E4:
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
    goto L_08AEA6E8;
L_08AEA6E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA700:
    ctx.gpr[31] = (0x08AEA708u);
    // nop
    ctx.pc = 0x08B0BD6Cu;
    return;
L_08AEA708:
    // nop
    goto L_08AEA6CC;
L_08AEA710:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08AEA6CC;
    }
    goto L_08AEA718;
L_08AEA718:
    ctx.gpr[31] = (0x08AEA720u);
    // nop
    ctx.pc = 0x08B0BD5Cu;
    return;
L_08AEA720:
    // nop
    goto L_08AEA6CC;
L_08AEA728:
    ctx.gpr[31] = (0x08AEA730u);
    // nop
    ctx.pc = 0x08B0BD64u;
    return;
L_08AEA730:
    // nop
    goto L_08AEA6CC;
L_08AEA738:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08AEA7AC;
      }
      goto L_08AEA748;
    }
L_08AEA748:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEA794;
      }
      goto L_08AEA754;
    }
L_08AEA754:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEA784;
      }
      goto L_08AEA75C;
    }
L_08AEA75C:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08AEA760;
L_08AEA760:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08AEA774;
      }
      goto L_08AEA768;
    }
L_08AEA768:
    ctx.gpr[31] = (0x08AEA770u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.pc = 0x08B0BE3Cu;
    return;
L_08AEA770:
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
    goto L_08AEA774;
L_08AEA774:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA784:
    ctx.gpr[31] = (0x08AEA78Cu);
    // nop
    ctx.pc = 0x08B0BD6Cu;
    return;
L_08AEA78C:
    // nop
    goto L_08AEA760;
L_08AEA794:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08AEA760;
    }
    goto L_08AEA79C;
L_08AEA79C:
    ctx.gpr[31] = (0x08AEA7A4u);
    // nop
    ctx.pc = 0x08B0BD5Cu;
    return;
L_08AEA7A4:
    // nop
    goto L_08AEA760;
L_08AEA7AC:
    ctx.gpr[31] = (0x08AEA7B4u);
    // nop
    ctx.pc = 0x08B0BD64u;
    return;
L_08AEA7B4:
    // nop
    goto L_08AEA760;
L_08AEA7BC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8192));
    ctx.gpr[2] = (0u + 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA7CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2232u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-6632)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[4] = (ctx.gpr[3] + 0u);
      if (branch_taken) {
          goto L_08AEA7F8;
      }
      goto L_08AEA7E8;
    }
L_08AEA7E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA7F8:
    ctx.gpr[31] = (0x08AEA800u);
    // nop
    ctx.pc = 0x08B0BD34u;
    return;
L_08AEA800:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-6632), 0u);
    goto L_08AEA7E8;
L_08AEA808:
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA814:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[29]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[21]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[23]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[25]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[27]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[29]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[31]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA878:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[29] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.fpr[21] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.fpr[23] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.fpr[25] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(64)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.fpr[27] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.fpr[29] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.fpr[31] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(88)));
      if (branch_taken) {
          goto L_08AEA8DC;
      }
      goto L_08AEA8D8;
    }
L_08AEA8D8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    goto L_08AEA8DC;
L_08AEA8DC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA8E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEA8F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AEA8F4u) goto L_08AEA8F4;
    return;
L_08AEA8F4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AEA910;
      }
      goto L_08AEA8FC;
    }
L_08AEA8FC:
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (0u | 61505u);
    ctx.gpr[31] = (0x08AEA910u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AEA910u) goto L_08AEA910;
    return;
L_08AEA910:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA920:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEA94C;
      }
      goto L_08AEA940;
    }
L_08AEA940:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEA94Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AEA920;
L_08AEA94C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEA958u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 665u, 0x08AF2844u>(ctx, &aot_mem) && ctx.pc == 0x08AEA958u) goto L_08AEA958;
    return;
L_08AEA958:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEA96C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEAA60;
      }
      goto L_08AEA994;
    }
L_08AEA994:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEA9EC;
      }
      goto L_08AEA9A0;
    }
L_08AEA9A0:
    ctx.gpr[18] = (0u | 0u);
    goto L_08AEA9A4;
L_08AEA9A4:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
        goto L_08AEA9D4;
    }
    goto L_08AEA9B4;
L_08AEA9B4:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AEA9B8;
L_08AEA9B8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AEA9C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 665u, 0x08AF2844u>(ctx, &aot_mem) && ctx.pc == 0x08AEA9C4u) goto L_08AEA9C4;
    return;
L_08AEA9C4:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AEA9B8;
      }
      goto L_08AEA9CC;
    }
L_08AEA9CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08AEA9D4;
L_08AEA9D4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 15 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEA9A4;
      }
      goto L_08AEA9E0;
    }
L_08AEA9E0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEA9ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 665u, 0x08AF2844u>(ctx, &aot_mem) && ctx.pc == 0x08AEA9ECu) goto L_08AEA9EC;
    return;
L_08AEA9EC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(328)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(332));
      if (branch_taken) {
          goto L_08AEAA20;
      }
      goto L_08AEA9F8;
    }
L_08AEA9F8:
    if (ctx.gpr[18] == ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
        goto L_08AEAA24;
    }
    goto L_08AEAA00;
L_08AEAA00:
    if (ctx.gpr[18] == ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
        goto L_08AEAA24;
    }
    goto L_08AEAA08;
L_08AEAA08:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AEAA0C;
L_08AEAA0C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AEAA18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 665u, 0x08AF2844u>(ctx, &aot_mem) && ctx.pc == 0x08AEAA18u) goto L_08AEAA18;
    return;
L_08AEAA18:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AEAA0C;
      }
      goto L_08AEAA20;
    }
L_08AEAA20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    goto L_08AEAA24;
L_08AEAA24:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEAA34;
      }
      goto L_08AEAA2C;
    }
L_08AEAA2C:
    ctx.gpr[31] = (0x08AEAA34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 665u, 0x08AF2844u>(ctx, &aot_mem) && ctx.pc == 0x08AEAA34u) goto L_08AEAA34;
    return;
L_08AEAA34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEAA60;
      }
      goto L_08AEAA40;
    }
L_08AEAA40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AEAA4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEAA4Cu) goto L_08AEAA4C;
    return;
L_08AEAA4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEAA60;
      }
      goto L_08AEAA58;
    }
L_08AEAA58:
    ctx.gpr[31] = (0x08AEAA60u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEA920;
L_08AEAA60:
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
L_08AEAA7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEAAAC;
      }
      goto L_08AEAA98;
    }
L_08AEAA98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (2230u << 16u);
        goto L_08AEAAD8;
    }
    goto L_08AEAAA4;
L_08AEAAA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
      if (branch_taken) {
          goto L_08AEAAE4;
      }
      goto L_08AEAAAC;
    }
L_08AEAAAC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[31] = (0x08AEAAC0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21892));
    goto L_08AEB444;
L_08AEAAC0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEAAD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08AEAAE4;
L_08AEAAE4:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AEAAF8;
    }
    goto L_08AEAAEC;
L_08AEAAEC:
    ctx.gpr[31] = (0x08AEAAF4u);
    // nop
    goto L_08AEAD70;
L_08AEAAF4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AEAAF8;
L_08AEAAF8:
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEAB60;
      }
      goto L_08AEAB04;
    }
L_08AEAB04:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEAB60;
      }
      goto L_08AEAB10;
    }
L_08AEAB10:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 3u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_08AEAB30;
    }
    goto L_08AEAB30;
L_08AEAB30:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) <= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEAB60;
      }
      goto L_08AEAB38;
    }
L_08AEAB38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AEAB4Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEAB4Cu) goto L_08AEAB4C;
    return;
L_08AEAB4C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEAB7C;
      }
      goto L_08AEAB58;
    }
L_08AEAB58:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) > 0;
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEAB38;
      }
      goto L_08AEAB60;
    }
L_08AEAB60:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEAB7C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEABA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AEAC34;
      }
      goto L_08AEABD8;
    }
L_08AEABD8:
    ctx.gpr[21] = (ctx.gpr[18] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AEABE4;
L_08AEABE4:
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    if (ctx.gpr[20] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AEAC64;
    }
    goto L_08AEABF0;
L_08AEABF0:
    ctx.gpr[31] = (0x08AEABF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEB5F0;
L_08AEABF8:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AEAC5C;
    }
    goto L_08AEAC00;
L_08AEAC00:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AEAC34;
      }
      goto L_08AEAC08;
    }
L_08AEAC08:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08AEAC34:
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
L_08AEAC5C:
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AEAC64;
L_08AEAC64:
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
        goto L_08AEAC70;
    }
    goto L_08AEAC70;
L_08AEAC70:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08AEAC80u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 384u, 0x08AED588u>(ctx, &aot_mem) && ctx.pc == 0x08AEAC80u) goto L_08AEAC80;
    return;
L_08AEAC80:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEACC4;
      }
      goto L_08AEAC8C;
    }
L_08AEAC8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEACB0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AEACB0u) goto L_08AEACB0;
    return;
L_08AEACB0:
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AEAC08;
      }
      goto L_08AEACBC;
    }
L_08AEACBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEABE4;
      }
      goto L_08AEACC4;
    }
L_08AEACC4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEACE8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AEACE8u) goto L_08AEACE8;
    return;
L_08AEACE8:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08AEAD18:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[5] = (2223u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-18220));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-18132));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-17984));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[5] = (2223u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-17892));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), ctx.gpr[7]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEAD70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-21012));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(484));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEADA8u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08AEAD18;
L_08AEADA8:
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(572));
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AEADBCu);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08AEAD18;
L_08AEADBC:
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(660));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AEADD0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08AEAD18;
L_08AEADD0:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(472), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(476), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(480), ctx.gpr[9]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEADEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (2223u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEAE00u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21892));
    goto L_08AEB444;
L_08AEAE00:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEAE0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[8]);
    ctx.gpr[6] = (0u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEAE40u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1065u, 0x08AEFE68u>(ctx, &aot_mem) && ctx.pc == 0x08AEAE40u) goto L_08AEAE40;
    return;
L_08AEAE40:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEAE4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEAE64u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AEAE64u) goto L_08AEAE64;
    return;
L_08AEAE64:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AEAE88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEB02C;
L_08AEAE88:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEAE98:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEAECC;
      }
      goto L_08AEAEAC;
    }
L_08AEAEAC:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEAEAC;
      }
      goto L_08AEAECC;
    }
L_08AEAECC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEAED4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[22] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AEAF24;
      }
      goto L_08AEAF10;
    }
L_08AEAF10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AEAF50;
      }
      goto L_08AEAF1C;
    }
L_08AEAF1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEAF58;
      }
      goto L_08AEAF24;
    }
L_08AEAF24:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEAF50:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AEAF58;
L_08AEAF58:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[21] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AEAFB0;
      }
      goto L_08AEAF6C;
    }
L_08AEAF6C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEAF78u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AEAE98;
L_08AEAF78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[22] - ctx.gpr[19]);
    ctx.gpr[31] = (0x08AEAF94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEB5F0;
L_08AEAF94:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[21] - ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AEAFFC;
      }
      goto L_08AEAF9C;
    }
L_08AEAF9C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[22] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AEAF6C;
      }
      goto L_08AEAFAC;
    }
L_08AEAFAC:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08AEAFB0;
L_08AEAFB0:
    ctx.gpr[31] = (0x08AEAFB8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_08AEAE98;
L_08AEAFB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AEAFFC:
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[18]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[2] = (ctx.lo);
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
L_08AEB02C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEB3DC;
      }
      goto L_08AEB064;
    }
L_08AEB064:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB080;
      }
      goto L_08AEB074;
    }
L_08AEB074:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08AEB094;
    }
    goto L_08AEB080;
L_08AEB080:
    ctx.gpr[31] = (0x08AEB088u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 212u, 0x08AECAB4u>(ctx, &aot_mem) && ctx.pc == 0x08AEB088u) goto L_08AEB088;
    return;
L_08AEB088:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB0AC;
      }
      goto L_08AEB090;
    }
L_08AEB090:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AEB094;
L_08AEB094:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEB0DC;
      }
      goto L_08AEB0A4;
    }
L_08AEB0A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
      if (branch_taken) {
          goto L_08AEB144;
      }
      goto L_08AEB0AC;
    }
L_08AEB0AC:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB0DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AEB0F8;
      }
      goto L_08AEB0E8;
    }
L_08AEB0E8:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AEB0E8;
      }
      goto L_08AEB0F8;
    }
L_08AEB0F8:
    ctx.gpr[5] = (0u | 1024u);
    ctx.gpr[7] = (ctx.gpr[18] < static_cast<std::uint32_t>(1024) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
        goto L_08AEB108;
    }
    goto L_08AEB108;
L_08AEB108:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AEB118u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEB118u) goto L_08AEB118;
    return;
L_08AEB118:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AEB40C;
    }
    goto L_08AEB124;
L_08AEB124:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEB0DC;
      }
      goto L_08AEB13C;
    }
L_08AEB13C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB3DC;
      }
      goto L_08AEB144;
    }
L_08AEB144:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEB288;
      }
      goto L_08AEB14C;
    }
L_08AEB14C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AEB16C;
      }
      goto L_08AEB15C;
    }
L_08AEB15C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AEB15C;
      }
      goto L_08AEB16C;
    }
L_08AEB16C:
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AEB1B4;
      }
      goto L_08AEB178;
    }
L_08AEB178:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
        goto L_08AEB184;
    }
    goto L_08AEB184;
L_08AEB184:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEB194u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AEB194u) goto L_08AEB194;
    return;
L_08AEB194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AEB268;
      }
      goto L_08AEB1B4;
    }
L_08AEB1B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEB204;
      }
      goto L_08AEB1C4;
    }
L_08AEB1C4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEB204;
      }
      goto L_08AEB1CC;
    }
L_08AEB1CC:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEB1D8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AEB1D8u) goto L_08AEB1D8;
    return;
L_08AEB1D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[31] = (0x08AEB1ECu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AEAA7C;
L_08AEB1EC:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08AEB26C;
    }
    goto L_08AEB1F4;
L_08AEB1F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AEB1F8;
L_08AEB1F8:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
      if (branch_taken) {
          goto L_08AEB414;
      }
      goto L_08AEB204;
    }
L_08AEB204:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[20] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
        goto L_08AEB240;
    }
    goto L_08AEB214;
L_08AEB214:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AEB228u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEB228u) goto L_08AEB228;
    return;
L_08AEB228:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[20]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AEB1F8;
    }
    goto L_08AEB234;
L_08AEB234:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AEB26C;
      }
      goto L_08AEB23C;
    }
L_08AEB23C:
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
    goto L_08AEB240;
L_08AEB240:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEB250u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AEB250u) goto L_08AEB250;
    return;
L_08AEB250:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AEB268;
L_08AEB268:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    goto L_08AEB26C;
L_08AEB26C:
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEB14C;
      }
      goto L_08AEB280;
    }
L_08AEB280:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB3DC;
      }
      goto L_08AEB288;
    }
L_08AEB288:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB2A4;
      }
      goto L_08AEB290;
    }
L_08AEB290:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[22] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AEB290;
      }
      goto L_08AEB2A4;
    }
L_08AEB2A4:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AEB2D4;
      }
      goto L_08AEB2AC;
    }
L_08AEB2AC:
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08AEB2B8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 384u, 0x08AED588u>(ctx, &aot_mem) && ctx.pc == 0x08AEB2B8u) goto L_08AEB2B8;
    return;
L_08AEB2B8:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEB2CC;
      }
      goto L_08AEB2C4;
    }
L_08AEB2C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AEB2D0;
      }
      goto L_08AEB2CC;
    }
L_08AEB2CC:
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08AEB2D0;
L_08AEB2D0:
    ctx.gpr[22] = (0u | 1u);
    goto L_08AEB2D4;
L_08AEB2D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[23] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
        goto L_08AEB2F4;
    }
    goto L_08AEB2F4;
L_08AEB2F4:
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AEB344;
      }
      goto L_08AEB300;
    }
L_08AEB300:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEB344;
      }
      goto L_08AEB30C;
    }
L_08AEB30C:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEB318u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AEB318u) goto L_08AEB318;
    return;
L_08AEB318:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[21]);
    ctx.gpr[31] = (0x08AEB32Cu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AEAA7C;
L_08AEB32C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AEB3AC;
      }
      goto L_08AEB334;
    }
L_08AEB334:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AEB338;
L_08AEB338:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
      if (branch_taken) {
          goto L_08AEB414;
      }
      goto L_08AEB344;
    }
L_08AEB344:
    ctx.gpr[21] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[21] = (ctx.gpr[7] | 0u);
        goto L_08AEB380;
    }
    goto L_08AEB354;
L_08AEB354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AEB368u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEB368u) goto L_08AEB368;
    return;
L_08AEB368:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[21]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AEB338;
    }
    goto L_08AEB374;
L_08AEB374:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AEB3AC;
      }
      goto L_08AEB37C;
    }
L_08AEB37C:
    ctx.gpr[21] = (ctx.gpr[7] | 0u);
    goto L_08AEB380;
L_08AEB380:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEB390u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AEB390u) goto L_08AEB390;
    return;
L_08AEB390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[21]);
    goto L_08AEB3AC;
L_08AEB3AC:
    if (ctx.gpr[23] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08AEB3C8;
    }
    goto L_08AEB3B4;
L_08AEB3B4:
    ctx.gpr[31] = (0x08AEB3BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEAA7C;
L_08AEB3BC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEB334;
      }
      goto L_08AEB3C4;
    }
L_08AEB3C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    goto L_08AEB3C8;
L_08AEB3C8:
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[21]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[21]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEB288;
      }
      goto L_08AEB3DC;
    }
L_08AEB3DC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB40C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    goto L_08AEB414;
L_08AEB414:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB444:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(472));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEB4B0;
      }
      goto L_08AEB470;
    }
L_08AEB470:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    goto L_08AEB474;
L_08AEB474:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AEB4A4;
      }
      goto L_08AEB480;
    }
L_08AEB480:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
        goto L_08AEB49C;
    }
    goto L_08AEB48C;
L_08AEB48C:
    jump_target = ctx.gpr[16];
    ctx.gpr[31] = (0x08AEB494u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEB494u) goto L_08AEB494;
    return;
L_08AEB494:
    ctx.gpr[20] = (ctx.gpr[20] | ctx.gpr[2]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08AEB49C;
L_08AEB49C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(88));
      if (branch_taken) {
          goto L_08AEB480;
      }
      goto L_08AEB4A4;
    }
L_08AEB4A4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
        goto L_08AEB474;
    }
    goto L_08AEB4B0;
L_08AEB4B0:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB4D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(67));
    ctx.gpr[5] = (ctx.gpr[4] & 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEB514;
      }
      goto L_08AEB500;
    }
L_08AEB500:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
      if (branch_taken) {
          goto L_08AEB54C;
      }
      goto L_08AEB50C;
    }
L_08AEB50C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
      if (branch_taken) {
          goto L_08AEB538;
      }
      goto L_08AEB514;
    }
L_08AEB514:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB538:
    ctx.gpr[31] = (0x08AEB540u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 13u, 0x08AF4108u>(ctx, &aot_mem) && ctx.pc == 0x08AEB540u) goto L_08AEB540;
    return;
L_08AEB540:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08AEB55C;
      }
      goto L_08AEB548;
    }
L_08AEB548:
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
    goto L_08AEB54C;
L_08AEB54C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
      if (branch_taken) {
          goto L_08AEB5AC;
      }
      goto L_08AEB55C;
    }
L_08AEB55C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (0u | 32768u);
    ctx.gpr[5] = (ctx.gpr[5] & 61440u);
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
        goto L_08AEB5A0;
    }
    goto L_08AEB570;
L_08AEB570:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (2223u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-17984));
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
        goto L_08AEB5A0;
    }
    goto L_08AEB584;
L_08AEB584:
    ctx.gpr[4] = (ctx.gpr[4] | 1024u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1024u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 2u);
      if (branch_taken) {
          goto L_08AEB5AC;
      }
      goto L_08AEB5A0;
    }
L_08AEB5A0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    goto L_08AEB5AC;
L_08AEB5AC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB5D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEB5E4u);
    // nop
    goto L_08AEAA7C;
L_08AEB5E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB5F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08AEB61C;
    }
    goto L_08AEB60C;
L_08AEB60C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08AEB61C;
L_08AEB61C:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AEB630;
    }
    goto L_08AEB624;
L_08AEB624:
    ctx.gpr[31] = (0x08AEB62Cu);
    // nop
    goto L_08AEAD70;
L_08AEB62C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AEB630;
L_08AEB630:
    ctx.gpr[5] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
      if (branch_taken) {
          goto L_08AEB650;
      }
      goto L_08AEB63C;
    }
L_08AEB63C:
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08AEB664;
      }
      goto L_08AEB648;
    }
L_08AEB648:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08AEB6D8;
      }
      goto L_08AEB650;
    }
L_08AEB650:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB664:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_08AEB680;
      }
      goto L_08AEB66C;
    }
L_08AEB66C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB694;
      }
      goto L_08AEB674;
    }
L_08AEB674:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEB6EC;
      }
      goto L_08AEB680;
    }
L_08AEB680:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB694:
    ctx.gpr[31] = (0x08AEB69Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEAA7C;
L_08AEB69C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB6C4;
      }
      goto L_08AEB6A4;
    }
L_08AEB6A4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08AEB674;
      }
      goto L_08AEB6C4;
    }
L_08AEB6C4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB6D8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
        goto L_08AEB6F0;
    }
    goto L_08AEB6E0;
L_08AEB6E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEB700;
      }
      goto L_08AEB6EC;
    }
L_08AEB6EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    goto L_08AEB6F0;
L_08AEB6F0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEB71C;
      }
      goto L_08AEB6F8;
    }
L_08AEB6F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08AEB728;
      }
      goto L_08AEB700;
    }
L_08AEB700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB71C:
    ctx.gpr[31] = (0x08AEB724u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEB4D4;
L_08AEB724:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AEB728;
L_08AEB728:
    ctx.gpr[4] = (ctx.gpr[4] & 3u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2223u << 16u);
      if (branch_taken) {
          goto L_08AEB740;
      }
      goto L_08AEB734;
    }
L_08AEB734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (0x08AEB740u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-18988));
    goto L_08AEB444;
L_08AEB740:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AEB75Cu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEB75Cu) goto L_08AEB75C;
    return;
L_08AEB75C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-8193));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEB7B0;
      }
      goto L_08AEB77C;
    }
L_08AEB77C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08AEB790;
      }
      goto L_08AEB784;
    }
L_08AEB784:
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEB79C;
      }
      goto L_08AEB790;
    }
L_08AEB790:
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AEB79C;
L_08AEB79C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB7B0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB7C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[11]);
    ctx.gpr[6] = (0u | 520u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (0u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEB828u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1065u, 0x08AEFE68u>(ctx, &aot_mem) && ctx.pc == 0x08AEB828u) goto L_08AEB828;
    return;
L_08AEB828:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB83C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB844:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[11]);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEB880u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AEB880u) goto L_08AEB880;
    return;
L_08AEB880:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (2223u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-18372));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[5] = (0u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08AEB8C4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AEBD20;
L_08AEB8C4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB8D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEB8F8u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 23u, 0x08AF41BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEB8F8u) goto L_08AEB8F8;
    return;
L_08AEB8F8:
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AEB910;
    }
    goto L_08AEB900;
L_08AEB900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEB91C;
      }
      goto L_08AEB910;
    }
L_08AEB910:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AEB91C;
L_08AEB91C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB92C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[4] & 256u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AEB980;
      }
      goto L_08AEB960;
    }
L_08AEB960:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AEB978u);
    ctx.gpr[7] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 18u, 0x08AF4160u>(ctx, &aot_mem) && ctx.pc == 0x08AEB978u) goto L_08AEB978;
    return;
L_08AEB978:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AEB980;
L_08AEB980:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEB9A8u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 33u, 0x08AF426Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEB9A8u) goto L_08AEB9A8;
    return;
L_08AEB9A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEB9C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEB9E4u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 18u, 0x08AF4160u>(ctx, &aot_mem) && ctx.pc == 0x08AEB9E4u) goto L_08AEB9E4;
    return;
L_08AEB9E4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[5];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08AEBA00;
      }
      goto L_08AEB9F0;
    }
L_08AEB9F0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEBA0C;
      }
      goto L_08AEBA00;
    }
L_08AEBA00:
    ctx.gpr[4] = (ctx.gpr[4] | 4096u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    goto L_08AEBA0C;
L_08AEBA0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBA1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEBA30u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 8u, 0x08AF40B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEBA30u) goto L_08AEBA30;
    return;
L_08AEBA30:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBA3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEBAEC;
      }
      goto L_08AEBA60;
    }
L_08AEBA60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08AEBA7C;
    }
    goto L_08AEBA6C;
L_08AEBA6C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08AEBA7C;
L_08AEBA7C:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AEBA90;
    }
    goto L_08AEBA84;
L_08AEBA84:
    ctx.gpr[31] = (0x08AEBA8Cu);
    // nop
    goto L_08AEAD70;
L_08AEBA8C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AEBA90;
L_08AEBA90:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08AEBB10;
      }
      goto L_08AEBAAC;
    }
L_08AEBAAC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_08AEBAEC;
      }
      goto L_08AEBAB4;
    }
L_08AEBAB4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
      if (branch_taken) {
          goto L_08AEBB0C;
      }
      goto L_08AEBABC;
    }
L_08AEBABC:
    ctx.gpr[31] = (0x08AEBAC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AEAA7C;
L_08AEBAC4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEBAEC;
      }
      goto L_08AEBACC;
    }
L_08AEBACC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08AEBB08;
      }
      goto L_08AEBAEC;
    }
L_08AEBAEC:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBB08:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    goto L_08AEBB0C;
L_08AEBB0C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AEBB10;
L_08AEBB10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEBB94;
      }
      goto L_08AEBB20;
    }
L_08AEBB20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AEBB5C;
      }
      goto L_08AEBB30;
    }
L_08AEBB30:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[6] = (0u | 68u);
    ctx.gpr[31] = (0x08AEBB40u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-5984));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 250u, 0x08AF548Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEBB40u) goto L_08AEBB40;
    return;
L_08AEBB40:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBB5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBB94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AEBBE0;
      }
      goto L_08AEBBA0;
    }
L_08AEBBA0:
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
        goto L_08AEBBE4;
    }
    goto L_08AEBBAC;
L_08AEBBAC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(-1)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEBBE0;
      }
      goto L_08AEBBB8;
    }
L_08AEBBB8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBBE0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    goto L_08AEBBE4;
L_08AEBBE4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(64));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), ctx.gpr[6]);
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(66));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBC28:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (0u | 94u);
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEBC50;
      }
      goto L_08AEBC3C;
    }
L_08AEBC3C:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEBC54;
      }
      goto L_08AEBC50;
    }
L_08AEBC50:
    ctx.gpr[8] = (0u | 0u);
    goto L_08AEBC54;
L_08AEBC54:
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[3] + ctx.gpr[4]);
    goto L_08AEBC5C;
L_08AEBC5C:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[3]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[3] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEBC5C;
      }
      goto L_08AEBC70;
    }
L_08AEBC70:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEBC90;
      }
      goto L_08AEBC78;
    }
L_08AEBC78:
    ctx.gpr[8] = (ctx.gpr[6] - ctx.gpr[8]);
    ctx.gpr[7] = (0u | 93u);
    ctx.gpr[6] = (0u | 45u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEBC98;
      }
      goto L_08AEBC90;
    }
L_08AEBC90:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBC98:
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    goto L_08AEBCA0;
L_08AEBCA0:
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEBD18;
      }
      goto L_08AEBCA8;
    }
L_08AEBCA8:
    if (ctx.gpr[10] == ctx.gpr[6]) {
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
        goto L_08AEBCCC;
    }
    goto L_08AEBCB0;
L_08AEBCB0:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08AEBCC4;
      }
      goto L_08AEBCB8;
    }
L_08AEBCB8:
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEBC98;
      }
      goto L_08AEBCC4;
    }
L_08AEBCC4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBCCC:
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[7];
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEBCE0;
      }
      goto L_08AEBCD4;
    }
L_08AEBCD4:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
        goto L_08AEBCEC;
    }
    goto L_08AEBCE0;
L_08AEBCE0:
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(45));
      if (branch_taken) {
          goto L_08AEBC98;
      }
      goto L_08AEBCEC;
    }
L_08AEBCEC:
    ctx.gpr[11] = (ctx.gpr[9] | 0u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[11]);
    goto L_08AEBCF8;
L_08AEBCF8:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[11] | 0u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[3]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] != 0u;
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08AEBCF8;
      }
      goto L_08AEBD10;
    }
L_08AEBD10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AEBCA0;
      }
      goto L_08AEBD18;
    }
L_08AEBD18:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBD20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-720));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(680), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(644), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(700), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-23968));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(648), ctx.gpr[4]);
    ctx.gpr[4] = (2223u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(11888));
    ctx.gpr[5] = (2223u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(668), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-10916));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(704), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(664), ctx.gpr[5]);
    ctx.gpr[30] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24984));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[6]);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(688), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[20] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(692), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(696), ctx.gpr[22]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-22832)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(672), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(676), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(684), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(708), ctx.gpr[31]);
    goto L_08AEBDB4;
L_08AEBDB4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(644));
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AEBDC8u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 260u, 0x08AECD60u>(ctx, &aot_mem) && ctx.pc == 0x08AEBDC8u) goto L_08AEBDC8;
    return;
L_08AEBDC8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] + ctx.gpr[20]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 134u, 0x08AEC6B8u>(ctx, &aot_mem); return;
      }
      goto L_08AEBDD8;
    }
L_08AEBDD8:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[5];
    ctx.gpr[5] = (0u | 37u);
      if (branch_taken) {
          goto L_08AEBE50;
      }
      goto L_08AEBDE4;
    }
L_08AEBDE4:
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 37u);
      if (branch_taken) {
          goto L_08AEBE50;
      }
      goto L_08AEBDF8;
    }
L_08AEBDF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEBDFC;
L_08AEBDFC:
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEBE18;
    }
    goto L_08AEBE04;
L_08AEBE04:
    ctx.gpr[31] = (0x08AEBE0Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AEB5F0;
L_08AEBE0C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 134u, 0x08AEC6B8u>(ctx, &aot_mem); return;
      }
      goto L_08AEBE14;
    }
L_08AEBE14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEBE18;
L_08AEBE18:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (2230u << 16u);
        (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 206u, 0x08AECA14u>(ctx, &aot_mem); return;
    }
    goto L_08AEBE30;
L_08AEBE30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEBDFC;
      }
      goto L_08AEBE50;
    }
L_08AEBE50:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEBE9C;
      }
      goto L_08AEBE58;
    }
L_08AEBE58:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08AEBE64;
L_08AEBE64:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 12u, 0x08AEC0D4u>(ctx, &aot_mem); return;
      }
      goto L_08AEBE74;
    }
L_08AEBE74:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 121 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[30] + ctx.gpr[4]);
        (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 13u, 0x08AEC0D8u>(ctx, &aot_mem); return;
    }
    goto L_08AEBE80;
L_08AEBE80:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-5912)));
    jump_target = ctx.gpr[1];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEBE98:
    ctx.gpr[16] = (0u | 0u);
    goto L_08AEBE9C;
L_08AEBE9C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[23] - ctx.gpr[20]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 205u, 0x08AECA10u>(ctx, &aot_mem); return;
      }
      goto L_08AEBEA8;
    }
L_08AEBEA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEBEC8;
    }
    goto L_08AEBEB4;
L_08AEBEB4:
    ctx.gpr[31] = (0x08AEBEBCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AEB5F0;
L_08AEBEBC:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 208u, 0x08AECA28u>(ctx, &aot_mem); return;
    }
    goto L_08AEBEC4;
L_08AEBEC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEBEC8;
L_08AEBEC8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 134u, 0x08AEC6B8u>(ctx, &aot_mem); return;
      }
      goto L_08AEBED8;
    }
L_08AEBED8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEBEA8;
      }
      goto L_08AEBF00;
    }
L_08AEBF00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 206u, 0x08AECA14u>(ctx, &aot_mem); return;
      }
      goto L_08AEBF08;
    }
L_08AEBF08:
    ctx.gpr[16] = (ctx.gpr[16] | 8u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEBE64;
      }
      goto L_08AEBF14;
    }
L_08AEBF14:
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEBE64;
      }
      goto L_08AEBF20;
    }
L_08AEBF20:
    ctx.gpr[16] = (ctx.gpr[16] | 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEBE64;
      }
      goto L_08AEBF2C;
    }
L_08AEBF2C:
    ctx.gpr[16] = (ctx.gpr[16] | 4u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEBE64;
      }
      goto L_08AEBF38;
    }
L_08AEBF38:
    ctx.gpr[5] = (ctx.gpr[19] << 3u);
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEBE64;
      }
      goto L_08AEBF54;
    }
L_08AEBF54:
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEBF64;
      }
      goto L_08AEBF60;
    }
L_08AEBF60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEBF64;
L_08AEBF64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 15u, 0x08AEC0FCu>(ctx, &aot_mem); return;
      }
      goto L_08AEBF78;
    }
L_08AEBF78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 15u, 0x08AEC0FCu>(ctx, &aot_mem); return;
      }
      goto L_08AEBF90;
    }
L_08AEBF90:
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEBFA0;
      }
      goto L_08AEBF9C;
    }
L_08AEBF9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEBFA0;
L_08AEBFA0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 8u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 15u, 0x08AEC0FCu>(ctx, &aot_mem); return;
      }
      goto L_08AEBFB4;
    }
L_08AEBFB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[17] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[21] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 15u, 0x08AEC0FCu>(ctx, &aot_mem); return;
      }
      goto L_08AEBFCC;
    }
L_08AEBFCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[16] = (ctx.gpr[16] | 256u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 15u, 0x08AEC0FCu>(ctx, &aot_mem); return;
      }
      goto L_08AEBFE8;
    }
L_08AEBFE8:
    ctx.gpr[17] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 15u, 0x08AEC0FCu>(ctx, &aot_mem); return;
      }
      goto L_08AEBFF4;
    }
L_08AEBFF4:
    ctx.gpr[17] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 15u, 0x08AEC0FCu>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1u, 0x08AEC000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0185(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0185_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_185(Runtime &runtime) {
    runtime.register_generated_unit(185u, 0x08AE8000u, 16384u, &recomp_unit_0185, &recomp_unit_0185_entry);
    runtime.register_function(0x08AE8000u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8008u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8010u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8020u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8028u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8030u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8040u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE80C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE80D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE80ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8100u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8118u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE812Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8134u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE813Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8148u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8154u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE815Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8164u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE817Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8184u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8194u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE81A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE81BCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE81CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE81D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE81E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE81ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE820Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8214u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8224u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8230u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8238u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE824Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE82F4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8308u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8310u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8324u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE832Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8334u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8368u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE838Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE83A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE83C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE83D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE83E0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8404u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE841Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE842Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE843Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8448u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85BCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85F4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE85FCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8608u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8614u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE861Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8624u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8630u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8640u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8658u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8668u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8678u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8680u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE868Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8698u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86A8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86B0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86DCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86F4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE86FCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8704u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8708u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8718u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8728u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8730u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE873Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8748u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8750u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8758u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE875Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE876Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE877Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8784u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8790u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE879Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87B0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE87F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8800u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8804u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8814u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8824u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE882Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8838u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8844u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE884Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8854u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8858u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8868u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8878u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8880u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE888Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8898u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88A8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88B0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE88F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8900u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8908u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8910u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE891Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE892Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8938u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8940u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE895Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8960u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8968u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8974u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8984u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE898Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8994u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE899Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE89ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE89B0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE89B8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE89D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE89D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE89E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE89F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A04u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A28u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A30u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A3Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A4Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A58u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A68u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A74u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A80u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A88u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8A98u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8AA0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8AB8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8AD0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8AD8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8AFCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B1Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B34u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B40u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B48u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B64u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B68u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B70u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B7Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8B90u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8BA0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8BACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8BB8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8BD4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8C08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8C14u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8C1Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8C24u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8C3Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8C7Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8C9Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8CE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8CF4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D14u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D28u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D38u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D48u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D54u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D5Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D6Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D74u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D84u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D8Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8D9Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8DACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8DB8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8DC0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8DCCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8DDCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8DE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8DF0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E00u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E14u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E24u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E2Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E38u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E48u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E50u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E5Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E6Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E74u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8E80u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8EC8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F0Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F24u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F2Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F34u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F4Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F74u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F88u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8F9Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8FD0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8FE0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8FF4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE8FFCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9004u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE900Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9024u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9030u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9038u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9044u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9050u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE905Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9064u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9074u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE907Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9090u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE90C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE90CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE90FCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9104u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9114u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE911Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9134u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE913Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9148u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9190u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE91CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE91D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9218u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9228u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9230u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9238u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9240u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9244u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9254u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9260u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE926Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9274u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE927Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9280u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9294u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE92A8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE92B8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE92C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE92E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE92F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9304u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE932Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9344u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9360u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE936Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE937Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE938Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9394u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE93A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE93C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE93D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE93E0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE93E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE93F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9438u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9454u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9470u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE947Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9490u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94F4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE94FCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE950Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9518u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9530u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE953Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9548u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9550u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9558u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9560u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9568u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9580u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9598u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE95A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE95C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE95D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE95D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE95E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE95ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE95F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9600u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE960Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9614u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9628u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9640u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9644u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE965Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9664u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE966Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9680u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9688u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9694u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE969Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE96A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE96D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9714u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9720u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9734u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE973Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9744u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE974Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9760u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE976Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9774u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9780u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9788u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9790u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9798u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE97A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE97ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE97B8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE97C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE97D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE97F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE97FCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9810u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9820u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9834u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9844u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE984Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9854u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9864u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE986Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9874u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE987Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9888u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9890u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9894u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE989Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE98C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE98E0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9900u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9910u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE991Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9928u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9930u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9934u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9940u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9954u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9980u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE998Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE99A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE99A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE99B8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE99C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE99C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE99DCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE99ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A14u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A28u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A38u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A4Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A5Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A64u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A6Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A7Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A84u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A8Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9A94u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9AC8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9AD4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9ADCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9AECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9AFCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9B18u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9B24u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9B54u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9B6Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9B8Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9B94u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9BB0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9BBCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9BC4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9BCCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9BD4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9BDCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9C04u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9C34u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9CD8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9CE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9CF0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9D04u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9DB4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9DECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9DF4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9DF8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9E08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9E10u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9E14u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9E24u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9E2Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9E3Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9E44u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9EE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9EECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9FA0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9FACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9FD0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AE9FDCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA010u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA018u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA024u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA028u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA030u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA038u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA040u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA050u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA068u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA0A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA0A8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA0B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA0D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA0D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA0F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA0F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA104u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA110u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA118u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA128u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA130u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA13Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA144u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA14Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA174u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA19Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA1ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA1F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA204u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA2D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA2D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA2ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA2F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA308u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA32Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA338u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA340u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA348u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA354u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA360u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA368u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA36Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA378u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA380u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA388u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA38Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA390u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3B8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3E0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA3F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA400u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA408u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA410u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA418u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA420u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA428u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA430u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA438u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA458u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA460u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA468u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA47Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA484u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA48Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA494u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA49Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA4A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA4BCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA4C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA4CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA4D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA4E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA4F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA51Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA52Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA538u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA53Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA540u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA558u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA568u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA570u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA588u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA58Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA594u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA5ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA5C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA5C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA5CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA5E0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA5E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA5F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA610u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA61Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA624u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA628u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA630u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA640u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA644u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA65Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA664u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA66Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA674u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA67Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA684u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA68Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA694u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA6B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA6C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA6C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA6CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA6D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA6E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA6E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA700u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA708u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA710u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA718u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA720u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA728u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA730u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA738u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA748u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA754u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA75Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA760u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA768u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA770u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA774u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA784u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA78Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA794u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA79Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA7A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA7ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA7B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA7BCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA7CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA7E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA7F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA800u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA808u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA814u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA878u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA8D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA8DCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA8E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA8F4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA8FCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA910u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA920u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA940u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA94Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA958u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA96Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA994u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9B8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9E0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEA9F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA00u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA0Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA18u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA20u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA24u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA2Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA34u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA40u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA4Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA58u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA60u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA7Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAA98u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAA4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAC0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAD8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAF4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAAF8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB04u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB10u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB30u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB38u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB4Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB58u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB60u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAB7Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEABA4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEABD8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEABE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEABF0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEABF8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC00u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC34u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC5Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC64u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC70u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC80u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAC8Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEACB0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEACBCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEACC4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEACE8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAD18u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAD70u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEADA8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEADBCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEADD0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEADECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAE00u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAE0Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAE40u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAE4Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAE64u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAE88u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAE98u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAEACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAECCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAED4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF10u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF1Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF24u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF50u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF58u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF6Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF78u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF94u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAF9Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAFACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAFB0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAFB8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEAFFCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB02Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB064u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB074u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB080u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB088u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB090u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB094u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB0A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB0ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB0DCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB0E8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB0F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB108u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB118u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB124u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB13Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB144u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB14Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB15Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB16Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB178u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB184u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB194u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB1B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB1C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB1CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB1D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB1ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB1F4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB1F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB204u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB214u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB228u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB234u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB23Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB240u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB250u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB268u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB26Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB280u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB288u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB290u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2B8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2CCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2D0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB2F4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB300u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB30Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB318u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB32Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB334u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB338u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB344u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB354u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB368u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB374u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB37Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB380u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB390u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB3ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB3B4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB3BCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB3C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB3C8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB3DCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB40Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB414u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB444u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB470u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB474u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB480u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB48Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB494u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB49Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB4A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB4B0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB4D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB500u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB50Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB514u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB538u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB540u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB548u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB54Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB55Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB570u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB584u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB5A0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB5ACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB5D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB5E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB5F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB60Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB61Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB624u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB62Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB630u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB63Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB648u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB650u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB664u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB66Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB674u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB680u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB694u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB69Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB6A4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB6C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB6D8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB6E0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB6ECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB6F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB6F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB700u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB71Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB724u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB728u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB734u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB740u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB75Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB77Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB784u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB790u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB79Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB7B0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB7C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB828u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB83Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB844u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB880u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB8C4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB8D4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB8F8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB900u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB910u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB91Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB92Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB960u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB978u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB980u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB9A8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB9C0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB9E4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEB9F0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA00u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA0Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA1Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA30u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA3Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA60u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA6Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA7Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA84u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA8Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBA90u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBAACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBAB4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBABCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBAC4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBACCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBAECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB0Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB10u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB20u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB30u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB40u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB5Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBB94u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBBA0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBBACu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBBB8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBBE0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBBE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC28u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC3Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC50u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC54u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC5Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC70u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC78u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC90u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBC98u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCA0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCA8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCB0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCB8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCC4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCCCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCD4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCE0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCECu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBCF8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBD10u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBD18u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBD20u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBDB4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBDC8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBDD8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBDE4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBDF8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBDFCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE04u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE0Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE14u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE18u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE30u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE50u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE58u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE64u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE74u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE80u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE98u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBE9Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBEA8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBEB4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBEBCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBEC4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBEC8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBED8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF00u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF08u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF14u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF20u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF2Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF38u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF54u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF60u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF64u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF78u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF90u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBF9Cu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBFA0u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBFB4u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBFCCu, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBFE8u, &recomp_unit_0185, "recomp_unit_0185");
    runtime.register_function(0x08AEBFF4u, &recomp_unit_0185, "recomp_unit_0185");
}
} // namespace psprecomp
