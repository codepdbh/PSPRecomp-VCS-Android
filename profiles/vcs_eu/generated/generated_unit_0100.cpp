#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0100[4056] = {
    1, 0, 0, 0, 2, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 5, 6, 0, 0, 7, 0, 8, 0, 0, 0, 9, 0, 0, 10, 0,
    0, 0, 0, 0, 0, 0, 11, 0, 12, 13, 0, 0, 14, 0, 15, 0, 0, 0, 0, 16, 0, 17, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0,
    19, 0, 20, 0, 0, 21, 0, 22, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 25, 0, 0, 26, 0, 27,
    0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 30, 0, 0, 31, 0, 32, 0, 33, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 35, 0, 0, 36, 0, 37, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    39, 0, 40, 0, 0, 0, 0, 41, 0, 42, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 0,
    0, 0, 46, 0, 47, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 50, 0, 0, 0, 51, 0, 0, 0,
    52, 0, 0, 0, 53, 0, 0, 54, 0, 55, 0, 0, 0, 0, 0, 56, 0, 57, 0, 0, 58, 0, 0, 59, 0, 60, 0, 0, 0, 61, 0, 62,
    0, 0, 0, 0, 0, 0, 63, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 66, 0, 0, 0, 0, 67, 0, 68, 0,
    0, 69, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 72, 0, 73, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75,
    0, 76, 0, 0, 77, 0, 78, 0, 0, 79, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 82, 0, 0, 0, 0, 0, 0, 0, 0, 83,
    0, 84, 0, 0, 85, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 88, 0, 89, 0, 0, 90, 0, 91, 0, 0, 0, 0, 0, 0, 0,
    0, 92, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 95, 0, 0, 96, 0, 0, 97, 0, 98, 0, 0, 0, 0, 0, 0, 0, 0, 99,
    0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 102, 0, 0, 103, 0, 0, 104, 0, 105, 0, 0, 0, 0, 0, 0, 0, 0, 106, 0, 107,
    0, 0, 0, 0, 0, 0, 0, 0, 108, 0, 109, 0, 0, 110, 0, 0, 111, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 113, 0, 114, 0, 0,
    0, 0, 0, 0, 0, 0, 115, 0, 116, 0, 0, 117, 0, 0, 0, 118, 0, 119, 0, 0, 0, 0, 0, 0, 0, 0, 120, 0, 121, 0, 0, 0,
    0, 0, 0, 0, 122, 0, 0, 123, 0, 0, 0, 0, 0, 0, 124, 0, 125, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 128, 0,
    0, 0, 0, 129, 0, 0, 130, 0, 131, 0, 132, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 134, 0, 0, 0, 135, 0, 136, 0,
    137, 0, 0, 0, 138, 0, 0, 0, 0, 0, 139, 0, 0, 0, 140, 0, 141, 0, 0, 0, 142, 0, 143, 0, 0, 0, 144, 0, 145, 0, 0, 0,
    146, 0, 147, 0, 0, 0, 148, 0, 149, 0, 0, 0, 150, 0, 151, 0, 0, 0, 152, 0, 153, 0, 0, 0, 154, 0, 155, 0, 0, 0, 156, 0,
    157, 158, 0, 159, 0, 0, 160, 0, 161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 162, 0, 163, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 164, 0, 165, 0, 0, 166, 0, 0, 167, 0, 168, 0, 0, 0, 0, 0, 0, 0, 0, 169, 0, 170, 0, 0, 0, 0, 0, 0, 0,
    0, 171, 0, 172, 0, 0, 173, 0, 0, 174, 0, 175, 0, 0, 0, 0, 0, 0, 0, 0, 176, 0, 177, 0, 0, 178, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 179, 0, 0, 0, 0, 0, 0, 0, 180, 0, 181, 0, 0, 182, 0, 0, 0, 183, 0, 0, 0, 184, 0, 0, 185, 0, 186,
    0, 187, 0, 188, 0, 189, 0, 0, 190, 0, 191, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 194, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 195, 0, 196, 0, 0, 197, 0, 0, 198, 0, 199, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 201, 0, 202, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 203, 0, 204, 0, 0, 205, 0, 0, 206, 0, 207, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 209, 0, 210, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 211, 0, 212, 0, 0, 213, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 215, 0, 216, 0, 217, 0, 0, 218, 0, 219, 220, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 221, 0, 222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 223, 0, 224, 0, 0, 225, 0, 0, 226, 0, 227, 228, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 229, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231, 0, 232, 0, 0, 233, 0, 0, 234, 0, 235,
    236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 239, 0, 240, 0, 0, 241,
    0, 242, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 244, 0, 245, 0, 0, 246, 0,
    247, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 252, 0, 0,
    253, 0, 0, 254, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 259, 0, 0, 260, 0,
    0, 0, 0, 261, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0, 0, 0, 0, 263, 0, 264, 0, 265, 0, 0, 0, 0, 266, 0, 0, 267, 0, 0,
    268, 0, 269, 270, 271, 0, 0, 272, 0, 0, 273, 0, 274, 0, 275, 0, 276, 0, 0, 0, 0, 277, 0, 0, 278, 0, 0, 279, 0, 280, 281, 282,
    0, 0, 283, 0, 0, 284, 0, 285, 0, 286, 0, 287, 0, 0, 0, 0, 288, 0, 0, 289, 0, 0, 290, 0, 291, 292, 293, 0, 0, 294, 0, 0,
    295, 0, 296, 0, 297, 0, 298, 0, 0, 0, 0, 299, 0, 0, 300, 0, 0, 301, 0, 302, 303, 304, 0, 0, 305, 0, 0, 306, 0, 307, 0, 308,
    0, 309, 0, 0, 0, 0, 310, 0, 0, 311, 0, 0, 312, 0, 313, 314, 315, 0, 0, 316, 0, 0, 317, 0, 318, 0, 319, 0, 320, 0, 0, 0,
    0, 321, 0, 0, 322, 0, 0, 323, 0, 324, 325, 326, 0, 0, 327, 0, 0, 328, 0, 329, 0, 330, 0, 331, 0, 0, 0, 0, 332, 0, 0, 333,
    0, 0, 334, 0, 335, 336, 337, 0, 0, 338, 0, 0, 339, 0, 340, 0, 341, 0, 342, 0, 0, 0, 0, 343, 0, 0, 344, 0, 0, 345, 0, 346,
    347, 348, 0, 0, 349, 0, 0, 350, 0, 351, 0, 352, 0, 353, 0, 0, 0, 0, 354, 0, 0, 355, 0, 0, 356, 0, 357, 358, 359, 0, 0, 360,
    0, 0, 361, 0, 362, 0, 363, 0, 364, 0, 0, 0, 0, 365, 0, 0, 366, 0, 0, 367, 0, 368, 369, 370, 0, 0, 371, 0, 0, 372, 0, 373,
    0, 374, 0, 375, 0, 0, 0, 0, 376, 0, 0, 377, 0, 0, 378, 0, 379, 380, 381, 0, 0, 382, 0, 0, 383, 0, 384, 0, 385, 0, 386, 0,
    0, 0, 0, 387, 0, 0, 388, 0, 0, 389, 0, 390, 391, 392, 0, 0, 393, 0, 0, 394, 0, 395, 0, 396, 0, 397, 0, 0, 0, 0, 398, 0,
    0, 399, 0, 0, 400, 0, 401, 402, 403, 0, 0, 404, 0, 0, 405, 0, 406, 407, 0, 408, 0, 0, 409, 0, 410, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 411, 0, 412, 0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 414, 0, 0, 415, 0, 0, 416, 0, 417, 0, 0, 0, 0, 0, 0, 0,
    0, 418, 0, 419, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 421, 0, 0, 422, 0, 0, 423, 0, 424, 0, 0, 0, 0, 0, 0, 0, 0, 425,
    0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 428, 0, 0, 429, 0, 0, 430, 0, 431, 0, 0, 0, 0, 0, 0, 0, 0, 432, 0, 433,
    0, 0, 0, 0, 0, 0, 0, 0, 434, 0, 435, 0, 0, 436, 0, 437, 0, 438, 0, 0, 0, 0, 0, 0, 0, 0, 439, 0, 440, 0, 0, 441,
    0, 442, 0, 443, 0, 0, 0, 0, 0, 0, 0, 0, 444, 0, 445, 0, 0, 446, 0, 447, 0, 448, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0,
    450, 0, 0, 451, 0, 452, 0, 453, 0, 0, 0, 0, 0, 0, 0, 0, 0, 454, 0, 455, 0, 0, 456, 0, 457, 0, 458, 0, 0, 0, 0, 0,
    0, 0, 0, 459, 0, 460, 0, 0, 461, 0, 462, 0, 463, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 465, 0, 0, 466, 0, 467, 0, 468, 0,
    0, 0, 0, 0, 0, 0, 0, 469, 0, 470, 0, 0, 471, 0, 472, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 475, 0, 0, 476, 0,
    477, 0, 478, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 479, 0, 480, 0, 0, 481, 0, 482, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    484, 0, 485, 0, 0, 0, 0, 0, 486, 0, 487, 0, 488, 0, 489, 0, 0, 490, 0, 0, 0, 0, 0, 0, 0, 491, 0, 492, 0, 0, 0, 0,
    0, 493, 0, 494, 0, 495, 0, 496, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 498, 0, 499, 0, 0, 0, 0, 0, 500, 0, 501, 0, 502, 0,
    503, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 505, 0, 506, 0, 0, 507, 0, 508, 0, 509, 0, 0, 0, 0, 0, 0, 0, 0, 510, 0, 511,
    0, 0, 512, 0, 513, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 516, 0, 0, 517, 0, 518, 0, 519, 0, 0, 0, 0, 0, 0,
    0, 0, 520, 0, 521, 0, 0, 522, 0, 523, 0, 524, 0, 0, 0, 0, 0, 0, 0, 0, 525, 0, 526, 0, 0, 527, 0, 528, 0, 529, 0, 0,
    0, 0, 0, 0, 0, 0, 530, 0, 531, 0, 0, 532, 0, 533, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 536, 0, 0, 537, 0, 538,
    0, 539, 0, 0, 0, 0, 0, 0, 0, 0, 540, 0, 541, 0, 0, 542, 0, 543, 0, 544, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 546, 0,
    0, 0, 0, 0, 547, 0, 548, 0, 549, 0, 550, 0, 0, 551, 0, 0, 0, 0, 0, 0, 0, 552, 0, 553, 0, 0, 0, 0, 0, 554, 0, 555,
    0, 556, 0, 557, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 559, 0, 560, 0, 0, 0, 0, 0, 561, 0, 562, 0, 563, 0, 564, 0, 0, 565,
    0, 0, 0, 0, 0, 0, 0, 566, 0, 567, 0, 0, 0, 0, 0, 568, 0, 569, 0, 570, 0, 571, 0, 0, 572, 0, 0, 0, 0, 0, 0, 0,
    573, 0, 574, 0, 0, 0, 0, 0, 575, 0, 576, 0, 577, 0, 578, 0, 0, 579, 0, 0, 0, 0, 0, 0, 0, 580, 0, 581, 0, 0, 582, 0,
    583, 0, 0, 584, 0, 585, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0, 587, 0, 0, 0, 0, 0, 0, 0, 0, 588, 0, 589, 0, 0, 590, 0,
    591, 0, 0, 592, 0, 593, 0, 0, 0, 0, 0, 0, 0, 0, 594, 0, 595, 0, 596, 0, 0, 597, 0, 0, 0, 0, 0, 0, 0, 598, 0, 599,
    0, 0, 600, 0, 601, 0, 0, 0, 0, 0, 0, 0, 0, 602, 0, 603, 0, 0, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0, 605, 0, 0, 0,
    606, 0, 607, 0, 0, 608, 0, 609, 0, 0, 0, 0, 0, 610, 0, 611, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 613, 0,
    0, 614, 0, 0, 615, 0, 616, 0, 0, 0, 0, 0, 617, 0, 0, 618, 0, 0, 0, 0, 0, 0, 0, 619, 0, 620, 0, 0, 0, 0, 0, 621,
    0, 0, 622, 0, 0, 0, 0, 0, 0, 0, 623, 0, 624, 625, 0, 0, 0, 626, 0, 0, 0, 627, 0, 0, 0, 0, 0, 0, 628, 0, 629, 0,
    630, 0, 0, 631, 0, 0, 0, 0, 0, 632, 0, 633, 0, 0, 0, 634, 0, 635, 0, 0, 636, 0, 637, 0, 0, 0, 0, 0, 0, 638, 0, 639,
    0, 0, 0, 0, 0, 640, 0, 0, 641, 0, 0, 0, 0, 0, 0, 0, 642, 0, 643, 0, 0, 644, 0, 645, 0, 0, 0, 0, 0, 646, 0, 0,
    647, 0, 0, 0, 0, 0, 0, 0, 648, 0, 649, 0, 0, 0, 650, 0, 0, 0, 0, 651, 0, 0, 0, 0, 0, 0, 652, 0, 653, 0, 654, 0,
    0, 0, 655, 0, 0, 0, 0, 0, 656, 0, 657, 0, 0, 0, 658, 0, 659, 0, 0, 660, 0, 661, 0, 0, 0, 0, 0, 0, 662, 0, 663, 0,
    0, 0, 0, 0, 664, 0, 0, 665, 0, 0, 0, 0, 0, 0, 0, 666, 0, 667, 0, 0, 668, 0, 669, 0, 0, 0, 0, 0, 670, 0, 0, 671,
    0, 0, 0, 0, 0, 0, 0, 672, 0, 673, 0, 0, 0, 674, 0, 0, 0, 0, 0, 675, 0, 676, 0, 677, 0, 678, 0, 0, 0, 0, 0, 0,
    0, 0, 679, 0, 680, 0, 0, 0, 0, 681, 0, 0, 0, 0, 0, 0, 682, 0, 683, 0, 684, 0, 0, 0, 685, 0, 0, 0, 0, 0, 686, 0,
    687, 0, 0, 0, 688, 0, 689, 0, 0, 690, 0, 691, 0, 0, 0, 0, 0, 0, 692, 0, 693, 0, 0, 0, 0, 0, 694, 0, 0, 695, 0, 0,
    0, 0, 0, 0, 0, 696, 0, 697, 0, 0, 698, 0, 699, 0, 0, 0, 0, 0, 700, 0, 0, 701, 0, 0, 0, 0, 0, 0, 0, 702, 0, 703,
    0, 0, 0, 704, 0, 0, 0, 0, 0, 705, 0, 706, 0, 707, 0, 708, 0, 0, 0, 0, 0, 0, 0, 0, 709, 0, 710, 0, 0, 0, 0, 711,
    0, 0, 0, 0, 712, 0, 713, 0, 714, 0, 0, 0, 715, 0, 0, 0, 0, 0, 716, 0, 717, 0, 0, 0, 718, 0, 719, 0, 0, 720, 0, 721,
    0, 0, 0, 0, 0, 0, 722, 0, 723, 0, 0, 0, 724, 0, 0, 725, 0, 0, 0, 0, 0, 0, 0, 726, 0, 727, 0, 0, 728, 0, 729, 0,
    0, 0, 730, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 732, 0, 733, 0, 0, 0, 734, 0, 0, 0, 0, 0, 735, 0, 736, 0, 737, 0, 738,
    0, 0, 0, 0, 0, 0, 0, 0, 739, 0, 740, 0, 0, 741, 0, 742, 0, 743, 0, 0, 0, 0, 0, 0, 0, 0, 744, 0, 745, 0, 0, 746,
    0, 747, 0, 748, 0, 0, 0, 0, 0, 0, 0, 0, 749, 0, 750, 0, 751, 0, 0, 752, 0, 753, 0, 0, 0, 0, 0, 0, 0, 0, 754, 0,
    755, 0, 756, 0, 757, 0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 759, 0, 760, 0, 761, 0, 762, 0, 763, 0, 0, 0, 764, 0, 0, 0, 0,
    0, 765, 0, 0, 0, 766, 0, 767, 0, 0, 0, 768, 0, 769, 0, 0, 0, 770, 0, 771, 0, 0, 0, 772, 0, 773, 0, 0, 0, 774, 0, 775,
    0, 0, 0, 776, 0, 777, 0, 0, 0, 778, 0, 779, 0, 0, 0, 780, 0, 781, 0, 0, 0, 782, 0, 783, 0, 0, 784, 0, 785, 0, 0, 0,
    786, 0, 0, 0, 0, 0, 787, 0, 0, 0, 788, 0, 789, 0, 0, 0, 790, 0, 791, 0, 0, 0, 792, 0, 793, 0, 0, 0, 794, 0, 795, 0,
    0, 0, 796, 0, 797, 0, 0, 0, 798, 0, 799, 0, 0, 0, 800, 0, 801, 0, 0, 0, 802, 0, 803, 0, 0, 0, 804, 0, 805, 806, 0, 807,
    0, 0, 808, 0, 809, 0, 0, 0, 0, 0, 0, 0, 0, 810, 0, 811, 0, 0, 0, 0, 0, 0, 0, 0, 812, 0, 813, 0, 0, 814, 0, 0,
    815, 0, 816, 0, 0, 0, 0, 0, 0, 0, 0, 817, 0, 818, 0, 0, 0, 0, 0, 0, 0, 0, 0, 819, 0, 820, 0, 0, 821, 0, 0, 822,
    0, 823, 0, 0, 824, 0, 0, 0, 825, 0, 826, 0, 0, 0, 0, 0, 0, 0, 0, 827, 0, 828, 0, 0, 0, 829, 0, 0, 0, 0, 0, 830,
    0, 831, 0, 832, 0, 0, 833, 0, 0, 0, 0, 0, 834, 0, 835, 0, 0, 0, 836, 0, 837, 0, 838, 0, 0, 0, 0, 0, 0, 839, 0, 840,
    0, 0, 0, 841, 842, 0, 0, 0, 0, 0, 0, 0, 843, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 844, 0, 0, 0,
    0, 0, 0, 0, 0, 845, 0, 846, 0, 847, 0, 0, 0, 848, 0, 0, 0, 0, 849, 0, 850, 0, 0, 0, 0, 851, 0, 852, 0, 853, 0, 0,
    0, 854, 0, 0, 0, 0, 0, 0, 855, 0, 856, 0, 857, 0, 858, 0, 859, 0, 0, 0, 0, 860, 0, 0, 861, 0, 0, 862, 0, 863, 864, 865,
    0, 0, 866, 0, 867, 0, 0, 0, 0, 0, 868, 0, 869, 0, 0, 0, 870, 0, 0, 0, 871, 0, 0, 872, 0, 0, 873, 0, 874, 875, 876, 0,
    0, 877, 0, 878, 0, 0, 879, 0, 0, 0, 0, 0, 0, 0, 880, 0, 881, 0, 0, 0, 0, 882, 0, 0, 883, 0, 0, 884, 0, 885, 886, 887,
    0, 0, 888, 0, 889, 0, 0, 0, 0, 0, 890, 0, 891, 0, 0, 0, 0, 892, 0, 0, 0, 893, 0, 0, 894, 0, 0, 895, 0, 896, 897, 898,
    0, 0, 899, 0, 900, 0, 0, 901, 0, 0, 0, 0, 0, 0, 0, 902, 0, 903, 0, 0, 0, 0, 904, 0, 0, 905, 0, 0, 906, 0, 907, 908,
    909, 0, 0, 910, 0, 911, 0, 0, 0, 0, 0, 912, 0, 913, 0, 0, 0, 0, 914, 0, 0, 0, 915, 0, 0, 0, 0, 0, 0, 916, 0, 0,
    917, 0, 0, 918, 0, 0, 919, 0, 0, 920, 0, 0, 921, 0, 922, 923, 924, 0, 0, 925, 0, 926, 0, 0, 0, 0, 0, 0, 0, 927, 0, 928,
    0, 0, 929, 0, 0, 930, 0, 0, 931, 0, 932, 933, 934, 0, 0, 935, 0, 936, 0, 0, 0, 0, 0, 0, 0, 937, 0, 0, 0, 0, 938, 0,
    0, 939, 0, 0, 0, 940, 0, 0, 0, 941, 0, 942, 0, 943, 0, 944, 0, 945, 0, 0, 0, 0, 0, 946, 0, 947, 0, 0, 0, 0, 948, 0,
    0, 0, 0, 949, 0, 950, 0, 0, 0, 0, 0, 951, 0, 952, 0, 0, 0, 0, 953, 0, 0, 0, 0, 954, 0, 955, 0, 0, 0, 0, 0, 956,
    0, 957, 0, 0, 0, 958, 0, 0, 959, 0, 0, 960, 0, 0, 961, 0, 0, 0, 0, 962, 0, 963, 0, 0, 0, 0, 964, 965, 0, 966, 0, 0,
    967, 0, 968, 0, 0, 0, 0, 969, 0, 0, 0, 0, 970, 0, 0, 971, 0, 0, 0, 972, 0, 0, 973, 0, 0, 974, 0, 0, 975, 0, 0, 976,
    0, 977, 978, 0, 979, 0, 980, 0, 0, 981, 0, 982, 0, 0, 983, 0, 984, 0, 0, 985, 0, 0, 986, 0, 0, 987, 0, 988, 989, 0, 990, 0,
    991, 0, 0, 992, 0, 993, 0, 0, 994, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 995, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 996, 0, 997, 0, 0, 0, 0, 998, 0, 0, 0, 0, 999, 0, 0, 0, 0, 0, 0,
    1000, 0, 0, 0, 0, 1001, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1002, 0, 0, 0, 0, 0, 1003, 0, 1004, 1005, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1006, 0, 0, 0, 1007, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1008, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1009, 0, 1010, 0,
    0, 0, 0, 1011, 0, 0, 0, 0, 1012, 0, 0, 0, 0, 0, 0, 1013, 0, 0, 0, 0, 1014, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1015, 0, 0, 0, 0, 0, 1016, 0, 1017, 1018, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1019, 0, 0, 0, 1020, 0, 0, 0, 1021, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1022, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1023, 0, 1024, 0, 0, 0, 0, 1025, 0, 0, 0, 0, 1026, 0, 0, 0, 0,
    0, 0, 1027, 0, 0, 0, 0, 1028, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1029, 0, 0, 0, 0, 0, 1030, 0, 1031, 1032,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 1033, 0, 0, 0, 1034, 0, 0, 0, 1035, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1036, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1037, 0, 0, 0, 1038, 0, 0, 0, 0, 1039,
};
void recomp_unit_0100_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08994000u;
        entry_id = (entry_delta < 16224u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0100[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08994000;
    case 2u: goto L_08994010;
    case 3u: goto L_0899401C;
    case 4u: goto L_0899403C;
    case 5u: goto L_08994044;
    case 6u: goto L_08994048;
    case 7u: goto L_08994054;
    case 8u: goto L_0899405C;
    case 9u: goto L_0899406C;
    case 10u: goto L_08994078;
    case 11u: goto L_08994098;
    case 12u: goto L_089940A0;
    case 13u: goto L_089940A4;
    case 14u: goto L_089940B0;
    case 15u: goto L_089940B8;
    case 16u: goto L_089940CC;
    case 17u: goto L_089940D4;
    case 18u: goto L_089940DC;
    case 19u: goto L_08994100;
    case 20u: goto L_08994108;
    case 21u: goto L_08994114;
    case 22u: goto L_0899411C;
    case 23u: goto L_08994124;
    case 24u: goto L_08994160;
    case 25u: goto L_08994168;
    case 26u: goto L_08994174;
    case 27u: goto L_0899417C;
    case 28u: goto L_08994184;
    case 29u: goto L_089941C0;
    case 30u: goto L_089941C8;
    case 31u: goto L_089941D4;
    case 32u: goto L_089941DC;
    case 33u: goto L_089941E4;
    case 34u: goto L_08994220;
    case 35u: goto L_08994228;
    case 36u: goto L_08994234;
    case 37u: goto L_0899423C;
    case 38u: goto L_08994244;
    case 39u: goto L_08994280;
    case 40u: goto L_08994288;
    case 41u: goto L_0899429C;
    case 42u: goto L_089942A4;
    case 43u: goto L_089942AC;
    case 44u: goto L_089942EC;
    case 45u: goto L_089942F4;
    case 46u: goto L_08994308;
    case 47u: goto L_08994310;
    case 48u: goto L_08994318;
    case 49u: goto L_08994358;
    case 50u: goto L_08994360;
    case 51u: goto L_08994370;
    case 52u: goto L_08994380;
    case 53u: goto L_08994390;
    case 54u: goto L_0899439C;
    case 55u: goto L_089943A4;
    case 56u: goto L_089943BC;
    case 57u: goto L_089943C4;
    case 58u: goto L_089943D0;
    case 59u: goto L_089943DC;
    case 60u: goto L_089943E4;
    case 61u: goto L_089943F4;
    case 62u: goto L_089943FC;
    case 63u: goto L_08994418;
    case 64u: goto L_08994420;
    case 65u: goto L_08994454;
    case 66u: goto L_0899445C;
    case 67u: goto L_08994470;
    case 68u: goto L_08994478;
    case 69u: goto L_08994484;
    case 70u: goto L_0899448C;
    case 71u: goto L_089944B8;
    case 72u: goto L_089944C0;
    case 73u: goto L_089944C8;
    case 74u: goto L_089944D0;
    case 75u: goto L_089944FC;
    case 76u: goto L_08994504;
    case 77u: goto L_08994510;
    case 78u: goto L_08994518;
    case 79u: goto L_08994524;
    case 80u: goto L_0899452C;
    case 81u: goto L_08994550;
    case 82u: goto L_08994558;
    case 83u: goto L_0899457C;
    case 84u: goto L_08994584;
    case 85u: goto L_08994590;
    case 86u: goto L_08994598;
    case 87u: goto L_089945BC;
    case 88u: goto L_089945C4;
    case 89u: goto L_089945CC;
    case 90u: goto L_089945D8;
    case 91u: goto L_089945E0;
    case 92u: goto L_08994604;
    case 93u: goto L_0899460C;
    case 94u: goto L_08994630;
    case 95u: goto L_08994638;
    case 96u: goto L_08994644;
    case 97u: goto L_08994650;
    case 98u: goto L_08994658;
    case 99u: goto L_0899467C;
    case 100u: goto L_08994684;
    case 101u: goto L_089946A8;
    case 102u: goto L_089946B0;
    case 103u: goto L_089946BC;
    case 104u: goto L_089946C8;
    case 105u: goto L_089946D0;
    case 106u: goto L_089946F4;
    case 107u: goto L_089946FC;
    case 108u: goto L_08994720;
    case 109u: goto L_08994728;
    case 110u: goto L_08994734;
    case 111u: goto L_08994740;
    case 112u: goto L_08994748;
    case 113u: goto L_0899476C;
    case 114u: goto L_08994774;
    case 115u: goto L_08994798;
    case 116u: goto L_089947A0;
    case 117u: goto L_089947AC;
    case 118u: goto L_089947BC;
    case 119u: goto L_089947C4;
    case 120u: goto L_089947E8;
    case 121u: goto L_089947F0;
    case 122u: goto L_08994810;
    case 123u: goto L_0899481C;
    case 124u: goto L_08994838;
    case 125u: goto L_08994840;
    case 126u: goto L_08994848;
    case 127u: goto L_08994870;
    case 128u: goto L_08994878;
    case 129u: goto L_0899488C;
    case 130u: goto L_08994898;
    case 131u: goto L_089948A0;
    case 132u: goto L_089948A8;
    case 133u: goto L_089948C8;
    case 134u: goto L_089948E0;
    case 135u: goto L_089948F0;
    case 136u: goto L_089948F8;
    case 137u: goto L_08994900;
    case 138u: goto L_08994910;
    case 139u: goto L_08994928;
    case 140u: goto L_08994938;
    case 141u: goto L_08994940;
    case 142u: goto L_08994950;
    case 143u: goto L_08994958;
    case 144u: goto L_08994968;
    case 145u: goto L_08994970;
    case 146u: goto L_08994980;
    case 147u: goto L_08994988;
    case 148u: goto L_08994998;
    case 149u: goto L_089949A0;
    case 150u: goto L_089949B0;
    case 151u: goto L_089949B8;
    case 152u: goto L_089949C8;
    case 153u: goto L_089949D0;
    case 154u: goto L_089949E0;
    case 155u: goto L_089949E8;
    case 156u: goto L_089949F8;
    case 157u: goto L_08994A00;
    case 158u: goto L_08994A04;
    case 159u: goto L_08994A0C;
    case 160u: goto L_08994A18;
    case 161u: goto L_08994A20;
    case 162u: goto L_08994A58;
    case 163u: goto L_08994A60;
    case 164u: goto L_08994A8C;
    case 165u: goto L_08994A94;
    case 166u: goto L_08994AA0;
    case 167u: goto L_08994AAC;
    case 168u: goto L_08994AB4;
    case 169u: goto L_08994AD8;
    case 170u: goto L_08994AE0;
    case 171u: goto L_08994B04;
    case 172u: goto L_08994B0C;
    case 173u: goto L_08994B18;
    case 174u: goto L_08994B24;
    case 175u: goto L_08994B2C;
    case 176u: goto L_08994B50;
    case 177u: goto L_08994B58;
    case 178u: goto L_08994B64;
    case 179u: goto L_08994B94;
    case 180u: goto L_08994BB4;
    case 181u: goto L_08994BBC;
    case 182u: goto L_08994BC8;
    case 183u: goto L_08994BD8;
    case 184u: goto L_08994BE8;
    case 185u: goto L_08994BF4;
    case 186u: goto L_08994BFC;
    case 187u: goto L_08994C04;
    case 188u: goto L_08994C0C;
    case 189u: goto L_08994C14;
    case 190u: goto L_08994C20;
    case 191u: goto L_08994C28;
    case 192u: goto L_08994C2C;
    case 193u: goto L_08994C5C;
    case 194u: goto L_08994C64;
    case 195u: goto L_08994C94;
    case 196u: goto L_08994C9C;
    case 197u: goto L_08994CA8;
    case 198u: goto L_08994CB4;
    case 199u: goto L_08994CBC;
    case 200u: goto L_08994CC0;
    case 201u: goto L_08994CF0;
    case 202u: goto L_08994CF8;
    case 203u: goto L_08994D28;
    case 204u: goto L_08994D30;
    case 205u: goto L_08994D3C;
    case 206u: goto L_08994D48;
    case 207u: goto L_08994D50;
    case 208u: goto L_08994D54;
    case 209u: goto L_08994D84;
    case 210u: goto L_08994D8C;
    case 211u: goto L_08994DBC;
    case 212u: goto L_08994DC4;
    case 213u: goto L_08994DD0;
    case 214u: goto L_08994DD8;
    case 215u: goto L_08994E30;
    case 216u: goto L_08994E38;
    case 217u: goto L_08994E40;
    case 218u: goto L_08994E4C;
    case 219u: goto L_08994E54;
    case 220u: goto L_08994E58;
    case 221u: goto L_08994E88;
    case 222u: goto L_08994E90;
    case 223u: goto L_08994EC0;
    case 224u: goto L_08994EC8;
    case 225u: goto L_08994ED4;
    case 226u: goto L_08994EE0;
    case 227u: goto L_08994EE8;
    case 228u: goto L_08994EEC;
    case 229u: goto L_08994F1C;
    case 230u: goto L_08994F24;
    case 231u: goto L_08994F54;
    case 232u: goto L_08994F5C;
    case 233u: goto L_08994F68;
    case 234u: goto L_08994F74;
    case 235u: goto L_08994F7C;
    case 236u: goto L_08994F80;
    case 237u: goto L_08994FB0;
    case 238u: goto L_08994FB8;
    case 239u: goto L_08994FE8;
    case 240u: goto L_08994FF0;
    case 241u: goto L_08994FFC;
    case 242u: goto L_08995004;
    case 243u: goto L_0899505C;
    case 244u: goto L_08995064;
    case 245u: goto L_0899506C;
    case 246u: goto L_08995078;
    case 247u: goto L_08995080;
    case 248u: goto L_08995084;
    case 249u: goto L_089950B4;
    case 250u: goto L_089950BC;
    case 251u: goto L_089950EC;
    case 252u: goto L_089950F4;
    case 253u: goto L_08995100;
    case 254u: goto L_0899510C;
    case 255u: goto L_08995114;
    case 256u: goto L_08995138;
    case 257u: goto L_08995140;
    case 258u: goto L_08995164;
    case 259u: goto L_0899516C;
    case 260u: goto L_08995178;
    case 261u: goto L_0899518C;
    case 262u: goto L_089951AC;
    case 263u: goto L_089951C4;
    case 264u: goto L_089951CC;
    case 265u: goto L_089951D4;
    case 266u: goto L_089951E8;
    case 267u: goto L_089951F4;
    case 268u: goto L_08995200;
    case 269u: goto L_08995208;
    case 270u: goto L_0899520C;
    case 271u: goto L_08995210;
    case 272u: goto L_0899521C;
    case 273u: goto L_08995228;
    case 274u: goto L_08995230;
    case 275u: goto L_08995238;
    case 276u: goto L_08995240;
    case 277u: goto L_08995254;
    case 278u: goto L_08995260;
    case 279u: goto L_0899526C;
    case 280u: goto L_08995274;
    case 281u: goto L_08995278;
    case 282u: goto L_0899527C;
    case 283u: goto L_08995288;
    case 284u: goto L_08995294;
    case 285u: goto L_0899529C;
    case 286u: goto L_089952A4;
    case 287u: goto L_089952AC;
    case 288u: goto L_089952C0;
    case 289u: goto L_089952CC;
    case 290u: goto L_089952D8;
    case 291u: goto L_089952E0;
    case 292u: goto L_089952E4;
    case 293u: goto L_089952E8;
    case 294u: goto L_089952F4;
    case 295u: goto L_08995300;
    case 296u: goto L_08995308;
    case 297u: goto L_08995310;
    case 298u: goto L_08995318;
    case 299u: goto L_0899532C;
    case 300u: goto L_08995338;
    case 301u: goto L_08995344;
    case 302u: goto L_0899534C;
    case 303u: goto L_08995350;
    case 304u: goto L_08995354;
    case 305u: goto L_08995360;
    case 306u: goto L_0899536C;
    case 307u: goto L_08995374;
    case 308u: goto L_0899537C;
    case 309u: goto L_08995384;
    case 310u: goto L_08995398;
    case 311u: goto L_089953A4;
    case 312u: goto L_089953B0;
    case 313u: goto L_089953B8;
    case 314u: goto L_089953BC;
    case 315u: goto L_089953C0;
    case 316u: goto L_089953CC;
    case 317u: goto L_089953D8;
    case 318u: goto L_089953E0;
    case 319u: goto L_089953E8;
    case 320u: goto L_089953F0;
    case 321u: goto L_08995404;
    case 322u: goto L_08995410;
    case 323u: goto L_0899541C;
    case 324u: goto L_08995424;
    case 325u: goto L_08995428;
    case 326u: goto L_0899542C;
    case 327u: goto L_08995438;
    case 328u: goto L_08995444;
    case 329u: goto L_0899544C;
    case 330u: goto L_08995454;
    case 331u: goto L_0899545C;
    case 332u: goto L_08995470;
    case 333u: goto L_0899547C;
    case 334u: goto L_08995488;
    case 335u: goto L_08995490;
    case 336u: goto L_08995494;
    case 337u: goto L_08995498;
    case 338u: goto L_089954A4;
    case 339u: goto L_089954B0;
    case 340u: goto L_089954B8;
    case 341u: goto L_089954C0;
    case 342u: goto L_089954C8;
    case 343u: goto L_089954DC;
    case 344u: goto L_089954E8;
    case 345u: goto L_089954F4;
    case 346u: goto L_089954FC;
    case 347u: goto L_08995500;
    case 348u: goto L_08995504;
    case 349u: goto L_08995510;
    case 350u: goto L_0899551C;
    case 351u: goto L_08995524;
    case 352u: goto L_0899552C;
    case 353u: goto L_08995534;
    case 354u: goto L_08995548;
    case 355u: goto L_08995554;
    case 356u: goto L_08995560;
    case 357u: goto L_08995568;
    case 358u: goto L_0899556C;
    case 359u: goto L_08995570;
    case 360u: goto L_0899557C;
    case 361u: goto L_08995588;
    case 362u: goto L_08995590;
    case 363u: goto L_08995598;
    case 364u: goto L_089955A0;
    case 365u: goto L_089955B4;
    case 366u: goto L_089955C0;
    case 367u: goto L_089955CC;
    case 368u: goto L_089955D4;
    case 369u: goto L_089955D8;
    case 370u: goto L_089955DC;
    case 371u: goto L_089955E8;
    case 372u: goto L_089955F4;
    case 373u: goto L_089955FC;
    case 374u: goto L_08995604;
    case 375u: goto L_0899560C;
    case 376u: goto L_08995620;
    case 377u: goto L_0899562C;
    case 378u: goto L_08995638;
    case 379u: goto L_08995640;
    case 380u: goto L_08995644;
    case 381u: goto L_08995648;
    case 382u: goto L_08995654;
    case 383u: goto L_08995660;
    case 384u: goto L_08995668;
    case 385u: goto L_08995670;
    case 386u: goto L_08995678;
    case 387u: goto L_0899568C;
    case 388u: goto L_08995698;
    case 389u: goto L_089956A4;
    case 390u: goto L_089956AC;
    case 391u: goto L_089956B0;
    case 392u: goto L_089956B4;
    case 393u: goto L_089956C0;
    case 394u: goto L_089956CC;
    case 395u: goto L_089956D4;
    case 396u: goto L_089956DC;
    case 397u: goto L_089956E4;
    case 398u: goto L_089956F8;
    case 399u: goto L_08995704;
    case 400u: goto L_08995710;
    case 401u: goto L_08995718;
    case 402u: goto L_0899571C;
    case 403u: goto L_08995720;
    case 404u: goto L_0899572C;
    case 405u: goto L_08995738;
    case 406u: goto L_08995740;
    case 407u: goto L_08995744;
    case 408u: goto L_0899574C;
    case 409u: goto L_08995758;
    case 410u: goto L_08995760;
    case 411u: goto L_0899578C;
    case 412u: goto L_08995794;
    case 413u: goto L_089957B8;
    case 414u: goto L_089957C0;
    case 415u: goto L_089957CC;
    case 416u: goto L_089957D8;
    case 417u: goto L_089957E0;
    case 418u: goto L_08995804;
    case 419u: goto L_0899580C;
    case 420u: goto L_08995830;
    case 421u: goto L_08995838;
    case 422u: goto L_08995844;
    case 423u: goto L_08995850;
    case 424u: goto L_08995858;
    case 425u: goto L_0899587C;
    case 426u: goto L_08995884;
    case 427u: goto L_089958A8;
    case 428u: goto L_089958B0;
    case 429u: goto L_089958BC;
    case 430u: goto L_089958C8;
    case 431u: goto L_089958D0;
    case 432u: goto L_089958F4;
    case 433u: goto L_089958FC;
    case 434u: goto L_08995920;
    case 435u: goto L_08995928;
    case 436u: goto L_08995934;
    case 437u: goto L_0899593C;
    case 438u: goto L_08995944;
    case 439u: goto L_08995968;
    case 440u: goto L_08995970;
    case 441u: goto L_0899597C;
    case 442u: goto L_08995984;
    case 443u: goto L_0899598C;
    case 444u: goto L_089959B0;
    case 445u: goto L_089959B8;
    case 446u: goto L_089959C4;
    case 447u: goto L_089959CC;
    case 448u: goto L_089959D4;
    case 449u: goto L_089959F8;
    case 450u: goto L_08995A00;
    case 451u: goto L_08995A0C;
    case 452u: goto L_08995A14;
    case 453u: goto L_08995A1C;
    case 454u: goto L_08995A44;
    case 455u: goto L_08995A4C;
    case 456u: goto L_08995A58;
    case 457u: goto L_08995A60;
    case 458u: goto L_08995A68;
    case 459u: goto L_08995A8C;
    case 460u: goto L_08995A94;
    case 461u: goto L_08995AA0;
    case 462u: goto L_08995AA8;
    case 463u: goto L_08995AB0;
    case 464u: goto L_08995AD4;
    case 465u: goto L_08995ADC;
    case 466u: goto L_08995AE8;
    case 467u: goto L_08995AF0;
    case 468u: goto L_08995AF8;
    case 469u: goto L_08995B1C;
    case 470u: goto L_08995B24;
    case 471u: goto L_08995B30;
    case 472u: goto L_08995B38;
    case 473u: goto L_08995B40;
    case 474u: goto L_08995B64;
    case 475u: goto L_08995B6C;
    case 476u: goto L_08995B78;
    case 477u: goto L_08995B80;
    case 478u: goto L_08995B88;
    case 479u: goto L_08995BB4;
    case 480u: goto L_08995BBC;
    case 481u: goto L_08995BC8;
    case 482u: goto L_08995BD0;
    case 483u: goto L_08995BD8;
    case 484u: goto L_08995C00;
    case 485u: goto L_08995C08;
    case 486u: goto L_08995C20;
    case 487u: goto L_08995C28;
    case 488u: goto L_08995C30;
    case 489u: goto L_08995C38;
    case 490u: goto L_08995C44;
    case 491u: goto L_08995C64;
    case 492u: goto L_08995C6C;
    case 493u: goto L_08995C84;
    case 494u: goto L_08995C8C;
    case 495u: goto L_08995C94;
    case 496u: goto L_08995C9C;
    case 497u: goto L_08995CA8;
    case 498u: goto L_08995CC8;
    case 499u: goto L_08995CD0;
    case 500u: goto L_08995CE8;
    case 501u: goto L_08995CF0;
    case 502u: goto L_08995CF8;
    case 503u: goto L_08995D00;
    case 504u: goto L_08995D0C;
    case 505u: goto L_08995D2C;
    case 506u: goto L_08995D34;
    case 507u: goto L_08995D40;
    case 508u: goto L_08995D48;
    case 509u: goto L_08995D50;
    case 510u: goto L_08995D74;
    case 511u: goto L_08995D7C;
    case 512u: goto L_08995D88;
    case 513u: goto L_08995D90;
    case 514u: goto L_08995D98;
    case 515u: goto L_08995DC0;
    case 516u: goto L_08995DC8;
    case 517u: goto L_08995DD4;
    case 518u: goto L_08995DDC;
    case 519u: goto L_08995DE4;
    case 520u: goto L_08995E08;
    case 521u: goto L_08995E10;
    case 522u: goto L_08995E1C;
    case 523u: goto L_08995E24;
    case 524u: goto L_08995E2C;
    case 525u: goto L_08995E50;
    case 526u: goto L_08995E58;
    case 527u: goto L_08995E64;
    case 528u: goto L_08995E6C;
    case 529u: goto L_08995E74;
    case 530u: goto L_08995E98;
    case 531u: goto L_08995EA0;
    case 532u: goto L_08995EAC;
    case 533u: goto L_08995EB4;
    case 534u: goto L_08995EBC;
    case 535u: goto L_08995EE0;
    case 536u: goto L_08995EE8;
    case 537u: goto L_08995EF4;
    case 538u: goto L_08995EFC;
    case 539u: goto L_08995F04;
    case 540u: goto L_08995F28;
    case 541u: goto L_08995F30;
    case 542u: goto L_08995F3C;
    case 543u: goto L_08995F44;
    case 544u: goto L_08995F4C;
    case 545u: goto L_08995F70;
    case 546u: goto L_08995F78;
    case 547u: goto L_08995F90;
    case 548u: goto L_08995F98;
    case 549u: goto L_08995FA0;
    case 550u: goto L_08995FA8;
    case 551u: goto L_08995FB4;
    case 552u: goto L_08995FD4;
    case 553u: goto L_08995FDC;
    case 554u: goto L_08995FF4;
    case 555u: goto L_08995FFC;
    case 556u: goto L_08996004;
    case 557u: goto L_0899600C;
    case 558u: goto L_08996018;
    case 559u: goto L_08996038;
    case 560u: goto L_08996040;
    case 561u: goto L_08996058;
    case 562u: goto L_08996060;
    case 563u: goto L_08996068;
    case 564u: goto L_08996070;
    case 565u: goto L_0899607C;
    case 566u: goto L_0899609C;
    case 567u: goto L_089960A4;
    case 568u: goto L_089960BC;
    case 569u: goto L_089960C4;
    case 570u: goto L_089960CC;
    case 571u: goto L_089960D4;
    case 572u: goto L_089960E0;
    case 573u: goto L_08996100;
    case 574u: goto L_08996108;
    case 575u: goto L_08996120;
    case 576u: goto L_08996128;
    case 577u: goto L_08996130;
    case 578u: goto L_08996138;
    case 579u: goto L_08996144;
    case 580u: goto L_08996164;
    case 581u: goto L_0899616C;
    case 582u: goto L_08996178;
    case 583u: goto L_08996180;
    case 584u: goto L_0899618C;
    case 585u: goto L_08996194;
    case 586u: goto L_089961B8;
    case 587u: goto L_089961C0;
    case 588u: goto L_089961E4;
    case 589u: goto L_089961EC;
    case 590u: goto L_089961F8;
    case 591u: goto L_08996200;
    case 592u: goto L_0899620C;
    case 593u: goto L_08996214;
    case 594u: goto L_08996238;
    case 595u: goto L_08996240;
    case 596u: goto L_08996248;
    case 597u: goto L_08996254;
    case 598u: goto L_08996274;
    case 599u: goto L_0899627C;
    case 600u: goto L_08996288;
    case 601u: goto L_08996290;
    case 602u: goto L_089962B4;
    case 603u: goto L_089962BC;
    case 604u: goto L_089962CC;
    case 605u: goto L_089962F0;
    case 606u: goto L_08996300;
    case 607u: goto L_08996308;
    case 608u: goto L_08996314;
    case 609u: goto L_0899631C;
    case 610u: goto L_08996334;
    case 611u: goto L_0899633C;
    case 612u: goto L_08996370;
    case 613u: goto L_08996378;
    case 614u: goto L_08996384;
    case 615u: goto L_08996390;
    case 616u: goto L_08996398;
    case 617u: goto L_089963B0;
    case 618u: goto L_089963BC;
    case 619u: goto L_089963DC;
    case 620u: goto L_089963E4;
    case 621u: goto L_089963FC;
    case 622u: goto L_08996408;
    case 623u: goto L_08996428;
    case 624u: goto L_08996430;
    case 625u: goto L_08996434;
    case 626u: goto L_08996444;
    case 627u: goto L_08996454;
    case 628u: goto L_08996470;
    case 629u: goto L_08996478;
    case 630u: goto L_08996480;
    case 631u: goto L_0899648C;
    case 632u: goto L_089964A4;
    case 633u: goto L_089964AC;
    case 634u: goto L_089964BC;
    case 635u: goto L_089964C4;
    case 636u: goto L_089964D0;
    case 637u: goto L_089964D8;
    case 638u: goto L_089964F4;
    case 639u: goto L_089964FC;
    case 640u: goto L_08996514;
    case 641u: goto L_08996520;
    case 642u: goto L_08996540;
    case 643u: goto L_08996548;
    case 644u: goto L_08996554;
    case 645u: goto L_0899655C;
    case 646u: goto L_08996574;
    case 647u: goto L_08996580;
    case 648u: goto L_089965A0;
    case 649u: goto L_089965A8;
    case 650u: goto L_089965B8;
    case 651u: goto L_089965CC;
    case 652u: goto L_089965E8;
    case 653u: goto L_089965F0;
    case 654u: goto L_089965F8;
    case 655u: goto L_08996608;
    case 656u: goto L_08996620;
    case 657u: goto L_08996628;
    case 658u: goto L_08996638;
    case 659u: goto L_08996640;
    case 660u: goto L_0899664C;
    case 661u: goto L_08996654;
    case 662u: goto L_08996670;
    case 663u: goto L_08996678;
    case 664u: goto L_08996690;
    case 665u: goto L_0899669C;
    case 666u: goto L_089966BC;
    case 667u: goto L_089966C4;
    case 668u: goto L_089966D0;
    case 669u: goto L_089966D8;
    case 670u: goto L_089966F0;
    case 671u: goto L_089966FC;
    case 672u: goto L_0899671C;
    case 673u: goto L_08996724;
    case 674u: goto L_08996734;
    case 675u: goto L_0899674C;
    case 676u: goto L_08996754;
    case 677u: goto L_0899675C;
    case 678u: goto L_08996764;
    case 679u: goto L_08996788;
    case 680u: goto L_08996790;
    case 681u: goto L_089967A4;
    case 682u: goto L_089967C0;
    case 683u: goto L_089967C8;
    case 684u: goto L_089967D0;
    case 685u: goto L_089967E0;
    case 686u: goto L_089967F8;
    case 687u: goto L_08996800;
    case 688u: goto L_08996810;
    case 689u: goto L_08996818;
    case 690u: goto L_08996824;
    case 691u: goto L_0899682C;
    case 692u: goto L_08996848;
    case 693u: goto L_08996850;
    case 694u: goto L_08996868;
    case 695u: goto L_08996874;
    case 696u: goto L_08996894;
    case 697u: goto L_0899689C;
    case 698u: goto L_089968A8;
    case 699u: goto L_089968B0;
    case 700u: goto L_089968C8;
    case 701u: goto L_089968D4;
    case 702u: goto L_089968F4;
    case 703u: goto L_089968FC;
    case 704u: goto L_0899690C;
    case 705u: goto L_08996924;
    case 706u: goto L_0899692C;
    case 707u: goto L_08996934;
    case 708u: goto L_0899693C;
    case 709u: goto L_08996960;
    case 710u: goto L_08996968;
    case 711u: goto L_0899697C;
    case 712u: goto L_08996990;
    case 713u: goto L_08996998;
    case 714u: goto L_089969A0;
    case 715u: goto L_089969B0;
    case 716u: goto L_089969C8;
    case 717u: goto L_089969D0;
    case 718u: goto L_089969E0;
    case 719u: goto L_089969E8;
    case 720u: goto L_089969F4;
    case 721u: goto L_089969FC;
    case 722u: goto L_08996A18;
    case 723u: goto L_08996A20;
    case 724u: goto L_08996A30;
    case 725u: goto L_08996A3C;
    case 726u: goto L_08996A5C;
    case 727u: goto L_08996A64;
    case 728u: goto L_08996A70;
    case 729u: goto L_08996A78;
    case 730u: goto L_08996A88;
    case 731u: goto L_08996A94;
    case 732u: goto L_08996AB4;
    case 733u: goto L_08996ABC;
    case 734u: goto L_08996ACC;
    case 735u: goto L_08996AE4;
    case 736u: goto L_08996AEC;
    case 737u: goto L_08996AF4;
    case 738u: goto L_08996AFC;
    case 739u: goto L_08996B20;
    case 740u: goto L_08996B28;
    case 741u: goto L_08996B34;
    case 742u: goto L_08996B3C;
    case 743u: goto L_08996B44;
    case 744u: goto L_08996B68;
    case 745u: goto L_08996B70;
    case 746u: goto L_08996B7C;
    case 747u: goto L_08996B84;
    case 748u: goto L_08996B8C;
    case 749u: goto L_08996BB0;
    case 750u: goto L_08996BB8;
    case 751u: goto L_08996BC0;
    case 752u: goto L_08996BCC;
    case 753u: goto L_08996BD4;
    case 754u: goto L_08996BF8;
    case 755u: goto L_08996C00;
    case 756u: goto L_08996C08;
    case 757u: goto L_08996C10;
    case 758u: goto L_08996C34;
    case 759u: goto L_08996C3C;
    case 760u: goto L_08996C44;
    case 761u: goto L_08996C4C;
    case 762u: goto L_08996C54;
    case 763u: goto L_08996C5C;
    case 764u: goto L_08996C6C;
    case 765u: goto L_08996C84;
    case 766u: goto L_08996C94;
    case 767u: goto L_08996C9C;
    case 768u: goto L_08996CAC;
    case 769u: goto L_08996CB4;
    case 770u: goto L_08996CC4;
    case 771u: goto L_08996CCC;
    case 772u: goto L_08996CDC;
    case 773u: goto L_08996CE4;
    case 774u: goto L_08996CF4;
    case 775u: goto L_08996CFC;
    case 776u: goto L_08996D0C;
    case 777u: goto L_08996D14;
    case 778u: goto L_08996D24;
    case 779u: goto L_08996D2C;
    case 780u: goto L_08996D3C;
    case 781u: goto L_08996D44;
    case 782u: goto L_08996D54;
    case 783u: goto L_08996D5C;
    case 784u: goto L_08996D68;
    case 785u: goto L_08996D70;
    case 786u: goto L_08996D80;
    case 787u: goto L_08996D98;
    case 788u: goto L_08996DA8;
    case 789u: goto L_08996DB0;
    case 790u: goto L_08996DC0;
    case 791u: goto L_08996DC8;
    case 792u: goto L_08996DD8;
    case 793u: goto L_08996DE0;
    case 794u: goto L_08996DF0;
    case 795u: goto L_08996DF8;
    case 796u: goto L_08996E08;
    case 797u: goto L_08996E10;
    case 798u: goto L_08996E20;
    case 799u: goto L_08996E28;
    case 800u: goto L_08996E38;
    case 801u: goto L_08996E40;
    case 802u: goto L_08996E50;
    case 803u: goto L_08996E58;
    case 804u: goto L_08996E68;
    case 805u: goto L_08996E70;
    case 806u: goto L_08996E74;
    case 807u: goto L_08996E7C;
    case 808u: goto L_08996E88;
    case 809u: goto L_08996E90;
    case 810u: goto L_08996EB4;
    case 811u: goto L_08996EBC;
    case 812u: goto L_08996EE0;
    case 813u: goto L_08996EE8;
    case 814u: goto L_08996EF4;
    case 815u: goto L_08996F00;
    case 816u: goto L_08996F08;
    case 817u: goto L_08996F2C;
    case 818u: goto L_08996F34;
    case 819u: goto L_08996F5C;
    case 820u: goto L_08996F64;
    case 821u: goto L_08996F70;
    case 822u: goto L_08996F7C;
    case 823u: goto L_08996F84;
    case 824u: goto L_08996F90;
    case 825u: goto L_08996FA0;
    case 826u: goto L_08996FA8;
    case 827u: goto L_08996FCC;
    case 828u: goto L_08996FD4;
    case 829u: goto L_08996FE4;
    case 830u: goto L_08996FFC;
    case 831u: goto L_08997004;
    case 832u: goto L_0899700C;
    case 833u: goto L_08997018;
    case 834u: goto L_08997030;
    case 835u: goto L_08997038;
    case 836u: goto L_08997048;
    case 837u: goto L_08997050;
    case 838u: goto L_08997058;
    case 839u: goto L_08997074;
    case 840u: goto L_0899707C;
    case 841u: goto L_0899708C;
    case 842u: goto L_08997090;
    case 843u: goto L_089970B0;
    case 844u: goto L_089970F0;
    case 845u: goto L_08997114;
    case 846u: goto L_0899711C;
    case 847u: goto L_08997124;
    case 848u: goto L_08997134;
    case 849u: goto L_08997148;
    case 850u: goto L_08997150;
    case 851u: goto L_08997164;
    case 852u: goto L_0899716C;
    case 853u: goto L_08997174;
    case 854u: goto L_08997184;
    case 855u: goto L_089971A0;
    case 856u: goto L_089971A8;
    case 857u: goto L_089971B0;
    case 858u: goto L_089971B8;
    case 859u: goto L_089971C0;
    case 860u: goto L_089971D4;
    case 861u: goto L_089971E0;
    case 862u: goto L_089971EC;
    case 863u: goto L_089971F4;
    case 864u: goto L_089971F8;
    case 865u: goto L_089971FC;
    case 866u: goto L_08997208;
    case 867u: goto L_08997210;
    case 868u: goto L_08997228;
    case 869u: goto L_08997230;
    case 870u: goto L_08997240;
    case 871u: goto L_08997250;
    case 872u: goto L_0899725C;
    case 873u: goto L_08997268;
    case 874u: goto L_08997270;
    case 875u: goto L_08997274;
    case 876u: goto L_08997278;
    case 877u: goto L_08997284;
    case 878u: goto L_0899728C;
    case 879u: goto L_08997298;
    case 880u: goto L_089972B8;
    case 881u: goto L_089972C0;
    case 882u: goto L_089972D4;
    case 883u: goto L_089972E0;
    case 884u: goto L_089972EC;
    case 885u: goto L_089972F4;
    case 886u: goto L_089972F8;
    case 887u: goto L_089972FC;
    case 888u: goto L_08997308;
    case 889u: goto L_08997310;
    case 890u: goto L_08997328;
    case 891u: goto L_08997330;
    case 892u: goto L_08997344;
    case 893u: goto L_08997354;
    case 894u: goto L_08997360;
    case 895u: goto L_0899736C;
    case 896u: goto L_08997374;
    case 897u: goto L_08997378;
    case 898u: goto L_0899737C;
    case 899u: goto L_08997388;
    case 900u: goto L_08997390;
    case 901u: goto L_0899739C;
    case 902u: goto L_089973BC;
    case 903u: goto L_089973C4;
    case 904u: goto L_089973D8;
    case 905u: goto L_089973E4;
    case 906u: goto L_089973F0;
    case 907u: goto L_089973F8;
    case 908u: goto L_089973FC;
    case 909u: goto L_08997400;
    case 910u: goto L_0899740C;
    case 911u: goto L_08997414;
    case 912u: goto L_0899742C;
    case 913u: goto L_08997434;
    case 914u: goto L_08997448;
    case 915u: goto L_08997458;
    case 916u: goto L_08997474;
    case 917u: goto L_08997480;
    case 918u: goto L_0899748C;
    case 919u: goto L_08997498;
    case 920u: goto L_089974A4;
    case 921u: goto L_089974B0;
    case 922u: goto L_089974B8;
    case 923u: goto L_089974BC;
    case 924u: goto L_089974C0;
    case 925u: goto L_089974CC;
    case 926u: goto L_089974D4;
    case 927u: goto L_089974F4;
    case 928u: goto L_089974FC;
    case 929u: goto L_08997508;
    case 930u: goto L_08997514;
    case 931u: goto L_08997520;
    case 932u: goto L_08997528;
    case 933u: goto L_0899752C;
    case 934u: goto L_08997530;
    case 935u: goto L_0899753C;
    case 936u: goto L_08997544;
    case 937u: goto L_08997564;
    case 938u: goto L_08997578;
    case 939u: goto L_08997584;
    case 940u: goto L_08997594;
    case 941u: goto L_089975A4;
    case 942u: goto L_089975AC;
    case 943u: goto L_089975B4;
    case 944u: goto L_089975BC;
    case 945u: goto L_089975C4;
    case 946u: goto L_089975DC;
    case 947u: goto L_089975E4;
    case 948u: goto L_089975F8;
    case 949u: goto L_0899760C;
    case 950u: goto L_08997614;
    case 951u: goto L_0899762C;
    case 952u: goto L_08997634;
    case 953u: goto L_08997648;
    case 954u: goto L_0899765C;
    case 955u: goto L_08997664;
    case 956u: goto L_0899767C;
    case 957u: goto L_08997684;
    case 958u: goto L_08997694;
    case 959u: goto L_089976A0;
    case 960u: goto L_089976AC;
    case 961u: goto L_089976B8;
    case 962u: goto L_089976CC;
    case 963u: goto L_089976D4;
    case 964u: goto L_089976E8;
    case 965u: goto L_089976EC;
    case 966u: goto L_089976F4;
    case 967u: goto L_08997700;
    case 968u: goto L_08997708;
    case 969u: goto L_0899771C;
    case 970u: goto L_08997730;
    case 971u: goto L_0899773C;
    case 972u: goto L_0899774C;
    case 973u: goto L_08997758;
    case 974u: goto L_08997764;
    case 975u: goto L_08997770;
    case 976u: goto L_0899777C;
    case 977u: goto L_08997784;
    case 978u: goto L_08997788;
    case 979u: goto L_08997790;
    case 980u: goto L_08997798;
    case 981u: goto L_089977A4;
    case 982u: goto L_089977AC;
    case 983u: goto L_089977B8;
    case 984u: goto L_089977C0;
    case 985u: goto L_089977CC;
    case 986u: goto L_089977D8;
    case 987u: goto L_089977E4;
    case 988u: goto L_089977EC;
    case 989u: goto L_089977F0;
    case 990u: goto L_089977F8;
    case 991u: goto L_08997800;
    case 992u: goto L_0899780C;
    case 993u: goto L_08997814;
    case 994u: goto L_08997820;
    case 995u: goto L_08997854;
    case 996u: goto L_08997934;
    case 997u: goto L_0899793C;
    case 998u: goto L_08997950;
    case 999u: goto L_08997964;
    case 1000u: goto L_08997980;
    case 1001u: goto L_08997994;
    case 1002u: goto L_089979D0;
    case 1003u: goto L_089979E8;
    case 1004u: goto L_089979F0;
    case 1005u: goto L_089979F4;
    case 1006u: goto L_08997A1C;
    case 1007u: goto L_08997A2C;
    case 1008u: goto L_08997A74;
    case 1009u: goto L_08997B70;
    case 1010u: goto L_08997B78;
    case 1011u: goto L_08997B8C;
    case 1012u: goto L_08997BA0;
    case 1013u: goto L_08997BBC;
    case 1014u: goto L_08997BD0;
    case 1015u: goto L_08997C0C;
    case 1016u: goto L_08997C24;
    case 1017u: goto L_08997C2C;
    case 1018u: goto L_08997C30;
    case 1019u: goto L_08997C58;
    case 1020u: goto L_08997C68;
    case 1021u: goto L_08997C78;
    case 1022u: goto L_08997CC0;
    case 1023u: goto L_08997DBC;
    case 1024u: goto L_08997DC4;
    case 1025u: goto L_08997DD8;
    case 1026u: goto L_08997DEC;
    case 1027u: goto L_08997E08;
    case 1028u: goto L_08997E1C;
    case 1029u: goto L_08997E58;
    case 1030u: goto L_08997E70;
    case 1031u: goto L_08997E78;
    case 1032u: goto L_08997E7C;
    case 1033u: goto L_08997EA4;
    case 1034u: goto L_08997EB4;
    case 1035u: goto L_08997EC4;
    case 1036u: goto L_08997F0C;
    case 1037u: goto L_08997F38;
    case 1038u: goto L_08997F48;
    case 1039u: goto L_08997F5C;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08994000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8336)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0899401C;
      }
      goto L_08994010;
    }
