#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0213[4094] = {
    1, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 4, 0, 0, 0, 0, 5, 0, 0, 0, 0, 6, 0, 0, 0, 0, 7, 0,
    0, 0, 0, 0, 8, 0, 9, 0, 0, 10, 11, 12, 0, 0, 0, 0, 13, 0, 0, 14, 0, 0, 0, 0, 0, 15, 0, 16, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 21, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 22, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 28, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 30, 0, 0, 31, 0,
    0, 0, 0, 32, 0, 33, 0, 0, 34, 0, 35, 0, 0, 36, 37, 0, 38, 0, 0, 0, 39, 0, 40, 0, 0, 0, 41, 0, 0, 42, 0, 0,
    0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 0, 46, 0, 47, 0, 0, 0, 48, 0, 49, 0, 50, 0, 51, 0, 52, 0, 53,
    0, 54, 0, 55, 0, 0, 0, 56, 0, 0, 0, 0, 0, 57, 0, 58, 0, 0, 59, 0, 60, 61, 0, 62, 0, 63, 64, 0, 65, 0, 0, 0,
    0, 0, 0, 0, 66, 0, 0, 67, 0, 0, 0, 0, 0, 68, 0, 0, 69, 0, 0, 0, 70, 0, 71, 0, 72, 0, 0, 0, 0, 73, 0, 0,
    0, 74, 0, 0, 0, 0, 0, 75, 0, 76, 0, 77, 0, 0, 0, 0, 78, 0, 0, 0, 0, 0, 79, 0, 80, 0, 0, 0, 81, 0, 82, 0,
    0, 0, 83, 0, 84, 0, 0, 0, 0, 0, 85, 0, 86, 0, 87, 0, 0, 0, 88, 89, 0, 0, 0, 0, 0, 0, 90, 0, 91, 0, 0, 0,
    0, 92, 0, 0, 93, 0, 94, 0, 0, 0, 95, 0, 0, 0, 96, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 98, 0, 99, 0, 0,
    100, 0, 101, 0, 102, 0, 0, 103, 0, 104, 0, 105, 106, 0, 107, 0, 0, 108, 0, 0, 0, 109, 0, 0, 110, 0, 0, 0, 111, 0, 0, 112,
    0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0, 0, 0, 114, 0, 115, 0, 0, 116, 117, 0, 0, 118, 0, 119, 0, 0, 120, 121, 0, 0,
    122, 0, 123, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 125, 0, 0, 0, 0, 126, 0, 0, 0, 0, 127, 0, 0, 0, 0, 128, 0, 0,
    0, 0, 129, 0, 0, 0, 0, 130, 0, 0, 0, 0, 131, 0, 0, 0, 0, 132, 0, 0, 0, 0, 133, 0, 0, 0, 0, 134, 0, 0, 0, 0,
    135, 0, 0, 0, 0, 136, 0, 0, 0, 0, 137, 0, 0, 0, 0, 138, 0, 0, 0, 0, 139, 0, 0, 0, 0, 140, 0, 0, 0, 0, 141, 0,
    0, 0, 0, 142, 0, 0, 0, 0, 143, 0, 0, 0, 0, 144, 0, 0, 0, 0, 145, 0, 0, 0, 0, 146, 0, 0, 0, 0, 147, 0, 0, 0,
    0, 148, 0, 0, 0, 0, 149, 0, 0, 0, 0, 150, 0, 0, 0, 0, 151, 0, 0, 0, 0, 152, 0, 0, 0, 0, 153, 0, 0, 0, 0, 154,
    0, 0, 0, 0, 155, 0, 0, 0, 0, 156, 0, 0, 0, 0, 157, 0, 0, 0, 0, 158, 0, 0, 0, 0, 159, 0, 0, 0, 0, 160, 0, 0,
    0, 0, 161, 0, 0, 0, 0, 162, 0, 0, 0, 0, 163, 0, 0, 0, 0, 164, 0, 0, 0, 0, 165, 0, 0, 0, 0, 166, 0, 0, 0, 0,
    167, 0, 0, 0, 0, 168, 0, 0, 0, 0, 169, 0, 0, 0, 0, 170, 0, 0, 0, 0, 171, 0, 0, 0, 0, 172, 0, 0, 0, 0, 173, 0,
    0, 0, 0, 174, 0, 0, 0, 0, 175, 0, 0, 0, 0, 176, 0, 0, 0, 0, 177, 0, 0, 0, 0, 178, 0, 0, 0, 0, 179, 0, 0, 0,
    0, 180, 0, 0, 0, 0, 181, 0, 0, 0, 0, 182, 0, 0, 0, 0, 183, 0, 0, 0, 0, 184, 0, 0, 0, 0, 185, 0, 0, 0, 0, 186,
    0, 0, 0, 0, 187, 0, 0, 0, 0, 188, 0, 0, 0, 0, 189, 0, 0, 0, 0, 190, 0, 0, 0, 0, 191, 0, 0, 0, 0, 192, 0, 0,
    0, 0, 193, 0, 0, 0, 0, 194, 0, 0, 0, 0, 195, 0, 196, 0, 197, 0, 198, 0, 0, 199, 0, 0, 200, 201, 0, 0, 202, 0, 203, 0,
    0, 204, 0, 0, 0, 205, 0, 0, 0, 206, 0, 0, 0, 207, 0, 208, 209, 0, 0, 0, 210, 0, 211, 0, 212, 0, 0, 0, 213, 0, 214, 0,
    0, 215, 0, 0, 0, 0, 0, 216, 0, 217, 218, 0, 0, 0, 0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 0, 0, 225, 226, 0,
    0, 0, 0, 0, 0, 227, 0, 228, 0, 0, 0, 0, 229, 0, 0, 230, 0, 231, 0, 0, 0, 232, 233, 0, 0, 234, 0, 0, 235, 0, 0, 0,
    0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0, 242, 0, 0, 243, 0, 0, 0, 244, 0, 245, 0, 246, 0, 0, 0, 247, 248, 0, 0,
    249, 0, 0, 0, 250, 251, 0, 0, 0, 0, 0, 252, 0, 253, 0, 0, 254, 0, 0, 0, 0, 0, 255, 0, 256, 0, 0, 257, 0, 258, 0, 0,
    259, 0, 260, 0, 0, 0, 261, 262, 0, 0, 263, 264, 0, 265, 0, 266, 0, 0, 267, 0, 0, 0, 268, 0, 269, 270, 0, 271, 0, 0, 272, 0,
    0, 273, 0, 274, 0, 0, 0, 275, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 278, 0, 0, 0, 0, 0, 279, 280, 0, 0, 0, 281, 0, 282, 0, 0, 283,
    284, 0, 0, 285, 0, 0, 0, 286, 287, 0, 0, 288, 0, 0, 289, 290, 0, 0, 0, 0, 291, 0, 0, 292, 0, 0, 293, 0, 0, 294, 0, 0,
    0, 0, 0, 295, 0, 296, 0, 0, 0, 297, 0, 0, 0, 0, 298, 299, 0, 300, 0, 0, 0, 0, 301, 0, 302, 0, 0, 0, 0, 0, 303, 304,
    0, 305, 0, 0, 306, 0, 0, 0, 307, 0, 0, 308, 0, 0, 309, 0, 0, 310, 0, 0, 0, 0, 311, 312, 0, 0, 313, 0, 0, 0, 314, 0,
    0, 315, 0, 316, 0, 0, 0, 317, 0, 0, 318, 0, 0, 0, 0, 319, 0, 0, 320, 0, 0, 0, 321, 322, 0, 0, 0, 323, 324, 0, 325, 0,
    0, 326, 0, 0, 0, 327, 0, 328, 0, 0, 0, 0, 0, 329, 0, 0, 330, 0, 331, 0, 0, 332, 0, 333, 0, 0, 334, 0, 335, 0, 336, 0,
    337, 0, 338, 0, 0, 0, 339, 340, 0, 341, 0, 342, 0, 343, 0, 0, 0, 0, 344, 0, 345, 0, 0, 0, 0, 0, 346, 0, 0, 0, 347, 0,
    348, 0, 349, 0, 350, 0, 351, 352, 0, 353, 0, 0, 354, 0, 355, 0, 0, 356, 0, 0, 357, 0, 358, 0, 0, 0, 359, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 360, 0, 0, 0, 361, 0, 0, 0, 0, 362, 0, 0, 0, 363, 0, 0, 364, 0, 365, 0, 366, 0, 0, 367, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 369, 0, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0,
    0, 0, 0, 0, 0, 0, 372, 0, 0, 373, 0, 374, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 375, 0, 0, 376, 377, 0, 0, 378, 0, 0,
    379, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 380, 0, 381, 0, 382, 0, 383, 384, 0, 0, 0, 0, 0, 0, 0, 0, 385, 0, 386,
    387, 0, 388, 0, 0, 0, 389, 0, 390, 0, 0, 391, 0, 0, 392, 0, 0, 393, 0, 0, 394, 0, 395, 0, 0, 0, 0, 0, 0, 0, 396, 0,
    0, 0, 0, 0, 0, 0, 0, 397, 0, 0, 398, 0, 0, 0, 0, 0, 399, 0, 400, 0, 401, 0, 0, 0, 402, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 403, 0, 404, 0, 405, 0, 0, 406, 0, 0, 0, 0, 0, 407, 0, 0, 408, 0, 0, 409, 0, 0, 410, 0, 0, 411, 0,
    412, 0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 0, 0, 0, 414, 0, 415, 0, 0, 0, 0, 0, 416, 0, 0, 0, 0, 0, 0, 417, 0,
    0, 0, 0, 0, 0, 0, 418, 0, 419, 420, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 422, 423, 0, 424, 425, 0, 0, 0, 0, 0, 426, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 0, 428, 0, 0, 0, 0, 0, 0, 0, 429, 0, 0, 0, 0, 0, 430, 0, 0, 0, 431, 0, 0,
    0, 0, 0, 0, 0, 432, 0, 0, 0, 0, 433, 0, 0, 0, 434, 0, 435, 0, 436, 0, 0, 0, 0, 437, 0, 438, 0, 439, 0, 0, 0, 0,
    0, 440, 0, 0, 441, 0, 442, 0, 0, 443, 0, 444, 0, 445, 0, 0, 0, 0, 0, 446, 0, 0, 0, 447, 0, 448, 0, 0, 0, 449, 450, 0,
    451, 0, 0, 452, 453, 0, 454, 0, 0, 455, 456, 0, 457, 0, 0, 458, 459, 0, 0, 0, 0, 0, 460, 0, 0, 0, 0, 0, 0, 461, 0, 0,
    462, 0, 0, 463, 0, 0, 464, 0, 0, 0, 0, 0, 465, 0, 0, 0, 466, 0, 0, 0, 467, 0, 468, 0, 469, 0, 470, 0, 0, 0, 0, 471,
    0, 0, 0, 472, 0, 0, 473, 0, 0, 0, 0, 0, 0, 474, 0, 475, 0, 476, 477, 0, 0, 0, 0, 0, 0, 0, 0, 0, 478, 0, 479, 0,
    480, 0, 0, 0, 0, 481, 0, 0, 0, 0, 482, 0, 0, 483, 0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0,
    486, 0, 487, 0, 488, 0, 0, 489, 0, 0, 0, 0, 0, 0, 0, 490, 0, 491, 0, 492, 0, 0, 0, 0, 0, 493, 0, 0, 494, 0, 0, 0,
    0, 495, 496, 0, 497, 0, 498, 499, 0, 0, 0, 0, 0, 0, 500, 0, 0, 0, 0, 0, 0, 501, 0, 502, 0, 0, 0, 503, 0, 0, 0, 0,
    504, 0, 505, 0, 0, 506, 0, 0, 507, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 0, 509, 0, 0, 510, 0, 511, 0, 512, 0, 0, 0,
    513, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 514, 0, 0, 0, 0, 515, 0, 0, 0, 0, 516, 0, 0, 0, 0, 0, 0, 0, 0, 517,
    0, 0, 0, 0, 518, 0, 0, 0, 519, 520, 0, 0, 0, 0, 521, 0, 0, 0, 0, 522, 0, 0, 523, 0, 0, 0, 0, 524, 0, 525, 0, 0,
    0, 0, 526, 0, 0, 527, 0, 528, 0, 0, 529, 0, 0, 530, 0, 531, 0, 0, 0, 0, 532, 0, 0, 0, 0, 533, 0, 0, 0, 0, 534, 0,
    0, 0, 0, 535, 0, 536, 0, 0, 537, 0, 538, 0, 0, 0, 0, 539, 0, 0, 540, 0, 0, 541, 0, 0, 0, 0, 542, 543, 0, 0, 0, 0,
    544, 0, 545, 0, 0, 0, 0, 546, 0, 547, 0, 548, 549, 0, 0, 0, 0, 550, 0, 551, 552, 0, 0, 553, 0, 0, 554, 0, 0, 555, 0, 0,
    556, 0, 0, 0, 0, 0, 0, 557, 558, 0, 0, 559, 0, 0, 560, 0, 0, 561, 0, 0, 562, 0, 0, 563, 564, 0, 0, 0, 565, 0, 0, 566,
    0, 567, 0, 568, 569, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 570, 0, 0, 0, 0, 0, 0, 571, 0, 0, 572, 0, 0, 0, 0, 0,
    573, 0, 0, 574, 0, 575, 0, 0, 576, 0, 577, 0, 578, 0, 0, 0, 0, 0, 579, 0, 580, 0, 0, 0, 581, 0, 582, 0, 583, 0, 0, 584,
    0, 0, 0, 0, 585, 0, 586, 0, 587, 0, 0, 588, 0, 589, 0, 590, 0, 591, 0, 0, 592, 0, 0, 0, 593, 0, 0, 0, 594, 0, 0, 0,
    595, 0, 596, 597, 0, 0, 0, 598, 0, 599, 0, 600, 0, 601, 0, 0, 0, 0, 602, 0, 0, 603, 0, 0, 0, 0, 0, 604, 0, 605, 0, 606,
    607, 0, 608, 0, 609, 0, 0, 610, 611, 0, 0, 0, 612, 0, 0, 0, 0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 615,
    0, 0, 0, 0, 616, 0, 0, 617, 0, 618, 0, 0, 619, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 620, 0, 621, 0, 0, 0, 0,
    622, 0, 0, 623, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 625, 0, 0, 626, 0, 627, 0, 0, 0, 0, 628, 0, 629, 0, 0, 0, 630, 0, 631, 0, 0, 0, 632, 0, 633,
    0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 635, 0, 636, 0, 0, 637, 0, 0, 638, 0, 0, 0, 639, 0, 0, 640, 641, 0, 0, 0, 0, 0,
    642, 0, 643, 0, 0, 644, 0, 0, 0, 0, 0, 0, 645, 0, 0, 646, 0, 0, 647, 0, 0, 0, 0, 0, 0, 0, 0, 0, 648, 0, 0, 649,
    0, 0, 0, 0, 0, 650, 0, 0, 0, 0, 651, 0, 0, 0, 0, 652, 0, 0, 0, 0, 0, 0, 0, 653, 0, 0, 654, 655, 0, 0, 0, 0,
    656, 657, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 658, 0, 659, 0, 0, 660, 0, 0, 0, 0, 661, 0, 662, 0, 0, 0, 0, 0, 0,
    0, 663, 0, 0, 664, 0, 0, 0, 0, 0, 665, 0, 666, 0, 0, 667, 0, 0, 0, 0, 0, 668, 0, 0, 669, 0, 670, 0, 0, 0, 0, 671,
    0, 672, 0, 0, 0, 0, 0, 673, 0, 0, 674, 0, 0, 0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 677, 0, 0, 678, 0,
    0, 679, 0, 680, 681, 0, 0, 0, 0, 0, 0, 0, 682, 0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0, 684, 0, 0, 685, 0, 0, 0, 0,
    686, 0, 0, 0, 0, 0, 0, 687, 0, 0, 0, 0, 688, 0, 689, 0, 0, 0, 0, 0, 690, 0, 0, 0, 0, 691, 0, 692, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 694, 0, 0, 0, 695, 696, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 698,
    0, 0, 0, 0, 0, 0, 0, 0, 699, 0, 700, 0, 0, 0, 0, 0, 701, 0, 0, 0, 702, 0, 703, 0, 0, 0, 0, 0, 704, 0, 705, 0,
    706, 0, 0, 707, 0, 0, 0, 708, 709, 0, 0, 0, 0, 0, 710, 0, 0, 0, 711, 0, 0, 712, 0, 0, 0, 0, 0, 713, 0, 714, 0, 715,
    0, 0, 0, 716, 0, 717, 0, 0, 718, 0, 0, 719, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 721, 0, 0, 722, 0, 0, 0, 723, 0, 724,
    0, 0, 0, 0, 725, 0, 0, 0, 726, 727, 0, 0, 0, 728, 0, 729, 0, 730, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 731, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 733, 0, 0, 0, 734, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 736, 737, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0, 0, 739, 0, 0, 740, 0, 0, 0, 741,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 742, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0, 0, 0, 744, 745,
    0, 746, 0, 0, 747, 0, 0, 748, 0, 749, 0, 0, 750, 0, 0, 0, 751, 0, 0, 752, 0, 0, 0, 0, 0, 753, 0, 0, 0, 0, 0, 0,
    754, 0, 0, 755, 756, 0, 0, 757, 0, 0, 0, 0, 0, 0, 758, 0, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 762, 0, 0, 0, 0,
    0, 763, 0, 0, 764, 0, 0, 765, 0, 0, 766, 0, 0, 767, 0, 0, 0, 768, 0, 0, 0, 769, 0, 0, 0, 770, 0, 0, 0, 0, 0, 0,
    771, 0, 0, 0, 772, 0, 0, 0, 0, 0, 773, 0, 774, 0, 775, 0, 0, 0, 776, 0, 0, 0, 777, 0, 0, 778, 0, 779, 0, 0, 780, 0,
    0, 0, 781, 782, 0, 0, 0, 0, 0, 0, 783, 0, 0, 0, 784, 0, 785, 0, 0, 0, 0, 0, 786, 0, 0, 787, 0, 0, 788, 0, 0, 789,
    0, 0, 790, 0, 0, 0, 0, 0, 791, 0, 0, 792, 0, 793, 0, 794, 0, 0, 0, 795, 0, 0, 0, 0, 796, 0, 0, 0, 0, 0, 0, 797,
    0, 798, 0, 0, 0, 799, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 800, 0, 0, 0, 801, 0, 802, 0, 0, 803, 804, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 805, 0, 0, 0, 806, 0, 0, 807, 0, 0, 808, 0, 0, 0, 809, 0, 0, 0, 810, 0, 811, 0, 0, 812, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 813, 0, 0, 0, 0, 0, 814, 0, 0, 0, 815, 0, 816, 0, 0, 0, 0, 0, 0, 0, 817, 0,
    818, 0, 0, 0, 0, 0, 819, 0, 820, 0, 0, 0, 0, 0, 0, 821, 0, 0, 822, 0, 823, 0, 824, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 825, 0, 0, 0, 0, 826, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0, 828, 0, 0, 0, 0, 0, 0, 0, 0, 0, 829, 0, 0,
    0, 830, 831, 0, 0, 0, 0, 0, 0, 0, 0, 832, 0, 833, 0, 0, 0, 0, 0, 0, 0, 834, 0, 835, 0, 0, 836, 0, 0, 837, 0, 838,
    0, 0, 839, 0, 840, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 841, 0, 842, 0, 843, 0, 0, 0, 0, 844, 0, 845, 846, 0, 0, 847, 0,
    848, 849, 0, 850, 0, 851, 0, 852, 0, 0, 0, 0, 0, 0, 853, 0, 0, 854, 0, 0, 0, 855, 0, 0, 0, 0, 856, 0, 0, 857, 0, 0,
    858, 0, 0, 0, 0, 0, 0, 0, 0, 859, 0, 0, 860, 0, 0, 0, 0, 0, 861, 0, 862, 0, 0, 0, 0, 0, 863, 0, 0, 0, 0, 864,
    0, 0, 0, 0, 0, 865, 0, 0, 0, 866, 0, 867, 0, 0, 0, 0, 0, 0, 0, 868, 0, 869, 0, 0, 0, 0, 0, 870, 0, 871, 0, 0,
    0, 0, 0, 872, 0, 0, 873, 0, 874, 0, 875, 0, 0, 0, 876, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 877, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 878, 0, 879, 0, 0, 880, 0, 0, 881, 0, 0, 0, 882, 0, 0, 883, 0, 0, 884, 0, 885, 0, 0, 886, 0, 0,
    887, 0, 0, 0, 0, 0, 0, 888, 0, 0, 0, 0, 889, 0, 890, 0, 0, 0, 0, 0, 0, 0, 891, 0, 892, 0, 0, 0, 0, 0, 893, 0,
    894, 0, 0, 0, 0, 0, 895, 0, 0, 896, 0, 897, 0, 898, 0, 0, 0, 0, 899, 0, 0, 0, 0, 0, 0, 900, 0, 0, 0, 0, 0, 901,
    0, 902, 0, 0, 0, 0, 0, 0, 0, 903, 0, 904, 0, 0, 0, 0, 0, 905, 0, 906, 0, 0, 0, 0, 0, 907, 0, 0, 908, 0, 909, 0,
    910, 0, 0, 0, 0, 911, 0, 0, 0, 0, 0, 912, 0, 913, 0, 914, 915, 0, 0, 0, 0, 0, 916, 0, 917, 0, 0, 0, 0, 0, 918, 0,
    919, 0, 920, 0, 921, 0, 922, 0, 0, 0, 923, 0, 0, 924, 0, 925, 0, 0, 926, 0, 927, 0, 0, 0, 0, 0, 0, 0, 0, 928, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 929, 0, 930, 0, 931, 0, 0, 0, 932, 0, 0, 933, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 934, 935, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 936, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 937, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 938, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 939, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 940, 0, 941, 942, 0, 0, 0, 943, 0, 0, 944, 0, 0, 0, 0, 945, 0, 0, 946, 947, 0, 948, 0, 949, 0,
    0, 0, 0, 0, 0, 0, 950, 0, 0, 0, 0, 0, 0, 0, 951, 0, 952, 0, 953, 0, 0, 954, 955, 956, 0, 957, 0, 0, 958, 0, 959, 0,
    960, 0, 0, 0, 961, 0, 0, 0, 962, 0, 0, 0, 0, 0, 0, 0, 0, 963, 0, 0, 0, 964, 0, 0, 0, 0, 0, 0, 0, 965, 0, 966,
    0, 967, 968, 969, 0, 0, 0, 970, 0, 971, 0, 0, 0, 972, 0, 973, 0, 0, 0, 974, 0, 0, 0, 975, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 976, 0, 0, 0, 977, 0, 0, 0, 0, 0, 0, 0, 0, 978, 0, 0, 979, 0, 980, 0, 0, 0, 981, 0, 0, 0, 982, 0, 0, 983, 984,
    0, 0, 985, 0, 986, 0, 0, 0, 987, 0, 0, 0, 988, 0, 0, 0, 0, 0, 0, 0, 0, 989, 0, 0, 0, 990, 0, 0, 0, 0, 0, 0,
    0, 991, 0, 992, 0, 993, 0, 0, 994, 0, 0, 0, 995, 0, 0, 996, 0, 0, 997, 0, 0, 998, 0, 0, 0, 999, 0, 0, 0, 1000, 0, 0,
    0, 0, 0, 0, 0, 0, 1001, 0, 0, 0, 1002, 0, 0, 0, 0, 0, 0, 0, 1003, 0, 0, 1004, 0, 1005, 0, 0, 1006, 0, 0, 0, 1007, 0,
    1008, 0, 0, 0, 1009, 0, 1010, 0, 1011, 0, 1012, 0, 0, 0, 1013, 0, 0, 0, 1014, 0, 0, 0, 0, 0, 0, 0, 0, 1015, 0, 0, 0, 1016,
    0, 0, 0, 0, 0, 0, 0, 1017, 0, 1018, 0, 1019, 0, 1020, 0, 0, 0, 1021, 0, 1022, 0, 0, 0, 1023, 0, 1024, 0, 0, 0, 1025,
};
void recomp_unit_0213_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B58000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0213[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B58000;
    case 2u: goto L_08B58018;
    case 3u: goto L_08B58028;
    case 4u: goto L_08B5803C;
    case 5u: goto L_08B58050;
    case 6u: goto L_08B58064;
    case 7u: goto L_08B58078;
    case 8u: goto L_08B58090;
    case 9u: goto L_08B58098;
    case 10u: goto L_08B580A4;
    case 11u: goto L_08B580A8;
    case 12u: goto L_08B580AC;
    case 13u: goto L_08B580C0;
    case 14u: goto L_08B580CC;
    case 15u: goto L_08B580E4;
    case 16u: goto L_08B580EC;
    case 17u: goto L_08B58118;
    case 18u: goto L_08B58150;
    case 19u: goto L_08B58190;
    case 20u: goto L_08B581D8;
    case 21u: goto L_08B581E4;
    case 22u: goto L_08B5820C;
    case 23u: goto L_08B5821C;
    case 24u: goto L_08B58244;
    case 25u: goto L_08B5824C;
    case 26u: goto L_08B58284;
    case 27u: goto L_08B582AC;
    case 28u: goto L_08B582BC;
    case 29u: goto L_08B582D0;
    case 30u: goto L_08B582EC;
    case 31u: goto L_08B582F8;
    case 32u: goto L_08B5830C;
    case 33u: goto L_08B58314;
    case 34u: goto L_08B58320;
    case 35u: goto L_08B58328;
    case 36u: goto L_08B58334;
    case 37u: goto L_08B58338;
    case 38u: goto L_08B58340;
    case 39u: goto L_08B58350;
    case 40u: goto L_08B58358;
    case 41u: goto L_08B58368;
    case 42u: goto L_08B58374;
    case 43u: goto L_08B58384;
    case 44u: goto L_08B583A8;
    case 45u: goto L_08B583B0;
    case 46u: goto L_08B583BC;
    case 47u: goto L_08B583C4;
    case 48u: goto L_08B583D4;
    case 49u: goto L_08B583DC;
    case 50u: goto L_08B583E4;
    case 51u: goto L_08B583EC;
    case 52u: goto L_08B583F4;
    case 53u: goto L_08B583FC;
    case 54u: goto L_08B58404;
    case 55u: goto L_08B5840C;
    case 56u: goto L_08B5841C;
    case 57u: goto L_08B58434;
    case 58u: goto L_08B5843C;
    case 59u: goto L_08B58448;
    case 60u: goto L_08B58450;
    case 61u: goto L_08B58454;
    case 62u: goto L_08B5845C;
    case 63u: goto L_08B58464;
    case 64u: goto L_08B58468;
    case 65u: goto L_08B58470;
    case 66u: goto L_08B58490;
    case 67u: goto L_08B5849C;
    case 68u: goto L_08B584B4;
    case 69u: goto L_08B584C0;
    case 70u: goto L_08B584D0;
    case 71u: goto L_08B584D8;
    case 72u: goto L_08B584E0;
    case 73u: goto L_08B584F4;
    case 74u: goto L_08B58504;
    case 75u: goto L_08B5851C;
    case 76u: goto L_08B58524;
    case 77u: goto L_08B5852C;
    case 78u: goto L_08B58540;
    case 79u: goto L_08B58558;
    case 80u: goto L_08B58560;
    case 81u: goto L_08B58570;
    case 82u: goto L_08B58578;
    case 83u: goto L_08B58588;
    case 84u: goto L_08B58590;
    case 85u: goto L_08B585A8;
    case 86u: goto L_08B585B0;
    case 87u: goto L_08B585B8;
    case 88u: goto L_08B585C8;
    case 89u: goto L_08B585CC;
    case 90u: goto L_08B585E8;
    case 91u: goto L_08B585F0;
    case 92u: goto L_08B58604;
    case 93u: goto L_08B58610;
    case 94u: goto L_08B58618;
    case 95u: goto L_08B58628;
    case 96u: goto L_08B58638;
    case 97u: goto L_08B58650;
    case 98u: goto L_08B5866C;
    case 99u: goto L_08B58674;
    case 100u: goto L_08B58680;
    case 101u: goto L_08B58688;
    case 102u: goto L_08B58690;
    case 103u: goto L_08B5869C;
    case 104u: goto L_08B586A4;
    case 105u: goto L_08B586AC;
    case 106u: goto L_08B586B0;
    case 107u: goto L_08B586B8;
    case 108u: goto L_08B586C4;
    case 109u: goto L_08B586D4;
    case 110u: goto L_08B586E0;
    case 111u: goto L_08B586F0;
    case 112u: goto L_08B586FC;
    case 113u: goto L_08B5871C;
    case 114u: goto L_08B58738;
    case 115u: goto L_08B58740;
    case 116u: goto L_08B5874C;
    case 117u: goto L_08B58750;
    case 118u: goto L_08B5875C;
    case 119u: goto L_08B58764;
    case 120u: goto L_08B58770;
    case 121u: goto L_08B58774;
    case 122u: goto L_08B58780;
    case 123u: goto L_08B58788;
    case 124u: goto L_08B587A0;
    case 125u: goto L_08B587B8;
    case 126u: goto L_08B587CC;
    case 127u: goto L_08B587E0;
    case 128u: goto L_08B587F4;
    case 129u: goto L_08B58808;
    case 130u: goto L_08B5881C;
    case 131u: goto L_08B58830;
    case 132u: goto L_08B58844;
    case 133u: goto L_08B58858;
    case 134u: goto L_08B5886C;
    case 135u: goto L_08B58880;
    case 136u: goto L_08B58894;
    case 137u: goto L_08B588A8;
    case 138u: goto L_08B588BC;
    case 139u: goto L_08B588D0;
    case 140u: goto L_08B588E4;
    case 141u: goto L_08B588F8;
    case 142u: goto L_08B5890C;
    case 143u: goto L_08B58920;
    case 144u: goto L_08B58934;
    case 145u: goto L_08B58948;
    case 146u: goto L_08B5895C;
    case 147u: goto L_08B58970;
    case 148u: goto L_08B58984;
    case 149u: goto L_08B58998;
    case 150u: goto L_08B589AC;
    case 151u: goto L_08B589C0;
    case 152u: goto L_08B589D4;
    case 153u: goto L_08B589E8;
    case 154u: goto L_08B589FC;
    case 155u: goto L_08B58A10;
    case 156u: goto L_08B58A24;
    case 157u: goto L_08B58A38;
    case 158u: goto L_08B58A4C;
    case 159u: goto L_08B58A60;
    case 160u: goto L_08B58A74;
    case 161u: goto L_08B58A88;
    case 162u: goto L_08B58A9C;
    case 163u: goto L_08B58AB0;
    case 164u: goto L_08B58AC4;
    case 165u: goto L_08B58AD8;
    case 166u: goto L_08B58AEC;
    case 167u: goto L_08B58B00;
    case 168u: goto L_08B58B14;
    case 169u: goto L_08B58B28;
    case 170u: goto L_08B58B3C;
    case 171u: goto L_08B58B50;
    case 172u: goto L_08B58B64;
    case 173u: goto L_08B58B78;
    case 174u: goto L_08B58B8C;
    case 175u: goto L_08B58BA0;
    case 176u: goto L_08B58BB4;
    case 177u: goto L_08B58BC8;
    case 178u: goto L_08B58BDC;
    case 179u: goto L_08B58BF0;
    case 180u: goto L_08B58C04;
    case 181u: goto L_08B58C18;
    case 182u: goto L_08B58C2C;
    case 183u: goto L_08B58C40;
    case 184u: goto L_08B58C54;
    case 185u: goto L_08B58C68;
    case 186u: goto L_08B58C7C;
    case 187u: goto L_08B58C90;
    case 188u: goto L_08B58CA4;
    case 189u: goto L_08B58CB8;
    case 190u: goto L_08B58CCC;
    case 191u: goto L_08B58CE0;
    case 192u: goto L_08B58CF4;
    case 193u: goto L_08B58D08;
    case 194u: goto L_08B58D1C;
    case 195u: goto L_08B58D30;
    case 196u: goto L_08B58D38;
    case 197u: goto L_08B58D40;
    case 198u: goto L_08B58D48;
    case 199u: goto L_08B58D54;
    case 200u: goto L_08B58D60;
    case 201u: goto L_08B58D64;
    case 202u: goto L_08B58D70;
    case 203u: goto L_08B58D78;
    case 204u: goto L_08B58D84;
    case 205u: goto L_08B58D94;
    case 206u: goto L_08B58DA4;
    case 207u: goto L_08B58DB4;
    case 208u: goto L_08B58DBC;
    case 209u: goto L_08B58DC0;
    case 210u: goto L_08B58DD0;
    case 211u: goto L_08B58DD8;
    case 212u: goto L_08B58DE0;
    case 213u: goto L_08B58DF0;
    case 214u: goto L_08B58DF8;
    case 215u: goto L_08B58E04;
    case 216u: goto L_08B58E1C;
    case 217u: goto L_08B58E24;
    case 218u: goto L_08B58E28;
    case 219u: goto L_08B58E3C;
    case 220u: goto L_08B58E44;
    case 221u: goto L_08B58E4C;
    case 222u: goto L_08B58E54;
    case 223u: goto L_08B58E5C;
    case 224u: goto L_08B58E64;
    case 225u: goto L_08B58E74;
    case 226u: goto L_08B58E78;
    case 227u: goto L_08B58E94;
    case 228u: goto L_08B58E9C;
    case 229u: goto L_08B58EB0;
    case 230u: goto L_08B58EBC;
    case 231u: goto L_08B58EC4;
    case 232u: goto L_08B58ED4;
    case 233u: goto L_08B58ED8;
    case 234u: goto L_08B58EE4;
    case 235u: goto L_08B58EF0;
    case 236u: goto L_08B58F04;
    case 237u: goto L_08B58F0C;
    case 238u: goto L_08B58F14;
    case 239u: goto L_08B58F1C;
    case 240u: goto L_08B58F24;
    case 241u: goto L_08B58F2C;
    case 242u: goto L_08B58F34;
    case 243u: goto L_08B58F40;
    case 244u: goto L_08B58F50;
    case 245u: goto L_08B58F58;
    case 246u: goto L_08B58F60;
    case 247u: goto L_08B58F70;
    case 248u: goto L_08B58F74;
    case 249u: goto L_08B58F80;
    case 250u: goto L_08B58F90;
    case 251u: goto L_08B58F94;
    case 252u: goto L_08B58FAC;
    case 253u: goto L_08B58FB4;
    case 254u: goto L_08B58FC0;
    case 255u: goto L_08B58FD8;
    case 256u: goto L_08B58FE0;
    case 257u: goto L_08B58FEC;
    case 258u: goto L_08B58FF4;
    case 259u: goto L_08B59000;
    case 260u: goto L_08B59008;
    case 261u: goto L_08B59018;
    case 262u: goto L_08B5901C;
    case 263u: goto L_08B59028;
    case 264u: goto L_08B5902C;
    case 265u: goto L_08B59034;
    case 266u: goto L_08B5903C;
    case 267u: goto L_08B59048;
    case 268u: goto L_08B59058;
    case 269u: goto L_08B59060;
    case 270u: goto L_08B59064;
    case 271u: goto L_08B5906C;
    case 272u: goto L_08B59078;
    case 273u: goto L_08B59084;
    case 274u: goto L_08B5908C;
    case 275u: goto L_08B5909C;
    case 276u: goto L_08B590A4;
    case 277u: goto L_08B59130;
    case 278u: goto L_08B5913C;
    case 279u: goto L_08B59154;
    case 280u: goto L_08B59158;
    case 281u: goto L_08B59168;
    case 282u: goto L_08B59170;
    case 283u: goto L_08B5917C;
    case 284u: goto L_08B59180;
    case 285u: goto L_08B5918C;
    case 286u: goto L_08B5919C;
    case 287u: goto L_08B591A0;
    case 288u: goto L_08B591AC;
    case 289u: goto L_08B591B8;
    case 290u: goto L_08B591BC;
    case 291u: goto L_08B591D0;
    case 292u: goto L_08B591DC;
    case 293u: goto L_08B591E8;
    case 294u: goto L_08B591F4;
    case 295u: goto L_08B5920C;
    case 296u: goto L_08B59214;
    case 297u: goto L_08B59224;
    case 298u: goto L_08B59238;
    case 299u: goto L_08B5923C;
    case 300u: goto L_08B59244;
    case 301u: goto L_08B59258;
    case 302u: goto L_08B59260;
    case 303u: goto L_08B59278;
    case 304u: goto L_08B5927C;
    case 305u: goto L_08B59284;
    case 306u: goto L_08B59290;
    case 307u: goto L_08B592A0;
    case 308u: goto L_08B592AC;
    case 309u: goto L_08B592B8;
    case 310u: goto L_08B592C4;
    case 311u: goto L_08B592D8;
    case 312u: goto L_08B592DC;
    case 313u: goto L_08B592E8;
    case 314u: goto L_08B592F8;
    case 315u: goto L_08B59304;
    case 316u: goto L_08B5930C;
    case 317u: goto L_08B5931C;
    case 318u: goto L_08B59328;
    case 319u: goto L_08B5933C;
    case 320u: goto L_08B59348;
    case 321u: goto L_08B59358;
    case 322u: goto L_08B5935C;
    case 323u: goto L_08B5936C;
    case 324u: goto L_08B59370;
    case 325u: goto L_08B59378;
    case 326u: goto L_08B59384;
    case 327u: goto L_08B59394;
    case 328u: goto L_08B5939C;
    case 329u: goto L_08B593B4;
    case 330u: goto L_08B593C0;
    case 331u: goto L_08B593C8;
    case 332u: goto L_08B593D4;
    case 333u: goto L_08B593DC;
    case 334u: goto L_08B593E8;
    case 335u: goto L_08B593F0;
    case 336u: goto L_08B593F8;
    case 337u: goto L_08B59400;
    case 338u: goto L_08B59408;
    case 339u: goto L_08B59418;
    case 340u: goto L_08B5941C;
    case 341u: goto L_08B59424;
    case 342u: goto L_08B5942C;
    case 343u: goto L_08B59434;
    case 344u: goto L_08B59448;
    case 345u: goto L_08B59450;
    case 346u: goto L_08B59468;
    case 347u: goto L_08B59478;
    case 348u: goto L_08B59480;
    case 349u: goto L_08B59488;
    case 350u: goto L_08B59490;
    case 351u: goto L_08B59498;
    case 352u: goto L_08B5949C;
    case 353u: goto L_08B594A4;
    case 354u: goto L_08B594B0;
    case 355u: goto L_08B594B8;
    case 356u: goto L_08B594C4;
    case 357u: goto L_08B594D0;
    case 358u: goto L_08B594D8;
    case 359u: goto L_08B594E8;
    case 360u: goto L_08B59514;
    case 361u: goto L_08B59524;
    case 362u: goto L_08B59538;
    case 363u: goto L_08B59548;
    case 364u: goto L_08B59554;
    case 365u: goto L_08B5955C;
    case 366u: goto L_08B59564;
    case 367u: goto L_08B59570;
    case 368u: goto L_08B595A4;
    case 369u: goto L_08B595B0;
    case 370u: goto L_08B595C4;
    case 371u: goto L_08B595F4;
    case 372u: goto L_08B59618;
    case 373u: goto L_08B59624;
    case 374u: goto L_08B5962C;
    case 375u: goto L_08B59658;
    case 376u: goto L_08B59664;
    case 377u: goto L_08B59668;
    case 378u: goto L_08B59674;
    case 379u: goto L_08B59680;
    case 380u: goto L_08B596B4;
    case 381u: goto L_08B596BC;
    case 382u: goto L_08B596C4;
    case 383u: goto L_08B596CC;
    case 384u: goto L_08B596D0;
    case 385u: goto L_08B596F4;
    case 386u: goto L_08B596FC;
    case 387u: goto L_08B59700;
    case 388u: goto L_08B59708;
    case 389u: goto L_08B59718;
    case 390u: goto L_08B59720;
    case 391u: goto L_08B5972C;
    case 392u: goto L_08B59738;
    case 393u: goto L_08B59744;
    case 394u: goto L_08B59750;
    case 395u: goto L_08B59758;
    case 396u: goto L_08B59778;
    case 397u: goto L_08B5979C;
    case 398u: goto L_08B597A8;
    case 399u: goto L_08B597C0;
    case 400u: goto L_08B597C8;
    case 401u: goto L_08B597D0;
    case 402u: goto L_08B597E0;
    case 403u: goto L_08B59814;
    case 404u: goto L_08B5981C;
    case 405u: goto L_08B59824;
    case 406u: goto L_08B59830;
    case 407u: goto L_08B59848;
    case 408u: goto L_08B59854;
    case 409u: goto L_08B59860;
    case 410u: goto L_08B5986C;
    case 411u: goto L_08B59878;
    case 412u: goto L_08B59880;
    case 413u: goto L_08B5989C;
    case 414u: goto L_08B598BC;
    case 415u: goto L_08B598C4;
    case 416u: goto L_08B598DC;
    case 417u: goto L_08B598F8;
    case 418u: goto L_08B59918;
    case 419u: goto L_08B59920;
    case 420u: goto L_08B59924;
    case 421u: goto L_08B59948;
    case 422u: goto L_08B59950;
    case 423u: goto L_08B59954;
    case 424u: goto L_08B5995C;
    case 425u: goto L_08B59960;
    case 426u: goto L_08B59978;
    case 427u: goto L_08B599A0;
    case 428u: goto L_08B599AC;
    case 429u: goto L_08B599CC;
    case 430u: goto L_08B599E4;
    case 431u: goto L_08B599F4;
    case 432u: goto L_08B59A14;
    case 433u: goto L_08B59A28;
    case 434u: goto L_08B59A38;
    case 435u: goto L_08B59A40;
    case 436u: goto L_08B59A48;
    case 437u: goto L_08B59A5C;
    case 438u: goto L_08B59A64;
    case 439u: goto L_08B59A6C;
    case 440u: goto L_08B59A84;
    case 441u: goto L_08B59A90;
    case 442u: goto L_08B59A98;
    case 443u: goto L_08B59AA4;
    case 444u: goto L_08B59AAC;
    case 445u: goto L_08B59AB4;
    case 446u: goto L_08B59ACC;
    case 447u: goto L_08B59ADC;
    case 448u: goto L_08B59AE4;
    case 449u: goto L_08B59AF4;
    case 450u: goto L_08B59AF8;
    case 451u: goto L_08B59B00;
    case 452u: goto L_08B59B0C;
    case 453u: goto L_08B59B10;
    case 454u: goto L_08B59B18;
    case 455u: goto L_08B59B24;
    case 456u: goto L_08B59B28;
    case 457u: goto L_08B59B30;
    case 458u: goto L_08B59B3C;
    case 459u: goto L_08B59B40;
    case 460u: goto L_08B59B58;
    case 461u: goto L_08B59B74;
    case 462u: goto L_08B59B80;
    case 463u: goto L_08B59B8C;
    case 464u: goto L_08B59B98;
    case 465u: goto L_08B59BB0;
    case 466u: goto L_08B59BC0;
    case 467u: goto L_08B59BD0;
    case 468u: goto L_08B59BD8;
    case 469u: goto L_08B59BE0;
    case 470u: goto L_08B59BE8;
    case 471u: goto L_08B59BFC;
    case 472u: goto L_08B59C0C;
    case 473u: goto L_08B59C18;
    case 474u: goto L_08B59C34;
    case 475u: goto L_08B59C3C;
    case 476u: goto L_08B59C44;
    case 477u: goto L_08B59C48;
    case 478u: goto L_08B59C70;
    case 479u: goto L_08B59C78;
    case 480u: goto L_08B59C80;
    case 481u: goto L_08B59C94;
    case 482u: goto L_08B59CA8;
    case 483u: goto L_08B59CB4;
    case 484u: goto L_08B59CD0;
    case 485u: goto L_08B59CE4;
    case 486u: goto L_08B59D00;
    case 487u: goto L_08B59D08;
    case 488u: goto L_08B59D10;
    case 489u: goto L_08B59D1C;
    case 490u: goto L_08B59D3C;
    case 491u: goto L_08B59D44;
    case 492u: goto L_08B59D4C;
    case 493u: goto L_08B59D64;
    case 494u: goto L_08B59D70;
    case 495u: goto L_08B59D84;
    case 496u: goto L_08B59D88;
    case 497u: goto L_08B59D90;
    case 498u: goto L_08B59D98;
    case 499u: goto L_08B59D9C;
    case 500u: goto L_08B59DB8;
    case 501u: goto L_08B59DD4;
    case 502u: goto L_08B59DDC;
    case 503u: goto L_08B59DEC;
    case 504u: goto L_08B59E00;
    case 505u: goto L_08B59E08;
    case 506u: goto L_08B59E14;
    case 507u: goto L_08B59E20;
    case 508u: goto L_08B59E38;
    case 509u: goto L_08B59E54;
    case 510u: goto L_08B59E60;
    case 511u: goto L_08B59E68;
    case 512u: goto L_08B59E70;
    case 513u: goto L_08B59E80;
    case 514u: goto L_08B59EB0;
    case 515u: goto L_08B59EC4;
    case 516u: goto L_08B59ED8;
    case 517u: goto L_08B59EFC;
    case 518u: goto L_08B59F10;
    case 519u: goto L_08B59F20;
    case 520u: goto L_08B59F24;
    case 521u: goto L_08B59F38;
    case 522u: goto L_08B59F4C;
    case 523u: goto L_08B59F58;
    case 524u: goto L_08B59F6C;
    case 525u: goto L_08B59F74;
    case 526u: goto L_08B59F88;
    case 527u: goto L_08B59F94;
    case 528u: goto L_08B59F9C;
    case 529u: goto L_08B59FA8;
    case 530u: goto L_08B59FB4;
    case 531u: goto L_08B59FBC;
    case 532u: goto L_08B59FD0;
    case 533u: goto L_08B59FE4;
    case 534u: goto L_08B59FF8;
    case 535u: goto L_08B5A00C;
    case 536u: goto L_08B5A014;
    case 537u: goto L_08B5A020;
    case 538u: goto L_08B5A028;
    case 539u: goto L_08B5A03C;
    case 540u: goto L_08B5A048;
    case 541u: goto L_08B5A054;
    case 542u: goto L_08B5A068;
    case 543u: goto L_08B5A06C;
    case 544u: goto L_08B5A080;
    case 545u: goto L_08B5A088;
    case 546u: goto L_08B5A09C;
    case 547u: goto L_08B5A0A4;
    case 548u: goto L_08B5A0AC;
    case 549u: goto L_08B5A0B0;
    case 550u: goto L_08B5A0C4;
    case 551u: goto L_08B5A0CC;
    case 552u: goto L_08B5A0D0;
    case 553u: goto L_08B5A0DC;
    case 554u: goto L_08B5A0E8;
    case 555u: goto L_08B5A0F4;
    case 556u: goto L_08B5A100;
    case 557u: goto L_08B5A11C;
    case 558u: goto L_08B5A120;
    case 559u: goto L_08B5A12C;
    case 560u: goto L_08B5A138;
    case 561u: goto L_08B5A144;
    case 562u: goto L_08B5A150;
    case 563u: goto L_08B5A15C;
    case 564u: goto L_08B5A160;
    case 565u: goto L_08B5A170;
    case 566u: goto L_08B5A17C;
    case 567u: goto L_08B5A184;
    case 568u: goto L_08B5A18C;
    case 569u: goto L_08B5A190;
    case 570u: goto L_08B5A1C0;
    case 571u: goto L_08B5A1DC;
    case 572u: goto L_08B5A1E8;
    case 573u: goto L_08B5A200;
    case 574u: goto L_08B5A20C;
    case 575u: goto L_08B5A214;
    case 576u: goto L_08B5A220;
    case 577u: goto L_08B5A228;
    case 578u: goto L_08B5A230;
    case 579u: goto L_08B5A248;
    case 580u: goto L_08B5A250;
    case 581u: goto L_08B5A260;
    case 582u: goto L_08B5A268;
    case 583u: goto L_08B5A270;
    case 584u: goto L_08B5A27C;
    case 585u: goto L_08B5A290;
    case 586u: goto L_08B5A298;
    case 587u: goto L_08B5A2A0;
    case 588u: goto L_08B5A2AC;
    case 589u: goto L_08B5A2B4;
    case 590u: goto L_08B5A2BC;
    case 591u: goto L_08B5A2C4;
    case 592u: goto L_08B5A2D0;
    case 593u: goto L_08B5A2E0;
    case 594u: goto L_08B5A2F0;
    case 595u: goto L_08B5A300;
    case 596u: goto L_08B5A308;
    case 597u: goto L_08B5A30C;
    case 598u: goto L_08B5A31C;
    case 599u: goto L_08B5A324;
    case 600u: goto L_08B5A32C;
    case 601u: goto L_08B5A334;
    case 602u: goto L_08B5A348;
    case 603u: goto L_08B5A354;
    case 604u: goto L_08B5A36C;
    case 605u: goto L_08B5A374;
    case 606u: goto L_08B5A37C;
    case 607u: goto L_08B5A380;
    case 608u: goto L_08B5A388;
    case 609u: goto L_08B5A390;
    case 610u: goto L_08B5A39C;
    case 611u: goto L_08B5A3A0;
    case 612u: goto L_08B5A3B0;
    case 613u: goto L_08B5A3C8;
    case 614u: goto L_08B5A3F4;
    case 615u: goto L_08B5A3FC;
    case 616u: goto L_08B5A410;
    case 617u: goto L_08B5A41C;
    case 618u: goto L_08B5A424;
    case 619u: goto L_08B5A430;
    case 620u: goto L_08B5A464;
    case 621u: goto L_08B5A46C;
    case 622u: goto L_08B5A480;
    case 623u: goto L_08B5A48C;
    case 624u: goto L_08B5A498;
    case 625u: goto L_08B5A51C;
    case 626u: goto L_08B5A528;
    case 627u: goto L_08B5A530;
    case 628u: goto L_08B5A544;
    case 629u: goto L_08B5A54C;
    case 630u: goto L_08B5A55C;
    case 631u: goto L_08B5A564;
    case 632u: goto L_08B5A574;
    case 633u: goto L_08B5A57C;
    case 634u: goto L_08B5A5A0;
    case 635u: goto L_08B5A5A8;
    case 636u: goto L_08B5A5B0;
    case 637u: goto L_08B5A5BC;
    case 638u: goto L_08B5A5C8;
    case 639u: goto L_08B5A5D8;
    case 640u: goto L_08B5A5E4;
    case 641u: goto L_08B5A5E8;
    case 642u: goto L_08B5A600;
    case 643u: goto L_08B5A608;
    case 644u: goto L_08B5A614;
    case 645u: goto L_08B5A630;
    case 646u: goto L_08B5A63C;
    case 647u: goto L_08B5A648;
    case 648u: goto L_08B5A670;
    case 649u: goto L_08B5A67C;
    case 650u: goto L_08B5A694;
    case 651u: goto L_08B5A6A8;
    case 652u: goto L_08B5A6BC;
    case 653u: goto L_08B5A6DC;
    case 654u: goto L_08B5A6E8;
    case 655u: goto L_08B5A6EC;
    case 656u: goto L_08B5A700;
    case 657u: goto L_08B5A704;
    case 658u: goto L_08B5A734;
    case 659u: goto L_08B5A73C;
    case 660u: goto L_08B5A748;
    case 661u: goto L_08B5A75C;
    case 662u: goto L_08B5A764;
    case 663u: goto L_08B5A784;
    case 664u: goto L_08B5A790;
    case 665u: goto L_08B5A7A8;
    case 666u: goto L_08B5A7B0;
    case 667u: goto L_08B5A7BC;
    case 668u: goto L_08B5A7D4;
    case 669u: goto L_08B5A7E0;
    case 670u: goto L_08B5A7E8;
    case 671u: goto L_08B5A7FC;
    case 672u: goto L_08B5A804;
    case 673u: goto L_08B5A81C;
    case 674u: goto L_08B5A828;
    case 675u: goto L_08B5A83C;
    case 676u: goto L_08B5A85C;
    case 677u: goto L_08B5A86C;
    case 678u: goto L_08B5A878;
    case 679u: goto L_08B5A884;
    case 680u: goto L_08B5A88C;
    case 681u: goto L_08B5A890;
    case 682u: goto L_08B5A8B0;
    case 683u: goto L_08B5A8C4;
    case 684u: goto L_08B5A8E0;
    case 685u: goto L_08B5A8EC;
    case 686u: goto L_08B5A900;
    case 687u: goto L_08B5A91C;
    case 688u: goto L_08B5A930;
    case 689u: goto L_08B5A938;
    case 690u: goto L_08B5A950;
    case 691u: goto L_08B5A964;
    case 692u: goto L_08B5A96C;
    case 693u: goto L_08B5A9A0;
    case 694u: goto L_08B5A9BC;
    case 695u: goto L_08B5A9CC;
    case 696u: goto L_08B5A9D0;
    case 697u: goto L_08B5A9E4;
    case 698u: goto L_08B5A9FC;
    case 699u: goto L_08B5AA20;
    case 700u: goto L_08B5AA28;
    case 701u: goto L_08B5AA40;
    case 702u: goto L_08B5AA50;
    case 703u: goto L_08B5AA58;
    case 704u: goto L_08B5AA70;
    case 705u: goto L_08B5AA78;
    case 706u: goto L_08B5AA80;
    case 707u: goto L_08B5AA8C;
    case 708u: goto L_08B5AA9C;
    case 709u: goto L_08B5AAA0;
    case 710u: goto L_08B5AAB8;
    case 711u: goto L_08B5AAC8;
    case 712u: goto L_08B5AAD4;
    case 713u: goto L_08B5AAEC;
    case 714u: goto L_08B5AAF4;
    case 715u: goto L_08B5AAFC;
    case 716u: goto L_08B5AB0C;
    case 717u: goto L_08B5AB14;
    case 718u: goto L_08B5AB20;
    case 719u: goto L_08B5AB2C;
    case 720u: goto L_08B5AB40;
    case 721u: goto L_08B5AB58;
    case 722u: goto L_08B5AB64;
    case 723u: goto L_08B5AB74;
    case 724u: goto L_08B5AB7C;
    case 725u: goto L_08B5AB90;
    case 726u: goto L_08B5ABA0;
    case 727u: goto L_08B5ABA4;
    case 728u: goto L_08B5ABB4;
    case 729u: goto L_08B5ABBC;
    case 730u: goto L_08B5ABC4;
    case 731u: goto L_08B5ABF8;
    case 732u: goto L_08B5AC30;
    case 733u: goto L_08B5AC40;
    case 734u: goto L_08B5AC50;
    case 735u: goto L_08B5AC6C;
    case 736u: goto L_08B5ACA0;
    case 737u: goto L_08B5ACA4;
    case 738u: goto L_08B5ACD0;
    case 739u: goto L_08B5ACE0;
    case 740u: goto L_08B5ACEC;
    case 741u: goto L_08B5ACFC;
    case 742u: goto L_08B5AD28;
    case 743u: goto L_08B5AD54;
    case 744u: goto L_08B5AD78;
    case 745u: goto L_08B5AD7C;
    case 746u: goto L_08B5AD84;
    case 747u: goto L_08B5AD90;
    case 748u: goto L_08B5AD9C;
    case 749u: goto L_08B5ADA4;
    case 750u: goto L_08B5ADB0;
    case 751u: goto L_08B5ADC0;
    case 752u: goto L_08B5ADCC;
    case 753u: goto L_08B5ADE4;
    case 754u: goto L_08B5AE00;
    case 755u: goto L_08B5AE0C;
    case 756u: goto L_08B5AE10;
    case 757u: goto L_08B5AE1C;
    case 758u: goto L_08B5AE38;
    case 759u: goto L_08B5AE44;
    case 760u: goto L_08B5AE80;
    case 761u: goto L_08B5AED4;
    case 762u: goto L_08B5AEEC;
    case 763u: goto L_08B5AF04;
    case 764u: goto L_08B5AF10;
    case 765u: goto L_08B5AF1C;
    case 766u: goto L_08B5AF28;
    case 767u: goto L_08B5AF34;
    case 768u: goto L_08B5AF44;
    case 769u: goto L_08B5AF54;
    case 770u: goto L_08B5AF64;
    case 771u: goto L_08B5AF80;
    case 772u: goto L_08B5AF90;
    case 773u: goto L_08B5AFA8;
    case 774u: goto L_08B5AFB0;
    case 775u: goto L_08B5AFB8;
    case 776u: goto L_08B5AFC8;
    case 777u: goto L_08B5AFD8;
    case 778u: goto L_08B5AFE4;
    case 779u: goto L_08B5AFEC;
    case 780u: goto L_08B5AFF8;
    case 781u: goto L_08B5B008;
    case 782u: goto L_08B5B00C;
    case 783u: goto L_08B5B028;
    case 784u: goto L_08B5B038;
    case 785u: goto L_08B5B040;
    case 786u: goto L_08B5B058;
    case 787u: goto L_08B5B064;
    case 788u: goto L_08B5B070;
    case 789u: goto L_08B5B07C;
    case 790u: goto L_08B5B088;
    case 791u: goto L_08B5B0A0;
    case 792u: goto L_08B5B0AC;
    case 793u: goto L_08B5B0B4;
    case 794u: goto L_08B5B0BC;
    case 795u: goto L_08B5B0CC;
    case 796u: goto L_08B5B0E0;
    case 797u: goto L_08B5B0FC;
    case 798u: goto L_08B5B104;
    case 799u: goto L_08B5B114;
    case 800u: goto L_08B5B140;
    case 801u: goto L_08B5B150;
    case 802u: goto L_08B5B158;
    case 803u: goto L_08B5B164;
    case 804u: goto L_08B5B168;
    case 805u: goto L_08B5B194;
    case 806u: goto L_08B5B1A4;
    case 807u: goto L_08B5B1B0;
    case 808u: goto L_08B5B1BC;
    case 809u: goto L_08B5B1CC;
    case 810u: goto L_08B5B1DC;
    case 811u: goto L_08B5B1E4;
    case 812u: goto L_08B5B1F0;
    case 813u: goto L_08B5B228;
    case 814u: goto L_08B5B240;
    case 815u: goto L_08B5B250;
    case 816u: goto L_08B5B258;
    case 817u: goto L_08B5B278;
    case 818u: goto L_08B5B280;
    case 819u: goto L_08B5B298;
    case 820u: goto L_08B5B2A0;
    case 821u: goto L_08B5B2BC;
    case 822u: goto L_08B5B2C8;
    case 823u: goto L_08B5B2D0;
    case 824u: goto L_08B5B2D8;
    case 825u: goto L_08B5B30C;
    case 826u: goto L_08B5B320;
    case 827u: goto L_08B5B328;
    case 828u: goto L_08B5B34C;
    case 829u: goto L_08B5B374;
    case 830u: goto L_08B5B384;
    case 831u: goto L_08B5B388;
    case 832u: goto L_08B5B3AC;
    case 833u: goto L_08B5B3B4;
    case 834u: goto L_08B5B3D4;
    case 835u: goto L_08B5B3DC;
    case 836u: goto L_08B5B3E8;
    case 837u: goto L_08B5B3F4;
    case 838u: goto L_08B5B3FC;
    case 839u: goto L_08B5B408;
    case 840u: goto L_08B5B410;
    case 841u: goto L_08B5B43C;
    case 842u: goto L_08B5B444;
    case 843u: goto L_08B5B44C;
    case 844u: goto L_08B5B460;
    case 845u: goto L_08B5B468;
    case 846u: goto L_08B5B46C;
    case 847u: goto L_08B5B478;
    case 848u: goto L_08B5B480;
    case 849u: goto L_08B5B484;
    case 850u: goto L_08B5B48C;
    case 851u: goto L_08B5B494;
    case 852u: goto L_08B5B49C;
    case 853u: goto L_08B5B4B8;
    case 854u: goto L_08B5B4C4;
    case 855u: goto L_08B5B4D4;
    case 856u: goto L_08B5B4E8;
    case 857u: goto L_08B5B4F4;
    case 858u: goto L_08B5B500;
    case 859u: goto L_08B5B524;
    case 860u: goto L_08B5B530;
    case 861u: goto L_08B5B548;
    case 862u: goto L_08B5B550;
    case 863u: goto L_08B5B568;
    case 864u: goto L_08B5B57C;
    case 865u: goto L_08B5B594;
    case 866u: goto L_08B5B5A4;
    case 867u: goto L_08B5B5AC;
    case 868u: goto L_08B5B5CC;
    case 869u: goto L_08B5B5D4;
    case 870u: goto L_08B5B5EC;
    case 871u: goto L_08B5B5F4;
    case 872u: goto L_08B5B60C;
    case 873u: goto L_08B5B618;
    case 874u: goto L_08B5B620;
    case 875u: goto L_08B5B628;
    case 876u: goto L_08B5B638;
    case 877u: goto L_08B5B670;
    case 878u: goto L_08B5B698;
    case 879u: goto L_08B5B6A0;
    case 880u: goto L_08B5B6AC;
    case 881u: goto L_08B5B6B8;
    case 882u: goto L_08B5B6C8;
    case 883u: goto L_08B5B6D4;
    case 884u: goto L_08B5B6E0;
    case 885u: goto L_08B5B6E8;
    case 886u: goto L_08B5B6F4;
    case 887u: goto L_08B5B700;
    case 888u: goto L_08B5B71C;
    case 889u: goto L_08B5B730;
    case 890u: goto L_08B5B738;
    case 891u: goto L_08B5B758;
    case 892u: goto L_08B5B760;
    case 893u: goto L_08B5B778;
    case 894u: goto L_08B5B780;
    case 895u: goto L_08B5B798;
    case 896u: goto L_08B5B7A4;
    case 897u: goto L_08B5B7AC;
    case 898u: goto L_08B5B7B4;
    case 899u: goto L_08B5B7C8;
    case 900u: goto L_08B5B7E4;
    case 901u: goto L_08B5B7FC;
    case 902u: goto L_08B5B804;
    case 903u: goto L_08B5B824;
    case 904u: goto L_08B5B82C;
    case 905u: goto L_08B5B844;
    case 906u: goto L_08B5B84C;
    case 907u: goto L_08B5B864;
    case 908u: goto L_08B5B870;
    case 909u: goto L_08B5B878;
    case 910u: goto L_08B5B880;
    case 911u: goto L_08B5B894;
    case 912u: goto L_08B5B8AC;
    case 913u: goto L_08B5B8B4;
    case 914u: goto L_08B5B8BC;
    case 915u: goto L_08B5B8C0;
    case 916u: goto L_08B5B8D8;
    case 917u: goto L_08B5B8E0;
    case 918u: goto L_08B5B8F8;
    case 919u: goto L_08B5B900;
    case 920u: goto L_08B5B908;
    case 921u: goto L_08B5B910;
    case 922u: goto L_08B5B918;
    case 923u: goto L_08B5B928;
    case 924u: goto L_08B5B934;
    case 925u: goto L_08B5B93C;
    case 926u: goto L_08B5B948;
    case 927u: goto L_08B5B950;
    case 928u: goto L_08B5B974;
    case 929u: goto L_08B5B9B0;
    case 930u: goto L_08B5B9B8;
    case 931u: goto L_08B5B9C0;
    case 932u: goto L_08B5B9D0;
    case 933u: goto L_08B5B9DC;
    case 934u: goto L_08B5BA08;
    case 935u: goto L_08B5BA0C;
    case 936u: goto L_08B5BA48;
    case 937u: goto L_08B5BA88;
    case 938u: goto L_08B5BAB8;
    case 939u: goto L_08B5BAEC;
    case 940u: goto L_08B5BB1C;
    case 941u: goto L_08B5BB24;
    case 942u: goto L_08B5BB28;
    case 943u: goto L_08B5BB38;
    case 944u: goto L_08B5BB44;
    case 945u: goto L_08B5BB58;
    case 946u: goto L_08B5BB64;
    case 947u: goto L_08B5BB68;
    case 948u: goto L_08B5BB70;
    case 949u: goto L_08B5BB78;
    case 950u: goto L_08B5BB98;
    case 951u: goto L_08B5BBB8;
    case 952u: goto L_08B5BBC0;
    case 953u: goto L_08B5BBC8;
    case 954u: goto L_08B5BBD4;
    case 955u: goto L_08B5BBD8;
    case 956u: goto L_08B5BBDC;
    case 957u: goto L_08B5BBE4;
    case 958u: goto L_08B5BBF0;
    case 959u: goto L_08B5BBF8;
    case 960u: goto L_08B5BC00;
    case 961u: goto L_08B5BC10;
    case 962u: goto L_08B5BC20;
    case 963u: goto L_08B5BC44;
    case 964u: goto L_08B5BC54;
    case 965u: goto L_08B5BC74;
    case 966u: goto L_08B5BC7C;
    case 967u: goto L_08B5BC84;
    case 968u: goto L_08B5BC88;
    case 969u: goto L_08B5BC8C;
    case 970u: goto L_08B5BC9C;
    case 971u: goto L_08B5BCA4;
    case 972u: goto L_08B5BCB4;
    case 973u: goto L_08B5BCBC;
    case 974u: goto L_08B5BCCC;
    case 975u: goto L_08B5BCDC;
    case 976u: goto L_08B5BD04;
    case 977u: goto L_08B5BD14;
    case 978u: goto L_08B5BD38;
    case 979u: goto L_08B5BD44;
    case 980u: goto L_08B5BD4C;
    case 981u: goto L_08B5BD5C;
    case 982u: goto L_08B5BD6C;
    case 983u: goto L_08B5BD78;
    case 984u: goto L_08B5BD7C;
    case 985u: goto L_08B5BD88;
    case 986u: goto L_08B5BD90;
    case 987u: goto L_08B5BDA0;
    case 988u: goto L_08B5BDB0;
    case 989u: goto L_08B5BDD4;
    case 990u: goto L_08B5BDE4;
    case 991u: goto L_08B5BE04;
    case 992u: goto L_08B5BE0C;
    case 993u: goto L_08B5BE14;
    case 994u: goto L_08B5BE20;
    case 995u: goto L_08B5BE30;
    case 996u: goto L_08B5BE3C;
    case 997u: goto L_08B5BE48;
    case 998u: goto L_08B5BE54;
    case 999u: goto L_08B5BE64;
    case 1000u: goto L_08B5BE74;
    case 1001u: goto L_08B5BE98;
    case 1002u: goto L_08B5BEA8;
    case 1003u: goto L_08B5BEC8;
    case 1004u: goto L_08B5BED4;
    case 1005u: goto L_08B5BEDC;
    case 1006u: goto L_08B5BEE8;
    case 1007u: goto L_08B5BEF8;
    case 1008u: goto L_08B5BF00;
    case 1009u: goto L_08B5BF10;
    case 1010u: goto L_08B5BF18;
    case 1011u: goto L_08B5BF20;
    case 1012u: goto L_08B5BF28;
    case 1013u: goto L_08B5BF38;
    case 1014u: goto L_08B5BF48;
    case 1015u: goto L_08B5BF6C;
    case 1016u: goto L_08B5BF7C;
    case 1017u: goto L_08B5BF9C;
    case 1018u: goto L_08B5BFA4;
    case 1019u: goto L_08B5BFAC;
    case 1020u: goto L_08B5BFB4;
    case 1021u: goto L_08B5BFC4;
    case 1022u: goto L_08B5BFCC;
    case 1023u: goto L_08B5BFDC;
    case 1024u: goto L_08B5BFE4;
    case 1025u: goto L_08B5BFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B58000:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B580C0;
      }
      goto L_08B58018;
    }