L_08994010:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_0899401C;
L_0899401C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15140));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0899403Cu);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_0899403C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994044;
    }
L_08994044:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08994048;
L_08994048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089940A4;
      }
      goto L_08994054;
    }
L_08994054:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089940A0;
      }
      goto L_0899405C;
    }
L_0899405C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8340)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08994078;
      }
      goto L_0899406C;
    }
L_0899406C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08994078;
L_08994078:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15132));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994098u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08994098:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089940A0;
    }
L_089940A0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_089940A4;
L_089940A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089940B8;
      }
      goto L_089940B0;
    }
L_089940B0:
    ctx.gpr[31] = (0x089940B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x089940B8u) goto L_089940B8;
    return;
L_089940B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8344)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08994108;
      }
      goto L_089940CC;
    }
L_089940CC:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089940DC;
      }
      goto L_089940D4;
    }
L_089940D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994108;
      }
      goto L_089940DC;
    }
L_089940DC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15124));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994100u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08994100:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994108;
    }
L_08994108:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8344)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08994168;
      }
      goto L_08994114;
    }
L_08994114:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8344)));
        goto L_08994124;
    }
    goto L_0899411C;
L_0899411C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994168;
      }
      goto L_08994124;
    }
L_08994124:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15116));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[10] = (ctx.lo);
    ctx.gpr[31] = (0x08994160u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[10]);
    goto L_089970B0;