L_08B58018:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B580C0;
      }
      goto L_08B58028;
    }
L_08B58028:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B580C0;
      }
      goto L_08B5803C;
    }
L_08B5803C:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B580C0;
      }
      goto L_08B58050;
    }
L_08B58050:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B580C0;
      }
      goto L_08B58064;
    }
L_08B58064:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B580C0;
      }
      goto L_08B58078;
    }
L_08B58078:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B580C0;
      }
      goto L_08B58090;
    }
L_08B58090:
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[13] = (0u | 8u);
      if (branch_taken) {
          goto L_08B580A8;
      }
      goto L_08B58098;
    }
L_08B58098:
    ctx.gpr[24] = (static_cast<std::int32_t>(ctx.gpr[24]) < 127 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    ctx.gpr[13] = (ctx.gpr[13] << 2u);
      if (branch_taken) {
          goto L_08B580AC;
      }
      goto L_08B580A4;
    }
L_08B580A4:
    ctx.gpr[13] = (0u | 7u);
    goto L_08B580A8;
L_08B580A8:
    ctx.gpr[13] = (ctx.gpr[13] << 2u);
    goto L_08B580AC;
L_08B580AC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[13]);
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B580C0;
L_08B580C0:
    ctx.gpr[24] = (ctx.gpr[13] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B581E4;
      }
      goto L_08B580CC;
    }
L_08B580CC:
    ctx.gpr[13] = (ctx.gpr[13] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[13]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-27808)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B580E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5820C;
      }
      goto L_08B580EC;
    }
L_08B580EC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58118:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58150:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58190:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[21]);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B581D8:
    ctx.gpr[5] = (ctx.gpr[15] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5820C;
      }
      goto L_08B581E4;
    }
L_08B581E4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5820C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (ctx.gpr[2] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 1053u, 0x08B57FBCu>(ctx, &aot_mem); return;
      }
      goto L_08B5821C;
    }
L_08B5821C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58244:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58284;
      }
      goto L_08B5824C;
    }
L_08B5824C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58284:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B582AC:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16492)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B582BC:
    ctx.gpr[9] = (2234u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(15480));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    goto L_08B582D0;
L_08B582D0:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[2] & 8u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08B582D0;
      }
      goto L_08B582EC;
    }
L_08B582EC:
    ctx.gpr[2] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[2];
    ctx.gpr[2] = (0u | 43u);
      if (branch_taken) {
          goto L_08B5830C;
      }
      goto L_08B582F8;
    }
L_08B582F8:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08B58320;
      }
      goto L_08B5830C;
    }
L_08B5830C:
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B58320;
      }
      goto L_08B58314;
    }
L_08B58314:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
    goto L_08B58320;