L_08994160:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994168;
    }
L_08994168:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8345)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089941C8;
      }
      goto L_08994174;
    }
L_08994174:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8345)));
        goto L_08994184;
    }
    goto L_0899417C;
L_0899417C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089941C8;
      }
      goto L_08994184;
    }
L_08994184:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15108));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[10] = (ctx.lo);
    ctx.gpr[31] = (0x089941C0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[10]);
    goto L_089970B0;
L_089941C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089941C8;
    }
L_089941C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8346)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08994228;
      }
      goto L_089941D4;
    }
L_089941D4:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8346)));
        goto L_089941E4;
    }
    goto L_089941DC;
L_089941DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994228;
      }
      goto L_089941E4;
    }
L_089941E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15100));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[10] = (ctx.lo);
    ctx.gpr[31] = (0x08994220u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[10]);
    goto L_089970B0;
L_08994220:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994228;
    }
L_08994228:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8347)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08994288;
      }
      goto L_08994234;
    }
L_08994234:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8347)));
        goto L_08994244;
    }
    goto L_0899423C;
L_0899423C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994288;
      }
      goto L_08994244;
    }
L_08994244:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15092));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[10] = (ctx.lo);
    ctx.gpr[31] = (0x08994280u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[10]);
    goto L_089970B0;