L_08B58320:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u | 48u);
      if (branch_taken) {
          goto L_08B58338;
      }
      goto L_08B58328;
    }
L_08B58328:
    ctx.gpr[2] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B58368;
      }
      goto L_08B58334;
    }
L_08B58334:
    ctx.gpr[2] = (0u | 48u);
    goto L_08B58338;
L_08B58338:
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B58368;
      }
      goto L_08B58340;
    }
L_08B58340:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[12] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[12];
    ctx.gpr[12] = (0u | 88u);
      if (branch_taken) {
          goto L_08B58358;
      }
      goto L_08B58350;
    }
L_08B58350:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[12];
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B58368;
      }
      goto L_08B58358;
    }
L_08B58358:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[8] = (ctx.gpr[3] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
    goto L_08B58368;
L_08B58368:
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08B58384;
      }
      goto L_08B58374;
    }
L_08B58374:
    ctx.gpr[7] = (0u | 10u);
    ctx.gpr[2] = (0u | 48u);
    if (ctx.gpr[10] == ctx.gpr[2]) {
    ctx.gpr[7] = (0u | 8u);
        goto L_08B58384;
    }
    goto L_08B58384;
L_08B58384:
    ctx.gpr[12] = (0u + static_cast<std::uint32_t>(-1));
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[13] = (ctx.lo);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[12] = (ctx.hi);
    goto L_08B583A8;
L_08B583A8:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 3u);
      if (branch_taken) {
          goto L_08B583BC;
      }
      goto L_08B583B0;
    }
L_08B583B0:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B583DC;
      }
      goto L_08B583BC;
    }
L_08B583BC:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] | 0u);
      if (branch_taken) {
          goto L_08B58434;
      }
      goto L_08B583C4;
    }
L_08B583C4:
    ctx.gpr[14] = (0u | 87u);
    ctx.gpr[15] = (ctx.gpr[15] & 1u);
    if (ctx.gpr[15] != 0u) {
    ctx.gpr[14] = (0u | 55u);
        goto L_08B583D4;
    }
    goto L_08B583D4;
L_08B583D4:
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[14]);
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    goto L_08B583DC;
L_08B583DC:
    { const bool branch_taken = ctx.gpr[14] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58434;
      }
      goto L_08B583E4;
    }
L_08B583E4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[2] = (ctx.gpr[13] < ctx.gpr[3] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B58404;
      }
      goto L_08B583EC;
    }
L_08B583EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B58404;
      }
      goto L_08B583F4;
    }
L_08B583F4:
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[13];
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[12]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5840C;
      }
      goto L_08B583FC;
    }
L_08B583FC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5840C;
      }
      goto L_08B58404;
    }
L_08B58404:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5841C;
      }
      goto L_08B5840C;
    }
L_08B5840C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[10]);
    goto L_08B5841C;
L_08B5841C:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08B583A8;
      }
      goto L_08B58434;
    }
L_08B58434:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[7] = (0u | 34u);
      if (branch_taken) {
          goto L_08B58448;
      }
      goto L_08B5843C;
    }
L_08B5843C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B58454;
      }
      goto L_08B58448;
    }
L_08B58448:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58454;
      }
      goto L_08B58450;
    }
L_08B58450:
    ctx.gpr[3] = (0u - ctx.gpr[3]);
    goto L_08B58454;
L_08B58454:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B58468;
      }
      goto L_08B5845C;
    }
L_08B5845C:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
        goto L_08B58464;
    }
    goto L_08B58464;
L_08B58464:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B58468;
L_08B58468:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[3] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58470:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B58490u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    goto L_08B582BC;
L_08B58490:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5849C:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B584D0;
      }
      goto L_08B584B4;
    }
L_08B584B4:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B584D8;
      }
      goto L_08B584C0;
    }
L_08B584C0:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B584B4;
      }
      goto L_08B584D0;
    }
L_08B584D0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B584D8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B584E0:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5851C;
      }
      goto L_08B584F4;
    }
L_08B584F4:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B58524;
      }
      goto L_08B58504;
    }
L_08B58504:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B584F4;
      }
      goto L_08B5851C;
    }
L_08B5851C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58524:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[9] - ctx.gpr[8]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5852C:
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B58558;
      }
      goto L_08B58540;
    }
L_08B58540:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B58540;
      }
      goto L_08B58558;
    }
L_08B58558:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58560:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15480));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    goto L_08B58570;
L_08B58570:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B585C8;
      }
      goto L_08B58578;
    }
L_08B58578:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58590;
      }
      goto L_08B58588;
    }
L_08B58588:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B58590;
      }
      goto L_08B58590;
    }
L_08B58590:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (ctx.gpr[9] & 1u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B585B0;
      }
      goto L_08B585A8;
    }
L_08B585A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B585B0;
      }
      goto L_08B585B0;
    }
L_08B585B0:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B585CC;
      }
      goto L_08B585B8;
    }
L_08B585B8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B58570;
      }
      goto L_08B585C8;
    }
L_08B585C8:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    goto L_08B585CC;
L_08B585CC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B585F0;
      }
      goto L_08B585E8;
    }
L_08B585E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B585F0;
      }
      goto L_08B585F0;
    }
L_08B585F0:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B58610;
      }
      goto L_08B58604;
    }
L_08B58604:
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58610:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58618:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B58638;
      }
      goto L_08B58628;
    }
L_08B58628:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B58628;
      }
      goto L_08B58638;
    }
L_08B58638:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B5866C;
      }
      goto L_08B58650;
    }
L_08B58650:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B58650;
      }
      goto L_08B5866C;
    }
L_08B5866C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58674:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    goto L_08B58680;
L_08B58680:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5869C;
      }
      goto L_08B58688;
    }
L_08B58688:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B5869C;
      }
      goto L_08B58690;
    }
L_08B58690:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B58680;
      }
      goto L_08B5869C;
    }
L_08B5869C:
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[2] = (0u | 0u);
        goto L_08B586A4;
    }
    goto L_08B586A4;
L_08B586A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B586AC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    goto L_08B586B0;
L_08B586B0:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B586D4;
    }
    goto L_08B586B8;
L_08B586B8:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B586D4;
    }
    goto L_08B586C4;
L_08B586C4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B586B0;
      }
      goto L_08B586D4;
    }
L_08B586D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B586E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B586F0u);
    // nop
    goto L_08B586AC;
L_08B586F0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B586FC:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B58738;
      }
      goto L_08B5871C;
    }
L_08B5871C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5871C;
      }
      goto L_08B58738;
    }
L_08B58738:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58740:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B58780;
      }
      goto L_08B5874C;
    }
L_08B5874C:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    goto L_08B58750;
L_08B58750:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B58774;
    }
    goto L_08B5875C;
L_08B5875C:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[6];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B58780;
      }
      goto L_08B58764;
    }
L_08B58764:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5875C;
      }
      goto L_08B58770;
    }
L_08B58770:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08B58774;
L_08B58774:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B58750;
      }
      goto L_08B58780;
    }
L_08B58780:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[9]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58788:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(113) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58D30;
      }
      goto L_08B587A0;
    }
L_08B587A0:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-26200)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B587B8:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B587CC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27764));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B587E0:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27736));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B587F4:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27720));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58808:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27696));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5881C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27684));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58830:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27656));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58844:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27636));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58858:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27616));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5886C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27600));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58880:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27588));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58894:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27568));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B588A8:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27548));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B588BC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27528));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B588D0:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27516));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B588E4:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27492));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B588F8:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27468));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5890C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27456));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58920:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27436));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58934:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27420));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58948:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27404));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5895C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27388));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58970:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27368));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58984:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27336));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58998:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27316));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B589AC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27292));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B589C0:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27276));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B589D4:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27260));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B589E8:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27236));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B589FC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27220));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A10:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27196));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A24:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27180));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A38:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27168));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A4C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27152));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A60:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27132));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A74:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27104));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A88:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27084));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58A9C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27072));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58AB0:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27064));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58AC4:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27048));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58AD8:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27024));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58AEC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-27004));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B00:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26972));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B14:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26960));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B28:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26940));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B3C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26916));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B50:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26900));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B64:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26884));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B78:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26864));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58B8C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26848));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58BA0:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26828));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58BB4:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26816));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58BC8:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26776));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58BDC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26736));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58BF0:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26704));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C04:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26640));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C18:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26600));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C2C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26572));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C40:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26556));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C54:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26536));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C68:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26508));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C7C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26484));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58C90:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26456));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58CA4:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26408));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58CB8:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26376));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58CCC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26344));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58CE0:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26320));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58CF4:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26284));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58D08:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26264));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58D1C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26240));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58D30:
    ctx.gpr[31] = (0x08B58D38u);
    // nop
    goto L_08B5A324;
L_08B58D38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B58D48;
      }
      goto L_08B58D40;
    }
L_08B58D40:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-26204));
    goto L_08B58D48;
L_08B58D48:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58D54:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B58D70;
      }
      goto L_08B58D60;
    }
L_08B58D60:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08B58D64;
L_08B58D64:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B58D64;
    }
    goto L_08B58D70;
L_08B58D70:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58D78:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B58DD0;
      }
      goto L_08B58D84;
    }
L_08B58D84:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15480));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    goto L_08B58D94;
L_08B58D94:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B58DC0;
      }
      goto L_08B58DA4;
    }
L_08B58DA4:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58DBC;
      }
      goto L_08B58DB4;
    }
L_08B58DB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B58DBC;
      }
      goto L_08B58DBC;
    }
L_08B58DBC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B58DC0;
L_08B58DC0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B58D94;
      }
      goto L_08B58DD0;
    }
L_08B58DD0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58DD8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B58DF0;
      }
      goto L_08B58DE0;
    }
L_08B58DE0:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(15480));
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B58DF8;
      }
      goto L_08B58DF0;
    }
L_08B58DF0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58DF8:
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B58E74;
      }
      goto L_08B58E04;
    }
L_08B58E04:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B58E24;
      }
      goto L_08B58E1C;
    }
L_08B58E1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[11] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B58E28;
      }
      goto L_08B58E24;
    }
L_08B58E24:
    ctx.gpr[10] = (ctx.gpr[11] | 0u);
    goto L_08B58E28;
L_08B58E28:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08B58E44;
      }
      goto L_08B58E3C;
    }
L_08B58E3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B58E44;
      }
      goto L_08B58E44;
    }
L_08B58E44:
    if (ctx.gpr[10] != ctx.gpr[8]) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08B58E78;
    }
    goto L_08B58E4C;
L_08B58E4C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08B58E78;
    }
    goto L_08B58E54;
L_08B58E54:
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08B58E78;
    }
    goto L_08B58E5C;
L_08B58E5C:
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08B58E78;
    }
    goto L_08B58E64;
L_08B58E64:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B58DF8;
      }
      goto L_08B58E74;
    }
L_08B58E74:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08B58E78;
L_08B58E78:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58E9C;
      }
      goto L_08B58E94;
    }
L_08B58E94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B58E9C;
      }
      goto L_08B58E9C;
    }
L_08B58E9C:
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B58EBC;
      }
      goto L_08B58EB0;
    }
L_08B58EB0:
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58EBC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58EC4:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B58EE4;
      }
      goto L_08B58ED4;
    }
L_08B58ED4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08B58ED8;
L_08B58ED8:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B58ED8;
    }
    goto L_08B58EE4;
L_08B58EE4:
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B58F14;
      }
      goto L_08B58EF0;
    }
L_08B58EF0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B58F14;
      }
      goto L_08B58F04;
    }
L_08B58F04:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B58EE4;
      }
      goto L_08B58F0C;
    }
L_08B58F0C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B58EE4;
      }
      goto L_08B58F14;
    }
L_08B58F14:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58F1C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B58F2C;
      }
      goto L_08B58F24;
    }
L_08B58F24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B58F34;
      }
      goto L_08B58F2C;
    }
L_08B58F2C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58F34:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B58F70;
      }
      goto L_08B58F40;
    }
L_08B58F40:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[7] != ctx.gpr[9]) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B58F74;
    }
    goto L_08B58F50;
L_08B58F50:
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B58F74;
    }
    goto L_08B58F58;
L_08B58F58:
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B58F74;
    }
    goto L_08B58F60;
L_08B58F60:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B58F34;
      }
      goto L_08B58F70;
    }
L_08B58F70:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B58F74;
L_08B58F74:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58F80:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B58FB4;
      }
      goto L_08B58F90;
    }
L_08B58F90:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    goto L_08B58F94;
L_08B58F94:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B58FB4;
      }
      goto L_08B58FAC;
    }
L_08B58FAC:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
        goto L_08B58F94;
    }
    goto L_08B58FB4;
L_08B58FB4:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B58FD8;
      }
      goto L_08B58FC0;
    }
L_08B58FC0:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B58FC0;
      }
      goto L_08B58FD8;
    }
L_08B58FD8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58FE0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B58FF4;
      }
      goto L_08B58FEC;
    }
L_08B58FEC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B58FF4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B5901C;
    }
    goto L_08B59000;
L_08B59000:
    if (ctx.gpr[7] == ctx.gpr[6]) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
        goto L_08B5902C;
    }
    goto L_08B59008;
L_08B59008:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B59000;
      }
      goto L_08B59018;
    }
L_08B59018:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08B5901C;
L_08B5901C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
        goto L_08B58FF4;
    }
    goto L_08B59028;