L_08994280:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994288;
    }
L_08994288:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8216)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8212)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089942F4;
      }
      goto L_0899429C;
    }
L_0899429C:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8212)));
        goto L_089942AC;
    }
    goto L_089942A4;
L_089942A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089942F4;
      }
      goto L_089942AC;
    }
L_089942AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8216)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const std::uint32_t dividend = ctx.gpr[6]; const std::uint32_t divisor = ctx.gpr[4]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15084));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[10] = (ctx.lo);
    ctx.gpr[31] = (0x089942ECu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[10]);
    goto L_089970B0;
L_089942EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089942F4;
    }
L_089942F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8220)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08994360;
      }
      goto L_08994308;
    }
L_08994308:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8220)));
        goto L_08994318;
    }
    goto L_08994310;
L_08994310:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994360;
      }
      goto L_08994318;
    }
L_08994318:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8224)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const std::uint32_t dividend = ctx.gpr[6]; const std::uint32_t divisor = ctx.gpr[4]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15076));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[10] = (ctx.lo);
    ctx.gpr[31] = (0x08994358u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[10]);
    goto L_089970B0;
L_08994358:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994360;
    }
L_08994360:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08994470;
      }
      goto L_08994370;
    }
L_08994370:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15068));
    ctx.gpr[31] = (0x08994380u);
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08994380u) goto L_08994380;
    return;
L_08994380:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[28]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8192)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089943A4;
      }
      goto L_08994390;
    }
L_08994390:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[31] = (0x0899439Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15056));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0899439Cu) goto L_0899439C;
    return;
L_0899439C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089943BC;
      }
      goto L_089943A4;
    }
L_089943A4:
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[28]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(8192)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15048));
    ctx.gpr[31] = (0x089943BCu);
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089943BCu) goto L_089943BC;
    return;
L_089943BC:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089943FC;
      }
      goto L_089943C4;
    }
L_089943C4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089943E4;
      }
      goto L_089943D0;
    }
L_089943D0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994420;
      }
      goto L_089943DC;
    }
L_089943DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899445C;
      }
      goto L_089943E4;
    }
L_089943E4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15036));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[31] = (0x089943F4u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x089943F4u) goto L_089943F4;
    return;
L_089943F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089943FC;
    }
L_089943FC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994418u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08994418:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994420;
    }
L_08994420:
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15028));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(100));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994454u);
    ctx.gpr[9] = (0u | 8u);
    goto L_089970B0;
L_08994454:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899445C;
    }
L_0899445C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08994370;
      }
      goto L_08994470;
    }
L_08994470:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899448C;
      }
      goto L_08994478;
    }
L_08994478:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8188)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089944C0;
      }
      goto L_08994484;
    }
L_08994484:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994504;
      }
      goto L_0899448C;
    }
L_0899448C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9408)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9412)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15020));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(104));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(108));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089944B8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089944B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089944C0;
    }
L_089944C0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089944D0;
      }
      goto L_089944C8;
    }
L_089944C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994504;
      }
      goto L_089944D0;
    }
L_089944D0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8188)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8190)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15012));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(116));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089944FCu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089944FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994504;
    }
L_08994504:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089945C4;
      }
      goto L_08994510;
    }
L_08994510:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899452C;
      }
      goto L_08994518;
    }
L_08994518:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994558;
      }
      goto L_08994524;
    }
L_08994524:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994584;
      }
      goto L_0899452C;
    }
L_0899452C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9332)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15004));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994550u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994550:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994558;
    }
L_08994558:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9416)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14996));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(124));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0899457Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_0899457C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994584;
    }
L_08994584:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994598;
      }
      goto L_08994590;
    }
L_08994590:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089945C4;
      }
      goto L_08994598;
    }
L_08994598:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9336)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14988));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089945BCu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089945BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089945C4;
    }
L_089945C4:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089945E0;
      }
      goto L_089945CC;
    }
L_089945CC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899460C;
      }
      goto L_089945D8;
    }
L_089945D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994638;
      }
      goto L_089945E0;
    }
L_089945E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9340)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14980));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(132));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994604u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994604:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899460C;
    }
L_0899460C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14972));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(136));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994630u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994630:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994638;
    }
L_08994638:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994658;
      }
      goto L_08994644;
    }
L_08994644:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994684;
      }
      goto L_08994650;
    }
L_08994650:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089946B0;
      }
      goto L_08994658;
    }
L_08994658:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9352)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14964));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(140));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0899467Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_0899467C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994684;
    }
L_08994684:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7912)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14956));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089946A8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089946A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089946B0;
    }
L_089946B0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089946D0;
      }
      goto L_089946BC;
    }
L_089946BC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089946FC;
      }
      goto L_089946C8;
    }
L_089946C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994728;
      }
      goto L_089946D0;
    }
L_089946D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9364)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14948));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(148));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089946F4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089946F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089946FC;
    }
L_089946FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9368)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14940));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(152));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994720u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994720:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994728;
    }
L_08994728:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994748;
      }
      goto L_08994734;
    }
L_08994734:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994774;
      }
      goto L_08994740;
    }
L_08994740:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089947A0;
      }
      goto L_08994748;
    }
L_08994748:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9068)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14932));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(156));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0899476Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_0899476C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994774;
    }
L_08994774:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9064)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14924));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994798u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994798:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089947A0;
    }
L_089947A0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089947C4;
      }
      goto L_089947AC;
    }
L_089947AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15220)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8944)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089947F0;
      }
      goto L_089947BC;
    }
L_089947BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994838;
      }
      goto L_089947C4;
    }
L_089947C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8708)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14916));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(164));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089947E8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089947E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089947F0;
    }
L_089947F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8944)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(80));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-15220), ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0899481C;
      }
      goto L_08994810;
    }
L_08994810:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_0899481C;
L_0899481C:
    ctx.gpr[4] = (17279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 28836u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-15216), ctx.gpr[4]);
    goto L_08994838;
L_08994838:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15216)));
        goto L_08994848;
    }
    goto L_08994840;
L_08994840:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994878;
      }
      goto L_08994848;
    }
L_08994848:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(168));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (0u | 3u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14908));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994870u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994870:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994878;
    }
L_08994878:
    ctx.gpr[6] = (0u | 7u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089948F0;
      }
      goto L_0899488C;
    }
L_0899488C:
    ctx.gpr[7] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[7] = (0u | 9u);
      if (branch_taken) {
          goto L_089948A8;
      }
      goto L_08994898;
    }
L_08994898:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[7] = (0u | 12u);
      if (branch_taken) {
          goto L_089948A8;
      }
      goto L_089948A0;
    }
L_089948A0:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_089948E0;
      }
      goto L_089948A8;
    }
L_089948A8:
    ctx.gpr[8] = (2279u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(18448));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089948E0;
      }
      goto L_089948C8;
    }
L_089948C8:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(18448));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_089948E0;
L_089948E0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899488C;
      }
      goto L_089948F0;
    }
L_089948F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08994A04;
      }
      goto L_089948F8;
    }
L_089948F8:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994A00;
      }
      goto L_08994900;
    }
L_08994900:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7));
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_08994910;
    }
L_08994910:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3984)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08994928:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14892));
    ctx.gpr[31] = (0x08994938u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08994938u) goto L_08994938;
    return;
L_08994938:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_08994940;
    }
L_08994940:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14884));
    ctx.gpr[31] = (0x08994950u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08994950u) goto L_08994950;
    return;
L_08994950:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_08994958;
    }
L_08994958:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14876));
    ctx.gpr[31] = (0x08994968u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08994968u) goto L_08994968;
    return;
L_08994968:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_08994970;
    }
L_08994970:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14868));
    ctx.gpr[31] = (0x08994980u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08994980u) goto L_08994980;
    return;
L_08994980:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_08994988;
    }
L_08994988:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14860));
    ctx.gpr[31] = (0x08994998u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08994998u) goto L_08994998;
    return;
L_08994998:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_089949A0;
    }
L_089949A0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14852));
    ctx.gpr[31] = (0x089949B0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x089949B0u) goto L_089949B0;
    return;
L_089949B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_089949B8;
    }
L_089949B8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14844));
    ctx.gpr[31] = (0x089949C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x089949C8u) goto L_089949C8;
    return;
L_089949C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_089949D0;
    }
L_089949D0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14836));
    ctx.gpr[31] = (0x089949E0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x089949E0u) goto L_089949E0;
    return;
L_089949E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089949F8;
      }
      goto L_089949E8;
    }
L_089949E8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14900));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14828));
    ctx.gpr[31] = (0x089949F8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x089949F8u) goto L_089949F8;
    return;
L_089949F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994A00;
    }
L_08994A00:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08994A04;
L_08994A04:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (2279u << 16u);
      if (branch_taken) {
          goto L_08994A20;
      }
      goto L_08994A0C;
    }
L_08994A0C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994A60;
      }
      goto L_08994A18;
    }
L_08994A18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994A94;
      }
      goto L_08994A20;
    }
L_08994A20:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18448));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14820));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(172));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994A58u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994A58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994A60;
    }
L_08994A60:
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18448));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14812));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994A8Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994A8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994A94;
    }
L_08994A94:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994AB4;
      }
      goto L_08994AA0;
    }
L_08994AA0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994AE0;
      }
      goto L_08994AAC;
    }
L_08994AAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994B0C;
      }
      goto L_08994AB4;
    }
L_08994AB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9356)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14804));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(180));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994AD8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994AD8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994AE0;
    }
L_08994AE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9348)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14796));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(184));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994B04u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994B04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994B0C;
    }