L_08B59028:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    goto L_08B5902C;
L_08B5902C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (0u | 0u);
        goto L_08B59034;
    }
    goto L_08B59034;
L_08B59034:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5903C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B59060;
      }
      goto L_08B59048;
    }
L_08B59048:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (0u | 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
        goto L_08B59058;
    }
    goto L_08B59058;
L_08B59058:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B59060:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    goto L_08B59064;
L_08B59064:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B59084;
      }
      goto L_08B5906C;
    }
L_08B5906C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5908C;
      }
      goto L_08B59078;
    }
L_08B59078:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B59064;
      }
      goto L_08B59084;
    }
L_08B59084:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5908C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B59060;
      }
      goto L_08B5909C;
    }
L_08B5909C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B590A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[4]);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[9]);
    ctx.gpr[10] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[11]);
    ctx.gpr[9] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[10]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(17404)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(17400)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[8]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[12] = (0u | 0u);
    ctx.gpr[2] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[31]);
    goto L_08B59130;
L_08B59130:
    ctx.gpr[7] = (ctx.gpr[4] < static_cast<std::uint32_t>(46) ? 1u : 0u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
        goto L_08B59180;
    }
    goto L_08B5913C;
L_08B5913C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-25744)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B59154:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[2]);
    goto L_08B59158;
L_08B59158:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
        goto L_08B59180;
    }
    goto L_08B59168;
L_08B59168:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5A15C;
      }
      goto L_08B59170;
    }
L_08B59170:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B59130;
      }
      goto L_08B5917C;
    }
L_08B5917C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    goto L_08B59180;
L_08B59180:
    ctx.gpr[7] = (0u | 48u);
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[7];
    ctx.gpr[21] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08B591BC;
      }
      goto L_08B5918C;
    }
L_08B5918C:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[12] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B591AC;
      }
      goto L_08B5919C;
    }
L_08B5919C:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08B591A0;
L_08B591A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
        goto L_08B591A0;
    }
    goto L_08B591AC;
L_08B591AC:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
        goto L_08B5A160;
    }
    goto L_08B591B8;
L_08B591B8:
    ctx.gpr[21] = (ctx.gpr[23] | 0u);
    goto L_08B591BC;
L_08B591BC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 48 ? 1u : 0u);
    goto L_08B591D0;
L_08B591D0:
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B59238;
      }
      goto L_08B591DC;
    }
L_08B591DC:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 46u);
      if (branch_taken) {
          goto L_08B5923C;
      }
      goto L_08B591E8;
    }
L_08B591E8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5920C;
      }
      goto L_08B591F4;
    }
L_08B591F4:
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-48));
      if (branch_taken) {
          goto L_08B59224;
      }
      goto L_08B5920C;
    }
L_08B5920C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
      if (branch_taken) {
          goto L_08B59224;
      }
      goto L_08B59214;
    }
L_08B59214:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    goto L_08B59224;
L_08B59224:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B591D0;
      }
      goto L_08B59238;
    }
L_08B59238:
    ctx.gpr[9] = (0u | 46u);
    goto L_08B5923C;
L_08B5923C:
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B5936C;
      }
      goto L_08B59244;
    }
L_08B59244:
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B592A0;
      }
      goto L_08B59258;
    }
L_08B59258:
    if (ctx.gpr[8] != ctx.gpr[7]) {
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 49 ? 1u : 0u);
        goto L_08B5927C;
    }
    goto L_08B59260;
L_08B59260:
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B59260;
      }
      goto L_08B59278;
    }
L_08B59278:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 49 ? 1u : 0u);
    goto L_08B5927C;
L_08B5927C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08B59370;
      }
      goto L_08B59284;
    }
L_08B59284:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08B59370;
      }
      goto L_08B59290;
    }
L_08B59290:
    ctx.gpr[11] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[9] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B592B8;
      }
      goto L_08B592A0;
    }
L_08B592A0:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 48 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08B59370;
      }
      goto L_08B592AC;
    }
L_08B592AC:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08B59370;
      }
      goto L_08B592B8;
    }
L_08B592B8:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5935C;
      }
      goto L_08B592C4;
    }
L_08B592C4:
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[6]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5931C;
      }
      goto L_08B592D8;
    }
L_08B592D8:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    goto L_08B592DC;
L_08B592DC:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B592F8;
      }
      goto L_08B592E8;
    }
L_08B592E8:
    ctx.gpr[9] = (ctx.gpr[19] << 3u);
    ctx.gpr[9] = (ctx.gpr[19] + ctx.gpr[9]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B5930C;
      }
      goto L_08B592F8;
    }
L_08B592F8:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[18]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[16] << 3u);
      if (branch_taken) {
          goto L_08B5930C;
      }
      goto L_08B59304;
    }
L_08B59304:
    ctx.gpr[9] = (ctx.gpr[16] + ctx.gpr[9]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[9]);
    goto L_08B5930C;
L_08B5930C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B592DC;
      }
      goto L_08B5931C;
    }
L_08B5931C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5933C;
      }
      goto L_08B59328;
    }
L_08B59328:
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B59358;
      }
      goto L_08B5933C;
    }
L_08B5933C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5935C;
      }
      goto L_08B59348;
    }
L_08B59348:
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[8]);
    goto L_08B59358;
L_08B59358:
    ctx.gpr[6] = (0u | 0u);
    goto L_08B5935C;
L_08B5935C:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B592A0;
      }
      goto L_08B5936C;
    }
L_08B5936C:
    ctx.gpr[7] = (0u | 101u);
    goto L_08B59370;
L_08B59370:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08B59384;
      }
      goto L_08B59378;
    }
L_08B59378:
    ctx.gpr[7] = (0u | 69u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B5949C;
      }
      goto L_08B59384;
    }
L_08B59384:
    ctx.gpr[4] = (ctx.gpr[18] | ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[12]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
        goto L_08B5939C;
    }
    goto L_08B59394;
L_08B59394:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5A15C;
      }
      goto L_08B5939C;
    }
L_08B5939C:
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 44 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[3] = (0u | 0u);
      if (branch_taken) {
          goto L_08B593C8;
      }
      goto L_08B593B4;
    }
L_08B593B4:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 43 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B593E8;
      }
      goto L_08B593C0;
    }
L_08B593C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B593DC;
      }
      goto L_08B593C8;
    }
L_08B593C8:
    ctx.gpr[7] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B593E8;
      }
      goto L_08B593D4;
    }
L_08B593D4:
    ctx.gpr[3] = (ctx.gpr[2] | 0u);
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08B593DC;
L_08B593DC:
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
    goto L_08B593E8;
L_08B593E8:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B59498;
      }
      goto L_08B593F0;
    }
L_08B593F0:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 48u);
      if (branch_taken) {
          goto L_08B59498;
      }
      goto L_08B593F8;
    }
L_08B593F8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5941C;
      }
      goto L_08B59400;
    }
L_08B59400:
    ctx.gpr[7] = (0u | 48u);
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08B59408;
L_08B59408:
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
        goto L_08B59408;
    }
    goto L_08B59418;
L_08B59418:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    goto L_08B5941C;
L_08B5941C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B59490;
      }
      goto L_08B59424;
    }
L_08B59424:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08B59490;
      }
      goto L_08B5942C;
    }
L_08B5942C:
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08B59434;
L_08B59434:
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B59468;
      }
      goto L_08B59448;
    }
L_08B59448:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[10] << 3u);
      if (branch_taken) {
          goto L_08B59468;
      }
      goto L_08B59450;
    }
L_08B59450:
    ctx.gpr[7] = (ctx.gpr[10] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[10] + ctx.gpr[7]);
    ctx.gpr[10] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B59434;
      }
      goto L_08B59468;
    }
L_08B59468:
    ctx.gpr[4] = (ctx.gpr[9] - ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B59480;
      }
      goto L_08B59478;
    }
L_08B59478:
    ctx.gpr[10] = (153u << 16u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-27009));
    goto L_08B59480;
L_08B59480:
    { const bool branch_taken = ctx.gpr[3] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5949C;
      }
      goto L_08B59488;
    }
L_08B59488:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (0u - ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B5949C;
      }
      goto L_08B59490;
    }
L_08B59490:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5949C;
      }
      goto L_08B59498;
    }
L_08B59498:
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
    goto L_08B5949C;
L_08B5949C:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[30] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B594B8;
      }
      goto L_08B594A4;
    }
L_08B594A4:
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[12]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
        goto L_08B5A160;
    }
    goto L_08B594B0;
L_08B594B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5A15C;
      }
      goto L_08B594B8;
    }
L_08B594B8:
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
        goto L_08B594C4;
    }
    goto L_08B594C4;
L_08B594C4:
    ctx.gpr[17] = (0u | 16u);
    if (ctx.gpr[20] != 0u) {
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
        goto L_08B594D0;
    }
    goto L_08B594D0;
L_08B594D0:
    ctx.gpr[31] = (0x08B594D8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 401u, 0x08B557D8u>(ctx, &aot_mem) && ctx.pc == 0x08B594D8u) goto L_08B594D8;
    return;
L_08B594D8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B59548;
      }
      goto L_08B594E8;
    }
L_08B594E8:
    ctx.gpr[5] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17952));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-68)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-72)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08B59514u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59514u) goto L_08B59514;
    return;
L_08B59514:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B59524u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 401u, 0x08B557D8u>(ctx, &aot_mem) && ctx.pc == 0x08B59524u) goto L_08B59524;
    return;
L_08B59524:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59538u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B59538u) goto L_08B59538;
    return;
L_08B59538:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    goto L_08B59548;
L_08B59548:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B59664;
      }
      goto L_08B59554;
    }
L_08B59554:
    if (ctx.gpr[30] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
        goto L_08B5A160;
    }
    goto L_08B5955C;
L_08B5955C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[30]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < -22 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B59624;
      }
      goto L_08B59564;
    }
L_08B59564:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < 23 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 15u);
      if (branch_taken) {
          goto L_08B595B0;
      }
      goto L_08B59570;
    }
L_08B59570:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[30] << 3u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17952));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B595A4u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B595A4u) goto L_08B595A4;
    return;
L_08B595A4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B5A15C;
      }
      goto L_08B595B0;
    }
L_08B595B0:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(22));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B59668;
      }
      goto L_08B595C4;
    }
L_08B595C4:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(17952));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[30] - ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B595F4u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B595F4u) goto L_08B595F4;
    return;
L_08B595F4:
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59618u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59618u) goto L_08B59618;
    return;
L_08B59618:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B5A15C;
      }
      goto L_08B59624;
    }
L_08B59624:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B59668;
      }
      goto L_08B5962C;
    }
L_08B5962C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-8));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[30])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(17952));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B59658u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B59658u) goto L_08B59658;
    return;
L_08B59658:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B5A15C;
      }
      goto L_08B59664;
    }
L_08B59664:
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    goto L_08B59668;
L_08B59668:
    ctx.gpr[17] = (ctx.gpr[30] + ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) <= 0;
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-16));
      if (branch_taken) {
          goto L_08B597C8;
      }
      goto L_08B59674;
    }
L_08B59674:
    ctx.gpr[4] = (ctx.gpr[17] & 15u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[17] & ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B596BC;
      }
      goto L_08B59680;
    }
L_08B59680:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17952));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B596B4u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B596B4u) goto L_08B596B4;
    return;
L_08B596B4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    goto L_08B596BC;
L_08B596BC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 309 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5995C;
      }
      goto L_08B596C4;
    }
L_08B596C4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 4u));
      if (branch_taken) {
          goto L_08B59700;
      }
      goto L_08B596CC;
    }
L_08B596CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08B596D0;
L_08B596D0:
    ctx.gpr[5] = (0u | 34u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17916)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17912)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5A11C;
      }
      goto L_08B596F4;
    }
L_08B596F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08B5A160;
      }
      goto L_08B596FC;
    }
L_08B596FC:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 4u));
    goto L_08B59700;
L_08B59700:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5995C;
      }
      goto L_08B59708;
    }
L_08B59708:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18152));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (848u << 16u);
      if (branch_taken) {
          goto L_08B59758;
      }
      goto L_08B59718;
    }
L_08B59718:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08B59720;
L_08B59720:
    ctx.gpr[6] = (ctx.gpr[16] & 1u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
        goto L_08B59744;
    }
    goto L_08B5972C;
L_08B5972C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B59738u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59738u) goto L_08B59738;
    return;
L_08B59738:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
    goto L_08B59744;
L_08B59744:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B59720;
      }
      goto L_08B59750;
    }
L_08B59750:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    goto L_08B59758;
L_08B59758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08B59778u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59778u) goto L_08B59778;
    return;
L_08B59778:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (32752u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] & ctx.gpr[17]);
    ctx.gpr[5] = (31904u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (31888u << 16u);
      if (branch_taken) {
          goto L_08B596CC;
      }
      goto L_08B5979C;
    }
L_08B5979C:
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B597C0;
      }
      goto L_08B597A8;
    }
L_08B597A8:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5995C;
      }
      goto L_08B597C0;
    }
L_08B597C0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5995C;
      }
      goto L_08B597C8;
    }
L_08B597C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[16] = (0u - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B5995C;
      }
      goto L_08B597D0;
    }
L_08B597D0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[17] = (ctx.gpr[16] & 15u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5981C;
      }
      goto L_08B597E0;
    }
L_08B597E0:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17952));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B59814u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B59814u) goto L_08B59814;
    return;
L_08B59814:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    goto L_08B5981C;
L_08B5981C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 4u));
      if (branch_taken) {
          goto L_08B5995C;
      }
      goto L_08B59824;
    }
L_08B59824:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59924;
      }
      goto L_08B59830;
    }
L_08B59830:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (2234u << 16u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18192));
      if (branch_taken) {
          goto L_08B59880;
      }
      goto L_08B59848;
    }
L_08B59848:
    ctx.gpr[6] = (ctx.gpr[16] & 1u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
        goto L_08B5986C;
    }
    goto L_08B59854;
L_08B59854:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B59860u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59860u) goto L_08B59860;
    return;
L_08B59860:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
    goto L_08B5986C;
L_08B5986C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B59848;
      }
      goto L_08B59878;
    }
L_08B59878:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    goto L_08B59880;
L_08B59880:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5989Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5989Cu) goto L_08B5989C;
    return;
L_08B5989C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17404)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17400)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B598BCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B598BCu) goto L_08B598BC;
    return;
L_08B598BC:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B59960;
    }
    goto L_08B598C4;
L_08B598C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17412)));
    ctx.gpr[31] = (0x08B598DCu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17408)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B598DCu) goto L_08B598DC;
    return;
L_08B598DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B598F8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B598F8u) goto L_08B598F8;
    return;
L_08B598F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17404)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17400)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59918u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59918u) goto L_08B59918;
    return;
L_08B59918:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B59954;
      }
      goto L_08B59920;
    }
L_08B59920:
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B59924;
L_08B59924:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17404)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17400)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[7] = (0u | 34u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5A11C;
      }
      goto L_08B59948;
    }
L_08B59948:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08B5A160;
      }
      goto L_08B59950;
    }
L_08B59950:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B59954;
L_08B59954:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    goto L_08B5995C;
L_08B5995C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08B59960;
L_08B59960:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[30]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B59978u);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 810u, 0x08B5FA14u>(ctx, &aot_mem) && ctx.pc == 0x08B59978u) goto L_08B59978;
    return;
L_08B59978:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[2]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (0u - ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[6]);
    goto L_08B599A0;
L_08B599A0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B599ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 787u, 0x08B5F81Cu>(ctx, &aot_mem) && ctx.pc == 0x08B599ACu) goto L_08B599AC;
    return;
L_08B599AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (0x08B599CCu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B599CCu) goto L_08B599CC;
    return;
L_08B599CC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08B599E4u);
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 58u, 0x08B6050Cu>(ctx, &aot_mem) && ctx.pc == 0x08B599E4u) goto L_08B599E4;
    return;
L_08B599E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B599F4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 854u, 0x08B5FC74u>(ctx, &aot_mem) && ctx.pc == 0x08B599F4u) goto L_08B599F4;
    return;
L_08B599F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[9]) < 0;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          goto L_08B59A28;
      }
      goto L_08B59A14;
    }
L_08B59A14:
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B59A38;
      }
      goto L_08B59A28;
    }
L_08B59A28:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08B59A38;
L_08B59A38:
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
        goto L_08B59A48;
    }
    goto L_08B59A40;
L_08B59A40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B59A48;
      }
      goto L_08B59A48;
    }
L_08B59A48:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < -1022 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B59A64;
      }
      goto L_08B59A5C;
    }
L_08B59A5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1075));
      if (branch_taken) {
          goto L_08B59A6C;
      }
      goto L_08B59A64;
    }
L_08B59A64:
    ctx.gpr[4] = (0u | 54u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_08B59A6C;
L_08B59A6C:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
        goto L_08B59A84;
    }
    goto L_08B59A84;
L_08B59A84:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
        goto L_08B59A90;
    }
    goto L_08B59A90;
L_08B59A90:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B59AA4;
      }
      goto L_08B59A98;
    }
L_08B59A98:
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    goto L_08B59AA4;
L_08B59AA4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B59ADC;
      }
      goto L_08B59AAC;
    }
L_08B59AAC:
    ctx.gpr[31] = (0x08B59AB4u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 879u, 0x08B5FEBCu>(ctx, &aot_mem) && ctx.pc == 0x08B59AB4u) goto L_08B59AB4;
    return;
L_08B59AB4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08B59ACCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[30]);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 856u, 0x08B5FCB0u>(ctx, &aot_mem) && ctx.pc == 0x08B59ACCu) goto L_08B59ACC;
    return;
L_08B59ACC:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B59ADCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B59ADCu) goto L_08B59ADC;
    return;
L_08B59ADC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[30]);
      if (branch_taken) {
          goto L_08B59AF8;
      }
      goto L_08B59AE4;
    }
L_08B59AE4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08B59AF4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 896u, 0x08B5FFD0u>(ctx, &aot_mem) && ctx.pc == 0x08B59AF4u) goto L_08B59AF4;
    return;
L_08B59AF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    goto L_08B59AF8;
L_08B59AF8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B59B10;
      }
      goto L_08B59B00;
    }
L_08B59B00:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B59B0Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 879u, 0x08B5FEBCu>(ctx, &aot_mem) && ctx.pc == 0x08B59B0Cu) goto L_08B59B0C;
    return;
L_08B59B0C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08B59B10;
L_08B59B10:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B59B28;
      }
      goto L_08B59B18;
    }
L_08B59B18:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B59B24u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 896u, 0x08B5FFD0u>(ctx, &aot_mem) && ctx.pc == 0x08B59B24u) goto L_08B59B24;
    return;
L_08B59B24:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08B59B28;
L_08B59B28:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B59B40;
      }
      goto L_08B59B30;
    }
L_08B59B30:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B59B3Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 896u, 0x08B5FFD0u>(ctx, &aot_mem) && ctx.pc == 0x08B59B3Cu) goto L_08B59B3C;
    return;
L_08B59B3C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08B59B40;
L_08B59B40:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B59B58u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 23u, 0x08B6018Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59B58u) goto L_08B59B58;
    return;
L_08B59B58:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B59B74u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 14u, 0x08B60104u>(ctx, &aot_mem) && ctx.pc == 0x08B59B74u) goto L_08B59B74;
    return;
L_08B59B74:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B59BE0;
      }
      goto L_08B59B80;
    }
L_08B59B80:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08B5A11C;
      }
      goto L_08B59B8C;
    }
L_08B59B8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B5A120;
    }
    goto L_08B59B98;
L_08B59B98:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B5A120;
    }
    goto L_08B59BB0;
L_08B59BB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B59BC0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 896u, 0x08B5FFD0u>(ctx, &aot_mem) && ctx.pc == 0x08B59BC0u) goto L_08B59BC0;
    return;
L_08B59BC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B59BD0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 14u, 0x08B60104u>(ctx, &aot_mem) && ctx.pc == 0x08B59BD0u) goto L_08B59BD0;
    return;
L_08B59BD0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (32752u << 16u);
      if (branch_taken) {
          goto L_08B59C48;
      }
      goto L_08B59BD8;
    }
L_08B59BD8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08B5A120;
      }
      goto L_08B59BE0;
    }
L_08B59BE0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
      if (branch_taken) {
          goto L_08B59D10;
      }
      goto L_08B59BE8;
    }
L_08B59BE8:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B59C34;
      }
      goto L_08B59BFC;
    }
L_08B59BFC:
    ctx.gpr[6] = (16u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08B59C70;
      }
      goto L_08B59C0C;
    }
L_08B59C0C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08B59C70;
      }
      goto L_08B59C18;
    }
L_08B59C18:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), 0u);
      if (branch_taken) {
          goto L_08B5A11C;
      }
      goto L_08B59C34;
    }
L_08B59C34:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08B59C70;
      }
      goto L_08B59C3C;
    }
L_08B59C3C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08B59C70;
      }
      goto L_08B59C44;
    }
L_08B59C44:
    ctx.gpr[4] = (32752u << 16u);
    goto L_08B59C48;