L_08994B0C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994B2C;
      }
      goto L_08994B18;
    }
L_08994B18:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08994B58;
      }
      goto L_08994B24;
    }
L_08994B24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994BBC;
      }
      goto L_08994B2C;
    }
L_08994B2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9360)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14788));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(188));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994B50u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994B50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994B58;
    }
L_08994B58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9348)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08994B94;
      }
      goto L_08994B64;
    }
L_08994B64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9360)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9348)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08994B94;
L_08994B94:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14780));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08994BB4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08994BB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994BBC;
    }
L_08994BBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08994BD8;
      }
      goto L_08994BC8;
    }
L_08994BC8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x08994BD8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08994BD8u) goto L_08994BD8;
    return;
L_08994BD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995064;
      }
      goto L_08994BE8;
    }
L_08994BE8:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08994E38;
      }
      goto L_08994BF4;
    }
L_08994BF4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08994E38;
      }
      goto L_08994BFC;
    }
L_08994BFC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08994E38;
      }
      goto L_08994C04;
    }
L_08994C04:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08994E38;
      }
      goto L_08994C0C;
    }
L_08994C0C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (17616u << 16u);
      if (branch_taken) {
          goto L_08994C2C;
      }
      goto L_08994C14;
    }
L_08994C14:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (17616u << 16u);
      if (branch_taken) {
          goto L_08994C64;
      }
      goto L_08994C20;
    }
L_08994C20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994C9C;
      }
      goto L_08994C28;
    }
L_08994C28:
    ctx.gpr[4] = (17616u << 16u);
    goto L_08994C2C;
L_08994C2C:
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9116)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14772));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(196));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994C5Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994C5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994C64;
    }
L_08994C64:
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9112)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14764));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(200));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994C94u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994C94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994C9C;
    }
L_08994C9C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (17616u << 16u);
      if (branch_taken) {
          goto L_08994CC0;
      }
      goto L_08994CA8;
    }
L_08994CA8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (17616u << 16u);
      if (branch_taken) {
          goto L_08994CF8;
      }
      goto L_08994CB4;
    }
L_08994CB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994D30;
      }
      goto L_08994CBC;
    }
L_08994CBC:
    ctx.gpr[4] = (17616u << 16u);
    goto L_08994CC0;
L_08994CC0:
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9100)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14756));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(204));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994CF0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994CF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994CF8;
    }
L_08994CF8:
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9104)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14748));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994D28u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994D28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994D30;
    }
L_08994D30:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (17616u << 16u);
      if (branch_taken) {
          goto L_08994D54;
      }
      goto L_08994D3C;
    }
L_08994D3C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (17616u << 16u);
      if (branch_taken) {
          goto L_08994D8C;
      }
      goto L_08994D48;
    }
L_08994D48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994DC4;
      }
      goto L_08994D50;
    }
L_08994D50:
    ctx.gpr[4] = (17616u << 16u);
    goto L_08994D54;
L_08994D54:
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9108)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14740));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(212));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994D84u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994D84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994D8C;
    }
L_08994D8C:
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9096)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14732));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(216));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994DBCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994DBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994DC4;
    }
L_08994DC4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9116)));
        goto L_08994DD8;
    }
    goto L_08994DD0;
L_08994DD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995064;
      }
      goto L_08994DD8;
    }
L_08994DD8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9112)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9100)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9108)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9096)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9104)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[4] = (17616u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[16];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[17];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14724));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(220));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08994E30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08994E30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994E38;
    }
L_08994E38:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9116)));
        goto L_08994E58;
    }
    goto L_08994E40;
L_08994E40:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9112)));
        goto L_08994E90;
    }
    goto L_08994E4C;
L_08994E4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994EC8;
      }
      goto L_08994E54;
    }
L_08994E54:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9116)));
    goto L_08994E58;
L_08994E58:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14716));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08994E88u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_08994E88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994E90;
    }
L_08994E90:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14708));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(228));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08994EC0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_08994EC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994EC8;
    }
L_08994EC8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9100)));
        goto L_08994EEC;
    }
    goto L_08994ED4;
L_08994ED4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9104)));
        goto L_08994F24;
    }
    goto L_08994EE0;
L_08994EE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994F5C;
      }
      goto L_08994EE8;
    }
L_08994EE8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9100)));
    goto L_08994EEC;
L_08994EEC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14700));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(232));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08994F1Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_08994F1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994F24;
    }
L_08994F24:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14692));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(236));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08994F54u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_08994F54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994F5C;
    }
L_08994F5C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9108)));
        goto L_08994F80;
    }
    goto L_08994F68;
L_08994F68:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9096)));
        goto L_08994FB8;
    }
    goto L_08994F74;
L_08994F74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08994FF0;
      }
      goto L_08994F7C;
    }
L_08994F7C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9108)));
    goto L_08994F80;
L_08994F80:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14684));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08994FB0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_08994FB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994FB8;
    }
L_08994FB8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14676));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(244));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08994FE8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_08994FE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08994FF0;
    }
L_08994FF0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9116)));
        goto L_08995004;
    }
    goto L_08994FFC;
L_08994FFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995064;
      }
      goto L_08995004;
    }
L_08995004:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9112)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9100)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9108)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9096)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9104)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14668));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (0u | 1u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[16];
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[17];
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[31] = (0x0899505Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_0899505C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995064;
    }
L_08995064:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8120)));
        goto L_08995084;
    }
    goto L_0899506C;
L_0899506C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8124)));
        goto L_089950BC;
    }
    goto L_08995078;
L_08995078:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089950F4;
      }
      goto L_08995080;
    }
L_08995080:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8120)));
    goto L_08995084;
L_08995084:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14660));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(252));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089950B4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_089950B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089950BC;
    }
L_089950BC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14652));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089950ECu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089970B0;
L_089950EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089950F4;
    }
L_089950F4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995114;
      }
      goto L_08995100;
    }
L_08995100:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995140;
      }
      goto L_0899510C;
    }
L_0899510C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899516C;
      }
      goto L_08995114;
    }
L_08995114:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8128)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14644));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(260));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995138u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995138:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995140;
    }
L_08995140:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8132)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14636));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995164u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995164:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899516C;
    }
L_0899516C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14628));
      if (branch_taken) {
          goto L_089951AC;
      }
      goto L_08995178;
    }
L_08995178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8136)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(12) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089956DC;
      }
      goto L_0899518C;
    }
L_0899518C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8136)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3944)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089951AC:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089951C4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089951C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089951CC;
    }
L_089951CC:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08995230;
      }
      goto L_089951D4;
    }
L_089951D4:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08995210;
      }
      goto L_089951E8;
    }
L_089951E8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089951F4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089951F4u) goto L_089951F4;
    return;
L_089951F4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899520C;
      }
      goto L_08995200;
    }
L_08995200:
    ctx.gpr[31] = (0x08995208u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08995208u) goto L_08995208;
    return;
L_08995208:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0899520C;
L_0899520C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08995210;
L_08995210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0899521Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14620));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0899521Cu) goto L_0899521C;
    return;
L_0899521C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08995228u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08995228u) goto L_08995228;
    return;
L_08995228:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995230;
    }
L_08995230:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_08995238;
    }
L_08995238:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_0899529C;
      }
      goto L_08995240;
    }
L_08995240:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_0899527C;
      }
      goto L_08995254;
    }
L_08995254:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08995260u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08995260u) goto L_08995260;
    return;
L_08995260:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995278;
      }
      goto L_0899526C;
    }
L_0899526C:
    ctx.gpr[31] = (0x08995274u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08995274u) goto L_08995274;
    return;
L_08995274:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08995278;
L_08995278:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_0899527C;
L_0899527C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08995288u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14612));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08995288u) goto L_08995288;
    return;
L_08995288:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08995294u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08995294u) goto L_08995294;
    return;
L_08995294:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899529C;
    }
L_0899529C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_089952A4;
    }
L_089952A4:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08995308;
      }
      goto L_089952AC;
    }
L_089952AC:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_089952E8;
      }
      goto L_089952C0;
    }
L_089952C0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089952CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089952CCu) goto L_089952CC;
    return;
L_089952CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089952E4;
      }
      goto L_089952D8;
    }
L_089952D8:
    ctx.gpr[31] = (0x089952E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089952E0u) goto L_089952E0;
    return;
L_089952E0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089952E4;
L_089952E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089952E8;
L_089952E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089952F4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14604));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089952F4u) goto L_089952F4;
    return;
L_089952F4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08995300u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08995300u) goto L_08995300;
    return;
L_08995300:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995308;
    }
L_08995308:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_08995310;
    }
L_08995310:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08995374;
      }
      goto L_08995318;
    }
L_08995318:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08995354;
      }
      goto L_0899532C;
    }
L_0899532C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08995338u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08995338u) goto L_08995338;
    return;
L_08995338:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995350;
      }
      goto L_08995344;
    }
L_08995344:
    ctx.gpr[31] = (0x0899534Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0899534Cu) goto L_0899534C;
    return;
L_0899534C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08995350;
L_08995350:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08995354;
L_08995354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08995360u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14596));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08995360u) goto L_08995360;
    return;
L_08995360:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0899536Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x0899536Cu) goto L_0899536C;
    return;
L_0899536C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995374;
    }
L_08995374:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_0899537C;
    }
L_0899537C:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_089953E0;
      }
      goto L_08995384;
    }
L_08995384:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_089953C0;
      }
      goto L_08995398;
    }
L_08995398:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089953A4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089953A4u) goto L_089953A4;
    return;
L_089953A4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089953BC;
      }
      goto L_089953B0;
    }
L_089953B0:
    ctx.gpr[31] = (0x089953B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089953B8u) goto L_089953B8;
    return;
L_089953B8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089953BC;
L_089953BC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089953C0;
L_089953C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089953CCu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14588));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089953CCu) goto L_089953CC;
    return;
L_089953CC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089953D8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x089953D8u) goto L_089953D8;
    return;
L_089953D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089953E0;
    }
L_089953E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_089953E8;
    }
L_089953E8:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_0899544C;
      }
      goto L_089953F0;
    }
L_089953F0:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_0899542C;
      }
      goto L_08995404;
    }
L_08995404:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08995410u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08995410u) goto L_08995410;
    return;
L_08995410:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995428;
      }
      goto L_0899541C;
    }
L_0899541C:
    ctx.gpr[31] = (0x08995424u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08995424u) goto L_08995424;
    return;
L_08995424:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08995428;
L_08995428:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_0899542C;
L_0899542C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08995438u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14580));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08995438u) goto L_08995438;
    return;
L_08995438:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08995444u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08995444u) goto L_08995444;
    return;
L_08995444:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899544C;
    }
L_0899544C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_08995454;
    }
L_08995454:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_089954B8;
      }
      goto L_0899545C;
    }
L_0899545C:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08995498;
      }
      goto L_08995470;
    }
L_08995470:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0899547Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0899547Cu) goto L_0899547C;
    return;
L_0899547C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995494;
      }
      goto L_08995488;
    }
L_08995488:
    ctx.gpr[31] = (0x08995490u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08995490u) goto L_08995490;
    return;
L_08995490:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08995494;
L_08995494:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08995498;
L_08995498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089954A4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14572));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089954A4u) goto L_089954A4;
    return;
L_089954A4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089954B0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x089954B0u) goto L_089954B0;
    return;
L_089954B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089954B8;
    }
L_089954B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_089954C0;
    }
L_089954C0:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08995524;
      }
      goto L_089954C8;
    }
L_089954C8:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08995504;
      }
      goto L_089954DC;
    }
L_089954DC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089954E8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089954E8u) goto L_089954E8;
    return;
L_089954E8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995500;
      }
      goto L_089954F4;
    }
L_089954F4:
    ctx.gpr[31] = (0x089954FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089954FCu) goto L_089954FC;
    return;
L_089954FC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08995500;
L_08995500:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08995504;
L_08995504:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08995510u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14564));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08995510u) goto L_08995510;
    return;
L_08995510:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0899551Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x0899551Cu) goto L_0899551C;
    return;
L_0899551C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995524;
    }
L_08995524:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_0899552C;
    }
L_0899552C:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08995590;
      }
      goto L_08995534;
    }
L_08995534:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08995570;
      }
      goto L_08995548;
    }
L_08995548:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08995554u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08995554u) goto L_08995554;
    return;
L_08995554:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899556C;
      }
      goto L_08995560;
    }
L_08995560:
    ctx.gpr[31] = (0x08995568u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08995568u) goto L_08995568;
    return;
L_08995568:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0899556C;
L_0899556C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08995570;
L_08995570:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0899557Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14556));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0899557Cu) goto L_0899557C;
    return;
L_0899557C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08995588u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08995588u) goto L_08995588;
    return;
L_08995588:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995590;
    }
L_08995590:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_08995598;
    }
L_08995598:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_089955FC;
      }
      goto L_089955A0;
    }
L_089955A0:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_089955DC;
      }
      goto L_089955B4;
    }
L_089955B4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089955C0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089955C0u) goto L_089955C0;
    return;
L_089955C0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089955D8;
      }
      goto L_089955CC;
    }
L_089955CC:
    ctx.gpr[31] = (0x089955D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089955D4u) goto L_089955D4;
    return;
L_089955D4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089955D8;
L_089955D8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089955DC;
L_089955DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089955E8u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14548));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089955E8u) goto L_089955E8;
    return;
L_089955E8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089955F4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x089955F4u) goto L_089955F4;
    return;
L_089955F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089955FC;
    }
L_089955FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_08995604;
    }
L_08995604:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08995668;
      }
      goto L_0899560C;
    }
L_0899560C:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08995648;
      }
      goto L_08995620;
    }
L_08995620:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0899562Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0899562Cu) goto L_0899562C;
    return;
L_0899562C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995644;
      }
      goto L_08995638;
    }
L_08995638:
    ctx.gpr[31] = (0x08995640u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08995640u) goto L_08995640;
    return;
L_08995640:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08995644;
L_08995644:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08995648;
L_08995648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08995654u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14540));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08995654u) goto L_08995654;
    return;
L_08995654:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08995660u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08995660u) goto L_08995660;
    return;
L_08995660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995668;
    }
L_08995668:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_08995670;
    }
L_08995670:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_089956D4;
      }
      goto L_08995678;
    }
L_08995678:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_089956B4;
      }
      goto L_0899568C;
    }
L_0899568C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08995698u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08995698u) goto L_08995698;
    return;
L_08995698:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089956B0;
      }
      goto L_089956A4;
    }
L_089956A4:
    ctx.gpr[31] = (0x089956ACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089956ACu) goto L_089956AC;
    return;
L_089956AC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089956B0;
L_089956B0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089956B4;
L_089956B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089956C0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14532));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089956C0u) goto L_089956C0;
    return;
L_089956C0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089956CCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x089956CCu) goto L_089956CC;
    return;
L_089956CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089956D4;
    }
L_089956D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995744;
      }
      goto L_089956DC;
    }
L_089956DC:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08995740;
      }
      goto L_089956E4;
    }
L_089956E4:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-7184), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[16] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08995720;
      }
      goto L_089956F8;
    }
L_089956F8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08995704u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08995704u) goto L_08995704;
    return;
L_08995704:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899571C;
      }
      goto L_08995710;
    }
L_08995710:
    ctx.gpr[31] = (0x08995718u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08995718u) goto L_08995718;
    return;
L_08995718:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_0899571C;
L_0899571C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08995720;
L_08995720:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0899572Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14524));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0899572Cu) goto L_0899572C;
    return;
L_0899572C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08995738u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08995738u) goto L_08995738;
    return;
L_08995738:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995740;
    }
L_08995740:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08995744;
L_08995744:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995760;
      }
      goto L_0899574C;
    }
L_0899574C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995794;
      }
      goto L_08995758;
    }
L_08995758:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089957C0;
      }
      goto L_08995760;
    }
L_08995760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8140)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8144)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14516));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(268));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0899578Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_0899578C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995794;
    }
L_08995794:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9080)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14508));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(276));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089957B8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089957B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089957C0;
    }
L_089957C0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089957E0;
      }
      goto L_089957CC;
    }
L_089957CC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899580C;
      }
      goto L_089957D8;
    }
L_089957D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08995838;
      }
      goto L_089957E0;
    }
L_089957E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9084)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14500));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(280));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995804u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995804:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899580C;
    }
L_0899580C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9088)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14492));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(284));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995830u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995830:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995838;
    }
L_08995838:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995858;
      }
      goto L_08995844;
    }
L_08995844:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995884;
      }
      goto L_08995850;
    }
L_08995850:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089958B0;
      }
      goto L_08995858;
    }
L_08995858:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9092)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14484));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0899587Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_0899587C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995884;
    }
L_08995884:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8176)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14476));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089958A8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089958A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089958B0;
    }
L_089958B0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089958D0;
      }
      goto L_089958BC;
    }
L_089958BC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089958FC;
      }
      goto L_089958C8;
    }
L_089958C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08995928;
      }
      goto L_089958D0;
    }
L_089958D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9072)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14468));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(296));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089958F4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089958F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089958FC;
    }
L_089958FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9076)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14460));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(300));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995920u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995920:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995928;
    }
L_08995928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9384)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995970;
      }
      goto L_08995934;
    }
L_08995934:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995944;
      }
      goto L_0899593C;
    }
L_0899593C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995970;
      }
      goto L_08995944;
    }
L_08995944:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9384)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14452));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995968u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995968:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995970;
    }
L_08995970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9392)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089959B8;
      }
      goto L_0899597C;
    }
L_0899597C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899598C;
      }
      goto L_08995984;
    }
L_08995984:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089959B8;
      }
      goto L_0899598C;
    }
L_0899598C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9392)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14444));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(308));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089959B0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089959B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089959B8;
    }
L_089959B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8148)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995A00;
      }
      goto L_089959C4;
    }
L_089959C4:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089959D4;
      }
      goto L_089959CC;
    }
L_089959CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995A00;
      }
      goto L_089959D4;
    }
L_089959D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8148)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14436));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(312));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089959F8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089959F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995A00;
    }
L_08995A00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8152)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995A4C;
      }
      goto L_08995A0C;
    }
L_08995A0C:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8152)));
        goto L_08995A1C;
    }
    goto L_08995A14;
L_08995A14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995A4C;
      }
      goto L_08995A1C;
    }
L_08995A1C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(316));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (0u | 3u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14428));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08995A44u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08995A44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995A4C;
    }
L_08995A4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9380)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995A94;
      }
      goto L_08995A58;
    }
L_08995A58:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995A68;
      }
      goto L_08995A60;
    }
L_08995A60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995A94;
      }
      goto L_08995A68;
    }
L_08995A68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9380)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14420));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995A8Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995A8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995A94;
    }
L_08995A94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9396)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995ADC;
      }
      goto L_08995AA0;
    }
L_08995AA0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995AB0;
      }
      goto L_08995AA8;
    }