L_08B59C48:
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B5A11C;
      }
      goto L_08B59C70;
    }
L_08B59C70:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B5A120;
    }
    goto L_08B59C78;
L_08B59C78:
    if (ctx.gpr[30] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
        goto L_08B59CB4;
    }
    goto L_08B59C80;
L_08B59C80:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B59C94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 39u, 0x08B6033Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59C94u) goto L_08B59C94;
    return;
L_08B59C94:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59CA8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B59CA8u) goto L_08B59CA8;
    return;
L_08B59CA8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B5A11C;
      }
      goto L_08B59CB4;
    }
L_08B59CB4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17404)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17400)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B59CD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 39u, 0x08B6033Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59CD0u) goto L_08B59CD0;
    return;
L_08B59CD0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59CE4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59CE4u) goto L_08B59CE4;
    return;
L_08B59CE4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B59D00u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59D00u) goto L_08B59D00;
    return;
L_08B59D00:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59924;
      }
      goto L_08B59D08;
    }
L_08B59D08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08B5A120;
      }
      goto L_08B59D10;
    }
L_08B59D10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08B59D1Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 74u, 0x08B6064Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59D1Cu) goto L_08B59D1C;
    return;
L_08B59D1C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17412)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17408)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B59D3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59D3Cu) goto L_08B59D3C;
    return;
L_08B59D3C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[5] = (32752u << 16u);
      if (branch_taken) {
          goto L_08B59E20;
      }
      goto L_08B59D44;
    }
L_08B59D44:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59D64;
      }
      goto L_08B59D4C;
    }
L_08B59D4C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17420)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17416)));
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B59E70;
      }
      goto L_08B59D64;
    }
L_08B59D64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08B59D88;
      }
      goto L_08B59D70;
    }
L_08B59D70:
    ctx.gpr[6] = (16u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[21] & ctx.gpr[6]);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (2234u << 16u);
        goto L_08B59DB8;
    }
    goto L_08B59D84;
L_08B59D84:
    ctx.gpr[6] = (0u | 1u);
    goto L_08B59D88;
L_08B59D88:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59D9C;
      }
      goto L_08B59D90;
    }
L_08B59D90:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59924;
      }
      goto L_08B59D98;
    }
L_08B59D98:
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B59D9C;
L_08B59D9C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17420)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17416)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17428)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17424)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B59E70;
      }
      goto L_08B59DB8;
    }
L_08B59DB8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17420)));
    ctx.gpr[20] = (32752u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17416)));
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B59DD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59DD4u) goto L_08B59DD4;
    return;
L_08B59DD4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59DEC;
      }
      goto L_08B59DDC;
    }
L_08B59DDC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17436)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17432)));
      if (branch_taken) {
          goto L_08B59E08;
      }
      goto L_08B59DEC;
    }
L_08B59DEC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17436)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17432)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B59E00u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59E00u) goto L_08B59E00;
    return;
L_08B59E00:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B59E08;
L_08B59E08:
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B59E14u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 555u, 0x08B62B58u>(ctx, &aot_mem) && ctx.pc == 0x08B59E14u) goto L_08B59E14;
    return;
L_08B59E14:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B59E70;
      }
      goto L_08B59E20;
    }
L_08B59E20:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17436)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17432)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B59E38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59E38u) goto L_08B59E38;
    return;
L_08B59E38:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[20] = (32752u << 16u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B59E68;
      }
      goto L_08B59E54;
    }
L_08B59E54:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B59E60u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 555u, 0x08B62B58u>(ctx, &aot_mem) && ctx.pc == 0x08B59E60u) goto L_08B59E60;
    return;
L_08B59E60:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B59E68;
L_08B59E68:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08B59E70;
L_08B59E70:
    ctx.gpr[22] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (32736u << 16u);
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    ctx.gpr[4] = (832u << 16u);
      if (branch_taken) {
          goto L_08B59F4C;
      }
      goto L_08B59E80;
    }
L_08B59E80:
    ctx.gpr[4] = (848u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (ctx.gpr[21] - ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B59EB0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 39u, 0x08B6033Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59EB0u) goto L_08B59EB0;
    return;
L_08B59EB0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59EC4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59EC4u) goto L_08B59EC4;
    return;
L_08B59EC4:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59ED8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B59ED8u) goto L_08B59ED8;
    return;
L_08B59ED8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    ctx.gpr[5] = (31904u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (848u << 16u);
      if (branch_taken) {
          goto L_08B59F38;
      }
      goto L_08B59EFC;
    }
L_08B59EFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (32752u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[5] = (32752u << 16u);
      if (branch_taken) {
          goto L_08B59F24;
      }
      goto L_08B59F10;
    }
L_08B59F10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B596D0;
    }
    goto L_08B59F20;
L_08B59F20:
    ctx.gpr[5] = (32752u << 16u);
    goto L_08B59F24;
L_08B59F24:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5A0CC;
      }
      goto L_08B59F38;
    }
L_08B59F38:
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (32752u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5A00C;
      }
      goto L_08B59F4C;
    }
L_08B59F4C:
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59FBC;
      }
      goto L_08B59F58;
    }
L_08B59F58:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17420)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17416)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B59F6Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59F6Cu) goto L_08B59F6C;
    return;
L_08B59F6C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B59FBC;
      }
      goto L_08B59F74;
    }
L_08B59F74:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17436)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17432)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B59F88u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B59F88u) goto L_08B59F88;
    return;
L_08B59F88:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59F94u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 541u, 0x08B62A84u>(ctx, &aot_mem) && ctx.pc == 0x08B59F94u) goto L_08B59F94;
    return;
L_08B59F94:
    ctx.gpr[31] = (0x08B59F9Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B59F9Cu) goto L_08B59F9C;
    return;
L_08B59F9C:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B59FBC;
      }
      goto L_08B59FA8;
    }
L_08B59FA8:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B59FB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 555u, 0x08B62B58u>(ctx, &aot_mem) && ctx.pc == 0x08B59FB4u) goto L_08B59FB4;
    return;
L_08B59FB4:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08B59FBC;
L_08B59FBC:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B59FD0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 39u, 0x08B6033Cu>(ctx, &aot_mem) && ctx.pc == 0x08B59FD0u) goto L_08B59FD0;
    return;
L_08B59FD0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59FE4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B59FE4u) goto L_08B59FE4;
    return;
L_08B59FE4:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B59FF8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B59FF8u) goto L_08B59FF8;
    return;
L_08B59FF8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    goto L_08B5A00C;
L_08B5A00C:
    if (ctx.gpr[22] != ctx.gpr[4]) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B5A0D0;
    }
    goto L_08B5A014;
L_08B5A014:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A020u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 541u, 0x08B62A84u>(ctx, &aot_mem) && ctx.pc == 0x08B5A020u) goto L_08B5A020;
    return;
L_08B5A020:
    ctx.gpr[31] = (0x08B5A028u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5A028u) goto L_08B5A028;
    return;
L_08B5A028:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5A03Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A03Cu) goto L_08B5A03C;
    return;
L_08B5A03C:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5A068;
      }
      goto L_08B5A048;
    }
L_08B5A048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A06C;
      }
      goto L_08B5A054;
    }
L_08B5A054:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A0B0;
      }
      goto L_08B5A068;
    }
L_08B5A068:
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B5A06C;
L_08B5A06C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17444)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17440)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A080u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A080u) goto L_08B5A080;
    return;
L_08B5A080:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A11C;
      }
      goto L_08B5A088;
    }
L_08B5A088:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17452)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17448)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A09Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A09Cu) goto L_08B5A09C;
    return;
L_08B5A09C:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B5A120;
    }
    goto L_08B5A0A4;
L_08B5A0A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08B5A0D0;
      }
      goto L_08B5A0AC;
    }
L_08B5A0AC:
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B5A0B0;
L_08B5A0B0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17460)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17456)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A0C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A0C4u) goto L_08B5A0C4;
    return;
L_08B5A0C4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08B5A120;
    }
    goto L_08B5A0CC;
L_08B5A0CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08B5A0D0;
L_08B5A0D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (0x08B5A0DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A0DCu) goto L_08B5A0DC;
    return;
L_08B5A0DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (0x08B5A0E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A0E8u) goto L_08B5A0E8;
    return;
L_08B5A0E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (0x08B5A0F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A0F4u) goto L_08B5A0F4;
    return;
L_08B5A0F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08B5A100u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A100u) goto L_08B5A100;
    return;
L_08B5A100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B599A0;
      }
      goto L_08B5A11C;
    }
L_08B5A11C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08B5A120;
L_08B5A120:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (0x08B5A12Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A12Cu) goto L_08B5A12C;
    return;
L_08B5A12C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (0x08B5A138u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A138u) goto L_08B5A138;
    return;
L_08B5A138:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (0x08B5A144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A144u) goto L_08B5A144;
    return;
L_08B5A144:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08B5A150u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A150u) goto L_08B5A150;
    return;
L_08B5A150:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08B5A15Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A15Cu) goto L_08B5A15C;
    return;
L_08B5A15C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    goto L_08B5A160;
L_08B5A160:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
        goto L_08B5A170;
    }
    goto L_08B5A170;
L_08B5A170:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
        goto L_08B5A18C;
    }
    goto L_08B5A17C;
L_08B5A17C:
    ctx.gpr[31] = (0x08B5A184u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 555u, 0x08B62B58u>(ctx, &aot_mem) && ctx.pc == 0x08B5A184u) goto L_08B5A184;
    return;
L_08B5A184:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5A190;
      }
      goto L_08B5A18C;
    }
L_08B5A18C:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08B5A190;
L_08B5A190:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A1C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5A1DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    goto L_08B590A4;
L_08B5A1DC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A1E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5A200u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(92));
    goto L_08B5A20C;
L_08B5A200:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A20C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5A220;
      }
      goto L_08B5A214;
    }
L_08B5A214:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5A228;
      }
      goto L_08B5A220;
    }
L_08B5A220:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5A230;
      }
      goto L_08B5A228;
    }
L_08B5A228:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A230:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B5A260;
      }
      goto L_08B5A248;
    }
L_08B5A248:
    if (ctx.gpr[11] == ctx.gpr[9]) {
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B5A230;
    }
    goto L_08B5A250;
L_08B5A250:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B5A248;
      }
      goto L_08B5A260;
    }
L_08B5A260:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[2] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5A270;
      }
      goto L_08B5A268;
    }
L_08B5A268:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5A27C;
      }
      goto L_08B5A270;
    }
L_08B5A270:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A27C:
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    goto L_08B5A290;
L_08B5A290:
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5A2B4;
      }
      goto L_08B5A298;
    }
L_08B5A298:
    if (ctx.gpr[8] != 0u) {
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(0u));
        goto L_08B5A2AC;
    }
    goto L_08B5A2A0;
L_08B5A2A0:
    ctx.gpr[4] = (0u | 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A2AC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A2B4:
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
        goto L_08B5A290;
    }
    goto L_08B5A2BC;
L_08B5A2BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5A27C;
      }
      goto L_08B5A2C4;
    }
L_08B5A2C4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5A31C;
      }
      goto L_08B5A2D0;
    }
L_08B5A2D0:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15480));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    goto L_08B5A2E0;
L_08B5A2E0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 2u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5A30C;
      }
      goto L_08B5A2F0;
    }
L_08B5A2F0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 2u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5A308;
      }
      goto L_08B5A300;
    }
L_08B5A300:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
      if (branch_taken) {
          goto L_08B5A308;
      }
      goto L_08B5A308;
    }
L_08B5A308:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B5A30C;
L_08B5A30C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5A2E0;
      }
      goto L_08B5A31C;
    }
L_08B5A31C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A324:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A32C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5A380;
      }
      goto L_08B5A334;
    }
L_08B5A334:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[10]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 53 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B5A380;
      }
      goto L_08B5A348;
    }
L_08B5A348:
    ctx.gpr[9] = (0u | 48u);
    ctx.gpr[6] = (0u | 57u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[10]);
    goto L_08B5A354;
L_08B5A354:
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[8] = (ctx.gpr[10] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) <= 0;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B5A374;
      }
      goto L_08B5A36C;
    }
L_08B5A36C:
    if (ctx.gpr[7] == ctx.gpr[6]) {
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[10]);
        goto L_08B5A354;
    }
    goto L_08B5A374;
L_08B5A374:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5A388;
      }
      goto L_08B5A37C;
    }
L_08B5A37C:
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B5A380;
L_08B5A380:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A388:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A390:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5A3B0;
      }
      goto L_08B5A39C;
    }
L_08B5A39C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08B5A3A0;
L_08B5A3A0:
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
        goto L_08B5A3A0;
    }
    goto L_08B5A3B0;
L_08B5A3B0:
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5A3F4;
      }
      goto L_08B5A3C8;
    }
L_08B5A3C8:
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[11]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
      if (branch_taken) {
          goto L_08B5A3C8;
      }
      goto L_08B5A3F4;
    }
L_08B5A3F4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A3FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5A424;
      }
      goto L_08B5A410;
    }
L_08B5A410:
    ctx.gpr[8] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5A424;
      }
      goto L_08B5A41C;
    }
L_08B5A41C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5A424;
      }
      goto L_08B5A424;
    }
L_08B5A424:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17464));
    goto L_08B5A430;
L_08B5A430:
    { const std::uint32_t dividend = ctx.gpr[9]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[11] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[10] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[9]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[9] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B5A430;
      }
      goto L_08B5A464;
    }
L_08B5A464:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5A480;
      }
      goto L_08B5A46C;
    }
L_08B5A46C:
    ctx.gpr[4] = (0u | 45u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
    goto L_08B5A480;
L_08B5A480:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08B5A48Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5A390;
L_08B5A48C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5A498:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[7] << 24u);
    ctx.gpr[10] = (ctx.gpr[8] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (16u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (ctx.gpr[7] >> 20u);
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    ctx.gpr[12] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[11] & 2048u);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[21]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[22]) >> 24u));
    ctx.gpr[11] = (ctx.gpr[11] & 2047u);
    ctx.gpr[2] = (0u | 2047u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[9] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(17600));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B5A57C;
      }
      goto L_08B5A51C;
    }
L_08B5A51C:
    ctx.gpr[4] = (ctx.gpr[7] | ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B5A564;
      }
      goto L_08B5A528;
    }
L_08B5A528:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B5A54C;
      }
      goto L_08B5A530;
    }
L_08B5A530:
    ctx.gpr[5] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5A544u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25560));
    goto L_08B586FC;
L_08B5A544:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5ABC4;
      }
      goto L_08B5A54C;
    }
L_08B5A54C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5A55Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25552));
    goto L_08B586FC;
L_08B5A55C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5ABC4;
      }
      goto L_08B5A564;
    }
L_08B5A564:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5A574u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25548));
    goto L_08B586FC;
L_08B5A574:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5ABC4;
      }
      goto L_08B5A57C;
    }
L_08B5A57C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[12]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17508)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17504)));
    ctx.gpr[20] = (ctx.gpr[12] | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A5A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A5A0u) goto L_08B5A5A0;
    return;
L_08B5A5A0:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
        goto L_08B5A5E4;
    }
    goto L_08B5A5A8;
L_08B5A5A8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (0u | 45u);
      if (branch_taken) {
          goto L_08B5A5BC;
      }
      goto L_08B5A5B0;
    }
L_08B5A5B0:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08B5A5C8;
      }
      goto L_08B5A5BC;
    }
L_08B5A5BC:
    ctx.gpr[5] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(17600), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    goto L_08B5A5C8;
L_08B5A5C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A5D8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 555u, 0x08B62B58u>(ctx, &aot_mem) && ctx.pc == 0x08B5A5D8u) goto L_08B5A5D8;
    return;
L_08B5A5D8:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5A5E8;
      }
      goto L_08B5A5E4;
    }
L_08B5A5E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    goto L_08B5A5E8;
L_08B5A5E8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17516)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17512)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A600u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A600u) goto L_08B5A600;
    return;
L_08B5A600:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B5A734;
      }
      goto L_08B5A608;
    }
L_08B5A608:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A614u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 542u, 0x08B5E3DCu>(ctx, &aot_mem) && ctx.pc == 0x08B5A614u) goto L_08B5A614;
    return;
L_08B5A614:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A630u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A630u) goto L_08B5A630;
    return;
L_08B5A630:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08B5A63C;
L_08B5A63C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 163 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5A6EC;
      }
      goto L_08B5A648;
    }
L_08B5A648:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17524)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17520)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A670u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 576u, 0x08B5E634u>(ctx, &aot_mem) && ctx.pc == 0x08B5A670u) goto L_08B5A670;
    return;
L_08B5A670:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5A67Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 541u, 0x08B62A84u>(ctx, &aot_mem) && ctx.pc == 0x08B5A67Cu) goto L_08B5A67C;
    return;
L_08B5A67C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08B5A694u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5A694u) goto L_08B5A694;
    return;
L_08B5A694:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5A6A8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A6A8u) goto L_08B5A6A8;
    return;
L_08B5A6A8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5A6BCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5A6BCu) goto L_08B5A6BC;
    return;
L_08B5A6BC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17516)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17512)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A6DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A6DCu) goto L_08B5A6DC;
    return;
L_08B5A6DC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08B5A63C;
      }
      goto L_08B5A6E8;
    }
L_08B5A6E8:
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    goto L_08B5A6EC;
L_08B5A6EC:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5A734;
      }
      goto L_08B5A700;
    }
L_08B5A700:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08B5A704;
L_08B5A704:
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
        goto L_08B5A704;
    }
    goto L_08B5A734;
L_08B5A734:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[23]);
      if (branch_taken) {
          goto L_08B5A83C;
      }
      goto L_08B5A73C;
    }
L_08B5A73C:
    ctx.gpr[4] = (0u | 102u);
    { const bool branch_taken = ctx.gpr[22] == ctx.gpr[4];
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A828;
      }
      goto L_08B5A748;
    }
L_08B5A748:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17508)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17504)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A75Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A75Cu) goto L_08B5A75C;
    return;
L_08B5A75C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A7E8;
      }
      goto L_08B5A764;
    }
L_08B5A764:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17524)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17520)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A784u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A784u) goto L_08B5A784;
    return;
L_08B5A784:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08B5A790;
L_08B5A790:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17516)));
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B5A7A8u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17512)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A7A8u) goto L_08B5A7A8;
    return;
L_08B5A7A8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5A7E0;
      }
      goto L_08B5A7B0;
    }
L_08B5A7B0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < -1020 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5A7E0;
      }
      goto L_08B5A7BC;
    }
L_08B5A7BC:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A7D4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A7D4u) goto L_08B5A7D4;
    return;
L_08B5A7D4:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5A790;
      }
      goto L_08B5A7E0;
    }
L_08B5A7E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B5A7E8;
L_08B5A7E8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17516)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17512)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A7FCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A7FCu) goto L_08B5A7FC;
    return;
L_08B5A7FC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A83C;
      }
      goto L_08B5A804;
    }
L_08B5A804:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17524)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17520)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A81Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5A81Cu) goto L_08B5A81C;
    return;
L_08B5A81C:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5A83C;
      }
      goto L_08B5A828;
    }
L_08B5A828:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 48u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B5A83C;
L_08B5A83C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17524)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17520)));
    ctx.gpr[30] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A85Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A85Cu) goto L_08B5A85C;
    return;
L_08B5A85C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B5A890;
      }
      goto L_08B5A86C;
    }
L_08B5A86C:
    ctx.gpr[5] = (0u | 102u);
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08B5A88C;
      }
      goto L_08B5A878;
    }
L_08B5A878:
    ctx.gpr[30] = (0u | 1u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
        goto L_08B5A884;
    }
    goto L_08B5A884;
L_08B5A884:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (ctx.gpr[20] + ctx.gpr[30]);
      if (branch_taken) {
          goto L_08B5A890;
      }
      goto L_08B5A88C;
    }
L_08B5A88C:
    ctx.gpr[30] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    goto L_08B5A890;
L_08B5A890:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17532)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17528)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17524)));
    ctx.gpr[31] = (0x08B5A8B0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17520)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A8B0u) goto L_08B5A8B0;
    return;
L_08B5A8B0:
    ctx.gpr[4] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[18] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    goto L_08B5A8C4;
L_08B5A8C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[23]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5A8E0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 541u, 0x08B62A84u>(ctx, &aot_mem) && ctx.pc == 0x08B5A8E0u) goto L_08B5A8E0;
    return;
L_08B5A8E0:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5A8ECu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5A8ECu) goto L_08B5A8EC;
    return;
L_08B5A8EC:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5A900u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A900u) goto L_08B5A900;
    return;
L_08B5A900:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B5A9CC;
      }
      goto L_08B5A91C;
    }
L_08B5A91C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A930u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A930u) goto L_08B5A930;
    return;
L_08B5A930:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A9D0;
      }
      goto L_08B5A938;
    }
L_08B5A938:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17516)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17512)));
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A950u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A950u) goto L_08B5A950;
    return;
L_08B5A950:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5A964u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A964u) goto L_08B5A964;
    return;
L_08B5A964:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5A9D0;
      }
      goto L_08B5A96C;
    }