L_08995AA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995ADC;
      }
      goto L_08995AB0;
    }
L_08995AB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9396)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14412));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(324));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995AD4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995AD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995ADC;
    }
L_08995ADC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9388)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995B24;
      }
      goto L_08995AE8;
    }
L_08995AE8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995AF8;
      }
      goto L_08995AF0;
    }
L_08995AF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995B24;
      }
      goto L_08995AF8;
    }
L_08995AF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9388)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14404));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(328));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995B1Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995B1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995B24;
    }
L_08995B24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9400)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995B6C;
      }
      goto L_08995B30;
    }
L_08995B30:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995B40;
      }
      goto L_08995B38;
    }
L_08995B38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995B6C;
      }
      goto L_08995B40;
    }
L_08995B40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9400)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14396));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(332));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995B64u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995B64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995B6C;
    }
L_08995B6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8180)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995BBC;
      }
      goto L_08995B78;
    }
L_08995B78:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995B88;
      }
      goto L_08995B80;
    }
L_08995B80:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995BBC;
      }
      goto L_08995B88;
    }
L_08995B88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8180)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8184)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(340), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14388));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(340));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995BB4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995BB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995BBC;
    }
L_08995BBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8228)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995C08;
      }
      goto L_08995BC8;
    }
L_08995BC8:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8228)));
        goto L_08995BD8;
    }
    goto L_08995BD0;
L_08995BD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995C08;
      }
      goto L_08995BD8;
    }
L_08995BD8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(344));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (0u | 3u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14380));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08995C00u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08995C00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995C08;
    }
L_08995C08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8232)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995C6C;
      }
      goto L_08995C20;
    }
L_08995C20:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995C30;
      }
      goto L_08995C28;
    }
L_08995C28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995C6C;
      }
      goto L_08995C30;
    }
L_08995C30:
    ctx.gpr[31] = (0x08995C38u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8232)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08995C38u) goto L_08995C38;
    return;
L_08995C38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8232)));
    ctx.gpr[31] = (0x08995C44u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(348), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08995C44u) goto L_08995C44;
    return;
L_08995C44:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14372));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(348));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08995C64u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995C64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995C6C;
    }
L_08995C6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8236)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995CD0;
      }
      goto L_08995C84;
    }
L_08995C84:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995C94;
      }
      goto L_08995C8C;
    }
L_08995C8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995CD0;
      }
      goto L_08995C94;
    }
L_08995C94:
    ctx.gpr[31] = (0x08995C9Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8236)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08995C9Cu) goto L_08995C9C;
    return;
L_08995C9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8236)));
    ctx.gpr[31] = (0x08995CA8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08995CA8u) goto L_08995CA8;
    return;
L_08995CA8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14364));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(356));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(360));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08995CC8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995CC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995CD0;
    }
L_08995CD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8240)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995D34;
      }
      goto L_08995CE8;
    }
L_08995CE8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995CF8;
      }
      goto L_08995CF0;
    }
L_08995CF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995D34;
      }
      goto L_08995CF8;
    }
L_08995CF8:
    ctx.gpr[31] = (0x08995D00u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8240)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08995D00u) goto L_08995D00;
    return;
L_08995D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8240)));
    ctx.gpr[31] = (0x08995D0Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(364), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08995D0Cu) goto L_08995D0C;
    return;
L_08995D0C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14356));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(364));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08995D2Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995D2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995D34;
    }
L_08995D34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8200)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995D7C;
      }
      goto L_08995D40;
    }
L_08995D40:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995D50;
      }
      goto L_08995D48;
    }
L_08995D48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995D7C;
      }
      goto L_08995D50;
    }
L_08995D50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8200)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14348));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(372), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(372));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995D74u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995D74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995D7C;
    }
L_08995D7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8244)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995DC8;
      }
      goto L_08995D88;
    }
L_08995D88:
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8244)));
        goto L_08995D98;
    }
    goto L_08995D90;
L_08995D90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995DC8;
      }
      goto L_08995D98;
    }
L_08995D98:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(376));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (0u | 3u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14340));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08995DC0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08995DC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995DC8;
    }
L_08995DC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8248)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995E10;
      }
      goto L_08995DD4;
    }
L_08995DD4:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995DE4;
      }
      goto L_08995DDC;
    }
L_08995DDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995E10;
      }
      goto L_08995DE4;
    }
L_08995DE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8248)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14332));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(380), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(380));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995E08u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995E08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995E10;
    }
L_08995E10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8252)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995E58;
      }
      goto L_08995E1C;
    }
L_08995E1C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995E2C;
      }
      goto L_08995E24;
    }
L_08995E24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995E58;
      }
      goto L_08995E2C;
    }
L_08995E2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8252)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14324));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(384), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995E50u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995E50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995E58;
    }
L_08995E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8256)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995EA0;
      }
      goto L_08995E64;
    }
L_08995E64:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995E74;
      }
      goto L_08995E6C;
    }
L_08995E6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995EA0;
      }
      goto L_08995E74;
    }
L_08995E74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8256)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14316));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(388), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995E98u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995E98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995EA0;
    }
L_08995EA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8260)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995EE8;
      }
      goto L_08995EAC;
    }
L_08995EAC:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995EBC;
      }
      goto L_08995EB4;
    }
L_08995EB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995EE8;
      }
      goto L_08995EBC;
    }
L_08995EBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8260)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14308));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(392));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995EE0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995EE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995EE8;
    }
L_08995EE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8264)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995F30;
      }
      goto L_08995EF4;
    }
L_08995EF4:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995F04;
      }
      goto L_08995EFC;
    }
L_08995EFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995F30;
      }
      goto L_08995F04;
    }
L_08995F04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8264)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14300));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(396));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995F28u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995F28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995F30;
    }
L_08995F30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8268)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08995F78;
      }
      goto L_08995F3C;
    }
L_08995F3C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995F4C;
      }
      goto L_08995F44;
    }
L_08995F44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995F78;
      }
      goto L_08995F4C;
    }
L_08995F4C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8268)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14292));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08995F70u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995F70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995F78;
    }
L_08995F78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8272)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08995FDC;
      }
      goto L_08995F90;
    }
L_08995F90:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08995FA0;
      }
      goto L_08995F98;
    }
L_08995F98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08995FDC;
      }
      goto L_08995FA0;
    }
L_08995FA0:
    ctx.gpr[31] = (0x08995FA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8272)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08995FA8u) goto L_08995FA8;
    return;
L_08995FA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8272)));
    ctx.gpr[31] = (0x08995FB4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08995FB4u) goto L_08995FB4;
    return;
L_08995FB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14284));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(404));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(408));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08995FD4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08995FD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08995FDC;
    }
L_08995FDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8276)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996040;
      }
      goto L_08995FF4;
    }
L_08995FF4:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996004;
      }
      goto L_08995FFC;
    }
L_08995FFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996040;
      }
      goto L_08996004;
    }
L_08996004:
    ctx.gpr[31] = (0x0899600Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8276)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x0899600Cu) goto L_0899600C;
    return;
L_0899600C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8276)));
    ctx.gpr[31] = (0x08996018u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(412), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996018u) goto L_08996018;
    return;
L_08996018:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14276));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(412));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996038u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996038:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996040;
    }
L_08996040:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8280)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089960A4;
      }
      goto L_08996058;
    }
L_08996058:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996068;
      }
      goto L_08996060;
    }
L_08996060:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089960A4;
      }
      goto L_08996068;
    }
L_08996068:
    ctx.gpr[31] = (0x08996070u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8280)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996070u) goto L_08996070;
    return;
L_08996070:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8280)));
    ctx.gpr[31] = (0x0899607Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x0899607Cu) goto L_0899607C;
    return;
L_0899607C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14268));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(420));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(424));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x0899609Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_0899609C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089960A4;
    }
L_089960A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8284)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996108;
      }
      goto L_089960BC;
    }
L_089960BC:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089960CC;
      }
      goto L_089960C4;
    }
L_089960C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996108;
      }
      goto L_089960CC;
    }
L_089960CC:
    ctx.gpr[31] = (0x089960D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8284)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x089960D4u) goto L_089960D4;
    return;
L_089960D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8284)));
    ctx.gpr[31] = (0x089960E0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x089960E0u) goto L_089960E0;
    return;
L_089960E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14260));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(428));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996100u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996100:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996108;
    }
L_08996108:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8288)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899616C;
      }
      goto L_08996120;
    }
L_08996120:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996130;
      }
      goto L_08996128;
    }
L_08996128:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0899616C;
      }
      goto L_08996130;
    }
L_08996130:
    ctx.gpr[31] = (0x08996138u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8288)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996138u) goto L_08996138;
    return;
L_08996138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8288)));
    ctx.gpr[31] = (0x08996144u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996144u) goto L_08996144;
    return;
L_08996144:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14252));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(436));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(440));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996164u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996164:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899616C;
    }
L_0899616C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8204)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089961EC;
      }
      goto L_08996178;
    }
L_08996178:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996194;
      }
      goto L_08996180;
    }
L_08996180:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089961C0;
      }
      goto L_0899618C;
    }
L_0899618C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089961EC;
      }
      goto L_08996194;
    }
L_08996194:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8204)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14244));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(444), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(444));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089961B8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089961B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089961C0;
    }
L_089961C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8208)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14236));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089961E4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089961E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089961EC;
    }
L_089961EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8312)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089962BC;
      }
      goto L_089961F8;
    }
L_089961F8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996214;
      }
      goto L_08996200;
    }
L_08996200:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996240;
      }
      goto L_0899620C;
    }
L_0899620C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899627C;
      }
      goto L_08996214;
    }
L_08996214:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8312)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14228));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(452));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996238u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996238:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996240;
    }
L_08996240:
    ctx.gpr[31] = (0x08996248u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8304)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996248u) goto L_08996248;
    return;
L_08996248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8304)));
    ctx.gpr[31] = (0x08996254u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996254u) goto L_08996254;
    return;
L_08996254:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14220));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(456));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(460));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996274u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996274:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899627C;
    }
L_0899627C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996290;
      }
      goto L_08996288;
    }
L_08996288:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089962BC;
      }
      goto L_08996290;
    }
L_08996290:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8308)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14212));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(464));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089962B4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089962B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089962BC;
    }
L_089962BC:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996444;
      }
      goto L_089962CC;
    }
L_089962CC:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18584));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08996434;
      }
      goto L_089962F0;
    }
L_089962F0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(468));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14204));
    ctx.gpr[31] = (0x08996300u);
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08996300u) goto L_08996300;
    return;
L_08996300:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(468));
      if (branch_taken) {
          goto L_0899631C;
      }
      goto L_08996308;
    }
L_08996308:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899633C;
      }
      goto L_08996314;
    }
L_08996314:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996378;
      }
      goto L_0899631C;
    }
L_0899631C:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996334u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996334:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899633C;
    }
L_0899633C:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18584));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(488));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996370u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996370:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996378;
    }
L_08996378:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996398;
      }
      goto L_08996384;
    }
L_08996384:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089963E4;
      }
      goto L_08996390;
    }
L_08996390:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996430;
      }
      goto L_08996398;
    }
L_08996398:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18664));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x089963B0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x089963B0u) goto L_089963B0;
    return;
L_089963B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089963BCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x089963BCu) goto L_089963BC;
    return;
L_089963BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14184));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(492));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(496));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089963DCu);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_089963DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089963E4;
    }
L_089963E4:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18624));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x089963FCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x089963FCu) goto L_089963FC;
    return;
L_089963FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08996408u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(500), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996408u) goto L_08996408;
    return;
L_08996408:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(504), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14176));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(500));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(504));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996428u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996428:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996430;
    }
L_08996430:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08996434;
L_08996434:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089962CC;
      }
      goto L_08996444;
    }
L_08996444:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089965B8;
      }
      goto L_08996454;
    }
L_08996454:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18864));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089965A8;
      }
      goto L_08996470;
    }
L_08996470:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_089964AC;
      }
      goto L_08996478;
    }
L_08996478:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14168));
      if (branch_taken) {
          goto L_0899648C;
      }
      goto L_08996480;
    }
L_08996480:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_089964AC;
      }
      goto L_0899648C;
    }
L_0899648C:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089964A4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089964A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089964AC;
    }
L_089964AC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(508));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14160));
    ctx.gpr[31] = (0x089964BCu);
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089964BCu) goto L_089964BC;
    return;
L_089964BC:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089964D8;
      }
      goto L_089964C4;
    }
L_089964C4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089964FC;
      }
      goto L_089964D0;
    }
L_089964D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996548;
      }
      goto L_089964D8;
    }
L_089964D8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(508));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089964F4u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_089964F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089964FC;
    }
L_089964FC:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18896));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08996514u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996514u) goto L_08996514;
    return;
L_08996514:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08996520u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996520u) goto L_08996520;
    return;
L_08996520:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14184));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(532));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996540u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08996540:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996548;
    }
L_08996548:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899655C;
      }
      goto L_08996554;
    }
L_08996554:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089965A8;
      }
      goto L_0899655C;
    }
L_0899655C:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18864));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08996574u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996574u) goto L_08996574;
    return;
L_08996574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08996580u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996580u) goto L_08996580;
    return;
L_08996580:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14176));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(536));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(540));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089965A0u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_089965A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089965A8;
    }
L_089965A8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08996454;
      }
      goto L_089965B8;
    }
L_089965B8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08996734;
      }
      goto L_089965CC;
    }
L_089965CC:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18704));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996724;
      }
      goto L_089965E8;
    }
L_089965E8:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08996628;
      }
      goto L_089965F0;
    }
L_089965F0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14148));
      if (branch_taken) {
          goto L_08996608;
      }
      goto L_089965F8;
    }
L_089965F8:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08996628;
      }
      goto L_08996608;
    }
L_08996608:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996620u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996620:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996628;
    }
L_08996628:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14160));
    ctx.gpr[31] = (0x08996638u);
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08996638u) goto L_08996638;
    return;
L_08996638:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996654;
      }
      goto L_08996640;
    }
L_08996640:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996678;
      }
      goto L_0899664C;
    }
L_0899664C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089966C4;
      }
      goto L_08996654;
    }
L_08996654:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996670u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996670:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996678;
    }
L_08996678:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18752));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08996690u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996690u) goto L_08996690;
    return;
L_08996690:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0899669Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(564), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x0899669Cu) goto L_0899669C;
    return;
L_0899669C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(568), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14184));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(564));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(568));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089966BCu);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_089966BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089966C4;
    }
L_089966C4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089966D8;
      }
      goto L_089966D0;
    }
L_089966D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996724;
      }
      goto L_089966D8;
    }
L_089966D8:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18704));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x089966F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x089966F0u) goto L_089966F0;
    return;
L_089966F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089966FCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(572), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x089966FCu) goto L_089966FC;
    return;
L_089966FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(576), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14176));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(572));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(576));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x0899671Cu);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_0899671C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996724;
    }
L_08996724:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089965CC;
      }
      goto L_08996734;
    }
L_08996734:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8292)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08996790;
      }
      goto L_0899674C;
    }
L_0899674C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996790;
      }
      goto L_08996754;
    }
L_08996754:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996764;
      }
      goto L_0899675C;
    }
L_0899675C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996790;
      }
      goto L_08996764;
    }
L_08996764:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8292)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14140));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(580), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(580));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996788u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996788:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996790;
    }
L_08996790:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_0899690C;
      }
      goto L_089967A4;
    }
L_089967A4:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089968FC;
      }
      goto L_089967C0;
    }
L_089967C0:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08996800;
      }
      goto L_089967C8;
    }
L_089967C8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14132));
      if (branch_taken) {
          goto L_089967E0;
      }
      goto L_089967D0;
    }
L_089967D0:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08996800;
      }
      goto L_089967E0;
    }
L_089967E0:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089967F8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089967F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996800;
    }
L_08996800:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(584));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14160));
    ctx.gpr[31] = (0x08996810u);
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08996810u) goto L_08996810;
    return;
L_08996810:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899682C;
      }
      goto L_08996818;
    }
L_08996818:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996850;
      }
      goto L_08996824;
    }
L_08996824:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899689C;
      }
      goto L_0899682C;
    }
L_0899682C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(584));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996848u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996848:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996850;
    }
L_08996850:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18832));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08996868u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996868u) goto L_08996868;
    return;
L_08996868:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08996874u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(604), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996874u) goto L_08996874;
    return;
L_08996874:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(608), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14184));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(604));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996894u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08996894:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899689C;
    }
L_0899689C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089968B0;
      }
      goto L_089968A8;
    }
L_089968A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089968FC;
      }
      goto L_089968B0;
    }
L_089968B0:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x089968C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x089968C8u) goto L_089968C8;
    return;
L_089968C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089968D4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(612), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x089968D4u) goto L_089968D4;
    return;
L_089968D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(616), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14176));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(612));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(616));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089968F4u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_089968F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089968FC;
    }
L_089968FC:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089967A4;
      }
      goto L_0899690C;
    }
L_0899690C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8296)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08996968;
      }
      goto L_08996924;
    }
L_08996924:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996968;
      }
      goto L_0899692C;
    }
L_0899692C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0899693C;
      }
      goto L_08996934;
    }
L_08996934:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996968;
      }
      goto L_0899693C;
    }
L_0899693C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8296)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14140));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(620), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(620));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996960u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996960:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996968;
    }
L_08996968:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08996ACC;
      }
      goto L_0899697C;
    }
L_0899697C:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(9448)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996ABC;
      }
      goto L_08996990;
    }
L_08996990:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_089969D0;
      }
      goto L_08996998;
    }
L_08996998:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14124));
      if (branch_taken) {
          goto L_089969B0;
      }
      goto L_089969A0;
    }
L_089969A0:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_089969D0;
      }
      goto L_089969B0;
    }
L_089969B0:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089969C8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_089969C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_089969D0;
    }
L_089969D0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14160));
    ctx.gpr[31] = (0x089969E0u);
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089969E0u) goto L_089969E0;
    return;
L_089969E0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089969FC;
      }
      goto L_089969E8;
    }
L_089969E8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996A20;
      }
      goto L_089969F4;
    }
L_089969F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996A64;
      }
      goto L_089969FC;
    }
L_089969FC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996A18u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996A18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996A20;
    }
L_08996A20:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[16] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08996A30u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9464)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996A30u) goto L_08996A30;
    return;
L_08996A30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9464)));
    ctx.gpr[31] = (0x08996A3Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(644), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996A3Cu) goto L_08996A3C;
    return;
L_08996A3C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(648), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14184));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(644));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(648));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996A5Cu);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08996A5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996A64;
    }
L_08996A64:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996A78;
      }
      goto L_08996A70;
    }
L_08996A70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996ABC;
      }
      goto L_08996A78;
    }