L_08B5A96C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17524)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17520)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5A9A0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A9A0u) goto L_08B5A9A0;
    return;
L_08B5A9A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5A9BCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5A9BCu) goto L_08B5A9BC;
    return;
L_08B5A9BC:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5A8C4;
      }
      goto L_08B5A9CC;
    }
L_08B5A9CC:
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B5A9D0;
L_08B5A9D0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17540)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17536)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5A9E4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5A9E4u) goto L_08B5A9E4;
    return;
L_08B5A9E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[21] = (0u | 102u);
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
        goto L_08B5A9FC;
    }
    goto L_08B5A9FC;
L_08B5A9FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[22] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 48u);
      if (branch_taken) {
          goto L_08B5AA40;
      }
      goto L_08B5AA20;
    }
L_08B5AA20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[22]);
    goto L_08B5AA28;
L_08B5AA28:
    ctx.gpr[22] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08B5AA28;
      }
      goto L_08B5AA40;
    }
L_08B5AA40:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08B5AA50u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B5A32C;
L_08B5AA50:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
        goto L_08B5AA70;
    }
    goto L_08B5AA58;
L_08B5AA58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 49u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    goto L_08B5AA70;
L_08B5AA70:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
        goto L_08B5AAC8;
    }
    goto L_08B5AA78;
L_08B5AA78:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[21];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5AA8C;
      }
      goto L_08B5AA80;
    }
L_08B5AA80:
    ctx.gpr[5] = (0u | 1u);
    if (static_cast<std::int32_t>(ctx.gpr[17]) > 0) {
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
        goto L_08B5AA8C;
    }
    goto L_08B5AA8C;
L_08B5AA8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5AAB8;
      }
      goto L_08B5AA9C;
    }
L_08B5AA9C:
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_08B5AAA0;
L_08B5AAA0:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(-1))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B5AAA0;
      }
      goto L_08B5AAB8;
    }
L_08B5AAB8:
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B5AAC8;
      }
      goto L_08B5AAC8;
    }
L_08B5AAC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B5AB20;
      }
      goto L_08B5AAD4;
    }
L_08B5AAD4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (0u | 48u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[5] = (0u | 46u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    goto L_08B5AAEC;
L_08B5AAEC:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5AB0C;
      }
      goto L_08B5AAF4;
    }
L_08B5AAF4:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5AB0C;
      }
      goto L_08B5AAFC;
    }
L_08B5AAFC:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B5AAEC;
      }
      goto L_08B5AB0C;
    }
L_08B5AB0C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5AB20;
      }
      goto L_08B5AB14;
    }
L_08B5AB14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    goto L_08B5AB20;
L_08B5AB20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[21];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5ABBC;
      }
      goto L_08B5AB2C;
    }
L_08B5AB2C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[20]));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5AB74;
      }
      goto L_08B5AB40;
    }
L_08B5AB40:
    ctx.gpr[6] = (0u | 43u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
        goto L_08B5AB58;
    }
    goto L_08B5AB58;
L_08B5AB58:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u | 48u);
      if (branch_taken) {
          goto L_08B5ABA4;
      }
      goto L_08B5AB64;
    }
L_08B5AB64:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5ABA4;
      }
      goto L_08B5AB74;
    }
L_08B5AB74:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[6] = (0u | 45u);
      if (branch_taken) {
          goto L_08B5ABA4;
      }
      goto L_08B5AB7C;
    }
L_08B5AB7C:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < -9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5ABA0;
      }
      goto L_08B5AB90;
    }
L_08B5AB90:
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08B5ABA0;
L_08B5ABA0:
    ctx.gpr[17] = (0u - ctx.gpr[17]);
    goto L_08B5ABA4;
L_08B5ABA4:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5ABB4u);
    ctx.gpr[6] = (0u | 10u);
    goto L_08B5A3FC;
L_08B5ABB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5ABC4;
      }
      goto L_08B5ABBC;
    }
L_08B5ABBC:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    goto L_08B5ABC4;
L_08B5ABC4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5ABF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5AC50;
      }
      goto L_08B5AC30;
    }
L_08B5AC30:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B5ACFC;
      }
      goto L_08B5AC40;
    }
L_08B5AC40:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(17764));
    ctx.gpr[20] = (2234u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5ACA0;
      }
      goto L_08B5AC50;
    }
L_08B5AC50:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[16] = (2234u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(17764));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(17544)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5AC6Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 355u, 0x08B55544u>(ctx, &aot_mem) && ctx.pc == 0x08B5AC6Cu) goto L_08B5AC6C;
    return;
L_08B5AC6C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(17544), 0u);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(17548), ctx.gpr[17]);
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
L_08B5ACA0:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08B5ACA4;
L_08B5ACA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(17548)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(17548)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(17544)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(17548), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(17544), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5ACEC;
      }
      goto L_08B5ACD0;
    }
L_08B5ACD0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5ACE0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 355u, 0x08B55544u>(ctx, &aot_mem) && ctx.pc == 0x08B5ACE0u) goto L_08B5ACE0;
    return;
L_08B5ACE0:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(17548), ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(17544), 0u);
      if (branch_taken) {
          goto L_08B5AD28;
      }
      goto L_08B5ACEC;
    }
L_08B5ACEC:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B5ACA4;
      }
      goto L_08B5ACFC;
    }
L_08B5ACFC:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_08B5AD28:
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
L_08B5AD54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B5AE1C;
      }
      goto L_08B5AD78;
    }
L_08B5AD78:
    ctx.gpr[10] = (0u | 37u);
    goto L_08B5AD7C;
L_08B5AD7C:
    if (ctx.gpr[8] != ctx.gpr[10]) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08B5AE10;
    }
    goto L_08B5AD84;
L_08B5AD84:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(1))))));
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08B5AE10;
    }
    goto L_08B5AD90;
L_08B5AD90:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[8]) < 65 ? 1u : 0u);
    goto L_08B5AD9C;
L_08B5AD9C:
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-69));
        goto L_08B5ADC0;
    }
    goto L_08B5ADA4;
L_08B5ADA4:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(1))))));
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-69));
      if (branch_taken) {
          goto L_08B5ADC0;
      }
      goto L_08B5ADB0;
    }
L_08B5ADB0:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[8]) < 65 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5AD9C;
      }
      goto L_08B5ADC0;
    }
L_08B5ADC0:
    ctx.gpr[11] = (ctx.gpr[8] < static_cast<std::uint32_t>(35) ? 1u : 0u);
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08B5AE10;
    }
    goto L_08B5ADCC;
L_08B5ADCC:
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[8]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-25464)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5ADE4:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08B5AE00u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    goto L_08B5AE44;
L_08B5AE00:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5AE0C:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    goto L_08B5AE10;
L_08B5AE10:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5AD7C;
      }
      goto L_08B5AE1C;
    }
L_08B5AE1C:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08B5AE38u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 118u, 0x08B5C80Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5AE38u) goto L_08B5AE38;
    return;
L_08B5AE38:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5AE44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-528));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(504), ctx.gpr[20]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(500), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(508), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5AE80u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[7]);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 533u, 0x08B5E34Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5AE80u) goto L_08B5AE80;
    return;
L_08B5AE80:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), 0u);
    ctx.gpr[5] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17552));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17568));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(444), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), ctx.gpr[4]);
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25524));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), ctx.gpr[4]);
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25544));
    ctx.gpr[5] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25516));
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25496));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), ctx.gpr[4]);
    goto L_08B5AED4;
L_08B5AED4:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (0u | 37u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(392));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(34));
    ctx.gpr[22] = (2234u << 16u);
    ctx.gpr[30] = (2234u << 16u);
    goto L_08B5AEEC;
L_08B5AEEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(17712)));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5AF04u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 1003u, 0x08B57CA8u>(ctx, &aot_mem) && ctx.pc == 0x08B5AF04u) goto L_08B5AF04;
    return;
L_08B5AF04:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[18] = (ctx.gpr[17] - ctx.gpr[19]);
        goto L_08B5AF28;
    }
    goto L_08B5AF10;
L_08B5AF10:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(34)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B5AEEC;
      }
      goto L_08B5AF1C;
    }
L_08B5AF1C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[17] - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B5AF28;
      }
      goto L_08B5AF28;
    }
L_08B5AF28:
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5AFE4;
      }
      goto L_08B5AF34;
    }
L_08B5AF34:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[6] & 512u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5AFA8;
    }
    goto L_08B5AF44;
L_08B5AF44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5AF80;
      }
      goto L_08B5AF54;
    }
L_08B5AF54:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5AF64u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5AF64u) goto L_08B5AF64;
    return;
L_08B5AF64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5AFD8;
      }
      goto L_08B5AF80;
    }
L_08B5AF80:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5AF90u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5AF90u) goto L_08B5AF90;
    return;
L_08B5AF90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5AFD8;
      }
      goto L_08B5AFA8;
    }
L_08B5AFA8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5AFC8;
      }
      goto L_08B5AFB0;
    }
L_08B5AFB0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5AFC8;
      }
      goto L_08B5AFB8;
    }
L_08B5AFB8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5AFC8;
L_08B5AFC8:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5AFD8u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5ABF8;
L_08B5AFD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08B5AFE4;
L_08B5AFE4:
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
        (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 73u, 0x08B5C464u>(ctx, &aot_mem); return;
    }
    goto L_08B5AFEC;
L_08B5AFEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5B00C;
      }
      goto L_08B5AFF8;
    }
L_08B5AFF8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
        (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 73u, 0x08B5C464u>(ctx, &aot_mem); return;
    }
    goto L_08B5B008;
L_08B5B008:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B5B00C;
L_08B5B00C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[30] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08B5B028;
L_08B5B028:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    goto L_08B5B038;
L_08B5B038:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5BB70;
      }
      goto L_08B5B040;
    }
L_08B5B040:
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[7]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-25320)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5B058:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B064;
    }
L_08B5B064:
    ctx.gpr[4] = (0u | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B070;
    }
L_08B5B070:
    ctx.gpr[21] = (ctx.gpr[21] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B07C;
    }
L_08B5B07C:
    ctx.gpr[21] = (ctx.gpr[21] | 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B088;
    }
L_08B5B088:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[30]) >= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B0A0;
    }
L_08B5B0A0:
    ctx.gpr[30] = (0u - ctx.gpr[30]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[21] | 4u);
      if (branch_taken) {
          goto L_08B5B0B4;
      }
      goto L_08B5B0AC;
    }
L_08B5B0AC:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[21] | 4u);
    goto L_08B5B0B4;
L_08B5B0B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B0BC;
    }
L_08B5B0BC:
    ctx.gpr[4] = (0u | 43u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B0CC;
    }
L_08B5B0CC:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (0u | 42u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5B104;
      }
      goto L_08B5B0E0;
    }
L_08B5B0E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B5B0FC;
    }
    goto L_08B5B0FC;
L_08B5B0FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B104;
    }
L_08B5B104:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5B140;
      }
      goto L_08B5B114;
    }
L_08B5B114:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5B114;
      }
      goto L_08B5B140;
    }
L_08B5B140:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B5B150;
    }
    goto L_08B5B150;
L_08B5B150:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5B038;
      }
      goto L_08B5B158;
    }
L_08B5B158:
    ctx.gpr[21] = (ctx.gpr[21] | 128u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B164;
    }
L_08B5B164:
    ctx.gpr[5] = (0u | 0u);
    goto L_08B5B168;
L_08B5B168:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5B168;
      }
      goto L_08B5B194;
    }
L_08B5B194:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5B038;
      }
      goto L_08B5B1A4;
    }
L_08B5B1A4:
    ctx.gpr[21] = (ctx.gpr[21] | 8u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B1B0;
    }
L_08B5B1B0:
    ctx.gpr[21] = (ctx.gpr[21] | 64u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B1BC;
    }
L_08B5B1BC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 108u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B1DC;
      }
      goto L_08B5B1CC;
    }
L_08B5B1CC:
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[21] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B1DC;
    }
L_08B5B1DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B1E4;
    }
L_08B5B1E4:
    ctx.gpr[21] = (ctx.gpr[21] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5B028;
      }
      goto L_08B5B1F0;
    }
L_08B5B1F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[21] & 132u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5BB98;
      }
      goto L_08B5B228;
    }
L_08B5B228:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
      if (branch_taken) {
          goto L_08B5B250;
      }
      goto L_08B5B240;
    }
L_08B5B240:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
    goto L_08B5B250;
L_08B5B250:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5B278;
      }
      goto L_08B5B258;
    }
L_08B5B258:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B2D8;
      }
      goto L_08B5B278;
    }
L_08B5B278:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5B298;
      }
      goto L_08B5B280;
    }
L_08B5B280:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
      if (branch_taken) {
          goto L_08B5B2D0;
      }
      goto L_08B5B298;
    }
L_08B5B298:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
        goto L_08B5B2BC;
    }
    goto L_08B5B2A0;
L_08B5B2A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
      if (branch_taken) {
          goto L_08B5B2C8;
      }
      goto L_08B5B2BC;
    }
L_08B5B2BC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    goto L_08B5B2C8;
L_08B5B2C8:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08B5B2D0;
L_08B5B2D0:
    ctx.gpr[11] = (ctx.gpr[7] | 0u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    goto L_08B5B2D8;
L_08B5B2D8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17588)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17584)));
    ctx.gpr[19] = (ctx.gpr[11] | 0u);
    ctx.gpr[18] = (ctx.gpr[10] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5B320;
      }
      goto L_08B5B30C;
    }
L_08B5B30C:
    ctx.gpr[5] = (0u - ctx.gpr[11]);
    ctx.gpr[6] = (0u | 45u);
    ctx.gpr[18] = (0u - ctx.gpr[10]);
    ctx.gpr[19] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08B5B320;
L_08B5B320:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5B8C0;
      }
      goto L_08B5B328;
    }
L_08B5B328:
    ctx.gpr[4] = (ctx.gpr[21] & 132u);
    ctx.gpr[5] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[23] = (ctx.gpr[21] & 1u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[5]);
    if (ctx.gpr[22] == ctx.gpr[6]) {
    ctx.gpr[22] = (0u | 6u);
        goto L_08B5B34C;
    }
    goto L_08B5B34C;
L_08B5B34C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 103u);
    if (ctx.gpr[16] == ctx.gpr[4]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[7]);
        goto L_08B5B388;
    }
    goto L_08B5B374;
L_08B5B374:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[7]);
    ctx.gpr[4] = (0u | 71u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B5B484;
      }
      goto L_08B5B384;
    }
L_08B5B384:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[7]);
    goto L_08B5B388;
L_08B5B388:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[6]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17508)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17504)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B5B3ACu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5B3ACu) goto L_08B5B3AC;
    return;
L_08B5B3AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5B408;
      }
      goto L_08B5B3B4;
    }
L_08B5B3B4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17508)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17504)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5B3D4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5B3D4u) goto L_08B5B3D4;
    return;
L_08B5B3D4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
        goto L_08B5B3F4;
    }
    goto L_08B5B3DC;
L_08B5B3DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[31] = (0x08B5B3E8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 555u, 0x08B62B58u>(ctx, &aot_mem) && ctx.pc == 0x08B5B3E8u) goto L_08B5B3E8;
    return;
L_08B5B3E8:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08B5B3F4;
L_08B5B3F4:
    ctx.gpr[31] = (0x08B5B3FCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 735u, 0x08B5F364u>(ctx, &aot_mem) && ctx.pc == 0x08B5B3FCu) goto L_08B5B3FC;
    return;
L_08B5B3FC:
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5B410;
      }
      goto L_08B5B408;
    }
L_08B5B408:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17516)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17512)));
    goto L_08B5B410;
L_08B5B410:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), ctx.gpr[6]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17596)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17592)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (0u | 102u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B5B43Cu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5B43Cu) goto L_08B5B43C;
    return;
L_08B5B43C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[5] = (0u | 69u);
      if (branch_taken) {
          goto L_08B5B46C;
      }
      goto L_08B5B444;
    }
L_08B5B444:
    ctx.gpr[31] = (0x08B5B44Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5B44Cu) goto L_08B5B44C;
    return;
L_08B5B44C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(420)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(416)));
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5B460u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5B460u) goto L_08B5B460;
    return;
L_08B5B460:
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
        goto L_08B5B480;
    }
    goto L_08B5B468;
L_08B5B468:
    ctx.gpr[5] = (0u | 69u);
    goto L_08B5B46C;
L_08B5B46C:
    ctx.gpr[4] = (0u | 103u);
    if (ctx.gpr[16] == ctx.gpr[4]) {
    ctx.gpr[5] = (0u | 101u);
        goto L_08B5B478;
    }
    goto L_08B5B478;
L_08B5B478:
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    goto L_08B5B480;
L_08B5B480:
    ctx.gpr[18] = (0u | 1u);
    goto L_08B5B484;
L_08B5B484:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[7] = (ctx.gpr[16] << 24u);
      if (branch_taken) {
          goto L_08B5B49C;
      }
      goto L_08B5B48C;
    }
L_08B5B48C:
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[22] = (0u | 1u);
        goto L_08B5B494;
    }
    goto L_08B5B494;
L_08B5B494:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[16] << 24u);
    goto L_08B5B49C;
L_08B5B49C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 24u));
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08B5B4B8u);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    goto L_08B5A498;
L_08B5B4B8:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5B4C4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_08B58D54;
L_08B5B4C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[21] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5BB98;
      }
      goto L_08B5B4D4;
    }
L_08B5B4D4:
    ctx.gpr[6] = (ctx.gpr[23] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08B5B4E8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 76u, 0x08B5C4B8u>(ctx, &aot_mem) && ctx.pc == 0x08B5B4E8u) goto L_08B5B4E8;
    return;
L_08B5B4E8:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5BB98;
      }
      goto L_08B5B4F4;
    }
L_08B5B4F4:
    ctx.gpr[4] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
      if (branch_taken) {
          goto L_08B5B524;
      }
      goto L_08B5B500;
    }
L_08B5B500:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B5AED4;
      }
      goto L_08B5B524;
    }
L_08B5B524:
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5B548;
      }
      goto L_08B5B530;
    }
L_08B5B530:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5AED4;
      }
      goto L_08B5B548;
    }
L_08B5B548:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
        goto L_08B5B568;
    }
    goto L_08B5B550;
L_08B5B550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B5AED4;
      }
      goto L_08B5B568;
    }
L_08B5B568:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5AED4;
      }
      goto L_08B5B57C;
    }
L_08B5B57C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
      if (branch_taken) {
          goto L_08B5B5A4;
      }
      goto L_08B5B594;
    }
L_08B5B594:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
    goto L_08B5B5A4;
L_08B5B5A4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5B5CC;
      }
      goto L_08B5B5AC;
    }
L_08B5B5AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B628;
      }
      goto L_08B5B5CC;
    }
L_08B5B5CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5B5EC;
      }
      goto L_08B5B5D4;
    }
L_08B5B5D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B620;
      }
      goto L_08B5B5EC;
    }
L_08B5B5EC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
        goto L_08B5B60C;
    }
    goto L_08B5B5F4;
L_08B5B5F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08B5B618;
      }
      goto L_08B5B60C;
    }
L_08B5B60C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    goto L_08B5B618;
L_08B5B618:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5B620;
L_08B5B620:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    goto L_08B5B628;
L_08B5B628:
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5B8BC;
      }
      goto L_08B5B638;
    }
L_08B5B638:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[6]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[21] = (ctx.gpr[21] | 2u);
    ctx.gpr[16] = (0u | 120u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
      if (branch_taken) {
          goto L_08B5B8BC;
      }
      goto L_08B5B670;
    }
L_08B5B670:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[5] = (ctx.gpr[21] & 132u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    if (ctx.gpr[23] == 0u) {
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(404)));
        goto L_08B5B698;
    }
    goto L_08B5B698;
L_08B5B698:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[22]) < 0;
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08B5B6E0;
      }
      goto L_08B5B6A0;
    }
L_08B5B6A0:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B5B6ACu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_08B5849C;
L_08B5B6AC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
      if (branch_taken) {
          goto L_08B5B6D4;
      }
      goto L_08B5B6B8;
    }
L_08B5B6B8:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[23]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5B6F4;
      }
      goto L_08B5B6C8;
    }
L_08B5B6C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08B5B6F4;
      }
      goto L_08B5B6D4;
    }
L_08B5B6D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08B5B6F4;
      }
      goto L_08B5B6E0;
    }
L_08B5B6E0:
    ctx.gpr[31] = (0x08B5B6E8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_08B58D54;
L_08B5B6E8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    goto L_08B5B6F4;
L_08B5B6F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B5BB98;
      }
      goto L_08B5B700;
    }
L_08B5B700:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
      if (branch_taken) {
          goto L_08B5B730;
      }
      goto L_08B5B71C;
    }
L_08B5B71C:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
    goto L_08B5B730;
L_08B5B730:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5B758;
      }
      goto L_08B5B738;
    }
L_08B5B738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B7B4;
      }
      goto L_08B5B758;
    }
L_08B5B758:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5B778;
      }
      goto L_08B5B760;
    }
L_08B5B760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B7AC;
      }
      goto L_08B5B778;
    }
L_08B5B778:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
        goto L_08B5B798;
    }
    goto L_08B5B780;
L_08B5B780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08B5B7A4;
      }
      goto L_08B5B798;
    }
L_08B5B798:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    goto L_08B5B7A4;
L_08B5B7A4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5B7AC;
L_08B5B7AC:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    goto L_08B5B7B4;
L_08B5B7B4:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B5B8BC;
      }
      goto L_08B5B7C8;
    }
L_08B5B7C8:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(400)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[9] = (ctx.gpr[21] & 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
      if (branch_taken) {
          goto L_08B5B7FC;
      }
      goto L_08B5B7E4;
    }
L_08B5B7E4:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17628)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[9] = (ctx.gpr[21] & 1u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17624)));
    goto L_08B5B7FC;
L_08B5B7FC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5B824;
      }
      goto L_08B5B804;
    }
L_08B5B804:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B880;
      }
      goto L_08B5B824;
    }
L_08B5B824:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5B844;
      }
      goto L_08B5B82C;
    }
L_08B5B82C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5B878;
      }
      goto L_08B5B844;
    }
L_08B5B844:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
        goto L_08B5B864;
    }
    goto L_08B5B84C;
L_08B5B84C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08B5B870;
      }
      goto L_08B5B864;
    }
L_08B5B864:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[4]);
    goto L_08B5B870;
L_08B5B870:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5B878;
L_08B5B878:
    ctx.gpr[3] = (ctx.gpr[7] | 0u);
    ctx.gpr[2] = (ctx.gpr[6] | 0u);
    goto L_08B5B880;
L_08B5B880:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08B5B8BC;
      }
      goto L_08B5B894;
    }
L_08B5B894:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17588)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17584)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B5B8B4;
      }
      goto L_08B5B8AC;
    }
L_08B5B8AC:
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B5B8BC;
      }
      goto L_08B5B8B4;
    }
L_08B5B8B4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    ctx.gpr[21] = (ctx.gpr[21] | 2u);
    goto L_08B5B8BC;
L_08B5B8BC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    goto L_08B5B8C0;
L_08B5B8C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[22]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17588)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17584)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[22]) < 0;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
      if (branch_taken) {
          goto L_08B5B8E0;
      }
      goto L_08B5B8D8;
    }
L_08B5B8D8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[21] = (ctx.gpr[21] & ctx.gpr[4]);
    goto L_08B5B8E0;
L_08B5B8E0:
    ctx.gpr[4] = (ctx.gpr[21] & 132u);
    ctx.gpr[8] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B5B908;
      }
      goto L_08B5B8F8;
    }
L_08B5B8F8:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B5B908;
      }
      goto L_08B5B900;
    }
L_08B5B900:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5BB24;
      }
      goto L_08B5B908;
    }
L_08B5B908:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5B934;
      }
      goto L_08B5B910;
    }
L_08B5B910:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5B950;
      }
      goto L_08B5B918;
    }
L_08B5B918:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(396)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    ctx.gpr[31] = (0x08B5B928u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_08B58D54;
L_08B5B928:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5BB98;
      }
      goto L_08B5B934;
    }
L_08B5B934:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5B9DC;
      }
      goto L_08B5B93C;
    }
L_08B5B93C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5B918;
      }
      goto L_08B5B948;
    }
L_08B5B948:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5BAEC;
      }
      goto L_08B5B950;
    }
L_08B5B950:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17612)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17608)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17604)));
    ctx.gpr[5] = (ctx.gpr[21] & 1u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17600)));
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
    goto L_08B5B974;
L_08B5B974:
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[2]);
    ctx.gpr[9] = (ctx.gpr[19] & ctx.gpr[15]);
    ctx.gpr[10] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[3]);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[1] = (ctx.gpr[19] << 29u);
    ctx.gpr[18] = (ctx.gpr[18] >> 3u);
    ctx.gpr[19] = (ctx.gpr[19] >> 3u);
    ctx.gpr[18] = (ctx.gpr[1] | ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5B974;
      }
      goto L_08B5B9B0;
    }
L_08B5B9B0:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[7];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5B974;
      }
      goto L_08B5B9B8;
    }
L_08B5B9B8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
      if (branch_taken) {
          goto L_08B5BB24;
      }
      goto L_08B5B9C0;
    }
L_08B5B9C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 48u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
        goto L_08B5BB28;
    }
    goto L_08B5B9D0;
L_08B5B9D0:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B5BB24;
      }
      goto L_08B5B9DC;
    }
L_08B5B9DC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17620)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17616)));
    ctx.gpr[6] = (ctx.gpr[19] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
      if (branch_taken) {
          goto L_08B5BAB8;
      }
      goto L_08B5BA08;
    }
L_08B5BA08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), ctx.gpr[19]);
    goto L_08B5BA0C;
L_08B5BA0C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(472), ctx.gpr[18]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17620)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17616)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), ctx.gpr[18]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5BA48u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 314u, 0x08B6197Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5BA48u) goto L_08B5BA48;
    return;
L_08B5BA48:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17612)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17608)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5BA88u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 244u, 0x08B61408u>(ctx, &aot_mem) && ctx.pc == 0x08B5BA88u) goto L_08B5BA88;
    return;
L_08B5BA88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), ctx.gpr[19]);
        goto L_08B5BA0C;
    }
    goto L_08B5BAB8;
L_08B5BAB8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17612)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17608)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
      if (branch_taken) {
          goto L_08B5BB24;
      }
      goto L_08B5BAEC;
    }
L_08B5BAEC:
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[19] & ctx.gpr[15]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[1] = (ctx.gpr[19] << 28u);
    ctx.gpr[18] = (ctx.gpr[18] >> 4u);
    ctx.gpr[19] = (ctx.gpr[19] >> 4u);
    ctx.gpr[18] = (ctx.gpr[1] | ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5BAEC;
      }
      goto L_08B5BB1C;
    }
L_08B5BB1C:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[7];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5BAEC;
      }
      goto L_08B5BB24;
    }
L_08B5BB24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    goto L_08B5BB28;
L_08B5BB28:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[12]);
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
      if (branch_taken) {
          goto L_08B5BB64;
      }
      goto L_08B5BB38;
    }
L_08B5BB38:
    ctx.gpr[4] = (ctx.gpr[21] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[23]);
      if (branch_taken) {
          goto L_08B5BB68;
      }
      goto L_08B5BB44;
    }
L_08B5BB44:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08B5BB58u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 76u, 0x08B5C4B8u>(ctx, &aot_mem) && ctx.pc == 0x08B5BB58u) goto L_08B5BB58;
    return;
L_08B5BB58:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5BB98;
      }
      goto L_08B5BB64;
    }
L_08B5BB64:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[23]);
    goto L_08B5BB68;
L_08B5BB68:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5BB98;
      }
      goto L_08B5BB70;
    }
L_08B5BB70:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 72u, 0x08B5C460u>(ctx, &aot_mem); return;
      }
      goto L_08B5BB78;
    }
L_08B5BB78:
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[21] & 132u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[5]);
    goto L_08B5BB98;
L_08B5BB98:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
        goto L_08B5BBB8;
    }
    goto L_08B5BBB8;
L_08B5BBB8:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08B5BBC8;
      }
      goto L_08B5BBC0;
    }
L_08B5BBC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5BBD8;
      }
      goto L_08B5BBC8;
    }
L_08B5BBC8:
    ctx.gpr[4] = (ctx.gpr[21] & 2u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
        goto L_08B5BBDC;
    }
    goto L_08B5BBD4;
L_08B5BBD4:
    ctx.gpr[19] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
    goto L_08B5BBD8;
L_08B5BBD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    goto L_08B5BBDC;
L_08B5BBDC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5BD7C;
      }
      goto L_08B5BBE4;
    }
L_08B5BBE4:
    ctx.gpr[18] = (ctx.gpr[30] - ctx.gpr[19]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5BD78;
      }
      goto L_08B5BBF0;
    }
L_08B5BBF0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5BCB4;
      }
      goto L_08B5BBF8;
    }
L_08B5BBF8:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5BC74;
    }
    goto L_08B5BC00;
L_08B5BC00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5BC44;
      }
      goto L_08B5BC10;
    }
L_08B5BC10:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[31] = (0x08B5BC20u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BC20u) goto L_08B5BC20;
    return;
L_08B5BC20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BCA4;
      }
      goto L_08B5BC44;
    }
L_08B5BC44:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5BC54u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BC54u) goto L_08B5BC54;
    return;
L_08B5BC54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BCA4;
      }
      goto L_08B5BC74;
    }
L_08B5BC74:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5BC8C;
    }
    goto L_08B5BC7C;
L_08B5BC7C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5BC88;
      }
      goto L_08B5BC84;
    }
L_08B5BC84:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B5BC88;
L_08B5BC88:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5BC8C;
L_08B5BC8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5BC9Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5ABF8;
L_08B5BC9C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5BCA4;
L_08B5BCA4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5BBF8;
      }
      goto L_08B5BCB4;
    }
L_08B5BCB4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
      if (branch_taken) {
          goto L_08B5BD38;
      }
      goto L_08B5BCBC;
    }
L_08B5BCBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5BD04;
      }
      goto L_08B5BCCC;
    }
L_08B5BCCC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B5BCDCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BCDCu) goto L_08B5BCDC;
    return;
L_08B5BCDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08B5BD78;
      }
      goto L_08B5BD04;
    }
L_08B5BD04:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5BD14u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BD14u) goto L_08B5BD14;
    return;
L_08B5BD14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08B5BD78;
      }
      goto L_08B5BD38;
    }
L_08B5BD38:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5BD5C;
      }
      goto L_08B5BD44;
    }
L_08B5BD44:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5BD5C;
      }
      goto L_08B5BD4C;
    }
L_08B5BD4C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5BD5C;
L_08B5BD5C:
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5BD6Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5ABF8;
L_08B5BD6C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5BD78;
L_08B5BD78:
    ctx.gpr[18] = (0u | 1u);
    goto L_08B5BD7C;
L_08B5BD7C:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B5BE3C;
      }
      goto L_08B5BD88;
    }
L_08B5BD88:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5BE04;
    }
    goto L_08B5BD90;
L_08B5BD90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5BDD4;
      }
      goto L_08B5BDA0;
    }
L_08B5BDA0:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B5BDB0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BDB0u) goto L_08B5BDB0;
    return;
L_08B5BDB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BF00;
      }
      goto L_08B5BDD4;
    }
L_08B5BDD4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5BDE4u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BDE4u) goto L_08B5BDE4;
    return;
L_08B5BDE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BF00;
      }
      goto L_08B5BE04;
    }
L_08B5BE04:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5BE20;
      }
      goto L_08B5BE0C;
    }
L_08B5BE0C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5BE20;
      }
      goto L_08B5BE14;
    }
L_08B5BE14:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5BE20;
L_08B5BE20:
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B5BE30u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5ABF8;
L_08B5BE30:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BF00;
      }
      goto L_08B5BE3C;
    }
L_08B5BE3C:
    ctx.gpr[4] = (ctx.gpr[21] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 48u);
      if (branch_taken) {
          goto L_08B5BF00;
      }
      goto L_08B5BE48;
    }
L_08B5BE48:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(388), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(389), static_cast<std::uint8_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_08B5BEC8;
      }
      goto L_08B5BE54;
    }
L_08B5BE54:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5BE98;
      }
      goto L_08B5BE64;
    }
L_08B5BE64:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B5BE74u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BE74u) goto L_08B5BE74;
    return;
L_08B5BE74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BF00;
      }
      goto L_08B5BE98;
    }
L_08B5BE98:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5BEA8u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BEA8u) goto L_08B5BEA8;
    return;
L_08B5BEA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BF00;
      }
      goto L_08B5BEC8;
    }
L_08B5BEC8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5BEE8;
      }
      goto L_08B5BED4;
    }
L_08B5BED4:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5BEE8;
      }
      goto L_08B5BEDC;
    }
L_08B5BEDC:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5BEE8;
L_08B5BEE8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B5BEF8u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5ABF8;
L_08B5BEF8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5BF00;
L_08B5BF00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    ctx.gpr[7] = (0u | 128u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[30] - ctx.gpr[19]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 9u, 0x08B5C08Cu>(ctx, &aot_mem); return;
      }
      goto L_08B5BF10;
    }
L_08B5BF10:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 9u, 0x08B5C08Cu>(ctx, &aot_mem); return;
      }
      goto L_08B5BF18;
    }
L_08B5BF18:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5BFDC;
      }
      goto L_08B5BF20;
    }
L_08B5BF20:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5BF9C;
    }
    goto L_08B5BF28;
L_08B5BF28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5BF6C;
      }
      goto L_08B5BF38;
    }
L_08B5BF38:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5BF48u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BF48u) goto L_08B5BF48;
    return;
L_08B5BF48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BFCC;
      }
      goto L_08B5BF6C;
    }
L_08B5BF6C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5BF7Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5BF7Cu) goto L_08B5BF7C;
    return;
L_08B5BF7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5BFCC;
      }
      goto L_08B5BF9C;
    }
L_08B5BF9C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5BFB4;
    }
    goto L_08B5BFA4;
L_08B5BFA4:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5BFB4;
    }
    goto L_08B5BFAC;
L_08B5BFAC:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5BFB4;
L_08B5BFB4:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5BFC4u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5ABF8;
L_08B5BFC4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5BFCC;
L_08B5BFCC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5BF20;
      }
      goto L_08B5BFDC;
    }
L_08B5BFDC:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 4u, 0x08B5C058u>(ctx, &aot_mem); return;
    }
    goto L_08B5BFE4;
L_08B5BFE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 2u, 0x08B5C028u>(ctx, &aot_mem); return;
      }
      goto L_08B5BFF4;
    }
L_08B5BFF4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5C004u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    (void)rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem);
    return;
}

void recomp_unit_0213(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0213_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_213(Runtime &runtime) {
    runtime.register_generated_unit(213u, 0x08B58000u, 16384u, &recomp_unit_0213, &recomp_unit_0213_entry);
    runtime.register_function(0x08B58000u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58018u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58028u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5803Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58050u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58064u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58078u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58090u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58098u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B580ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58118u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58150u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58190u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B581E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5820Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5821Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58244u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5824Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58284u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B582F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5830Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58314u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58320u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58328u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58334u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58338u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58340u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58350u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58358u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58368u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58374u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58384u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B583FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58404u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5840Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5841Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58434u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5843Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58448u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58450u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58454u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5845Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58464u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58468u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58470u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58490u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5849Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B584F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58504u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5851Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58524u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5852Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58540u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58558u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58560u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58570u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58578u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58588u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58590u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B585F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58604u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58610u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58618u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58628u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58638u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58650u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5866Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58674u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58680u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58688u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58690u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5869Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B586FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5871Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58738u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58740u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5874Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58750u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5875Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58764u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58770u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58774u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58780u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58788u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B587F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58808u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5881Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58830u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58844u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58858u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5886Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58880u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58894u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B588F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5890Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58920u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58934u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58948u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5895Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58970u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58984u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58998u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B589ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B589C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B589D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B589E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B589FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A24u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A4Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58A9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58AB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58AC4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58AD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58AECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B14u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58B8Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58BA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58BB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58BC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58BDCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58BF0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C18u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C2Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C68u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58C90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58CA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58CB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58CCCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58CE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58CF4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D30u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D84u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58D94u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DBCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DF0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58DF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E24u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E4Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E5Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E94u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58E9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58EB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58EBCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58EC4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58ED4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58ED8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58EE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58EF0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F14u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F24u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F2Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F34u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58F94u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B58FF4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59000u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59008u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59018u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5901Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59028u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5902Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59034u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5903Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59048u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59058u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59060u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59064u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5906Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59078u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59084u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5908Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5909Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B590A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59130u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5913Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59154u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59158u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59168u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59170u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5917Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59180u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5918Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5919Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B591F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5920Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59214u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59224u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59238u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5923Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59244u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59258u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59260u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59278u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5927Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59284u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59290u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B592F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59304u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5930Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5931Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59328u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5933Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59348u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59358u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5935Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5936Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59370u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59378u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59384u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59394u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5939Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B593F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59400u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59408u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59418u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5941Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59424u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5942Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59434u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59448u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59450u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59468u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59478u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59480u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59488u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59490u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59498u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5949Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B594E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59514u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59524u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59538u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59548u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59554u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5955Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59564u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59570u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B595F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59618u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59624u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5962Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59658u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59664u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59668u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59674u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59680u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B596FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59700u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59708u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59718u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59720u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5972Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59738u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59744u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59750u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59758u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59778u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5979Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B597E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59814u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5981Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59824u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59830u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59848u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59854u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59860u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5986Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59878u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59880u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5989Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B598F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59918u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59920u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59924u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59948u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59950u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59954u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5995Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59960u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59978u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B599F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A14u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A5Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A6Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A84u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59A98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59ACCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59ADCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AF4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59AF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B18u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B24u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B30u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B8Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59B98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59BB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59BC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59BD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59BD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59BE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59BE8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59BFCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C18u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C34u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59C94u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59CA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59CB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59CD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59CE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D4Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D84u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59D9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59DB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59DD4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59DDCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59DECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E14u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E60u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E68u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59E80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59EB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59EC4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59ED8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59EFCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F24u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F4Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F6Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F94u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59F9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59FA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59FB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59FBCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59FD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59FE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B59FF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A00Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A014u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A020u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A028u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A03Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A048u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A054u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A068u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A06Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A080u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A088u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A09Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A0F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A100u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A11Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A120u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A12Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A138u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A144u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A150u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A15Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A160u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A170u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A17Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A184u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A18Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A190u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A1C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A1DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A1E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A200u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A20Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A214u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A220u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A228u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A230u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A248u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A250u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A260u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A268u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A270u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A27Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A290u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A298u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A2F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A300u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A308u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A30Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A31Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A324u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A32Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A334u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A348u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A354u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A36Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A374u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A37Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A380u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A388u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A390u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A39Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A3A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A3B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A3C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A3F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A3FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A410u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A41Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A424u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A430u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A464u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A46Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A480u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A48Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A498u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A51Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A528u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A530u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A544u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A54Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A55Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A564u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A574u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A57Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A5E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A600u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A608u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A614u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A630u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A63Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A648u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A670u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A67Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A694u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A6ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A700u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A704u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A734u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A73Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A748u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A75Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A764u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A784u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A790u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7A8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A7FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A804u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A81Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A828u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A83Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A85Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A86Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A878u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A884u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A88Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A890u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A8ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A900u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A91Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A930u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A938u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A950u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A964u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A96Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5A9FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA8Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AA9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAD4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAF4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AAFCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB14u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB2Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AB90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABBCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABC4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ABF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC30u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC40u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC50u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AC6Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACD0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACE0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ACFCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD84u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AD9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ADA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ADB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ADC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ADCCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5ADE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AE00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AE0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AE10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AE1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AE38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AE44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AE80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AED4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AEECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF34u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF80u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AF90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5AFF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B008u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B00Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B028u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B038u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B040u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B058u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B064u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B070u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B07Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B088u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B0FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B104u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B114u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B140u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B150u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B158u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B164u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B168u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B194u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B1F0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B228u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B240u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B250u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B258u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B278u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B280u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B298u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B2A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B2BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B2C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B2D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B2D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B30Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B320u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B328u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B34Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B374u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B384u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B388u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B3ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B3B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B3D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B3DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B3E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B3F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B3FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B408u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B410u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B43Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B444u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B44Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B460u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B468u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B46Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B478u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B480u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B484u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B48Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B494u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B49Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B4B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B4C4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B4D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B4E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B4F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B500u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B524u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B530u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B548u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B550u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B568u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B57Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B594u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B5A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B5ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B5CCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B5D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B5ECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B5F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B60Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B618u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B620u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B628u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B638u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B670u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B698u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6A0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6D4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6E8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B6F4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B700u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B71Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B730u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B738u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B758u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B760u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B778u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B780u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B798u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B7A4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B7ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B7B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B7C8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B7E4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B7FCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B804u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B824u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B82Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B844u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B84Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B864u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B870u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B878u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B880u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B894u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8ACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8B4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8BCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8D8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8E0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B8F8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B900u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B908u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B910u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B918u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B928u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B934u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B93Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B948u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B950u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B974u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B9B0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B9B8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B9C0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B9D0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5B9DCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BA08u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BA0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BA48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BA88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BAB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BAECu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB1Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB24u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB58u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB68u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB70u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BB98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBB8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBC0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBD4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBD8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBDCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBF0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BBF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC84u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC8Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BC9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BCA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BCB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BCBCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BCCCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BCDCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD14u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD44u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD4Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD5Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD6Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD78u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD88u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BD90u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BDA0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BDB0u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BDD4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BDE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE04u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE0Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE14u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE30u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE3Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE54u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE64u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE74u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BE98u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BEA8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BEC8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BED4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BEDCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BEE8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BEF8u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF00u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF10u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF18u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF20u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF28u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF38u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF48u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF6Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF7Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BF9Cu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFA4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFACu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFB4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFC4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFCCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFDCu, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFE4u, &recomp_unit_0213, "recomp_unit_0213");
    runtime.register_function(0x08B5BFF4u, &recomp_unit_0213, "recomp_unit_0213");
}
} // namespace psprecomp