L_08996A78:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[16] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08996A88u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9448)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 342u, 0x08991888u>(ctx, &aot_mem) && ctx.pc == 0x08996A88u) goto L_08996A88;
    return;
L_08996A88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9448)));
    ctx.gpr[31] = (0x08996A94u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 345u, 0x089918ACu>(ctx, &aot_mem) && ctx.pc == 0x08996A94u) goto L_08996A94;
    return;
L_08996A94:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14176));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(652));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(656));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08996AB4u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08996AB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996ABC;
    }
L_08996ABC:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899697C;
      }
      goto L_08996ACC;
    }
L_08996ACC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8300)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08996B28;
      }
      goto L_08996AE4;
    }
L_08996AE4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996B28;
      }
      goto L_08996AEC;
    }
L_08996AEC:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996AFC;
      }
      goto L_08996AF4;
    }
L_08996AF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996B28;
      }
      goto L_08996AFC;
    }
L_08996AFC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8300)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14140));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(660));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996B20u);
    ctx.gpr[9] = (0u | 2u);
    goto L_089970B0;
L_08996B20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996B28;
    }
L_08996B28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9404)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08996B70;
      }
      goto L_08996B34;
    }
L_08996B34:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996B44;
      }
      goto L_08996B3C;
    }
L_08996B3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996B70;
      }
      goto L_08996B44;
    }
L_08996B44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9404)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14116));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(664), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(664));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996B68u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996B68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996B70;
    }
L_08996B70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9436)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996BB8;
      }
      goto L_08996B7C;
    }
L_08996B7C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996B8C;
      }
      goto L_08996B84;
    }
L_08996B84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996BB8;
      }
      goto L_08996B8C;
    }
L_08996B8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9436)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14108));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(668), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(668));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996BB0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996BB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996BB8;
    }
L_08996BB8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996BD4;
      }
      goto L_08996BC0;
    }
L_08996BC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9420)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996C00;
      }
      goto L_08996BCC;
    }
L_08996BCC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996C3C;
      }
      goto L_08996BD4;
    }
L_08996BD4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8716)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14100));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(672), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996BF8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996BF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996C00;
    }
L_08996C00:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996C10;
      }
      goto L_08996C08;
    }
L_08996C08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996C3C;
      }
      goto L_08996C10;
    }
L_08996C10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9420)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14092));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(676), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(676));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996C34u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996C34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996C3C;
    }
L_08996C3C:
    ctx.gpr[31] = (0x08996C44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 317u, 0x089916E8u>(ctx, &aot_mem) && ctx.pc == 0x08996C44u) goto L_08996C44;
    return;
L_08996C44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08996E74;
      }
      goto L_08996C4C;
    }
L_08996C4C:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996D5C;
      }
      goto L_08996C54;
    }
L_08996C54:
    ctx.gpr[31] = (0x08996C5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 324u, 0x0899177Cu>(ctx, &aot_mem) && ctx.pc == 0x08996C5Cu) goto L_08996C5C;
    return;
L_08996C5C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D44;
      }
      goto L_08996C6C;
    }
L_08996C6C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3896)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08996C84:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14076));
    ctx.gpr[31] = (0x08996C94u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996C94u) goto L_08996C94;
    return;
L_08996C94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996C9C;
    }
L_08996C9C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14068));
    ctx.gpr[31] = (0x08996CACu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996CACu) goto L_08996CAC;
    return;
L_08996CAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996CB4;
    }
L_08996CB4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14060));
    ctx.gpr[31] = (0x08996CC4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996CC4u) goto L_08996CC4;
    return;
L_08996CC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996CCC;
    }
L_08996CCC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14052));
    ctx.gpr[31] = (0x08996CDCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996CDCu) goto L_08996CDC;
    return;
L_08996CDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996CE4;
    }
L_08996CE4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14044));
    ctx.gpr[31] = (0x08996CF4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996CF4u) goto L_08996CF4;
    return;
L_08996CF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996CFC;
    }
L_08996CFC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14036));
    ctx.gpr[31] = (0x08996D0Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996D0Cu) goto L_08996D0C;
    return;
L_08996D0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996D14;
    }
L_08996D14:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14028));
    ctx.gpr[31] = (0x08996D24u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996D24u) goto L_08996D24;
    return;
L_08996D24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996D2C;
    }
L_08996D2C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14020));
    ctx.gpr[31] = (0x08996D3Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996D3Cu) goto L_08996D3C;
    return;
L_08996D3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996D54;
      }
      goto L_08996D44;
    }
L_08996D44:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14084));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14012));
    ctx.gpr[31] = (0x08996D54u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996D54u) goto L_08996D54;
    return;
L_08996D54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996D5C;
    }
L_08996D5C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996E70;
      }
      goto L_08996D68;
    }
L_08996D68:
    ctx.gpr[31] = (0x08996D70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 329u, 0x089917C8u>(ctx, &aot_mem) && ctx.pc == 0x08996D70u) goto L_08996D70;
    return;
L_08996D70:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E58;
      }
      goto L_08996D80;
    }
L_08996D80:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3864)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08996D98:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14076));
    ctx.gpr[31] = (0x08996DA8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996DA8u) goto L_08996DA8;
    return;
L_08996DA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996DB0;
    }
L_08996DB0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14068));
    ctx.gpr[31] = (0x08996DC0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996DC0u) goto L_08996DC0;
    return;
L_08996DC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996DC8;
    }
L_08996DC8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14060));
    ctx.gpr[31] = (0x08996DD8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996DD8u) goto L_08996DD8;
    return;
L_08996DD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996DE0;
    }
L_08996DE0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14052));
    ctx.gpr[31] = (0x08996DF0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996DF0u) goto L_08996DF0;
    return;
L_08996DF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996DF8;
    }
L_08996DF8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14044));
    ctx.gpr[31] = (0x08996E08u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996E08u) goto L_08996E08;
    return;
L_08996E08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996E10;
    }
L_08996E10:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14036));
    ctx.gpr[31] = (0x08996E20u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996E20u) goto L_08996E20;
    return;
L_08996E20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996E28;
    }
L_08996E28:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14028));
    ctx.gpr[31] = (0x08996E38u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996E38u) goto L_08996E38;
    return;
L_08996E38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996E40;
    }
L_08996E40:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14020));
    ctx.gpr[31] = (0x08996E50u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996E50u) goto L_08996E50;
    return;
L_08996E50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996E68;
      }
      goto L_08996E58;
    }
L_08996E58:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-14012));
    ctx.gpr[31] = (0x08996E68u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996E68u) goto L_08996E68;
    return;
L_08996E68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996E70;
    }
L_08996E70:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08996E74;
L_08996E74:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996E90;
      }
      goto L_08996E7C;
    }
L_08996E7C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996EBC;
      }
      goto L_08996E88;
    }
L_08996E88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996EE8;
      }
      goto L_08996E90;
    }
L_08996E90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9376)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13996));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(680), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(680));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996EB4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996EB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996EBC;
    }
L_08996EBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9424)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13988));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(684), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(684));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996EE0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996EE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996EE8;
    }
L_08996EE8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996F08;
      }
      goto L_08996EF4;
    }
L_08996EF4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7936)));
        goto L_08996F34;
    }
    goto L_08996F00;
L_08996F00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08996F64;
      }
      goto L_08996F08;
    }
L_08996F08:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9428)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13980));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(688), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(688));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996F2Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996F2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996F34;
    }
L_08996F34:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(692));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (0u | 3u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13972));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08996F5Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(692), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089970B0;
L_08996F5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996F64;
    }
L_08996F64:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996F84;
      }
      goto L_08996F70;
    }
L_08996F70:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08996FA8;
      }
      goto L_08996F7C;
    }
L_08996F7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08996FD4;
      }
      goto L_08996F84;
    }
L_08996F84:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9120)));
    ctx.gpr[31] = (0x08996F90u);
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13964));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 201u, 0x08990F60u>(ctx, &aot_mem) && ctx.pc == 0x08996F90u) goto L_08996F90;
    return;
L_08996F90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08996FA0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 350u, 0x089918DCu>(ctx, &aot_mem) && ctx.pc == 0x08996FA0u) goto L_08996FA0;
    return;
L_08996FA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996FA8;
    }
L_08996FA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8172)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13956));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(696), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(696));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08996FCCu);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08996FCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08996FD4;
    }
L_08996FD4:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_0899708C;
      }
      goto L_08996FE4;
    }
L_08996FE4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9432)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] << (ctx.gpr[19] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899707C;
      }
      goto L_08996FFC;
    }
L_08996FFC:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08997038;
      }
      goto L_08997004;
    }
L_08997004:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13948));
      if (branch_taken) {
          goto L_08997018;
      }
      goto L_0899700C;
    }
L_0899700C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08997038;
      }
      goto L_08997018;
    }
L_08997018:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08997030u);
    ctx.gpr[9] = (0u | 0u);
    goto L_089970B0;
L_08997030:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_08997038;
    }
L_08997038:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(700));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13940));
    ctx.gpr[31] = (0x08997048u);
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08997048u) goto L_08997048;
    return;
L_08997048:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08997058;
      }
      goto L_08997050;
    }
L_08997050:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0899707C;
      }
      goto L_08997058;
    }
L_08997058:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(700));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08997074u);
    ctx.gpr[9] = (0u | 4u);
    goto L_089970B0;
L_08997074:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08997090;
      }
      goto L_0899707C;
    }
L_0899707C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08996FE4;
      }
      goto L_0899708C;
    }
L_0899708C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08997090;
L_08997090:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(712)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(716)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(720)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(724)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(728)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(736));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089970B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-592));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(564), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(548), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(552), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(556), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(560), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(568), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(572), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(576), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(580), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(584), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(588), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[9]);
      if (branch_taken) {
          goto L_0899711C;
      }
      goto L_089970F0;
    }
L_089970F0:
    ctx.gpr[21] = (2247u << 16u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(160), static_cast<std::uint8_t>(0u));
    ctx.gpr[23] = (2238u << 16u);
    ctx.gpr[20] = (2238u << 16u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(160));
    ctx.gpr[22] = (ctx.gpr[23] + static_cast<std::uint32_t>(-7184));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[17];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(18472));
      if (branch_taken) {
          goto L_08997124;
      }
      goto L_08997114;
    }
L_08997114:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899716C;
      }
      goto L_0899711C;
    }
L_0899711C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08997820;
      }
      goto L_08997124;
    }
L_08997124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08997150;
      }
      goto L_08997134;
    }
L_08997134:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13932));
    ctx.gpr[31] = (0x08997148u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08997148u) goto L_08997148;
    return;
L_08997148:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08997164;
      }
      goto L_08997150;
    }
L_08997150:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13924));
    ctx.gpr[31] = (0x08997164u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08997164u) goto L_08997164;
    return;
L_08997164:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976F4;
      }
      goto L_0899716C;
    }
L_0899716C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08997578;
      }
      goto L_08997174;
    }
L_08997174:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997184;
    }
L_08997184:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), ctx.gpr[22]);
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13904));
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08997230;
      }
      goto L_089971A0;
    }
L_089971A0:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_089972C0;
      }
      goto L_089971A8;
    }
L_089971A8:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08997434;
      }
      goto L_089971B0;
    }
L_089971B0:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_089973C4;
      }
      goto L_089971B8;
    }
L_089971B8:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08997330;
      }
      goto L_089971C0;
    }
L_089971C0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13916));
      if (branch_taken) {
          goto L_089971FC;
      }
      goto L_089971D4;
    }
L_089971D4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089971E0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089971E0u) goto L_089971E0;
    return;
L_089971E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089971F8;
      }
      goto L_089971EC;
    }
L_089971EC:
    ctx.gpr[31] = (0x089971F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089971F4u) goto L_089971F4;
    return;
L_089971F4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089971F8;
L_089971F8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_089971FC;
L_089971FC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997208u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08997208u) goto L_08997208;
    return;
L_08997208:
    ctx.gpr[31] = (0x08997210u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08997210u) goto L_08997210;
    return;
L_08997210:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08997228u);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08997228u) goto L_08997228;
    return;
L_08997228:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997230;
    }
L_08997230:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08997240u);
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13896));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08997240u) goto L_08997240;
    return;
L_08997240:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08997278;
      }
      goto L_08997250;
    }
L_08997250:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0899725Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0899725Cu) goto L_0899725C;
    return;
L_0899725C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08997274;
      }
      goto L_08997268;
    }
L_08997268:
    ctx.gpr[31] = (0x08997270u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08997270u) goto L_08997270;
    return;
L_08997270:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08997274;
L_08997274:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08997278;
L_08997278:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997284u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08997284u) goto L_08997284;
    return;
L_08997284:
    ctx.gpr[31] = (0x0899728Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x0899728Cu) goto L_0899728C;
    return;
L_0899728C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08997298u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08997298u) goto L_08997298;
    return;
L_08997298:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[11] = (ctx.gpr[3] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089972B8u);
    ctx.gpr[10] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089972B8u) goto L_089972B8;
    return;
L_089972B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_089972C0;
    }
L_089972C0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13880));
      if (branch_taken) {
          goto L_089972FC;
      }
      goto L_089972D4;
    }
L_089972D4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089972E0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089972E0u) goto L_089972E0;
    return;
L_089972E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089972F8;
      }
      goto L_089972EC;
    }
L_089972EC:
    ctx.gpr[31] = (0x089972F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089972F4u) goto L_089972F4;
    return;
L_089972F4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089972F8;
L_089972F8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_089972FC;
L_089972FC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997308u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08997308u) goto L_08997308;
    return;
L_08997308:
    ctx.gpr[31] = (0x08997310u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08997310u) goto L_08997310;
    return;
L_08997310:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08997328u);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08997328u) goto L_08997328;
    return;
L_08997328:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997330;
    }
L_08997330:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (2232u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08997344u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-4048));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08997344u) goto L_08997344;
    return;
L_08997344:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0899737C;
      }
      goto L_08997354;
    }
L_08997354:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08997360u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08997360u) goto L_08997360;
    return;
L_08997360:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08997378;
      }
      goto L_0899736C;
    }
L_0899736C:
    ctx.gpr[31] = (0x08997374u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08997374u) goto L_08997374;
    return;
L_08997374:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08997378;
L_08997378:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0899737C;
L_0899737C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997388u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08997388u) goto L_08997388;
    return;
L_08997388:
    ctx.gpr[31] = (0x08997390u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08997390u) goto L_08997390;
    return;
L_08997390:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0899739Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x0899739Cu) goto L_0899739C;
    return;
L_0899739C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[11] = (ctx.gpr[3] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089973BCu);
    ctx.gpr[10] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089973BCu) goto L_089973BC;
    return;
L_089973BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_089973C4;
    }
L_089973C4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13864));
      if (branch_taken) {
          goto L_08997400;
      }
      goto L_089973D8;
    }
L_089973D8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089973E4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089973E4u) goto L_089973E4;
    return;
L_089973E4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089973FC;
      }
      goto L_089973F0;
    }
L_089973F0:
    ctx.gpr[31] = (0x089973F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089973F8u) goto L_089973F8;
    return;
L_089973F8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089973FC;
L_089973FC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08997400;
L_08997400:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899740Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0899740Cu) goto L_0899740C;
    return;
L_0899740C:
    ctx.gpr[31] = (0x08997414u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08997414u) goto L_08997414;
    return;
L_08997414:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0899742Cu);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0899742Cu) goto L_0899742C;
    return;
L_0899742C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997434;
    }
L_08997434:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(544), ctx.gpr[17]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08997448u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08997448u) goto L_08997448;
    return;
L_08997448:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08997458u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08997458u) goto L_08997458;
    return;
L_08997458:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[16]);
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(544)));
      if (branch_taken) {
          goto L_08997480;
      }
      goto L_08997474;
    }
L_08997474:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[17]);
    ctx.gpr[31] = (0x08997480u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08997480u) goto L_08997480;
    return;
L_08997480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_089974FC;
      }
      goto L_0899748C;
    }
L_0899748C:
    ctx.gpr[18] = (2232u << 16u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-4028));
      if (branch_taken) {
          goto L_089974C0;
      }
      goto L_08997498;
    }
L_08997498:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089974A4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089974A4u) goto L_089974A4;
    return;
L_089974A4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089974BC;
      }
      goto L_089974B0;
    }
L_089974B0:
    ctx.gpr[31] = (0x089974B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089974B8u) goto L_089974B8;
    return;
L_089974B8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089974BC;
L_089974BC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_089974C0;
L_089974C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089974CCu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089974CCu) goto L_089974CC;
    return;
L_089974CC:
    ctx.gpr[31] = (0x089974D4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 327u, 0x089F5DF0u>(ctx, &aot_mem) && ctx.pc == 0x089974D4u) goto L_089974D4;
    return;
L_089974D4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[11] = (ctx.gpr[23] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089974F4u);
    ctx.gpr[10] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089974F4u) goto L_089974F4;
    return;
L_089974F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08997564;
      }
      goto L_089974FC;
    }
L_089974FC:
    ctx.gpr[18] = (2232u << 16u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-4008));
      if (branch_taken) {
          goto L_08997530;
      }
      goto L_08997508;
    }
L_08997508:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08997514u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08997514u) goto L_08997514;
    return;
L_08997514:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899752C;
      }
      goto L_08997520;
    }
L_08997520:
    ctx.gpr[31] = (0x08997528u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08997528u) goto L_08997528;
    return;
L_08997528:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0899752C;
L_0899752C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08997530;
L_08997530:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899753Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0899753Cu) goto L_0899753C;
    return;
L_0899753C:
    ctx.gpr[31] = (0x08997544u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 327u, 0x089F5DF0u>(ctx, &aot_mem) && ctx.pc == 0x08997544u) goto L_08997544;
    return;
L_08997544:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[11] = (ctx.gpr[23] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08997564u);
    ctx.gpr[10] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08997564u) goto L_08997564;
    return;
L_08997564:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (2238u << 16u);
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997578;
    }
L_08997578:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997584;
    }
L_08997584:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[6] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997594;
    }
L_08997594:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089975E4;
      }
      goto L_089975A4;
    }
L_089975A4:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08997614;
      }
      goto L_089975AC;
    }
L_089975AC:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08997684;
      }
      goto L_089975B4;
    }
L_089975B4:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08997664;
      }
      goto L_089975BC;
    }
L_089975BC:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08997634;
      }
      goto L_089975C4;
    }
L_089975C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13848));
    ctx.gpr[31] = (0x089975DCu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089975DCu) goto L_089975DC;
    return;
L_089975DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_089975E4;
    }
L_089975E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089975F8u);
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13844));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x089975F8u) goto L_089975F8;
    return;
L_089975F8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0899760Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0899760Cu) goto L_0899760C;
    return;
L_0899760C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997614;
    }
L_08997614:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13836));
    ctx.gpr[31] = (0x0899762Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0899762Cu) goto L_0899762C;
    return;
L_0899762C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997634;
    }
L_08997634:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08997648u);
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13828));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08997648u) goto L_08997648;
    return;
L_08997648:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0899765Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0899765Cu) goto L_0899765C;
    return;
L_0899765C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997664;
    }
L_08997664:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13820));
    ctx.gpr[31] = (0x0899767Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0899767Cu) goto L_0899767C;
    return;
L_0899767C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976EC;
      }
      goto L_08997684;
    }
L_08997684:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    ctx.gpr[31] = (0x08997694u);
    ctx.gpr[16] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08997694u) goto L_08997694;
    return;
L_08997694:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089976AC;
      }
      goto L_089976A0;
    }
L_089976A0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[17]);
    ctx.gpr[31] = (0x089976ACu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x089976ACu) goto L_089976AC;
    return;
L_089976AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089976D4;
      }
      goto L_089976B8;
    }
L_089976B8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13816));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089976CCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089976CCu) goto L_089976CC;
    return;
L_089976CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089976E8;
      }
      goto L_089976D4;
    }
L_089976D4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-13808));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089976E8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089976E8u) goto L_089976E8;
    return;
L_089976E8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[20]);
    goto L_089976EC;
L_089976EC:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(536)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(540)));
    goto L_089976F4;
L_089976F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
      if (branch_taken) {
          goto L_089977C0;
      }
      goto L_08997700;
    }
L_08997700:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089977C0;
      }
      goto L_08997708;
    }
L_08997708:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15696));
    ctx.gpr[31] = (0x0899771Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x0899771Cu) goto L_0899771C;
    return;
L_0899771C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899774C;
      }
      goto L_08997730;
    }
L_08997730:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0899773Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 846u, 0x08887B30u>(ctx, &aot_mem) && ctx.pc == 0x0899773Cu) goto L_0899773C;
    return;
L_0899773C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08997730;
      }
      goto L_0899774C;
    }
L_0899774C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08997758u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08997758u) goto L_08997758;
    return;
L_08997758:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08997790;
      }
      goto L_08997764;
    }
L_08997764:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08997770u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08997770u) goto L_08997770;
    return;
L_08997770:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08997788;
      }
      goto L_0899777C;
    }
L_0899777C:
    ctx.gpr[31] = (0x08997784u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08997784u) goto L_08997784;
    return;
L_08997784:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08997788;
L_08997788:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08997790;
L_08997790:
    ctx.gpr[31] = (0x08997798u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08997798u) goto L_08997798;
    return;
L_08997798:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089977A4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 846u, 0x08887B30u>(ctx, &aot_mem) && ctx.pc == 0x089977A4u) goto L_089977A4;
    return;
L_089977A4:
    ctx.gpr[31] = (0x089977ACu);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(-7184));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 367u, 0x089F6010u>(ctx, &aot_mem) && ctx.pc == 0x089977ACu) goto L_089977AC;
    return;
L_089977AC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089977B8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089977B8u) goto L_089977B8;
    return;
L_089977B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08997820;
      }
      goto L_089977C0;
    }
L_089977C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089977F8;
      }
      goto L_089977CC;
    }
L_089977CC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089977D8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089977D8u) goto L_089977D8;
    return;
L_089977D8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089977F0;
      }
      goto L_089977E4;
    }
L_089977E4:
    ctx.gpr[31] = (0x089977ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089977ECu) goto L_089977EC;
    return;
L_089977EC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089977F0;
L_089977F0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089977F8;
L_089977F8:
    ctx.gpr[31] = (0x08997800u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08997800u) goto L_08997800;
    return;
L_08997800:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0899780Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x0899780Cu) goto L_0899780C;
    return;
L_0899780C:
    ctx.gpr[31] = (0x08997814u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(-7184));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 367u, 0x089F6010u>(ctx, &aot_mem) && ctx.pc == 0x08997814u) goto L_08997814;
    return;
L_08997814:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08997820u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x08997820u) goto L_08997820;
    return;
L_08997820:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(548)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(552)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(556)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(560)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(564)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(568)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(572)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(576)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(584)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(588)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08997854:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 200u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (48819u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (14673u << 16u);
    ctx.gpr[4] = (16051u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] | 46871u);
    ctx.gpr[4] = (15820u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13780)));
    ctx.gpr[4] = (16000u << 16u);
    ctx.gpr[16] = (0u | 0u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13784)));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_08997934;
L_08997934:
    ctx.gpr[31] = (0x0899793Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x0899793Cu) goto L_0899793C;
    return;
L_0899793C:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997950u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997950u) goto L_08997950;
    return;
L_08997950:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997964u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997964u) goto L_08997964;
    return;
L_08997964:
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[24];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[24] + ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997980u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08997980u) goto L_08997980;
    return;
L_08997980:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13788)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13792)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08997994u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08997994u) goto L_08997994;
    return;
L_08997994:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[22] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] & 255u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089979D0u);
    ctx.gpr[17] = (ctx.gpr[17] & 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089979D0u) goto L_089979D0;
    return;
L_089979D0:
    ctx.fpr[12] = ctx.fpr[28] - ctx.fpr[22];
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_089979F0;
      }
      goto L_089979E8;
    }
L_089979E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_089979F4;
      }
      goto L_089979F0;
    }
L_089979F0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_089979F4;
L_089979F4:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 62u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[18] | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997A1Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08997A1Cu) goto L_08997A1C;
    return;
L_08997A1C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08997934;
      }
      goto L_08997A2C;
    }
L_08997A2C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08997A74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 144u);
    ctx.gpr[5] = (0u | 173u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 196u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 100u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 142u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (14673u << 16u);
    ctx.gpr[5] = (0u | 190u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.gpr[6] = (0u | 198u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (0u | 120u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (48819u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16051u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13780)));
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (16000u << 16u);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13784)));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_08997B70;
L_08997B70:
    ctx.gpr[31] = (0x08997B78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997B78u) goto L_08997B78;
    return;
L_08997B78:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997B8Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997B8Cu) goto L_08997B8C;
    return;
L_08997B8C:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997BA0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997BA0u) goto L_08997BA0;
    return;
L_08997BA0:
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[24];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[24] + ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997BBCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08997BBCu) goto L_08997BBC;
    return;
L_08997BBC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13788)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13792)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08997BD0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08997BD0u) goto L_08997BD0;
    return;
L_08997BD0:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[22] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] & 255u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08997C0Cu);
    ctx.gpr[17] = (ctx.gpr[17] & 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997C0Cu) goto L_08997C0C;
    return;
L_08997C0C:
    ctx.fpr[12] = ctx.fpr[28] - ctx.fpr[22];
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08997C2C;
      }
      goto L_08997C24;
    }
L_08997C24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08997C30;
      }
      goto L_08997C2C;
    }
L_08997C2C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08997C30;
L_08997C30:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 62u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[18] | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997C58u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08997C58u) goto L_08997C58;
    return;
L_08997C58:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08997B70;
      }
      goto L_08997C68;
    }
L_08997C68:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (0u | 80u);
    ctx.gpr[31] = (0x08997C78u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 46u, 0x0884C57Cu>(ctx, &aot_mem) && ctx.pc == 0x08997C78u) goto L_08997C78;
    return;
L_08997C78:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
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
L_08997CC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 144u);
    ctx.gpr[5] = (0u | 173u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 196u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 100u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 142u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (14673u << 16u);
    ctx.gpr[5] = (0u | 190u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.gpr[6] = (0u | 198u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (0u | 120u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (48819u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16051u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13780)));
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (16000u << 16u);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13784)));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_08997DBC;
L_08997DBC:
    ctx.gpr[31] = (0x08997DC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997DC4u) goto L_08997DC4;
    return;
L_08997DC4:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997DD8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997DD8u) goto L_08997DD8;
    return;
L_08997DD8:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997DECu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997DECu) goto L_08997DEC;
    return;
L_08997DEC:
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[24];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[24] + ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[31] = (0x08997E08u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08997E08u) goto L_08997E08;
    return;
L_08997E08:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13788)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13792)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08997E1Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08997E1Cu) goto L_08997E1C;
    return;
L_08997E1C:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[22] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] & 255u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08997E58u);
    ctx.gpr[17] = (ctx.gpr[17] & 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08997E58u) goto L_08997E58;
    return;
L_08997E58:
    ctx.fpr[12] = ctx.fpr[28] - ctx.fpr[22];
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-13800)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08997E78;
      }
      goto L_08997E70;
    }
L_08997E70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08997E7C;
      }
      goto L_08997E78;
    }
L_08997E78:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08997E7C;
L_08997E7C:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 62u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[18] | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997EA4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08997EA4u) goto L_08997EA4;
    return;
L_08997EA4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08997DBC;
      }
      goto L_08997EB4;
    }
L_08997EB4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (0u | 80u);
    ctx.gpr[31] = (0x08997EC4u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 46u, 0x0884C57Cu>(ctx, &aot_mem) && ctx.pc == 0x08997EC4u) goto L_08997EC4;
    return;
L_08997EC4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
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
L_08997F0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[31] = (0x08997F38u);
    // nop
    goto L_08997854;
L_08997F38:
    ctx.gpr[4] = (0u | 84u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08997F48u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 46u, 0x0884C57Cu>(ctx, &aot_mem) && ctx.pc == 0x08997F48u) goto L_08997F48;
    return;
L_08997F48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08997F5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (48819u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (14673u << 16u);
    ctx.gpr[4] = (16051u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | 46871u);
    ctx.gpr[4] = (15820u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.pc = 0x08998000u; return;
}

void recomp_unit_0100(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0100_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_100(Runtime &runtime) {
    runtime.register_generated_unit(100u, 0x08994000u, 16384u, &recomp_unit_0100, &recomp_unit_0100_entry);
    runtime.register_function(0x08994000u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994010u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899401Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899403Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994044u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994048u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994054u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899405Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899406Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994078u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994098u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089940A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089940A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089940B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089940B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089940CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089940D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089940DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994100u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994108u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994114u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899411Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994124u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994160u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994168u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994174u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899417Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994184u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089941C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089941C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089941D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089941DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089941E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994220u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994228u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994234u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899423Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994244u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994280u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994288u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899429Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089942A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089942ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089942ECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089942F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994308u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994310u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994318u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994358u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994360u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994370u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994380u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994390u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899439Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089943FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994418u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994420u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994454u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899445Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994470u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994478u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994484u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899448Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089944B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089944C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089944C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089944D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089944FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994504u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994510u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994518u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994524u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899452Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994550u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994558u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899457Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994584u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994590u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994598u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089945BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089945C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089945CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089945D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089945E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994604u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899460Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994630u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994638u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994644u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994650u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994658u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899467Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994684u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089946A8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089946B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089946BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089946C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089946D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089946F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089946FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994720u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994728u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994734u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994740u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994748u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899476Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994774u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994798u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089947A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089947ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089947BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089947C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089947E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089947F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994810u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899481Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994838u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994840u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994848u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994870u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994878u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899488Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994898u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089948A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089948A8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089948C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089948E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089948F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089948F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994900u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994910u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994928u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994938u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994940u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994950u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994958u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994968u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994970u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994980u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994988u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994998u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089949F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A00u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A04u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A18u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A20u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A60u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A8Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994A94u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994AA0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994AACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994AB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994AD8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994AE0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B04u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B18u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B24u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B50u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B64u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994B94u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994BB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994BBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994BC8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994BD8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994BE8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994BF4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994BFCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C04u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C14u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C20u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C28u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C5Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C64u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C94u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994C9Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994CA8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994CB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994CBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994CC0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994CF0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994CF8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D28u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D30u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D3Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D48u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D50u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D54u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D84u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994D8Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994DBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994DC4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994DD0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994DD8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E30u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E38u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E40u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E4Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E54u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E88u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994E90u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994EC0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994EC8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994ED4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994EE0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994EE8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994EECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F1Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F24u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F54u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F5Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F68u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F74u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F7Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994F80u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994FB0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994FB8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994FE8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994FF0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08994FFCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995004u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899505Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995064u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899506Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995078u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995080u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995084u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089950B4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089950BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089950ECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089950F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995100u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899510Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995114u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995138u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995140u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995164u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899516Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995178u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899518Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089951ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089951C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089951CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089951D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089951E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089951F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995200u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995208u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899520Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995210u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899521Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995228u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995230u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995238u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995240u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995254u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995260u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899526Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995274u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995278u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899527Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995288u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995294u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899529Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089952F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995300u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995308u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995310u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995318u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899532Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995338u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995344u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899534Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995350u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995354u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995360u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899536Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995374u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899537Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995384u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995398u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089953F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995404u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995410u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899541Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995424u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995428u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899542Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995438u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995444u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899544Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995454u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899545Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995470u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899547Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995488u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995490u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995494u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995498u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089954FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995500u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995504u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995510u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899551Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995524u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899552Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995534u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995548u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995554u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995560u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995568u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899556Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995570u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899557Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995588u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995590u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995598u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955B4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089955FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995604u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899560Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995620u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899562Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995638u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995640u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995644u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995648u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995654u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995660u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995668u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995670u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995678u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899568Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995698u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956B4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089956F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995704u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995710u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995718u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899571Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995720u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899572Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995738u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995740u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995744u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899574Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995758u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995760u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899578Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995794u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089957B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089957C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089957CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089957D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089957E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995804u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899580Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995830u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995838u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995844u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995850u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995858u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899587Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995884u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089958A8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089958B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089958BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089958C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089958D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089958F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089958FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995920u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995928u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995934u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899593Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995944u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995968u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995970u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899597Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995984u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899598Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089959B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089959B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089959C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089959CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089959D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089959F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A00u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A14u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A1Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A44u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A4Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A60u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A68u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A8Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995A94u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995AA0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995AA8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995AB0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995AD4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995ADCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995AE8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995AF0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995AF8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B1Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B24u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B30u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B38u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B40u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B64u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B6Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B78u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B80u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995B88u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995BB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995BBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995BC8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995BD0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995BD8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C00u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C08u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C20u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C28u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C30u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C38u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C44u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C64u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C6Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C84u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C8Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C94u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995C9Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995CA8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995CC8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995CD0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995CE8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995CF0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995CF8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D00u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D34u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D40u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D48u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D50u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D74u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D7Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D88u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D90u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995D98u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995DC0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995DC8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995DD4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995DDCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995DE4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E08u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E10u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E1Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E24u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E50u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E64u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E6Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E74u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995E98u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EA0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EE0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EE8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EF4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995EFCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F04u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F28u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F30u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F3Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F44u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F4Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F78u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F90u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995F98u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995FA0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995FA8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995FB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995FD4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995FDCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995FF4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08995FFCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996004u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899600Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996018u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996038u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996040u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996058u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996060u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996068u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996070u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899607Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899609Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089960A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089960BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089960C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089960CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089960D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089960E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996100u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996108u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996120u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996128u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996130u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996138u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996144u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996164u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899616Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996178u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996180u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899618Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996194u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089961B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089961C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089961E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089961ECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089961F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996200u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899620Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996214u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996238u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996240u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996248u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996254u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996274u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899627Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996288u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996290u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089962B4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089962BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089962CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089962F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996300u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996308u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996314u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899631Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996334u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899633Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996370u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996378u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996384u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996390u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996398u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089963B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089963BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089963DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089963E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089963FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996408u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996428u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996430u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996434u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996444u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996454u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996470u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996478u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996480u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899648Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089964FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996514u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996520u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996540u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996548u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996554u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899655Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996574u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996580u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089965A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089965A8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089965B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089965CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089965E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089965F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089965F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996608u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996620u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996628u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996638u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996640u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899664Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996654u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996670u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996678u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996690u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899669Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089966BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089966C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089966D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089966D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089966F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089966FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899671Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996724u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996734u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899674Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996754u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899675Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996764u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996788u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996790u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089967A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089967C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089967C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089967D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089967E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089967F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996800u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996810u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996818u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996824u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899682Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996848u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996850u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996868u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996874u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996894u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899689Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089968A8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089968B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089968C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089968D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089968F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089968FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899690Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996924u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899692Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996934u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899693Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996960u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996968u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899697Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996990u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996998u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969C8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089969FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A18u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A20u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A30u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A3Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A5Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A64u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A78u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A88u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996A94u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996AB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996ABCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996ACCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996AE4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996AECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996AF4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996AFCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B20u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B28u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B34u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B3Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B44u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B68u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B7Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B84u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996B8Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996BB0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996BB8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996BC0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996BCCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996BD4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996BF8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C00u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C08u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C10u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C34u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C3Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C44u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C4Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C54u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C5Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C6Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C84u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C94u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996C9Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CC4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CCCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CDCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CE4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CF4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996CFCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D14u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D24u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D3Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D44u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D54u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D5Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D68u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D80u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996D98u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DA8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DB0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DC0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DC8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DD8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DE0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DF0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996DF8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E08u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E10u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E20u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E28u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E38u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E40u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E50u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E68u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E74u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E7Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E88u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996E90u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996EB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996EBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996EE0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996EE8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996EF4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F00u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F08u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F34u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F5Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F64u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F7Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F84u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996F90u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996FA0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996FA8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996FCCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996FD4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996FE4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08996FFCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997004u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899700Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997018u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997030u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997038u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997048u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997050u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997058u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997074u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899707Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899708Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997090u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089970B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089970F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997114u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899711Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997124u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997134u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997148u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997150u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997164u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899716Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997174u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997184u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971A8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971ECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089971FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997208u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997210u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997228u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997230u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997240u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997250u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899725Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997268u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997270u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997274u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997278u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997284u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899728Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997298u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972E0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972ECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089972FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997308u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997310u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997328u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997330u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997344u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997354u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997360u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899736Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997374u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997378u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899737Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997388u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997390u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899739Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089973BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089973C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089973D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089973E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089973F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089973F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089973FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997400u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899740Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997414u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899742Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997434u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997448u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997458u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997474u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997480u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899748Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997498u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974B0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089974FCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997508u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997514u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997520u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997528u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899752Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997530u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899753Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997544u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997564u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997578u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997584u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997594u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975B4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975BCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975C4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975DCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089975F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899760Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997614u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899762Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997634u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997648u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899765Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997664u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899767Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997684u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997694u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976A0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976D4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976ECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089976F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997700u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997708u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899771Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997730u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899773Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899774Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997758u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997764u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997770u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899777Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997784u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997788u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997790u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997798u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977A4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977ACu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977B8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977C0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977CCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977D8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977E4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977ECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089977F8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997800u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899780Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997814u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997820u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997854u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997934u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x0899793Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997950u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997964u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997980u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997994u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089979D0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089979E8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089979F0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x089979F4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997A1Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997A2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997A74u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997B70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997B78u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997B8Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997BA0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997BBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997BD0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997C0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997C24u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997C2Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997C30u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997C58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997C68u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997C78u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997CC0u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997DBCu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997DC4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997DD8u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997DECu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997E08u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997E1Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997E58u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997E70u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997E78u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997E7Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997EA4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997EB4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997EC4u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997F0Cu, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997F38u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997F48u, &recomp_unit_0100, "recomp_unit_0100");
    runtime.register_function(0x08997F5Cu, &recomp_unit_0100, "recomp_unit_0100");
}
} // namespace psprecomp
