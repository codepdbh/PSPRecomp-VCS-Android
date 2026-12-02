#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0186[4091] = {
    1, 0, 0, 2, 0, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 5, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 8, 0,
    0, 9, 0, 0, 0, 10, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 13, 0, 0, 0, 0, 14, 0, 0, 0, 15,
    0, 16, 0, 17, 0, 18, 0, 0, 19, 0, 0, 0, 0, 0, 0, 20, 21, 0, 0, 0, 22, 0, 0, 23, 0, 24, 0, 25, 0, 0, 0, 0,
    0, 0, 26, 27, 0, 28, 0, 0, 29, 0, 30, 0, 31, 0, 32, 0, 0, 33, 0, 34, 0, 0, 0, 35, 0, 36, 0, 0, 0, 0, 0, 37,
    0, 38, 0, 39, 0, 40, 0, 0, 0, 0, 41, 0, 0, 42, 0, 0, 0, 0, 0, 43, 0, 0, 44, 0, 0, 0, 0, 45, 0, 0, 0, 0,
    0, 0, 46, 0, 47, 0, 48, 49, 0, 0, 0, 0, 0, 0, 50, 0, 0, 51, 0, 52, 0, 53, 0, 54, 0, 55, 56, 0, 0, 0, 0, 57,
    0, 58, 0, 59, 0, 0, 0, 0, 60, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 62, 0, 0, 63, 0, 64, 0, 65, 0, 66, 0, 67, 68,
    0, 0, 0, 0, 69, 70, 0, 71, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 73, 0, 74, 0, 75, 76, 0, 0, 0, 0, 0, 0,
    77, 0, 0, 78, 0, 79, 0, 80, 81, 0, 0, 0, 0, 0, 82, 0, 83, 0, 0, 0, 0, 84, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    86, 0, 0, 87, 0, 88, 0, 89, 90, 0, 0, 0, 0, 0, 91, 92, 0, 0, 0, 0, 0, 93, 0, 0, 0, 94, 0, 0, 0, 95, 96, 0,
    0, 0, 97, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 102, 0, 0, 103, 0, 0, 104, 0, 105, 106, 0, 107, 0,
    108, 0, 109, 0, 110, 0, 0, 111, 0, 0, 112, 0, 113, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 115, 0, 0, 116, 117, 0, 118, 0,
    0, 119, 0, 0, 120, 0, 0, 0, 121, 0, 122, 0, 0, 123, 0, 0, 0, 0, 124, 0, 125, 0, 0, 0, 0, 0, 126, 0, 0, 0, 127, 0,
    128, 0, 129, 0, 0, 130, 131, 0, 132, 0, 0, 133, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 136,
    0, 0, 137, 0, 0, 138, 139, 0, 0, 140, 0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 142, 0, 0, 0, 143, 0, 0, 144, 0, 0, 0, 145,
    0, 146, 0, 0, 0, 147, 0, 148, 0, 0, 149, 0, 150, 0, 0, 0, 0, 151, 0, 0, 0, 152, 153, 0, 0, 0, 154, 0, 0, 155, 0, 0,
    156, 0, 0, 157, 0, 158, 0, 159, 0, 160, 0, 161, 0, 162, 0, 0, 163, 0, 164, 165, 0, 166, 0, 167, 168, 0, 0, 169, 0, 0, 170, 0,
    0, 171, 0, 0, 172, 0, 0, 0, 173, 0, 0, 174, 0, 0, 0, 0, 175, 0, 176, 0, 0, 0, 0, 0, 177, 0, 0, 0, 178, 0, 179, 0,
    180, 0, 0, 181, 182, 0, 183, 0, 0, 184, 0, 0, 0, 185, 186, 0, 0, 187, 0, 0, 188, 0, 189, 190, 0, 0, 0, 191, 0, 192, 0, 193,
    0, 194, 0, 195, 196, 0, 0, 0, 197, 0, 0, 198, 0, 0, 0, 0, 0, 199, 0, 0, 0, 0, 200, 0, 0, 201, 0, 0, 0, 0, 202, 0,
    203, 204, 0, 0, 205, 206, 0, 0, 0, 207, 208, 0, 0, 209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 211, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0, 213, 0, 0, 0, 214, 0, 215, 0, 216, 217, 0, 0,
    218, 0, 219, 0, 220, 0, 221, 0, 0, 0, 0, 222, 0, 0, 0, 0, 0, 0, 223, 224, 0, 0, 225, 0, 226, 227, 0, 0, 228, 0, 0, 0,
    0, 229, 0, 0, 0, 230, 231, 0, 0, 0, 0, 232, 0, 0, 233, 0, 234, 0, 0, 0, 0, 0, 0, 235, 0, 0, 236, 0, 0, 237, 0, 0,
    238, 0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 242, 0, 0, 0, 243, 0, 0,
    244, 0, 0, 0, 0, 245, 0, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 247, 248, 0, 0, 249, 250, 0, 0, 251, 0, 0,
    252, 0, 0, 253, 0, 254, 0, 255, 0, 256, 0, 257, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 259, 0, 260, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 261, 0, 262, 0, 263, 264, 0, 265, 0, 266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 268, 0, 0,
    269, 0, 0, 270, 0, 271, 0, 272, 0, 0, 273, 0, 0, 274, 275, 0, 276, 0, 277, 278, 0, 279, 0, 0, 280, 0, 281, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 282, 0, 283, 284, 0, 285, 0, 286, 287, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 288, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 289, 0, 0, 290, 0, 291, 0, 292, 0, 0, 293, 0, 294, 0, 295, 0, 0, 296, 0, 297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 300, 0, 0, 301, 0, 302, 0, 303, 0, 0, 304,
    0, 305, 306, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 308, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 0,
    0, 0, 311, 0, 312, 0, 313, 0, 314, 0, 315, 0, 316, 0, 317, 0, 0, 0, 0, 0, 318, 0, 0, 0, 319, 0, 0, 0, 0, 320, 0, 0,
    0, 0, 321, 0, 0, 0, 0, 322, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0, 324, 0, 325, 0, 0, 326, 327, 328, 0, 0, 0, 0, 329, 0,
    0, 330, 0, 0, 0, 0, 0, 331, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 336, 0, 0, 337, 0, 0, 0, 0, 0, 0, 0, 0, 0, 338, 0, 0, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 340,
    0, 341, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 0, 0, 0, 0, 0, 343, 0, 0, 0, 344, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 345, 0, 0, 0, 0, 346, 0, 0, 0, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 0, 349, 0,
    350, 0, 0, 351, 0, 352, 0, 0, 353, 354, 0, 355, 0, 0, 0, 356, 0, 357, 0, 0, 0, 358, 0, 0, 359, 0, 0, 0, 360, 0, 0, 0,
    0, 0, 0, 0, 0, 361, 0, 362, 0, 0, 363, 0, 364, 0, 0, 0, 365, 0, 366, 0, 367, 0, 368, 0, 369, 0, 370, 0, 371, 0, 372, 0,
    0, 0, 373, 0, 0, 0, 0, 0, 374, 0, 375, 0, 0, 376, 0, 377, 378, 0, 379, 0, 380, 381, 0, 382, 0, 0, 0, 0, 0, 0, 0, 383,
    0, 0, 384, 0, 0, 0, 0, 0, 385, 0, 0, 386, 0, 0, 0, 387, 0, 388, 0, 389, 0, 0, 0, 0, 390, 0, 0, 0, 391, 0, 0, 0,
    0, 0, 392, 0, 393, 0, 394, 0, 0, 0, 0, 395, 0, 0, 0, 0, 0, 396, 0, 397, 0, 0, 0, 398, 0, 399, 0, 0, 0, 400, 0, 401,
    0, 0, 0, 0, 0, 402, 0, 403, 0, 404, 0, 0, 0, 405, 406, 0, 0, 0, 0, 0, 0, 407, 0, 408, 0, 0, 0, 0, 409, 0, 0, 410,
    0, 411, 0, 0, 0, 412, 0, 0, 0, 413, 0, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 415, 0, 416, 0, 0, 417, 0, 418, 0, 419,
    0, 0, 420, 0, 421, 0, 422, 423, 0, 424, 0, 0, 425, 0, 0, 0, 426, 0, 0, 427, 0, 0, 0, 428, 0, 0, 429, 0, 0, 0, 0, 0,
    0, 0, 430, 0, 0, 0, 0, 0, 0, 431, 0, 432, 0, 0, 433, 434, 0, 0, 435, 0, 436, 0, 0, 437, 438, 0, 0, 439, 0, 440, 0, 0,
    0, 0, 0, 441, 0, 0, 0, 0, 0, 442, 0, 0, 0, 0, 443, 0, 0, 0, 0, 444, 0, 0, 0, 0, 445, 0, 0, 0, 0, 446, 0, 0,
    0, 0, 447, 0, 0, 0, 0, 448, 0, 0, 0, 0, 449, 0, 0, 0, 0, 450, 0, 0, 0, 0, 451, 0, 0, 0, 0, 452, 0, 0, 0, 0,
    453, 0, 0, 0, 0, 454, 0, 0, 0, 0, 455, 0, 0, 0, 0, 456, 0, 0, 0, 0, 457, 0, 0, 0, 0, 458, 0, 0, 0, 0, 459, 0,
    0, 0, 0, 460, 0, 0, 0, 0, 461, 0, 0, 0, 0, 462, 0, 0, 0, 0, 463, 0, 0, 0, 0, 464, 0, 0, 0, 0, 465, 0, 0, 0,
    0, 466, 0, 0, 0, 0, 467, 0, 0, 0, 0, 468, 0, 0, 0, 0, 469, 0, 0, 0, 0, 470, 0, 0, 0, 0, 471, 0, 0, 0, 0, 472,
    0, 0, 0, 0, 473, 0, 0, 0, 0, 474, 0, 0, 0, 0, 475, 0, 0, 0, 0, 476, 0, 0, 0, 0, 477, 0, 0, 0, 0, 478, 0, 0,
    0, 0, 479, 0, 0, 0, 0, 480, 0, 0, 0, 0, 481, 0, 0, 0, 0, 482, 0, 0, 0, 0, 483, 0, 0, 0, 0, 484, 0, 0, 0, 0,
    485, 0, 0, 0, 0, 486, 0, 0, 0, 0, 487, 0, 0, 0, 0, 488, 0, 0, 0, 0, 489, 0, 0, 0, 0, 490, 0, 0, 0, 0, 491, 0,
    0, 0, 0, 492, 0, 0, 0, 0, 493, 0, 0, 0, 0, 494, 0, 0, 0, 0, 495, 0, 0, 0, 0, 496, 0, 0, 0, 0, 497, 0, 0, 0,
    0, 498, 0, 0, 0, 0, 499, 0, 0, 0, 0, 500, 0, 0, 0, 0, 501, 0, 0, 0, 0, 502, 0, 0, 0, 0, 503, 0, 0, 0, 0, 504,
    0, 0, 0, 0, 505, 0, 0, 0, 0, 506, 0, 0, 0, 0, 507, 0, 0, 0, 0, 508, 0, 0, 0, 0, 509, 0, 0, 0, 0, 510, 0, 0,
    0, 0, 511, 0, 0, 0, 0, 512, 0, 513, 0, 514, 0, 515, 0, 0, 516, 0, 0, 517, 518, 0, 0, 519, 0, 520, 0, 0, 521, 0, 0, 0,
    522, 0, 0, 0, 523, 0, 0, 0, 524, 0, 525, 526, 0, 0, 0, 527, 0, 528, 0, 529, 0, 0, 0, 530, 0, 531, 0, 0, 532, 0, 0, 0,
    0, 0, 533, 0, 534, 535, 0, 0, 0, 0, 536, 0, 537, 0, 538, 0, 539, 0, 540, 0, 541, 0, 0, 0, 542, 543, 0, 0, 0, 0, 0, 0,
    544, 0, 545, 0, 0, 0, 0, 546, 0, 0, 547, 0, 548, 0, 0, 0, 549, 550, 0, 0, 551, 0, 0, 552, 0, 0, 0, 0, 553, 0, 554, 0,
    555, 0, 556, 0, 557, 0, 558, 0, 559, 0, 0, 560, 0, 0, 0, 561, 0, 562, 0, 563, 0, 0, 0, 564, 565, 0, 0, 566, 0, 0, 0, 567,
    568, 0, 0, 0, 0, 0, 569, 0, 570, 0, 0, 571, 0, 0, 0, 0, 0, 572, 0, 573, 0, 0, 574, 0, 575, 0, 0, 576, 0, 577, 0, 0,
    0, 578, 579, 0, 0, 580, 581, 0, 582, 0, 583, 0, 0, 584, 0, 0, 0, 585, 0, 586, 587, 0, 588, 0, 0, 589, 0, 0, 590, 0, 591, 0,
    0, 0, 592, 0, 593, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 594, 0, 0, 595, 0, 0, 0, 0, 0, 596, 597, 0, 0, 0, 598, 0, 599, 0, 0, 600, 601, 0, 0, 602, 0,
    0, 0, 603, 604, 0, 0, 605, 0, 0, 606, 607, 0, 0, 0, 0, 608, 0, 0, 609, 0, 0, 610, 0, 0, 611, 0, 0, 0, 0, 0, 612, 0,
    613, 0, 0, 0, 614, 0, 0, 0, 0, 615, 616, 0, 617, 0, 0, 0, 0, 618, 0, 619, 0, 0, 0, 0, 0, 620, 621, 0, 622, 0, 0, 623,
    0, 0, 0, 624, 0, 0, 625, 0, 0, 626, 0, 0, 627, 0, 0, 0, 0, 628, 629, 0, 0, 630, 0, 0, 0, 631, 0, 0, 632, 0, 633, 0,
    0, 0, 634, 0, 0, 635, 0, 0, 0, 0, 636, 0, 0, 637, 0, 0, 0, 638, 639, 0, 0, 0, 640, 641, 0, 642, 0, 0, 643, 0, 0, 0,
    644, 0, 645, 0, 0, 0, 0, 0, 646, 0, 0, 647, 0, 648, 0, 0, 649, 0, 650, 0, 0, 651, 0, 652, 0, 653, 0, 654, 0, 655, 0, 0,
    0, 656, 657, 0, 658, 0, 659, 0, 660, 0, 0, 0, 0, 661, 0, 662, 0, 0, 0, 0, 0, 663, 0, 0, 0, 664, 0, 665, 0, 666, 0, 667,
    0, 668, 669, 0, 670, 0, 0, 671, 0, 672, 0, 0, 673, 0, 0, 674, 0, 675, 0, 0, 0, 676, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    677, 0, 0, 0, 678, 0, 0, 0, 0, 679, 0, 0, 0, 680, 0, 0, 681, 0, 682, 0, 683, 0, 0, 684, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 685, 0, 0, 686, 0, 0, 0, 0, 687, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 688, 0, 0, 0, 0, 0, 0, 0,
    0, 689, 0, 0, 690, 0, 691, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 693, 694, 0, 0, 695, 0, 0, 696, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 698, 0, 699, 0, 700, 701, 0, 0, 0, 0, 0, 0, 0, 0, 702, 0, 703, 704, 0, 705, 0, 0,
    0, 706, 0, 707, 0, 0, 708, 0, 0, 709, 0, 0, 710, 0, 0, 711, 0, 712, 0, 0, 0, 0, 0, 0, 0, 713, 0, 0, 0, 0, 0, 0,
    0, 0, 714, 0, 0, 715, 0, 0, 0, 0, 0, 716, 0, 717, 0, 718, 0, 0, 0, 719, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    720, 0, 721, 0, 722, 0, 0, 723, 0, 0, 0, 0, 0, 724, 0, 0, 725, 0, 0, 726, 0, 0, 727, 0, 0, 728, 0, 729, 0, 0, 0, 0,
    0, 0, 730, 0, 0, 0, 0, 0, 0, 0, 731, 0, 732, 0, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0, 734, 0, 0, 0, 0, 0, 0,
    0, 735, 0, 736, 737, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 739, 740, 0, 741, 742, 0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 744, 0, 0, 745, 0, 0, 0, 0, 0, 0, 0, 746, 0, 0, 0, 0, 0, 747, 0, 0, 0, 748, 0, 0, 0, 0, 0, 0, 0,
    749, 0, 0, 0, 0, 750, 0, 0, 0, 751, 0, 752, 0, 753, 0, 0, 0, 0, 754, 0, 755, 0, 756, 0, 0, 0, 0, 0, 757, 0, 0, 758,
    0, 759, 0, 0, 760, 0, 761, 0, 762, 0, 0, 0, 0, 0, 763, 0, 0, 0, 764, 0, 765, 0, 0, 0, 766, 767, 0, 768, 0, 0, 769, 770,
    0, 771, 0, 0, 772, 773, 0, 774, 0, 0, 775, 776, 0, 0, 0, 0, 0, 777, 0, 0, 0, 0, 0, 0, 778, 0, 0, 779, 0, 0, 780, 0,
    0, 781, 0, 0, 0, 0, 0, 782, 0, 0, 0, 783, 0, 0, 0, 784, 0, 785, 0, 786, 0, 787, 0, 0, 0, 0, 788, 0, 0, 0, 789, 0,
    0, 790, 0, 0, 0, 0, 0, 0, 791, 0, 792, 0, 793, 794, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 796, 0, 797, 0, 0, 0, 0,
    798, 0, 0, 0, 0, 799, 0, 0, 800, 0, 0, 0, 0, 0, 0, 801, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 0, 803, 0, 804, 0, 805,
    0, 0, 806, 0, 0, 0, 0, 0, 0, 0, 807, 0, 808, 0, 809, 0, 0, 0, 0, 0, 810, 0, 0, 811, 0, 0, 0, 0, 812, 813, 0, 814,
    0, 815, 816, 0, 0, 0, 0, 0, 0, 817, 0, 0, 0, 0, 0, 0, 818, 0, 819, 0, 0, 0, 820, 0, 0, 0, 0, 821, 0, 822, 0, 0,
    823, 0, 0, 824, 0, 0, 0, 0, 0, 825, 0, 0, 0, 0, 0, 0, 826, 0, 0, 827, 0, 828, 0, 829, 0, 0, 0, 830, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 831, 0, 0, 0, 0, 832, 0, 0, 0, 0, 833, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 835,
    0, 0, 0, 836, 837, 0, 0, 0, 0, 838, 0, 0, 0, 0, 839, 0, 0, 840, 0, 0, 0, 0, 841, 0, 842, 0, 0, 0, 0, 843, 0, 0,
    844, 0, 845, 0, 0, 846, 0, 0, 847, 0, 848, 0, 0, 0, 0, 849, 0, 0, 0, 0, 850, 0, 0, 0, 0, 851, 0, 0, 0, 0, 852, 0,
    853, 0, 0, 854, 0, 855, 0, 0, 0, 0, 856, 0, 0, 857, 0, 0, 858, 0, 0, 0, 0, 859, 860, 0, 0, 0, 0, 861, 0, 862, 0, 0,
    0, 0, 863, 0, 864, 0, 865, 866, 0, 0, 0, 0, 867, 0, 868, 869, 0, 0, 870, 0, 0, 871, 0, 0, 872, 0, 0, 873, 0, 0, 0, 0,
    0, 0, 874, 875, 0, 0, 876, 0, 0, 877, 0, 0, 878, 0, 0, 879, 0, 0, 880, 881, 0, 0, 0, 882, 0, 0, 883, 0, 884, 0, 885, 886,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 0, 0, 0, 888, 0, 0, 889, 0, 0, 0, 0, 0, 890, 0, 0, 891, 0,
    892, 0, 0, 893, 0, 894, 0, 895, 0, 0, 0, 0, 0, 896, 0, 897, 0, 0, 0, 898, 0, 899, 0, 900, 0, 0, 901, 0, 0, 0, 0, 902,
    0, 903, 0, 904, 0, 0, 905, 0, 906, 0, 907, 0, 908, 0, 0, 909, 0, 0, 0, 910, 0, 0, 0, 911, 0, 0, 0, 912, 0, 913, 914, 0,
    0, 0, 915, 0, 916, 0, 917, 0, 918, 0, 0, 919, 920, 0, 921, 0, 922, 0, 923, 0, 0, 0, 0, 924, 0, 0, 925, 0, 0, 0, 0, 0,
    926, 0, 927, 0, 928, 929, 0, 930, 0, 931, 0, 0, 932, 933, 0, 0, 0, 934, 0, 0, 0, 0, 0, 935, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 936, 0, 937, 0, 0, 0, 0, 938, 0, 0, 939, 0, 940, 0, 0, 941, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 942, 0,
    943, 0, 0, 0, 0, 944, 0, 0, 945, 0, 0, 946, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 947, 0, 0, 948, 0, 949, 0, 0, 0, 0, 950, 0, 951, 0, 0, 0, 952, 0, 953, 0,
    0, 0, 954, 0, 955, 0, 0, 0, 0, 0, 0, 0, 0, 956, 0, 957, 0, 958, 0, 0, 959, 0, 0, 960, 0, 0, 0, 961, 0, 0, 962, 963,
    0, 0, 0, 0, 0, 964, 0, 965, 0, 0, 966, 0, 0, 0, 0, 0, 0, 967, 0, 0, 968, 0, 0, 969, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 970, 0, 0, 971, 0, 0, 0, 0, 0, 972, 0, 0, 0, 0, 973, 0, 0, 0, 0, 974, 0, 0, 0, 0, 0, 0, 0, 975, 0, 0, 976,
    977, 0, 0, 0, 0, 978, 979, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 980, 0, 981, 0, 0, 982, 0, 0, 0, 0, 983, 0, 984, 0,
    0, 0, 0, 0, 0, 0, 985, 0, 0, 986, 0, 0, 0, 0, 0, 987, 0, 988, 0, 0, 989, 0, 0, 0, 0, 0, 990, 0, 0, 991, 0, 992,
    0, 0, 0, 0, 993, 0, 994, 0, 0, 0, 0, 0, 995, 0, 0, 996, 0, 0, 0, 0, 997, 0, 0, 0, 0, 0, 0, 0, 998, 0, 0, 0,
    999, 0, 0, 1000, 0, 0, 1001, 0, 1002, 1003, 0, 0, 0, 0, 0, 0, 0, 1004, 0, 0, 0, 0, 1005, 0, 0, 0, 0, 0, 0, 1006, 0, 0,
    1007, 0, 0, 0, 0, 1008, 0, 0, 0, 0, 0, 0, 1009, 0, 0, 0, 0, 1010, 0, 1011, 0, 0, 0, 0, 0, 1012, 0, 0, 0, 0, 1013, 0,
    1014, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1015, 0, 0, 0, 0, 0, 0, 1016, 0, 0, 0, 1017, 1018, 0, 0, 0, 0, 1019, 0,
    0, 0, 0, 0, 1020, 0, 0, 0, 0, 0, 0, 0, 0, 1021, 0, 1022, 0, 0, 0, 0, 0, 1023, 0, 0, 0, 1024, 0, 1025, 0, 0, 0, 0,
    0, 1026, 0, 1027, 0, 1028, 0, 0, 1029, 0, 0, 0, 1030, 1031, 0, 0, 0, 0, 0, 1032, 0, 0, 0, 1033, 0, 0, 1034, 0, 0, 0, 0, 0,
    1035, 0, 1036, 0, 1037, 0, 0, 0, 1038, 0, 1039, 0, 0, 1040, 0, 0, 1041, 0, 0, 0, 0, 1042, 0, 0, 0, 0, 0, 1043, 0, 0, 1044, 0,
    0, 0, 1045, 0, 1046, 0, 0, 0, 0, 1047, 0, 0, 0, 1048, 1049, 0, 0, 0, 1050, 0, 1051, 0, 1052, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1053, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1054, 0, 0, 0, 1055, 0, 0, 0, 1056, 0, 0, 0, 0, 0, 0,
    1057, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1058, 1059, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1060, 0, 0, 0, 1061, 0, 0,
    1062, 0, 0, 0, 1063, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1064, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1065, 0, 0, 0, 0, 0,
    0, 0, 0, 1066, 1067, 0, 1068, 0, 0, 1069, 0, 0, 1070, 0, 1071, 0, 0, 1072, 0, 0, 0, 1073, 0, 0, 1074, 0, 0, 0, 0, 0, 1075, 0,
    0, 0, 0, 0, 0, 1076, 0, 0, 1077, 1078, 0, 0, 1079, 0, 0, 0, 0, 0, 0, 1080, 0, 0, 1081, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1082, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1083,
};
void recomp_unit_0186_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AEC000u;
        entry_id = (entry_delta < 16364u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0186[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AEC000;
    case 2u: goto L_08AEC00C;
    case 3u: goto L_08AEC020;
    case 4u: goto L_08AEC030;
    case 5u: goto L_08AEC04C;
    case 6u: goto L_08AEC058;
    case 7u: goto L_08AEC068;
    case 8u: goto L_08AEC078;
    case 9u: goto L_08AEC084;
    case 10u: goto L_08AEC094;
    case 11u: goto L_08AEC0A0;
    case 12u: goto L_08AEC0D4;
    case 13u: goto L_08AEC0D8;
    case 14u: goto L_08AEC0EC;
    case 15u: goto L_08AEC0FC;
    case 16u: goto L_08AEC104;
    case 17u: goto L_08AEC10C;
    case 18u: goto L_08AEC114;
    case 19u: goto L_08AEC120;
    case 20u: goto L_08AEC13C;
    case 21u: goto L_08AEC140;
    case 22u: goto L_08AEC150;
    case 23u: goto L_08AEC15C;
    case 24u: goto L_08AEC164;
    case 25u: goto L_08AEC16C;
    case 26u: goto L_08AEC188;
    case 27u: goto L_08AEC18C;
    case 28u: goto L_08AEC194;
    case 29u: goto L_08AEC1A0;
    case 30u: goto L_08AEC1A8;
    case 31u: goto L_08AEC1B0;
    case 32u: goto L_08AEC1B8;
    case 33u: goto L_08AEC1C4;
    case 34u: goto L_08AEC1CC;
    case 35u: goto L_08AEC1DC;
    case 36u: goto L_08AEC1E4;
    case 37u: goto L_08AEC1FC;
    case 38u: goto L_08AEC204;
    case 39u: goto L_08AEC20C;
    case 40u: goto L_08AEC214;
    case 41u: goto L_08AEC228;
    case 42u: goto L_08AEC234;
    case 43u: goto L_08AEC24C;
    case 44u: goto L_08AEC258;
    case 45u: goto L_08AEC26C;
    case 46u: goto L_08AEC288;
    case 47u: goto L_08AEC290;
    case 48u: goto L_08AEC298;
    case 49u: goto L_08AEC29C;
    case 50u: goto L_08AEC2B8;
    case 51u: goto L_08AEC2C4;
    case 52u: goto L_08AEC2CC;
    case 53u: goto L_08AEC2D4;
    case 54u: goto L_08AEC2DC;
    case 55u: goto L_08AEC2E4;
    case 56u: goto L_08AEC2E8;
    case 57u: goto L_08AEC2FC;
    case 58u: goto L_08AEC304;
    case 59u: goto L_08AEC30C;
    case 60u: goto L_08AEC320;
    case 61u: goto L_08AEC324;
    case 62u: goto L_08AEC34C;
    case 63u: goto L_08AEC358;
    case 64u: goto L_08AEC360;
    case 65u: goto L_08AEC368;
    case 66u: goto L_08AEC370;
    case 67u: goto L_08AEC378;
    case 68u: goto L_08AEC37C;
    case 69u: goto L_08AEC390;
    case 70u: goto L_08AEC394;
    case 71u: goto L_08AEC39C;
    case 72u: goto L_08AEC3B0;
    case 73u: goto L_08AEC3D0;
    case 74u: goto L_08AEC3D8;
    case 75u: goto L_08AEC3E0;
    case 76u: goto L_08AEC3E4;
    case 77u: goto L_08AEC400;
    case 78u: goto L_08AEC40C;
    case 79u: goto L_08AEC414;
    case 80u: goto L_08AEC41C;
    case 81u: goto L_08AEC420;
    case 82u: goto L_08AEC438;
    case 83u: goto L_08AEC440;
    case 84u: goto L_08AEC454;
    case 85u: goto L_08AEC458;
    case 86u: goto L_08AEC480;
    case 87u: goto L_08AEC48C;
    case 88u: goto L_08AEC494;
    case 89u: goto L_08AEC49C;
    case 90u: goto L_08AEC4A0;
    case 91u: goto L_08AEC4B8;
    case 92u: goto L_08AEC4BC;
    case 93u: goto L_08AEC4D4;
    case 94u: goto L_08AEC4E4;
    case 95u: goto L_08AEC4F4;
    case 96u: goto L_08AEC4F8;
    case 97u: goto L_08AEC508;
    case 98u: goto L_08AEC514;
    case 99u: goto L_08AEC520;
    case 100u: goto L_08AEC53C;
    case 101u: goto L_08AEC544;
    case 102u: goto L_08AEC54C;
    case 103u: goto L_08AEC558;
    case 104u: goto L_08AEC564;
    case 105u: goto L_08AEC56C;
    case 106u: goto L_08AEC570;
    case 107u: goto L_08AEC578;
    case 108u: goto L_08AEC580;
    case 109u: goto L_08AEC588;
    case 110u: goto L_08AEC590;
    case 111u: goto L_08AEC59C;
    case 112u: goto L_08AEC5A8;
    case 113u: goto L_08AEC5B0;
    case 114u: goto L_08AEC5C8;
    case 115u: goto L_08AEC5E0;
    case 116u: goto L_08AEC5EC;
    case 117u: goto L_08AEC5F0;
    case 118u: goto L_08AEC5F8;
    case 119u: goto L_08AEC604;
    case 120u: goto L_08AEC610;
    case 121u: goto L_08AEC620;
    case 122u: goto L_08AEC628;
    case 123u: goto L_08AEC634;
    case 124u: goto L_08AEC648;
    case 125u: goto L_08AEC650;
    case 126u: goto L_08AEC668;
    case 127u: goto L_08AEC678;
    case 128u: goto L_08AEC680;
    case 129u: goto L_08AEC688;
    case 130u: goto L_08AEC694;
    case 131u: goto L_08AEC698;
    case 132u: goto L_08AEC6A0;
    case 133u: goto L_08AEC6AC;
    case 134u: goto L_08AEC6B8;
    case 135u: goto L_08AEC6EC;
    case 136u: goto L_08AEC6FC;
    case 137u: goto L_08AEC708;
    case 138u: goto L_08AEC714;
    case 139u: goto L_08AEC718;
    case 140u: goto L_08AEC724;
    case 141u: goto L_08AEC73C;
    case 142u: goto L_08AEC750;
    case 143u: goto L_08AEC760;
    case 144u: goto L_08AEC76C;
    case 145u: goto L_08AEC77C;
    case 146u: goto L_08AEC784;
    case 147u: goto L_08AEC794;
    case 148u: goto L_08AEC79C;
    case 149u: goto L_08AEC7A8;
    case 150u: goto L_08AEC7B0;
    case 151u: goto L_08AEC7C4;
    case 152u: goto L_08AEC7D4;
    case 153u: goto L_08AEC7D8;
    case 154u: goto L_08AEC7E8;
    case 155u: goto L_08AEC7F4;
    case 156u: goto L_08AEC800;
    case 157u: goto L_08AEC80C;
    case 158u: goto L_08AEC814;
    case 159u: goto L_08AEC81C;
    case 160u: goto L_08AEC824;
    case 161u: goto L_08AEC82C;
    case 162u: goto L_08AEC834;
    case 163u: goto L_08AEC840;
    case 164u: goto L_08AEC848;
    case 165u: goto L_08AEC84C;
    case 166u: goto L_08AEC854;
    case 167u: goto L_08AEC85C;
    case 168u: goto L_08AEC860;
    case 169u: goto L_08AEC86C;
    case 170u: goto L_08AEC878;
    case 171u: goto L_08AEC884;
    case 172u: goto L_08AEC890;
    case 173u: goto L_08AEC8A0;
    case 174u: goto L_08AEC8AC;
    case 175u: goto L_08AEC8C0;
    case 176u: goto L_08AEC8C8;
    case 177u: goto L_08AEC8E0;
    case 178u: goto L_08AEC8F0;
    case 179u: goto L_08AEC8F8;
    case 180u: goto L_08AEC900;
    case 181u: goto L_08AEC90C;
    case 182u: goto L_08AEC910;
    case 183u: goto L_08AEC918;
    case 184u: goto L_08AEC924;
    case 185u: goto L_08AEC934;
    case 186u: goto L_08AEC938;
    case 187u: goto L_08AEC944;
    case 188u: goto L_08AEC950;
    case 189u: goto L_08AEC958;
    case 190u: goto L_08AEC95C;
    case 191u: goto L_08AEC96C;
    case 192u: goto L_08AEC974;
    case 193u: goto L_08AEC97C;
    case 194u: goto L_08AEC984;
    case 195u: goto L_08AEC98C;
    case 196u: goto L_08AEC990;
    case 197u: goto L_08AEC9A0;
    case 198u: goto L_08AEC9AC;
    case 199u: goto L_08AEC9C4;
    case 200u: goto L_08AEC9D8;
    case 201u: goto L_08AEC9E4;
    case 202u: goto L_08AEC9F8;
    case 203u: goto L_08AECA00;
    case 204u: goto L_08AECA04;
    case 205u: goto L_08AECA10;
    case 206u: goto L_08AECA14;
    case 207u: goto L_08AECA24;
    case 208u: goto L_08AECA28;
    case 209u: goto L_08AECA34;
    case 210u: goto L_08AECA64;
    case 211u: goto L_08AECAA0;
    case 212u: goto L_08AECAB4;
    case 213u: goto L_08AECAD0;
    case 214u: goto L_08AECAE0;
    case 215u: goto L_08AECAE8;
    case 216u: goto L_08AECAF0;
    case 217u: goto L_08AECAF4;
    case 218u: goto L_08AECB00;
    case 219u: goto L_08AECB08;
    case 220u: goto L_08AECB10;
    case 221u: goto L_08AECB18;
    case 222u: goto L_08AECB2C;
    case 223u: goto L_08AECB48;
    case 224u: goto L_08AECB4C;
    case 225u: goto L_08AECB58;
    case 226u: goto L_08AECB60;
    case 227u: goto L_08AECB64;
    case 228u: goto L_08AECB70;
    case 229u: goto L_08AECB84;
    case 230u: goto L_08AECB94;
    case 231u: goto L_08AECB98;
    case 232u: goto L_08AECBAC;
    case 233u: goto L_08AECBB8;
    case 234u: goto L_08AECBC0;
    case 235u: goto L_08AECBDC;
    case 236u: goto L_08AECBE8;
    case 237u: goto L_08AECBF4;
    case 238u: goto L_08AECC00;
    case 239u: goto L_08AECC10;
    case 240u: goto L_08AECC2C;
    case 241u: goto L_08AECC54;
    case 242u: goto L_08AECC64;
    case 243u: goto L_08AECC74;
    case 244u: goto L_08AECC80;
    case 245u: goto L_08AECC94;
    case 246u: goto L_08AECCA0;
    case 247u: goto L_08AECCD4;
    case 248u: goto L_08AECCD8;
    case 249u: goto L_08AECCE4;
    case 250u: goto L_08AECCE8;
    case 251u: goto L_08AECCF4;
    case 252u: goto L_08AECD00;
    case 253u: goto L_08AECD0C;
    case 254u: goto L_08AECD14;
    case 255u: goto L_08AECD1C;
    case 256u: goto L_08AECD24;
    case 257u: goto L_08AECD2C;
    case 258u: goto L_08AECD4C;
    case 259u: goto L_08AECD58;
    case 260u: goto L_08AECD60;
    case 261u: goto L_08AECDA0;
    case 262u: goto L_08AECDA8;
    case 263u: goto L_08AECDB0;
    case 264u: goto L_08AECDB4;
    case 265u: goto L_08AECDBC;
    case 266u: goto L_08AECDC4;
    case 267u: goto L_08AECDEC;
    case 268u: goto L_08AECDF4;
    case 269u: goto L_08AECE00;
    case 270u: goto L_08AECE0C;
    case 271u: goto L_08AECE14;
    case 272u: goto L_08AECE1C;
    case 273u: goto L_08AECE28;
    case 274u: goto L_08AECE34;
    case 275u: goto L_08AECE38;
    case 276u: goto L_08AECE40;
    case 277u: goto L_08AECE48;
    case 278u: goto L_08AECE4C;
    case 279u: goto L_08AECE54;
    case 280u: goto L_08AECE60;
    case 281u: goto L_08AECE68;
    case 282u: goto L_08AECE90;
    case 283u: goto L_08AECE98;
    case 284u: goto L_08AECE9C;
    case 285u: goto L_08AECEA4;
    case 286u: goto L_08AECEAC;
    case 287u: goto L_08AECEB0;
    case 288u: goto L_08AECEE0;
    case 289u: goto L_08AECF08;
    case 290u: goto L_08AECF14;
    case 291u: goto L_08AECF1C;
    case 292u: goto L_08AECF24;
    case 293u: goto L_08AECF30;
    case 294u: goto L_08AECF38;
    case 295u: goto L_08AECF40;
    case 296u: goto L_08AECF4C;
    case 297u: goto L_08AECF54;
    case 298u: goto L_08AECF7C;
    case 299u: goto L_08AECFA4;
    case 300u: goto L_08AECFD4;
    case 301u: goto L_08AECFE0;
    case 302u: goto L_08AECFE8;
    case 303u: goto L_08AECFF0;
    case 304u: goto L_08AECFFC;
    case 305u: goto L_08AED004;
    case 306u: goto L_08AED008;
    case 307u: goto L_08AED030;
    case 308u: goto L_08AED038;
    case 309u: goto L_08AED044;
    case 310u: goto L_08AED074;
    case 311u: goto L_08AED088;
    case 312u: goto L_08AED090;
    case 313u: goto L_08AED098;
    case 314u: goto L_08AED0A0;
    case 315u: goto L_08AED0A8;
    case 316u: goto L_08AED0B0;
    case 317u: goto L_08AED0B8;
    case 318u: goto L_08AED0D0;
    case 319u: goto L_08AED0E0;
    case 320u: goto L_08AED0F4;
    case 321u: goto L_08AED108;
    case 322u: goto L_08AED11C;
    case 323u: goto L_08AED130;
    case 324u: goto L_08AED148;
    case 325u: goto L_08AED150;
    case 326u: goto L_08AED15C;
    case 327u: goto L_08AED160;
    case 328u: goto L_08AED164;
    case 329u: goto L_08AED178;
    case 330u: goto L_08AED184;
    case 331u: goto L_08AED19C;
    case 332u: goto L_08AED1A4;
    case 333u: goto L_08AED1D0;
    case 334u: goto L_08AED208;
    case 335u: goto L_08AED248;
    case 336u: goto L_08AED290;
    case 337u: goto L_08AED29C;
    case 338u: goto L_08AED2C4;
    case 339u: goto L_08AED2D4;
    case 340u: goto L_08AED2FC;
    case 341u: goto L_08AED304;
    case 342u: goto L_08AED33C;
    case 343u: goto L_08AED364;
    case 344u: goto L_08AED374;
    case 345u: goto L_08AED3A8;
    case 346u: goto L_08AED3BC;
    case 347u: goto L_08AED3D8;
    case 348u: goto L_08AED3E4;
    case 349u: goto L_08AED3F8;
    case 350u: goto L_08AED400;
    case 351u: goto L_08AED40C;
    case 352u: goto L_08AED414;
    case 353u: goto L_08AED420;
    case 354u: goto L_08AED424;
    case 355u: goto L_08AED42C;
    case 356u: goto L_08AED43C;
    case 357u: goto L_08AED444;
    case 358u: goto L_08AED454;
    case 359u: goto L_08AED460;
    case 360u: goto L_08AED470;
    case 361u: goto L_08AED494;
    case 362u: goto L_08AED49C;
    case 363u: goto L_08AED4A8;
    case 364u: goto L_08AED4B0;
    case 365u: goto L_08AED4C0;
    case 366u: goto L_08AED4C8;
    case 367u: goto L_08AED4D0;
    case 368u: goto L_08AED4D8;
    case 369u: goto L_08AED4E0;
    case 370u: goto L_08AED4E8;
    case 371u: goto L_08AED4F0;
    case 372u: goto L_08AED4F8;
    case 373u: goto L_08AED508;
    case 374u: goto L_08AED520;
    case 375u: goto L_08AED528;
    case 376u: goto L_08AED534;
    case 377u: goto L_08AED53C;
    case 378u: goto L_08AED540;
    case 379u: goto L_08AED548;
    case 380u: goto L_08AED550;
    case 381u: goto L_08AED554;
    case 382u: goto L_08AED55C;
    case 383u: goto L_08AED57C;
    case 384u: goto L_08AED588;
    case 385u: goto L_08AED5A0;
    case 386u: goto L_08AED5AC;
    case 387u: goto L_08AED5BC;
    case 388u: goto L_08AED5C4;
    case 389u: goto L_08AED5CC;
    case 390u: goto L_08AED5E0;
    case 391u: goto L_08AED5F0;
    case 392u: goto L_08AED608;
    case 393u: goto L_08AED610;
    case 394u: goto L_08AED618;
    case 395u: goto L_08AED62C;
    case 396u: goto L_08AED644;
    case 397u: goto L_08AED64C;
    case 398u: goto L_08AED65C;
    case 399u: goto L_08AED664;
    case 400u: goto L_08AED674;
    case 401u: goto L_08AED67C;
    case 402u: goto L_08AED694;
    case 403u: goto L_08AED69C;
    case 404u: goto L_08AED6A4;
    case 405u: goto L_08AED6B4;
    case 406u: goto L_08AED6B8;
    case 407u: goto L_08AED6D4;
    case 408u: goto L_08AED6DC;
    case 409u: goto L_08AED6F0;
    case 410u: goto L_08AED6FC;
    case 411u: goto L_08AED704;
    case 412u: goto L_08AED714;
    case 413u: goto L_08AED724;
    case 414u: goto L_08AED73C;
    case 415u: goto L_08AED758;
    case 416u: goto L_08AED760;
    case 417u: goto L_08AED76C;
    case 418u: goto L_08AED774;
    case 419u: goto L_08AED77C;
    case 420u: goto L_08AED788;
    case 421u: goto L_08AED790;
    case 422u: goto L_08AED798;
    case 423u: goto L_08AED79C;
    case 424u: goto L_08AED7A4;
    case 425u: goto L_08AED7B0;
    case 426u: goto L_08AED7C0;
    case 427u: goto L_08AED7CC;
    case 428u: goto L_08AED7DC;
    case 429u: goto L_08AED7E8;
    case 430u: goto L_08AED808;
    case 431u: goto L_08AED824;
    case 432u: goto L_08AED82C;
    case 433u: goto L_08AED838;
    case 434u: goto L_08AED83C;
    case 435u: goto L_08AED848;
    case 436u: goto L_08AED850;
    case 437u: goto L_08AED85C;
    case 438u: goto L_08AED860;
    case 439u: goto L_08AED86C;
    case 440u: goto L_08AED874;
    case 441u: goto L_08AED88C;
    case 442u: goto L_08AED8A4;
    case 443u: goto L_08AED8B8;
    case 444u: goto L_08AED8CC;
    case 445u: goto L_08AED8E0;
    case 446u: goto L_08AED8F4;
    case 447u: goto L_08AED908;
    case 448u: goto L_08AED91C;
    case 449u: goto L_08AED930;
    case 450u: goto L_08AED944;
    case 451u: goto L_08AED958;
    case 452u: goto L_08AED96C;
    case 453u: goto L_08AED980;
    case 454u: goto L_08AED994;
    case 455u: goto L_08AED9A8;
    case 456u: goto L_08AED9BC;
    case 457u: goto L_08AED9D0;
    case 458u: goto L_08AED9E4;
    case 459u: goto L_08AED9F8;
    case 460u: goto L_08AEDA0C;
    case 461u: goto L_08AEDA20;
    case 462u: goto L_08AEDA34;
    case 463u: goto L_08AEDA48;
    case 464u: goto L_08AEDA5C;
    case 465u: goto L_08AEDA70;
    case 466u: goto L_08AEDA84;
    case 467u: goto L_08AEDA98;
    case 468u: goto L_08AEDAAC;
    case 469u: goto L_08AEDAC0;
    case 470u: goto L_08AEDAD4;
    case 471u: goto L_08AEDAE8;
    case 472u: goto L_08AEDAFC;
    case 473u: goto L_08AEDB10;
    case 474u: goto L_08AEDB24;
    case 475u: goto L_08AEDB38;
    case 476u: goto L_08AEDB4C;
    case 477u: goto L_08AEDB60;
    case 478u: goto L_08AEDB74;
    case 479u: goto L_08AEDB88;
    case 480u: goto L_08AEDB9C;
    case 481u: goto L_08AEDBB0;
    case 482u: goto L_08AEDBC4;
    case 483u: goto L_08AEDBD8;
    case 484u: goto L_08AEDBEC;
    case 485u: goto L_08AEDC00;
    case 486u: goto L_08AEDC14;
    case 487u: goto L_08AEDC28;
    case 488u: goto L_08AEDC3C;
    case 489u: goto L_08AEDC50;
    case 490u: goto L_08AEDC64;
    case 491u: goto L_08AEDC78;
    case 492u: goto L_08AEDC8C;
    case 493u: goto L_08AEDCA0;
    case 494u: goto L_08AEDCB4;
    case 495u: goto L_08AEDCC8;
    case 496u: goto L_08AEDCDC;
    case 497u: goto L_08AEDCF0;
    case 498u: goto L_08AEDD04;
    case 499u: goto L_08AEDD18;
    case 500u: goto L_08AEDD2C;
    case 501u: goto L_08AEDD40;
    case 502u: goto L_08AEDD54;
    case 503u: goto L_08AEDD68;
    case 504u: goto L_08AEDD7C;
    case 505u: goto L_08AEDD90;
    case 506u: goto L_08AEDDA4;
    case 507u: goto L_08AEDDB8;
    case 508u: goto L_08AEDDCC;
    case 509u: goto L_08AEDDE0;
    case 510u: goto L_08AEDDF4;
    case 511u: goto L_08AEDE08;
    case 512u: goto L_08AEDE1C;
    case 513u: goto L_08AEDE24;
    case 514u: goto L_08AEDE2C;
    case 515u: goto L_08AEDE34;
    case 516u: goto L_08AEDE40;
    case 517u: goto L_08AEDE4C;
    case 518u: goto L_08AEDE50;
    case 519u: goto L_08AEDE5C;
    case 520u: goto L_08AEDE64;
    case 521u: goto L_08AEDE70;
    case 522u: goto L_08AEDE80;
    case 523u: goto L_08AEDE90;
    case 524u: goto L_08AEDEA0;
    case 525u: goto L_08AEDEA8;
    case 526u: goto L_08AEDEAC;
    case 527u: goto L_08AEDEBC;
    case 528u: goto L_08AEDEC4;
    case 529u: goto L_08AEDECC;
    case 530u: goto L_08AEDEDC;
    case 531u: goto L_08AEDEE4;
    case 532u: goto L_08AEDEF0;
    case 533u: goto L_08AEDF08;
    case 534u: goto L_08AEDF10;
    case 535u: goto L_08AEDF14;
    case 536u: goto L_08AEDF28;
    case 537u: goto L_08AEDF30;
    case 538u: goto L_08AEDF38;
    case 539u: goto L_08AEDF40;
    case 540u: goto L_08AEDF48;
    case 541u: goto L_08AEDF50;
    case 542u: goto L_08AEDF60;
    case 543u: goto L_08AEDF64;
    case 544u: goto L_08AEDF80;
    case 545u: goto L_08AEDF88;
    case 546u: goto L_08AEDF9C;
    case 547u: goto L_08AEDFA8;
    case 548u: goto L_08AEDFB0;
    case 549u: goto L_08AEDFC0;
    case 550u: goto L_08AEDFC4;
    case 551u: goto L_08AEDFD0;
    case 552u: goto L_08AEDFDC;
    case 553u: goto L_08AEDFF0;
    case 554u: goto L_08AEDFF8;
    case 555u: goto L_08AEE000;
    case 556u: goto L_08AEE008;
    case 557u: goto L_08AEE010;
    case 558u: goto L_08AEE018;
    case 559u: goto L_08AEE020;
    case 560u: goto L_08AEE02C;
    case 561u: goto L_08AEE03C;
    case 562u: goto L_08AEE044;
    case 563u: goto L_08AEE04C;
    case 564u: goto L_08AEE05C;
    case 565u: goto L_08AEE060;
    case 566u: goto L_08AEE06C;
    case 567u: goto L_08AEE07C;
    case 568u: goto L_08AEE080;
    case 569u: goto L_08AEE098;
    case 570u: goto L_08AEE0A0;
    case 571u: goto L_08AEE0AC;
    case 572u: goto L_08AEE0C4;
    case 573u: goto L_08AEE0CC;
    case 574u: goto L_08AEE0D8;
    case 575u: goto L_08AEE0E0;
    case 576u: goto L_08AEE0EC;
    case 577u: goto L_08AEE0F4;
    case 578u: goto L_08AEE104;
    case 579u: goto L_08AEE108;
    case 580u: goto L_08AEE114;
    case 581u: goto L_08AEE118;
    case 582u: goto L_08AEE120;
    case 583u: goto L_08AEE128;
    case 584u: goto L_08AEE134;
    case 585u: goto L_08AEE144;
    case 586u: goto L_08AEE14C;
    case 587u: goto L_08AEE150;
    case 588u: goto L_08AEE158;
    case 589u: goto L_08AEE164;
    case 590u: goto L_08AEE170;
    case 591u: goto L_08AEE178;
    case 592u: goto L_08AEE188;
    case 593u: goto L_08AEE190;
    case 594u: goto L_08AEE21C;
    case 595u: goto L_08AEE228;
    case 596u: goto L_08AEE240;
    case 597u: goto L_08AEE244;
    case 598u: goto L_08AEE254;
    case 599u: goto L_08AEE25C;
    case 600u: goto L_08AEE268;
    case 601u: goto L_08AEE26C;
    case 602u: goto L_08AEE278;
    case 603u: goto L_08AEE288;
    case 604u: goto L_08AEE28C;
    case 605u: goto L_08AEE298;
    case 606u: goto L_08AEE2A4;
    case 607u: goto L_08AEE2A8;
    case 608u: goto L_08AEE2BC;
    case 609u: goto L_08AEE2C8;
    case 610u: goto L_08AEE2D4;
    case 611u: goto L_08AEE2E0;
    case 612u: goto L_08AEE2F8;
    case 613u: goto L_08AEE300;
    case 614u: goto L_08AEE310;
    case 615u: goto L_08AEE324;
    case 616u: goto L_08AEE328;
    case 617u: goto L_08AEE330;
    case 618u: goto L_08AEE344;
    case 619u: goto L_08AEE34C;
    case 620u: goto L_08AEE364;
    case 621u: goto L_08AEE368;
    case 622u: goto L_08AEE370;
    case 623u: goto L_08AEE37C;
    case 624u: goto L_08AEE38C;
    case 625u: goto L_08AEE398;
    case 626u: goto L_08AEE3A4;
    case 627u: goto L_08AEE3B0;
    case 628u: goto L_08AEE3C4;
    case 629u: goto L_08AEE3C8;
    case 630u: goto L_08AEE3D4;
    case 631u: goto L_08AEE3E4;
    case 632u: goto L_08AEE3F0;
    case 633u: goto L_08AEE3F8;
    case 634u: goto L_08AEE408;
    case 635u: goto L_08AEE414;
    case 636u: goto L_08AEE428;
    case 637u: goto L_08AEE434;
    case 638u: goto L_08AEE444;
    case 639u: goto L_08AEE448;
    case 640u: goto L_08AEE458;
    case 641u: goto L_08AEE45C;
    case 642u: goto L_08AEE464;
    case 643u: goto L_08AEE470;
    case 644u: goto L_08AEE480;
    case 645u: goto L_08AEE488;
    case 646u: goto L_08AEE4A0;
    case 647u: goto L_08AEE4AC;
    case 648u: goto L_08AEE4B4;
    case 649u: goto L_08AEE4C0;
    case 650u: goto L_08AEE4C8;
    case 651u: goto L_08AEE4D4;
    case 652u: goto L_08AEE4DC;
    case 653u: goto L_08AEE4E4;
    case 654u: goto L_08AEE4EC;
    case 655u: goto L_08AEE4F4;
    case 656u: goto L_08AEE504;
    case 657u: goto L_08AEE508;
    case 658u: goto L_08AEE510;
    case 659u: goto L_08AEE518;
    case 660u: goto L_08AEE520;
    case 661u: goto L_08AEE534;
    case 662u: goto L_08AEE53C;
    case 663u: goto L_08AEE554;
    case 664u: goto L_08AEE564;
    case 665u: goto L_08AEE56C;
    case 666u: goto L_08AEE574;
    case 667u: goto L_08AEE57C;
    case 668u: goto L_08AEE584;
    case 669u: goto L_08AEE588;
    case 670u: goto L_08AEE590;
    case 671u: goto L_08AEE59C;
    case 672u: goto L_08AEE5A4;
    case 673u: goto L_08AEE5B0;
    case 674u: goto L_08AEE5BC;
    case 675u: goto L_08AEE5C4;
    case 676u: goto L_08AEE5D4;
    case 677u: goto L_08AEE600;
    case 678u: goto L_08AEE610;
    case 679u: goto L_08AEE624;
    case 680u: goto L_08AEE634;
    case 681u: goto L_08AEE640;
    case 682u: goto L_08AEE648;
    case 683u: goto L_08AEE650;
    case 684u: goto L_08AEE65C;
    case 685u: goto L_08AEE690;
    case 686u: goto L_08AEE69C;
    case 687u: goto L_08AEE6B0;
    case 688u: goto L_08AEE6E0;
    case 689u: goto L_08AEE704;
    case 690u: goto L_08AEE710;
    case 691u: goto L_08AEE718;
    case 692u: goto L_08AEE744;
    case 693u: goto L_08AEE750;
    case 694u: goto L_08AEE754;
    case 695u: goto L_08AEE760;
    case 696u: goto L_08AEE76C;
    case 697u: goto L_08AEE7A0;
    case 698u: goto L_08AEE7A8;
    case 699u: goto L_08AEE7B0;
    case 700u: goto L_08AEE7B8;
    case 701u: goto L_08AEE7BC;
    case 702u: goto L_08AEE7E0;
    case 703u: goto L_08AEE7E8;
    case 704u: goto L_08AEE7EC;
    case 705u: goto L_08AEE7F4;
    case 706u: goto L_08AEE804;
    case 707u: goto L_08AEE80C;
    case 708u: goto L_08AEE818;
    case 709u: goto L_08AEE824;
    case 710u: goto L_08AEE830;
    case 711u: goto L_08AEE83C;
    case 712u: goto L_08AEE844;
    case 713u: goto L_08AEE864;
    case 714u: goto L_08AEE888;
    case 715u: goto L_08AEE894;
    case 716u: goto L_08AEE8AC;
    case 717u: goto L_08AEE8B4;
    case 718u: goto L_08AEE8BC;
    case 719u: goto L_08AEE8CC;
    case 720u: goto L_08AEE900;
    case 721u: goto L_08AEE908;
    case 722u: goto L_08AEE910;
    case 723u: goto L_08AEE91C;
    case 724u: goto L_08AEE934;
    case 725u: goto L_08AEE940;
    case 726u: goto L_08AEE94C;
    case 727u: goto L_08AEE958;
    case 728u: goto L_08AEE964;
    case 729u: goto L_08AEE96C;
    case 730u: goto L_08AEE988;
    case 731u: goto L_08AEE9A8;
    case 732u: goto L_08AEE9B0;
    case 733u: goto L_08AEE9C8;
    case 734u: goto L_08AEE9E4;
    case 735u: goto L_08AEEA04;
    case 736u: goto L_08AEEA0C;
    case 737u: goto L_08AEEA10;
    case 738u: goto L_08AEEA34;
    case 739u: goto L_08AEEA3C;
    case 740u: goto L_08AEEA40;
    case 741u: goto L_08AEEA48;
    case 742u: goto L_08AEEA4C;
    case 743u: goto L_08AEEA64;
    case 744u: goto L_08AEEA8C;
    case 745u: goto L_08AEEA98;
    case 746u: goto L_08AEEAB8;
    case 747u: goto L_08AEEAD0;
    case 748u: goto L_08AEEAE0;
    case 749u: goto L_08AEEB00;
    case 750u: goto L_08AEEB14;
    case 751u: goto L_08AEEB24;
    case 752u: goto L_08AEEB2C;
    case 753u: goto L_08AEEB34;
    case 754u: goto L_08AEEB48;
    case 755u: goto L_08AEEB50;
    case 756u: goto L_08AEEB58;
    case 757u: goto L_08AEEB70;
    case 758u: goto L_08AEEB7C;
    case 759u: goto L_08AEEB84;
    case 760u: goto L_08AEEB90;
    case 761u: goto L_08AEEB98;
    case 762u: goto L_08AEEBA0;
    case 763u: goto L_08AEEBB8;
    case 764u: goto L_08AEEBC8;
    case 765u: goto L_08AEEBD0;
    case 766u: goto L_08AEEBE0;
    case 767u: goto L_08AEEBE4;
    case 768u: goto L_08AEEBEC;
    case 769u: goto L_08AEEBF8;
    case 770u: goto L_08AEEBFC;
    case 771u: goto L_08AEEC04;
    case 772u: goto L_08AEEC10;
    case 773u: goto L_08AEEC14;
    case 774u: goto L_08AEEC1C;
    case 775u: goto L_08AEEC28;
    case 776u: goto L_08AEEC2C;
    case 777u: goto L_08AEEC44;
    case 778u: goto L_08AEEC60;
    case 779u: goto L_08AEEC6C;
    case 780u: goto L_08AEEC78;
    case 781u: goto L_08AEEC84;
    case 782u: goto L_08AEEC9C;
    case 783u: goto L_08AEECAC;
    case 784u: goto L_08AEECBC;
    case 785u: goto L_08AEECC4;
    case 786u: goto L_08AEECCC;
    case 787u: goto L_08AEECD4;
    case 788u: goto L_08AEECE8;
    case 789u: goto L_08AEECF8;
    case 790u: goto L_08AEED04;
    case 791u: goto L_08AEED20;
    case 792u: goto L_08AEED28;
    case 793u: goto L_08AEED30;
    case 794u: goto L_08AEED34;
    case 795u: goto L_08AEED5C;
    case 796u: goto L_08AEED64;
    case 797u: goto L_08AEED6C;
    case 798u: goto L_08AEED80;
    case 799u: goto L_08AEED94;
    case 800u: goto L_08AEEDA0;
    case 801u: goto L_08AEEDBC;
    case 802u: goto L_08AEEDD0;
    case 803u: goto L_08AEEDEC;
    case 804u: goto L_08AEEDF4;
    case 805u: goto L_08AEEDFC;
    case 806u: goto L_08AEEE08;
    case 807u: goto L_08AEEE28;
    case 808u: goto L_08AEEE30;
    case 809u: goto L_08AEEE38;
    case 810u: goto L_08AEEE50;
    case 811u: goto L_08AEEE5C;
    case 812u: goto L_08AEEE70;
    case 813u: goto L_08AEEE74;
    case 814u: goto L_08AEEE7C;
    case 815u: goto L_08AEEE84;
    case 816u: goto L_08AEEE88;
    case 817u: goto L_08AEEEA4;
    case 818u: goto L_08AEEEC0;
    case 819u: goto L_08AEEEC8;
    case 820u: goto L_08AEEED8;
    case 821u: goto L_08AEEEEC;
    case 822u: goto L_08AEEEF4;
    case 823u: goto L_08AEEF00;
    case 824u: goto L_08AEEF0C;
    case 825u: goto L_08AEEF24;
    case 826u: goto L_08AEEF40;
    case 827u: goto L_08AEEF4C;
    case 828u: goto L_08AEEF54;
    case 829u: goto L_08AEEF5C;
    case 830u: goto L_08AEEF6C;
    case 831u: goto L_08AEEF9C;
    case 832u: goto L_08AEEFB0;
    case 833u: goto L_08AEEFC4;
    case 834u: goto L_08AEEFE8;
    case 835u: goto L_08AEEFFC;
    case 836u: goto L_08AEF00C;
    case 837u: goto L_08AEF010;
    case 838u: goto L_08AEF024;
    case 839u: goto L_08AEF038;
    case 840u: goto L_08AEF044;
    case 841u: goto L_08AEF058;
    case 842u: goto L_08AEF060;
    case 843u: goto L_08AEF074;
    case 844u: goto L_08AEF080;
    case 845u: goto L_08AEF088;
    case 846u: goto L_08AEF094;
    case 847u: goto L_08AEF0A0;
    case 848u: goto L_08AEF0A8;
    case 849u: goto L_08AEF0BC;
    case 850u: goto L_08AEF0D0;
    case 851u: goto L_08AEF0E4;
    case 852u: goto L_08AEF0F8;
    case 853u: goto L_08AEF100;
    case 854u: goto L_08AEF10C;
    case 855u: goto L_08AEF114;
    case 856u: goto L_08AEF128;
    case 857u: goto L_08AEF134;
    case 858u: goto L_08AEF140;
    case 859u: goto L_08AEF154;
    case 860u: goto L_08AEF158;
    case 861u: goto L_08AEF16C;
    case 862u: goto L_08AEF174;
    case 863u: goto L_08AEF188;
    case 864u: goto L_08AEF190;
    case 865u: goto L_08AEF198;
    case 866u: goto L_08AEF19C;
    case 867u: goto L_08AEF1B0;
    case 868u: goto L_08AEF1B8;
    case 869u: goto L_08AEF1BC;
    case 870u: goto L_08AEF1C8;
    case 871u: goto L_08AEF1D4;
    case 872u: goto L_08AEF1E0;
    case 873u: goto L_08AEF1EC;
    case 874u: goto L_08AEF208;
    case 875u: goto L_08AEF20C;
    case 876u: goto L_08AEF218;
    case 877u: goto L_08AEF224;
    case 878u: goto L_08AEF230;
    case 879u: goto L_08AEF23C;
    case 880u: goto L_08AEF248;
    case 881u: goto L_08AEF24C;
    case 882u: goto L_08AEF25C;
    case 883u: goto L_08AEF268;
    case 884u: goto L_08AEF270;
    case 885u: goto L_08AEF278;
    case 886u: goto L_08AEF27C;
    case 887u: goto L_08AEF2AC;
    case 888u: goto L_08AEF2C8;
    case 889u: goto L_08AEF2D4;
    case 890u: goto L_08AEF2EC;
    case 891u: goto L_08AEF2F8;
    case 892u: goto L_08AEF300;
    case 893u: goto L_08AEF30C;
    case 894u: goto L_08AEF314;
    case 895u: goto L_08AEF31C;
    case 896u: goto L_08AEF334;
    case 897u: goto L_08AEF33C;
    case 898u: goto L_08AEF34C;
    case 899u: goto L_08AEF354;
    case 900u: goto L_08AEF35C;
    case 901u: goto L_08AEF368;
    case 902u: goto L_08AEF37C;
    case 903u: goto L_08AEF384;
    case 904u: goto L_08AEF38C;
    case 905u: goto L_08AEF398;
    case 906u: goto L_08AEF3A0;
    case 907u: goto L_08AEF3A8;
    case 908u: goto L_08AEF3B0;
    case 909u: goto L_08AEF3BC;
    case 910u: goto L_08AEF3CC;
    case 911u: goto L_08AEF3DC;
    case 912u: goto L_08AEF3EC;
    case 913u: goto L_08AEF3F4;
    case 914u: goto L_08AEF3F8;
    case 915u: goto L_08AEF408;
    case 916u: goto L_08AEF410;
    case 917u: goto L_08AEF418;
    case 918u: goto L_08AEF420;
    case 919u: goto L_08AEF42C;
    case 920u: goto L_08AEF430;
    case 921u: goto L_08AEF438;
    case 922u: goto L_08AEF440;
    case 923u: goto L_08AEF448;
    case 924u: goto L_08AEF45C;
    case 925u: goto L_08AEF468;
    case 926u: goto L_08AEF480;
    case 927u: goto L_08AEF488;
    case 928u: goto L_08AEF490;
    case 929u: goto L_08AEF494;
    case 930u: goto L_08AEF49C;
    case 931u: goto L_08AEF4A4;
    case 932u: goto L_08AEF4B0;
    case 933u: goto L_08AEF4B4;
    case 934u: goto L_08AEF4C4;
    case 935u: goto L_08AEF4DC;
    case 936u: goto L_08AEF508;
    case 937u: goto L_08AEF510;
    case 938u: goto L_08AEF524;
    case 939u: goto L_08AEF530;
    case 940u: goto L_08AEF538;
    case 941u: goto L_08AEF544;
    case 942u: goto L_08AEF578;
    case 943u: goto L_08AEF580;
    case 944u: goto L_08AEF594;
    case 945u: goto L_08AEF5A0;
    case 946u: goto L_08AEF5AC;
    case 947u: goto L_08AEF630;
    case 948u: goto L_08AEF63C;
    case 949u: goto L_08AEF644;
    case 950u: goto L_08AEF658;
    case 951u: goto L_08AEF660;
    case 952u: goto L_08AEF670;
    case 953u: goto L_08AEF678;
    case 954u: goto L_08AEF688;
    case 955u: goto L_08AEF690;
    case 956u: goto L_08AEF6B4;
    case 957u: goto L_08AEF6BC;
    case 958u: goto L_08AEF6C4;
    case 959u: goto L_08AEF6D0;
    case 960u: goto L_08AEF6DC;
    case 961u: goto L_08AEF6EC;
    case 962u: goto L_08AEF6F8;
    case 963u: goto L_08AEF6FC;
    case 964u: goto L_08AEF714;
    case 965u: goto L_08AEF71C;
    case 966u: goto L_08AEF728;
    case 967u: goto L_08AEF744;
    case 968u: goto L_08AEF750;
    case 969u: goto L_08AEF75C;
    case 970u: goto L_08AEF784;
    case 971u: goto L_08AEF790;
    case 972u: goto L_08AEF7A8;
    case 973u: goto L_08AEF7BC;
    case 974u: goto L_08AEF7D0;
    case 975u: goto L_08AEF7F0;
    case 976u: goto L_08AEF7FC;
    case 977u: goto L_08AEF800;
    case 978u: goto L_08AEF814;
    case 979u: goto L_08AEF818;
    case 980u: goto L_08AEF848;
    case 981u: goto L_08AEF850;
    case 982u: goto L_08AEF85C;
    case 983u: goto L_08AEF870;
    case 984u: goto L_08AEF878;
    case 985u: goto L_08AEF898;
    case 986u: goto L_08AEF8A4;
    case 987u: goto L_08AEF8BC;
    case 988u: goto L_08AEF8C4;
    case 989u: goto L_08AEF8D0;
    case 990u: goto L_08AEF8E8;
    case 991u: goto L_08AEF8F4;
    case 992u: goto L_08AEF8FC;
    case 993u: goto L_08AEF910;
    case 994u: goto L_08AEF918;
    case 995u: goto L_08AEF930;
    case 996u: goto L_08AEF93C;
    case 997u: goto L_08AEF950;
    case 998u: goto L_08AEF970;
    case 999u: goto L_08AEF980;
    case 1000u: goto L_08AEF98C;
    case 1001u: goto L_08AEF998;
    case 1002u: goto L_08AEF9A0;
    case 1003u: goto L_08AEF9A4;
    case 1004u: goto L_08AEF9C4;
    case 1005u: goto L_08AEF9D8;
    case 1006u: goto L_08AEF9F4;
    case 1007u: goto L_08AEFA00;
    case 1008u: goto L_08AEFA14;
    case 1009u: goto L_08AEFA30;
    case 1010u: goto L_08AEFA44;
    case 1011u: goto L_08AEFA4C;
    case 1012u: goto L_08AEFA64;
    case 1013u: goto L_08AEFA78;
    case 1014u: goto L_08AEFA80;
    case 1015u: goto L_08AEFAB4;
    case 1016u: goto L_08AEFAD0;
    case 1017u: goto L_08AEFAE0;
    case 1018u: goto L_08AEFAE4;
    case 1019u: goto L_08AEFAF8;
    case 1020u: goto L_08AEFB10;
    case 1021u: goto L_08AEFB34;
    case 1022u: goto L_08AEFB3C;
    case 1023u: goto L_08AEFB54;
    case 1024u: goto L_08AEFB64;
    case 1025u: goto L_08AEFB6C;
    case 1026u: goto L_08AEFB84;
    case 1027u: goto L_08AEFB8C;
    case 1028u: goto L_08AEFB94;
    case 1029u: goto L_08AEFBA0;
    case 1030u: goto L_08AEFBB0;
    case 1031u: goto L_08AEFBB4;
    case 1032u: goto L_08AEFBCC;
    case 1033u: goto L_08AEFBDC;
    case 1034u: goto L_08AEFBE8;
    case 1035u: goto L_08AEFC00;
    case 1036u: goto L_08AEFC08;
    case 1037u: goto L_08AEFC10;
    case 1038u: goto L_08AEFC20;
    case 1039u: goto L_08AEFC28;
    case 1040u: goto L_08AEFC34;
    case 1041u: goto L_08AEFC40;
    case 1042u: goto L_08AEFC54;
    case 1043u: goto L_08AEFC6C;
    case 1044u: goto L_08AEFC78;
    case 1045u: goto L_08AEFC88;
    case 1046u: goto L_08AEFC90;
    case 1047u: goto L_08AEFCA4;
    case 1048u: goto L_08AEFCB4;
    case 1049u: goto L_08AEFCB8;
    case 1050u: goto L_08AEFCC8;
    case 1051u: goto L_08AEFCD0;
    case 1052u: goto L_08AEFCD8;
    case 1053u: goto L_08AEFD0C;
    case 1054u: goto L_08AEFD44;
    case 1055u: goto L_08AEFD54;
    case 1056u: goto L_08AEFD64;
    case 1057u: goto L_08AEFD80;
    case 1058u: goto L_08AEFDB4;
    case 1059u: goto L_08AEFDB8;
    case 1060u: goto L_08AEFDE4;
    case 1061u: goto L_08AEFDF4;
    case 1062u: goto L_08AEFE00;
    case 1063u: goto L_08AEFE10;
    case 1064u: goto L_08AEFE3C;
    case 1065u: goto L_08AEFE68;
    case 1066u: goto L_08AEFE8C;
    case 1067u: goto L_08AEFE90;
    case 1068u: goto L_08AEFE98;
    case 1069u: goto L_08AEFEA4;
    case 1070u: goto L_08AEFEB0;
    case 1071u: goto L_08AEFEB8;
    case 1072u: goto L_08AEFEC4;
    case 1073u: goto L_08AEFED4;
    case 1074u: goto L_08AEFEE0;
    case 1075u: goto L_08AEFEF8;
    case 1076u: goto L_08AEFF14;
    case 1077u: goto L_08AEFF20;
    case 1078u: goto L_08AEFF24;
    case 1079u: goto L_08AEFF30;
    case 1080u: goto L_08AEFF4C;
    case 1081u: goto L_08AEFF58;
    case 1082u: goto L_08AEFF94;
    case 1083u: goto L_08AEFFE8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AEC000:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08AEC00Cu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 867u, 0x08AEBC28u>(ctx, &aot_mem) && ctx.pc == 0x08AEC00Cu) goto L_08AEC00C;
    return;
L_08AEC00C:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[16] = (ctx.gpr[16] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEC0FC;
      }
      goto L_08AEC020;
    }
L_08AEC020:
    ctx.gpr[16] = (ctx.gpr[16] | 32u);
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEC0FC;
      }
      goto L_08AEC030;
    }
L_08AEC030:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[16] = (ctx.gpr[16] | 272u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AEC0FC;
      }
      goto L_08AEC04C;
    }
L_08AEC04C:
    ctx.gpr[4] = (ctx.gpr[16] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AECA14;
      }
      goto L_08AEC058;
    }
L_08AEC058:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[5] = (ctx.gpr[16] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEC078;
      }
      goto L_08AEC068;
    }
L_08AEC068:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC078;
    }
L_08AEC078:
    ctx.gpr[5] = (ctx.gpr[16] & 1u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
        goto L_08AEC094;
    }
    goto L_08AEC084;
L_08AEC084:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC094;
    }
L_08AEC094:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC0A0;
    }
L_08AEC0A0:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEC0D4:
    ctx.gpr[4] = (ctx.gpr[30] + ctx.gpr[4]);
    goto L_08AEC0D8;
L_08AEC0D8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
        goto L_08AEC0EC;
    }
    goto L_08AEC0EC;
L_08AEC0EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
    goto L_08AEC0FC;
L_08AEC0FC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-449));
      if (branch_taken) {
          goto L_08AEC114;
      }
      goto L_08AEC104;
    }
L_08AEC104:
    ctx.gpr[31] = (0x08AEC10Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC10Cu) goto L_08AEC10C;
    return;
L_08AEC10C:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08AECA28;
    }
    goto L_08AEC114;
L_08AEC114:
    ctx.gpr[4] = (ctx.gpr[16] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(5) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC18C;
      }
      goto L_08AEC120;
    }
L_08AEC120:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(5) ? 1u : 0u);
        goto L_08AEC18C;
    }
    goto L_08AEC13C;
L_08AEC13C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEC140;
L_08AEC140:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEC15C;
      }
      goto L_08AEC150;
    }
L_08AEC150:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC16C;
      }
      goto L_08AEC15C;
    }
L_08AEC15C:
    ctx.gpr[31] = (0x08AEC164u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC164u) goto L_08AEC164;
    return;
L_08AEC164:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08AECA28;
    }
    goto L_08AEC16C;
L_08AEC16C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08AEC140;
    }
    goto L_08AEC188;
L_08AEC188:
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    goto L_08AEC18C;
L_08AEC18C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AECA14;
      }
      goto L_08AEC194;
    }
L_08AEC194:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEC26C;
      }
      goto L_08AEC1A0;
    }
L_08AEC1A0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AEC3B0;
      }
      goto L_08AEC1A8;
    }
L_08AEC1A8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEC4D4;
      }
      goto L_08AEC1B0;
    }
L_08AEC1B0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AEC7B0;
      }
      goto L_08AEC1B8;
    }
L_08AEC1B8:
    ctx.gpr[16] = (ctx.gpr[16] & 8u);
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[19] = (0u | 1u);
        goto L_08AEC1C4;
    }
    goto L_08AEC1C4;
L_08AEC1C4:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
        goto L_08AEC234;
    }
    goto L_08AEC1CC;
L_08AEC1CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    goto L_08AEC1DC;
L_08AEC1DC:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[19]);
        goto L_08AEC214;
    }
    goto L_08AEC1E4;
L_08AEC1E4:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AEC1FCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC1FCu) goto L_08AEC1FC;
    return;
L_08AEC1FC:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08AEC228;
    }
    goto L_08AEC204;
L_08AEC204:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08AECA28;
    }
    goto L_08AEC20C;
L_08AEC20C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC214;
    }
L_08AEC214:
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEC20C;
      }
      goto L_08AEC228;
    }
L_08AEC228:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC1DC;
      }
      goto L_08AEC234;
    }
L_08AEC234:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEC24Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 675u, 0x08AEAED4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC24Cu) goto L_08AEC24C;
    return;
L_08AEC24C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AECA24;
      }
      goto L_08AEC258;
    }
L_08AEC258:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC26C;
    }
L_08AEC26C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] & 8u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AEC288;
    }
    goto L_08AEC288;
L_08AEC288:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
        goto L_08AEC30C;
    }
    goto L_08AEC290;
L_08AEC290:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEC2FC;
      }
      goto L_08AEC298;
    }
L_08AEC298:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEC29C;
L_08AEC29C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC2FC;
      }
      goto L_08AEC2B8;
    }
L_08AEC2B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC2E8;
    }
    goto L_08AEC2C4;
L_08AEC2C4:
    ctx.gpr[31] = (0x08AEC2CCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC2CCu) goto L_08AEC2CC;
    return;
L_08AEC2CC:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC2E8;
    }
    goto L_08AEC2D4;
L_08AEC2D4:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08AECA28;
    }
    goto L_08AEC2DC;
L_08AEC2DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC304;
      }
      goto L_08AEC2E4;
    }
L_08AEC2E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEC2E8;
L_08AEC2E8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08AEC29C;
    }
    goto L_08AEC2FC;
L_08AEC2FC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC6B8;
      }
      goto L_08AEC304;
    }
L_08AEC304:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[17] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC30C;
    }
L_08AEC30C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEC390;
      }
      goto L_08AEC320;
    }
L_08AEC320:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEC324;
L_08AEC324:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC390;
      }
      goto L_08AEC34C;
    }
L_08AEC34C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC37C;
    }
    goto L_08AEC358;
L_08AEC358:
    ctx.gpr[31] = (0x08AEC360u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC360u) goto L_08AEC360;
    return;
L_08AEC360:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC37C;
    }
    goto L_08AEC368;
L_08AEC368:
    if (ctx.gpr[16] == ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08AECA28;
    }
    goto L_08AEC370;
L_08AEC370:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AEC394;
      }
      goto L_08AEC378;
    }
L_08AEC378:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEC37C;
L_08AEC37C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08AEC324;
    }
    goto L_08AEC390;
L_08AEC390:
    ctx.gpr[17] = (ctx.gpr[16] - ctx.gpr[17]);
    goto L_08AEC394;
L_08AEC394:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC6B8;
      }
      goto L_08AEC39C;
    }
L_08AEC39C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC304;
      }
      goto L_08AEC3B0;
    }
L_08AEC3B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] & 8u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AEC3D0;
    }
    goto L_08AEC3D0;
L_08AEC3D0:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
        goto L_08AEC440;
    }
    goto L_08AEC3D8;
L_08AEC3D8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEC438;
      }
      goto L_08AEC3E0;
    }
L_08AEC3E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEC3E4;
L_08AEC3E4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC438;
      }
      goto L_08AEC400;
    }
L_08AEC400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC420;
    }
    goto L_08AEC40C;
L_08AEC40C:
    ctx.gpr[31] = (0x08AEC414u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC414u) goto L_08AEC414;
    return;
L_08AEC414:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC438;
      }
      goto L_08AEC41C;
    }
L_08AEC41C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEC420;
L_08AEC420:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08AEC3E4;
    }
    goto L_08AEC438;
L_08AEC438:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[16] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC440;
    }
L_08AEC440:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEC4B8;
      }
      goto L_08AEC454;
    }
L_08AEC454:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AEC458;
L_08AEC458:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC4B8;
      }
      goto L_08AEC480;
    }
L_08AEC480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC4A0;
    }
    goto L_08AEC48C;
L_08AEC48C:
    ctx.gpr[31] = (0x08AEC494u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC494u) goto L_08AEC494;
    return;
L_08AEC494:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08AEC4BC;
    }
    goto L_08AEC49C;
L_08AEC49C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEC4A0;
L_08AEC4A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[30] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08AEC458;
    }
    goto L_08AEC4B8;
L_08AEC4B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    goto L_08AEC4BC;
L_08AEC4BC:
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC4D4;
    }
L_08AEC4D4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(349) ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (0u | 348u);
        goto L_08AEC4E4;
    }
    goto L_08AEC4E4;
L_08AEC4E4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] | 704u);
      if (branch_taken) {
          goto L_08AEC694;
      }
      goto L_08AEC4F4;
    }
L_08AEC4F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEC4F8;
L_08AEC4F8:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 97 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(648)));
      if (branch_taken) {
          goto L_08AEC54C;
      }
      goto L_08AEC508;
    }
L_08AEC508:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 71 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 88u);
      if (branch_taken) {
          goto L_08AEC53C;
      }
      goto L_08AEC514;
    }
L_08AEC514:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 43 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC520;
    }
L_08AEC520:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-43));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-5424)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEC53C:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[16] & 256u);
      if (branch_taken) {
          goto L_08AEC620;
      }
      goto L_08AEC544;
    }
L_08AEC544:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC54C;
    }
L_08AEC54C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 120 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 121 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC570;
      }
      goto L_08AEC558;
    }
L_08AEC558:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 103 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 11 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC5F0;
      }
      goto L_08AEC564;
    }
L_08AEC564:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC56C;
    }
L_08AEC56C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 121 ? 1u : 0u);
    goto L_08AEC570;
L_08AEC570:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 256u);
      if (branch_taken) {
          goto L_08AEC620;
      }
      goto L_08AEC578;
    }
L_08AEC578:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC580;
    }
L_08AEC580:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC590;
      }
      goto L_08AEC588;
    }
L_08AEC588:
    ctx.gpr[21] = (0u | 8u);
    ctx.gpr[16] = (ctx.gpr[16] | 256u);
    goto L_08AEC590;
L_08AEC590:
    ctx.gpr[4] = (ctx.gpr[16] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AEC5A8;
      }
      goto L_08AEC59C;
    }
L_08AEC59C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-705));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC5A8;
      }
      goto L_08AEC5A8;
    }
L_08AEC5A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEC650;
      }
      goto L_08AEC5B0;
    }
L_08AEC5B0:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC650;
      }
      goto L_08AEC5C8;
    }
L_08AEC5C8:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC5E0;
    }
L_08AEC5E0:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC650;
      }
      goto L_08AEC5EC;
    }
L_08AEC5EC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 11 ? 1u : 0u);
    goto L_08AEC5F0;
L_08AEC5F0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC5F8;
    }
L_08AEC5F8:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC650;
      }
      goto L_08AEC604;
    }
L_08AEC604:
    ctx.gpr[4] = (ctx.gpr[16] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC610;
    }
L_08AEC610:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC650;
      }
      goto L_08AEC620;
    }
L_08AEC620:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC628;
    }
L_08AEC628:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(293));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC634;
    }
L_08AEC634:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[21] = (0u | 16u);
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC650;
      }
      goto L_08AEC648;
    }
L_08AEC648:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC650;
    }
L_08AEC650:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC678;
      }
      goto L_08AEC668;
    }
L_08AEC668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC688;
      }
      goto L_08AEC678;
    }
L_08AEC678:
    ctx.gpr[31] = (0x08AEC680u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC680u) goto L_08AEC680;
    return;
L_08AEC680:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC698;
      }
      goto L_08AEC688;
    }
L_08AEC688:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC4F8;
    }
    goto L_08AEC694;
L_08AEC694:
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
    goto L_08AEC698;
L_08AEC698:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
      if (branch_taken) {
          goto L_08AEC6EC;
      }
      goto L_08AEC6A0;
    }
L_08AEC6A0:
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEC6B8;
      }
      goto L_08AEC6AC;
    }
L_08AEC6AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08AEC6B8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 841u, 0x08AEBA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC6B8u) goto L_08AEC6B8;
    return;
L_08AEC6B8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEC6EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-1))))));
    ctx.gpr[5] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[16] & 8u);
      if (branch_taken) {
          goto L_08AEC708;
      }
      goto L_08AEC6FC;
    }
L_08AEC6FC:
    ctx.gpr[5] = (0u | 88u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
      if (branch_taken) {
          goto L_08AEC718;
      }
      goto L_08AEC708;
    }
L_08AEC708:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AEC714u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 841u, 0x08AEBA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC714u) goto L_08AEC714;
    return;
L_08AEC714:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    goto L_08AEC718;
L_08AEC718:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC7A8;
      }
      goto L_08AEC724;
    }
L_08AEC724:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(660)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AEC73Cu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEC73Cu) goto L_08AEC73C;
    return;
L_08AEC73C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] & 16u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEC760;
      }
      goto L_08AEC750;
    }
L_08AEC750:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC79C;
      }
      goto L_08AEC760;
    }
L_08AEC760:
    ctx.gpr[5] = (ctx.gpr[16] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AEC77C;
      }
      goto L_08AEC76C;
    }
L_08AEC76C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEC79C;
      }
      goto L_08AEC77C;
    }
L_08AEC77C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
        goto L_08AEC794;
    }
    goto L_08AEC784;
L_08AEC784:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC79C;
      }
      goto L_08AEC794;
    }
L_08AEC794:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AEC79C;
L_08AEC79C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
    goto L_08AEC7A8;
L_08AEC7A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AECA14;
      }
      goto L_08AEC7B0;
    }
L_08AEC7B0:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(349) ? 1u : 0u);
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-65));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (0u | 348u);
        goto L_08AEC7C4;
    }
    goto L_08AEC7C4;
L_08AEC7C4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] | 960u);
      if (branch_taken) {
          goto L_08AEC90C;
      }
      goto L_08AEC7D4;
    }
L_08AEC7D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AEC7D8;
L_08AEC7D8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 70 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC82C;
      }
      goto L_08AEC7E8;
    }
L_08AEC7E8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 43 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC7F4;
    }
L_08AEC7F4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 48 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-193));
      if (branch_taken) {
          goto L_08AEC860;
      }
      goto L_08AEC800;
    }
L_08AEC800:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-43));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC86C;
      }
      goto L_08AEC80C;
    }
L_08AEC80C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEC8C0;
      }
      goto L_08AEC814;
    }
L_08AEC814:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AEC86C;
      }
      goto L_08AEC81C;
    }
L_08AEC81C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEC884;
      }
      goto L_08AEC824;
    }
L_08AEC824:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AEC8C0;
      }
      goto L_08AEC82C;
    }
L_08AEC82C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 101u);
      if (branch_taken) {
          goto L_08AEC84C;
      }
      goto L_08AEC834;
    }
L_08AEC834:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 69 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC840;
    }
L_08AEC840:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 640u);
      if (branch_taken) {
          goto L_08AEC8A0;
      }
      goto L_08AEC848;
    }
L_08AEC848:
    ctx.gpr[4] = (0u | 101u);
    goto L_08AEC84C;
L_08AEC84C:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[16] & 640u);
      if (branch_taken) {
          goto L_08AEC8A0;
      }
      goto L_08AEC854;
    }
L_08AEC854:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC85C;
    }
L_08AEC85C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-193));
    goto L_08AEC860;
L_08AEC860:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC8C8;
      }
      goto L_08AEC86C;
    }
L_08AEC86C:
    ctx.gpr[4] = (ctx.gpr[16] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC878;
    }
L_08AEC878:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC8C8;
      }
      goto L_08AEC884;
    }
L_08AEC884:
    ctx.gpr[4] = (ctx.gpr[16] & 256u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC890;
    }
L_08AEC890:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-321));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC8C8;
      }
      goto L_08AEC8A0;
    }
L_08AEC8A0:
    ctx.gpr[6] = (0u | 512u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC8AC;
    }
L_08AEC8AC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-769));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] | 192u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEC8C8;
      }
      goto L_08AEC8C0;
    }
L_08AEC8C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC8C8;
    }
L_08AEC8C8:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC8F0;
      }
      goto L_08AEC8E0;
    }
L_08AEC8E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEC900;
      }
      goto L_08AEC8F0;
    }
L_08AEC8F0:
    ctx.gpr[31] = (0x08AEC8F8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 784u, 0x08AEB5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC8F8u) goto L_08AEC8F8;
    return;
L_08AEC8F8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08AEC910;
      }
      goto L_08AEC900;
    }
L_08AEC900:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AEC7D8;
    }
    goto L_08AEC90C;
L_08AEC90C:
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
    goto L_08AEC910;
L_08AEC910:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
      if (branch_taken) {
          goto L_08AEC990;
      }
      goto L_08AEC918;
    }
L_08AEC918:
    ctx.gpr[4] = (ctx.gpr[16] & 512u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
        goto L_08AEC95C;
    }
    goto L_08AEC924;
L_08AEC924:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC6B8;
      }
      goto L_08AEC934;
    }
L_08AEC934:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08AEC938;
L_08AEC938:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08AEC944u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 841u, 0x08AEBA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC944u) goto L_08AEC944;
    return;
L_08AEC944:
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEC938;
      }
      goto L_08AEC950;
    }
L_08AEC950:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC6B8;
      }
      goto L_08AEC958;
    }
L_08AEC958:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08AEC95C;
L_08AEC95C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 101u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 69u);
      if (branch_taken) {
          goto L_08AEC984;
      }
      goto L_08AEC96C;
    }
L_08AEC96C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEC984;
      }
      goto L_08AEC974;
    }
L_08AEC974:
    ctx.gpr[31] = (0x08AEC97Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 841u, 0x08AEBA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC97Cu) goto L_08AEC97C;
    return;
L_08AEC97C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    goto L_08AEC984;
L_08AEC984:
    ctx.gpr[31] = (0x08AEC98Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 841u, 0x08AEBA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC98Cu) goto L_08AEC98C;
    return;
L_08AEC98C:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    goto L_08AEC990;
L_08AEC990:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[16] & 8u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AECA10;
      }
      goto L_08AEC9A0;
    }
L_08AEC9A0:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AEC9ACu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AECC64;
L_08AEC9AC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEC9D8;
      }
      goto L_08AEC9C4;
    }
L_08AEC9C4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AECA04;
      }
      goto L_08AEC9D8;
    }
L_08AEC9D8:
    ctx.gpr[6] = (ctx.gpr[16] & 2u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
        goto L_08AEC9F8;
    }
    goto L_08AEC9E4;
L_08AEC9E4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AECA04;
      }
      goto L_08AEC9F8;
    }
L_08AEC9F8:
    ctx.gpr[31] = (0x08AECA00u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 563u, 0x08AF6B40u>(ctx, &aot_mem) && ctx.pc == 0x08AECA00u) goto L_08AECA00;
    return;
L_08AECA00:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AECA04;
L_08AECA04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
    goto L_08AECA10;
L_08AECA10:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AECA14;
L_08AECA14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[20] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-22832)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 889u, 0x08AEBDB4u>(ctx, &aot_mem); return;
      }
      goto L_08AECA24;
    }
L_08AECA24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    goto L_08AECA28;
L_08AECA28:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08AECA34;
    }
    goto L_08AECA34;
L_08AECA34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECA64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[7] = (0u | 520u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AECAA0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    goto L_08AEFE68;
L_08AECAA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECAB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08AECAE0;
    }
    goto L_08AECAD0;
L_08AECAD0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08AECAE0;
L_08AECAE0:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AECAF4;
    }
    goto L_08AECAE8;
L_08AECAE8:
    ctx.gpr[31] = (0x08AECAF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 661u, 0x08AEAD70u>(ctx, &aot_mem) && ctx.pc == 0x08AECAF0u) goto L_08AECAF0;
    return;
L_08AECAF0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AECAF4;
L_08AECAF4:
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08AECB4C;
      }
      goto L_08AECB00;
    }
L_08AECB00:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
      if (branch_taken) {
          goto L_08AECB18;
      }
      goto L_08AECB08;
    }
L_08AECB08:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-37));
      if (branch_taken) {
          goto L_08AECB2C;
      }
      goto L_08AECB10;
    }
L_08AECB10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
      if (branch_taken) {
          goto L_08AECB48;
      }
      goto L_08AECB18;
    }
L_08AECB18:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECB2C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    goto L_08AECB48;
L_08AECB48:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AECB4C;
L_08AECB4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08AECB64;
    }
    goto L_08AECB58;
L_08AECB58:
    ctx.gpr[31] = (0x08AECB60u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 769u, 0x08AEB4D4u>(ctx, &aot_mem) && ctx.pc == 0x08AECB60u) goto L_08AECB60;
    return;
L_08AECB60:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08AECB64;
L_08AECB64:
    ctx.gpr[5] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AECB84;
      }
      goto L_08AECB70;
    }
L_08AECB70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AECB98;
      }
      goto L_08AECB84;
    }
L_08AECB84:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 2u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_08AECB94;
    }
    goto L_08AECB94;
L_08AECB94:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AECB98;
L_08AECB98:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECBAC:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[2] = (0u - ctx.gpr[4]);
        goto L_08AECBB8;
    }
    goto L_08AECBB8;
L_08AECBB8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECBC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(328)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AECBE8;
    }
    goto L_08AECBDC;
L_08AECBDC:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(332));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(328), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_08AECBE8;
L_08AECBE8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AECC2C;
      }
      goto L_08AECBF4;
    }
L_08AECBF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AECC00u);
    ctx.gpr[4] = (0u | 136u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AECC00u) goto L_08AECC00;
    return;
L_08AECC00:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AECC54;
      }
      goto L_08AECC10;
    }
L_08AECC10:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(328)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(328), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    goto L_08AECC2C;
L_08AECC2C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECC54:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECC64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AECC74u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AEF2AC;
L_08AECC74:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECC80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AECC94u);
    ctx.gpr[6] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 767u, 0x08AF2E70u>(ctx, &aot_mem) && ctx.pc == 0x08AECC94u) goto L_08AECC94;
    return;
L_08AECC94:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECCA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(328)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
        goto L_08AECD14;
    }
    goto L_08AECCD4;
L_08AECCD4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08AECCD8;
L_08AECCD8:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    ctx.gpr[19] = (ctx.gpr[20] << 2u);
      if (branch_taken) {
          goto L_08AECD00;
      }
      goto L_08AECCE4;
    }
L_08AECCE4:
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08AECCE8;
L_08AECCE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[4];
    ctx.gpr[31] = (0x08AECCF4u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AECCF4u) goto L_08AECCF4;
    return;
L_08AECCF4:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) >= 0;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08AECCE8;
      }
      goto L_08AECD00;
    }
L_08AECD00:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08AECCD8;
    }
    goto L_08AECD0C;
L_08AECD0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    goto L_08AECD14;
L_08AECD14:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECD24;
      }
      goto L_08AECD1C;
    }
L_08AECD1C:
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AECD24u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AECD24u) goto L_08AECD24;
    return;
L_08AECD24:
    ctx.gpr[31] = (0x08AECD2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 505u, 0x08AEA438u>(ctx, &aot_mem) && ctx.pc == 0x08AECD2Cu) goto L_08AECD2C;
    return;
L_08AECD2C:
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
L_08AECD4C:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[2] = (0u - ctx.gpr[4]);
        goto L_08AECD58;
    }
    goto L_08AECD58;
L_08AECD58:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECD60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[20] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
        goto L_08AECDA0;
    }
    goto L_08AECDA0;
L_08AECDA0:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
        goto L_08AECDB4;
    }
    goto L_08AECDA8;
L_08AECDA8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECDC4;
      }
      goto L_08AECDB0;
    }
L_08AECDB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    goto L_08AECDB4;
L_08AECDB4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED2FC;
      }
      goto L_08AECDBC;
    }
L_08AECDBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECDEC;
      }
      goto L_08AECDC4;
    }
L_08AECDC4:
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
L_08AECDEC:
    ctx.gpr[31] = (0x08AECDF4u);
    // nop
    goto L_08AEDE40;
L_08AECDF4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AED2FC;
      }
      goto L_08AECE00;
    }
L_08AECE00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08AECE0Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-5304));
    goto L_08AED798;
L_08AECE0C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AECF08;
      }
      goto L_08AECE14;
    }
L_08AECE14:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED33C;
      }
      goto L_08AECE1C;
    }
L_08AECE1C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 129 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 224 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECE38;
      }
      goto L_08AECE28;
    }
L_08AECE28:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 160 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] < static_cast<std::uint32_t>(2) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECE4C;
      }
      goto L_08AECE34;
    }
L_08AECE34:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 224 ? 1u : 0u);
    goto L_08AECE38;
L_08AECE38:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 240 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AED2FC;
      }
      goto L_08AECE40;
    }
L_08AECE40:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED2FC;
      }
      goto L_08AECE48;
    }
L_08AECE48:
    ctx.gpr[5] = (ctx.gpr[19] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    goto L_08AECE4C;
L_08AECE4C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[21] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1)));
      if (branch_taken) {
          goto L_08AECE68;
      }
      goto L_08AECE54;
    }
L_08AECE54:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 127 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECE90;
      }
      goto L_08AECE60;
    }
L_08AECE60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 128 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECE9C;
      }
      goto L_08AECE68;
    }
L_08AECE68:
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
L_08AECE90:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
        goto L_08AECEB0;
    }
    goto L_08AECE98;
L_08AECE98:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 128 ? 1u : 0u);
    goto L_08AECE9C;
L_08AECE9C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 253 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECEE0;
      }
      goto L_08AECEA4;
    }
L_08AECEA4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECEE0;
      }
      goto L_08AECEAC;
    }
L_08AECEAC:
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
    goto L_08AECEB0;
L_08AECEB0:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 2u);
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
L_08AECEE0:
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
L_08AECF08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08AECF14u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-5296));
    goto L_08AED798;
L_08AECF14:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AECFD4;
      }
      goto L_08AECF1C;
    }
L_08AECF1C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED33C;
      }
      goto L_08AECF24;
    }
L_08AECF24:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 161 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AED2FC;
      }
      goto L_08AECF30;
    }
L_08AECF30:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] < static_cast<std::uint32_t>(2) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AED2FC;
      }
      goto L_08AECF38;
    }
L_08AECF38:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[21] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1)));
      if (branch_taken) {
          goto L_08AECF7C;
      }
      goto L_08AECF40;
    }
L_08AECF40:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 161 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 255 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECF54;
      }
      goto L_08AECF4C;
    }
L_08AECF4C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
      if (branch_taken) {
          goto L_08AECFA4;
      }
      goto L_08AECF54;
    }
L_08AECF54:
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
L_08AECF7C:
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
L_08AECFA4:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 2u);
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
L_08AECFD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08AECFE0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-5288));
    goto L_08AED798;
L_08AECFE0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED2FC;
      }
      goto L_08AECFE8;
    }
L_08AECFE8:
    if (ctx.gpr[18] == 0u) {
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
        goto L_08AED008;
    }
    goto L_08AECFF0;
L_08AECFF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 3u);
      if (branch_taken) {
          goto L_08AED030;
      }
      goto L_08AECFFC;
    }
L_08AECFFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED038;
      }
      goto L_08AED004;
    }
L_08AED004:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AED008;
L_08AED008:
    ctx.gpr[2] = (0u | 1u);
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
L_08AED030:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[2] = (0u | 0u);
    goto L_08AED038;
L_08AED038:
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08AED2D4;
      }
      goto L_08AED044;
    }
L_08AED044:
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[12] = (2230u << 16u);
    ctx.gpr[14] = (2230u << 16u);
    ctx.gpr[7] = (0u | 74u);
    ctx.gpr[8] = (0u | 66u);
    ctx.gpr[9] = (0u | 64u);
    ctx.gpr[10] = (0u | 40u);
    ctx.gpr[11] = (0u | 36u);
    ctx.gpr[3] = (0u | 27u);
    ctx.gpr[15] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(-23496));
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(-23928));
    goto L_08AED074;
L_08AED074:
    ctx.gpr[13] = (ctx.gpr[4] << 5u);
    ctx.gpr[24] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[7];
    ctx.gpr[4] = (ctx.gpr[13] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AED130;
      }
      goto L_08AED088;
    }
L_08AED088:
    if (ctx.gpr[24] == ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
        goto L_08AED11C;
    }
    goto L_08AED090;
L_08AED090:
    if (ctx.gpr[24] == ctx.gpr[9]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
        goto L_08AED0F4;
    }
    goto L_08AED098;
L_08AED098:
    if (ctx.gpr[24] == ctx.gpr[10]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
        goto L_08AED108;
    }
    goto L_08AED0A0;
L_08AED0A0:
    if (ctx.gpr[24] == ctx.gpr[11]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08AED0E0;
    }
    goto L_08AED0A8;
L_08AED0A8:
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[3];
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
      if (branch_taken) {
          goto L_08AED0D0;
      }
      goto L_08AED0B0;
    }
L_08AED0B0:
    { const bool branch_taken = ctx.gpr[24] != 0u;
    ctx.gpr[25] = (static_cast<std::int32_t>(ctx.gpr[24]) < 33 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AED148;
      }
      goto L_08AED0B8;
    }
L_08AED0B8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED178;
      }
      goto L_08AED0D0;
    }
L_08AED0D0:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED178;
      }
      goto L_08AED0E0;
    }
L_08AED0E0:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED178;
      }
      goto L_08AED0F4;
    }
L_08AED0F4:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED178;
      }
      goto L_08AED108;
    }
L_08AED108:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED178;
      }
      goto L_08AED11C;
    }
L_08AED11C:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED178;
      }
      goto L_08AED130;
    }
L_08AED130:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED178;
      }
      goto L_08AED148;
    }
L_08AED148:
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[13] = (0u | 8u);
      if (branch_taken) {
          goto L_08AED160;
      }
      goto L_08AED150;
    }
L_08AED150:
    ctx.gpr[24] = (static_cast<std::int32_t>(ctx.gpr[24]) < 127 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    ctx.gpr[13] = (ctx.gpr[13] << 2u);
      if (branch_taken) {
          goto L_08AED164;
      }
      goto L_08AED15C;
    }
L_08AED15C:
    ctx.gpr[13] = (0u | 7u);
    goto L_08AED160;
L_08AED160:
    ctx.gpr[13] = (ctx.gpr[13] << 2u);
    goto L_08AED164;
L_08AED164:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[13]);
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[14]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AED178;
L_08AED178:
    ctx.gpr[24] = (ctx.gpr[13] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED29C;
      }
      goto L_08AED184;
    }
L_08AED184:
    ctx.gpr[13] = (ctx.gpr[13] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[13]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-5280)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED19C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AED2C4;
      }
      goto L_08AED1A4;
    }
L_08AED1A4:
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
L_08AED1D0:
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
L_08AED208:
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
L_08AED248:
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
L_08AED290:
    ctx.gpr[5] = (ctx.gpr[15] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AED2C4;
      }
      goto L_08AED29C;
    }
L_08AED29C:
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
L_08AED2C4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (ctx.gpr[2] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AED074;
      }
      goto L_08AED2D4;
    }
L_08AED2D4:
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
L_08AED2FC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED33C;
      }
      goto L_08AED304;
    }
L_08AED304:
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
L_08AED33C:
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
L_08AED364:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-23972)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED374:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[5] = (16838u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20077));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12345));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(88), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] & ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED3A8:
    ctx.gpr[9] = (2230u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    goto L_08AED3BC;
L_08AED3BC:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[2] & 8u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08AED3BC;
      }
      goto L_08AED3D8;
    }
L_08AED3D8:
    ctx.gpr[2] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[2];
    ctx.gpr[2] = (0u | 43u);
      if (branch_taken) {
          goto L_08AED3F8;
      }
      goto L_08AED3E4;
    }
L_08AED3E4:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08AED40C;
      }
      goto L_08AED3F8;
    }
L_08AED3F8:
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AED40C;
      }
      goto L_08AED400;
    }
L_08AED400:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
    goto L_08AED40C;
L_08AED40C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u | 48u);
      if (branch_taken) {
          goto L_08AED424;
      }
      goto L_08AED414;
    }
L_08AED414:
    ctx.gpr[2] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AED454;
      }
      goto L_08AED420;
    }
L_08AED420:
    ctx.gpr[2] = (0u | 48u);
    goto L_08AED424;
L_08AED424:
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AED454;
      }
      goto L_08AED42C;
    }
L_08AED42C:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[12] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[12];
    ctx.gpr[12] = (0u | 88u);
      if (branch_taken) {
          goto L_08AED444;
      }
      goto L_08AED43C;
    }
L_08AED43C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[12];
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AED454;
      }
      goto L_08AED444;
    }
L_08AED444:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[8] = (ctx.gpr[3] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
    goto L_08AED454;
L_08AED454:
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08AED470;
      }
      goto L_08AED460;
    }
L_08AED460:
    ctx.gpr[7] = (0u | 10u);
    ctx.gpr[2] = (0u | 48u);
    if (ctx.gpr[10] == ctx.gpr[2]) {
    ctx.gpr[7] = (0u | 8u);
        goto L_08AED470;
    }
    goto L_08AED470;
L_08AED470:
    ctx.gpr[12] = (0u + static_cast<std::uint32_t>(-1));
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[13] = (ctx.lo);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[12] = (ctx.hi);
    goto L_08AED494;
L_08AED494:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 3u);
      if (branch_taken) {
          goto L_08AED4A8;
      }
      goto L_08AED49C;
    }
L_08AED49C:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AED4C8;
      }
      goto L_08AED4A8;
    }
L_08AED4A8:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] | 0u);
      if (branch_taken) {
          goto L_08AED520;
      }
      goto L_08AED4B0;
    }
L_08AED4B0:
    ctx.gpr[14] = (0u | 87u);
    ctx.gpr[15] = (ctx.gpr[15] & 1u);
    if (ctx.gpr[15] != 0u) {
    ctx.gpr[14] = (0u | 55u);
        goto L_08AED4C0;
    }
    goto L_08AED4C0;
L_08AED4C0:
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[14]);
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    goto L_08AED4C8;
L_08AED4C8:
    { const bool branch_taken = ctx.gpr[14] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED520;
      }
      goto L_08AED4D0;
    }
L_08AED4D0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[2] = (ctx.gpr[13] < ctx.gpr[3] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AED4F0;
      }
      goto L_08AED4D8;
    }
L_08AED4D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED4F0;
      }
      goto L_08AED4E0;
    }
L_08AED4E0:
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[13];
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[12]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AED4F8;
      }
      goto L_08AED4E8;
    }
L_08AED4E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED4F8;
      }
      goto L_08AED4F0;
    }
L_08AED4F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AED508;
      }
      goto L_08AED4F8;
    }
L_08AED4F8:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[10]);
    goto L_08AED508;
L_08AED508:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08AED494;
      }
      goto L_08AED520;
    }
L_08AED520:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[7] = (0u | 34u);
      if (branch_taken) {
          goto L_08AED534;
      }
      goto L_08AED528;
    }
L_08AED528:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AED540;
      }
      goto L_08AED534;
    }
L_08AED534:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED540;
      }
      goto L_08AED53C;
    }
L_08AED53C:
    ctx.gpr[3] = (0u - ctx.gpr[3]);
    goto L_08AED540;
L_08AED540:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AED554;
      }
      goto L_08AED548;
    }
L_08AED548:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
        goto L_08AED550;
    }
    goto L_08AED550;
L_08AED550:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AED554;
L_08AED554:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[3] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED55C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AED57Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    goto L_08AED3A8;
L_08AED57C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED588:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED5BC;
      }
      goto L_08AED5A0;
    }
L_08AED5A0:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED5C4;
      }
      goto L_08AED5AC;
    }
L_08AED5AC:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED5A0;
      }
      goto L_08AED5BC;
    }
L_08AED5BC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED5C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED5CC:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED608;
      }
      goto L_08AED5E0;
    }
L_08AED5E0:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AED610;
      }
      goto L_08AED5F0;
    }
L_08AED5F0:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED5E0;
      }
      goto L_08AED608;
    }
L_08AED608:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED610:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[9] - ctx.gpr[8]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED618:
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AED644;
      }
      goto L_08AED62C;
    }
L_08AED62C:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AED62C;
      }
      goto L_08AED644;
    }
L_08AED644:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED64C:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    goto L_08AED65C;
L_08AED65C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AED6B4;
      }
      goto L_08AED664;
    }
L_08AED664:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED67C;
      }
      goto L_08AED674;
    }
L_08AED674:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AED67C;
      }
      goto L_08AED67C;
    }
L_08AED67C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (ctx.gpr[9] & 1u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED69C;
      }
      goto L_08AED694;
    }
L_08AED694:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AED69C;
      }
      goto L_08AED69C;
    }
L_08AED69C:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AED6B8;
      }
      goto L_08AED6A4;
    }
L_08AED6A4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AED65C;
      }
      goto L_08AED6B4;
    }
L_08AED6B4:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    goto L_08AED6B8;
L_08AED6B8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED6DC;
      }
      goto L_08AED6D4;
    }
L_08AED6D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AED6DC;
      }
      goto L_08AED6DC;
    }
L_08AED6DC:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AED6FC;
      }
      goto L_08AED6F0;
    }
L_08AED6F0:
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED6FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED704:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AED724;
      }
      goto L_08AED714;
    }
L_08AED714:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AED714;
      }
      goto L_08AED724;
    }
L_08AED724:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AED758;
      }
      goto L_08AED73C;
    }
L_08AED73C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AED73C;
      }
      goto L_08AED758;
    }
L_08AED758:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED760:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    goto L_08AED76C;
L_08AED76C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED788;
      }
      goto L_08AED774;
    }
L_08AED774:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AED788;
      }
      goto L_08AED77C;
    }
L_08AED77C:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AED76C;
      }
      goto L_08AED788;
    }
L_08AED788:
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[2] = (0u | 0u);
        goto L_08AED790;
    }
    goto L_08AED790;
L_08AED790:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED798:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    goto L_08AED79C;
L_08AED79C:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AED7C0;
    }
    goto L_08AED7A4;
L_08AED7A4:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AED7C0;
    }
    goto L_08AED7B0;
L_08AED7B0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AED79C;
      }
      goto L_08AED7C0;
    }
L_08AED7C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED7CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AED7DCu);
    // nop
    goto L_08AED798;
L_08AED7DC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED7E8:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AED824;
      }
      goto L_08AED808;
    }
L_08AED808:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AED808;
      }
      goto L_08AED824;
    }
L_08AED824:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED82C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED86C;
      }
      goto L_08AED838;
    }
L_08AED838:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    goto L_08AED83C;
L_08AED83C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AED860;
    }
    goto L_08AED848;
L_08AED848:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[6];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AED86C;
      }
      goto L_08AED850;
    }
L_08AED850:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED848;
      }
      goto L_08AED85C;
    }
L_08AED85C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AED860;
L_08AED860:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AED83C;
      }
      goto L_08AED86C;
    }
L_08AED86C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[9]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED874:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(113) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDE1C;
      }
      goto L_08AED88C;
    }
L_08AED88C:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3672)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED8A4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5248));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED8B8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5236));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED8CC:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5208));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED8E0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5192));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED8F4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5168));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED908:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5156));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED91C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5128));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED930:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5108));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED944:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5088));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED958:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5072));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED96C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5060));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED980:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5040));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED994:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5020));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED9A8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5000));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED9BC:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4988));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED9D0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4964));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED9E4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4940));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED9F8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4928));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA0C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4908));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA20:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4892));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA34:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4876));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA48:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4860));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA5C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4840));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA70:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4808));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA84:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4788));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDA98:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4764));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDAAC:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4748));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDAC0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4732));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDAD4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4708));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDAE8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4692));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDAFC:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4668));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB10:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4652));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB24:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4640));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB38:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4624));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB4C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4604));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB60:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4576));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB74:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4556));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB88:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4544));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDB9C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4536));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDBB0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4520));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDBC4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4496));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDBD8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4476));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDBEC:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4444));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC00:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4432));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC14:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4412));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC28:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4388));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC3C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4372));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC50:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4356));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC64:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4336));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC78:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4320));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDC8C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4300));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDCA0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4288));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDCB4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4248));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDCC8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4208));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDCDC:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4176));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDCF0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4112));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD04:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4072));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD18:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4044));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD2C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4028));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD40:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4008));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD54:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3980));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD68:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3956));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD7C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3928));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDD90:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3880));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDDA4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3848));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDDB8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3816));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDDCC:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3792));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDDE0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3756));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDDF4:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3736));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDE08:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3712));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDE1C:
    ctx.gpr[31] = (0x08AEDE24u);
    // nop
    goto L_08AEF410;
L_08AEDE24:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDE34;
      }
      goto L_08AEDE2C;
    }
L_08AEDE2C:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3676));
    goto L_08AEDE34;
L_08AEDE34:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDE40:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEDE5C;
      }
      goto L_08AEDE4C;
    }
L_08AEDE4C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AEDE50;
L_08AEDE50:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AEDE50;
    }
    goto L_08AEDE5C;
L_08AEDE5C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDE64:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEDEBC;
      }
      goto L_08AEDE70;
    }
L_08AEDE70:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    goto L_08AEDE80;
L_08AEDE80:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEDEAC;
      }
      goto L_08AEDE90;
    }
L_08AEDE90:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDEA8;
      }
      goto L_08AEDEA0;
    }
L_08AEDEA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AEDEA8;
      }
      goto L_08AEDEA8;
    }
L_08AEDEA8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AEDEAC;
L_08AEDEAC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEDE80;
      }
      goto L_08AEDEBC;
    }
L_08AEDEBC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDEC4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEDEDC;
      }
      goto L_08AEDECC;
    }
L_08AEDECC:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEDEE4;
      }
      goto L_08AEDEDC;
    }
L_08AEDEDC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDEE4:
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEDF60;
      }
      goto L_08AEDEF0;
    }
L_08AEDEF0:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AEDF10;
      }
      goto L_08AEDF08;
    }
L_08AEDF08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[11] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AEDF14;
      }
      goto L_08AEDF10;
    }
L_08AEDF10:
    ctx.gpr[10] = (ctx.gpr[11] | 0u);
    goto L_08AEDF14;
L_08AEDF14:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AEDF30;
      }
      goto L_08AEDF28;
    }
L_08AEDF28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AEDF30;
      }
      goto L_08AEDF30;
    }
L_08AEDF30:
    if (ctx.gpr[10] != ctx.gpr[8]) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08AEDF64;
    }
    goto L_08AEDF38;
L_08AEDF38:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08AEDF64;
    }
    goto L_08AEDF40;
L_08AEDF40:
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08AEDF64;
    }
    goto L_08AEDF48;
L_08AEDF48:
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08AEDF64;
    }
    goto L_08AEDF50;
L_08AEDF50:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEDEE4;
      }
      goto L_08AEDF60;
    }
L_08AEDF60:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08AEDF64;
L_08AEDF64:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDF88;
      }
      goto L_08AEDF80;
    }
L_08AEDF80:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AEDF88;
      }
      goto L_08AEDF88;
    }
L_08AEDF88:
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEDFA8;
      }
      goto L_08AEDF9C;
    }
L_08AEDF9C:
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDFA8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEDFB0:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEDFD0;
      }
      goto L_08AEDFC0;
    }
L_08AEDFC0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AEDFC4;
L_08AEDFC4:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AEDFC4;
    }
    goto L_08AEDFD0;
L_08AEDFD0:
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AEE000;
      }
      goto L_08AEDFDC;
    }
L_08AEDFDC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE000;
      }
      goto L_08AEDFF0;
    }
L_08AEDFF0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEDFD0;
      }
      goto L_08AEDFF8;
    }
L_08AEDFF8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AEDFD0;
      }
      goto L_08AEE000;
    }
L_08AEE000:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE008:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE018;
      }
      goto L_08AEE010;
    }
L_08AEE010:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEE020;
      }
      goto L_08AEE018;
    }
L_08AEE018:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE020:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AEE05C;
      }
      goto L_08AEE02C;
    }
L_08AEE02C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[7] != ctx.gpr[9]) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AEE060;
    }
    goto L_08AEE03C;
L_08AEE03C:
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AEE060;
    }
    goto L_08AEE044;
L_08AEE044:
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AEE060;
    }
    goto L_08AEE04C;
L_08AEE04C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEE020;
      }
      goto L_08AEE05C;
    }
L_08AEE05C:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AEE060;
L_08AEE060:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE06C:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEE0A0;
      }
      goto L_08AEE07C;
    }
L_08AEE07C:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    goto L_08AEE080;
L_08AEE080:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEE0A0;
      }
      goto L_08AEE098;
    }
L_08AEE098:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
        goto L_08AEE080;
    }
    goto L_08AEE0A0;
L_08AEE0A0:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEE0C4;
      }
      goto L_08AEE0AC;
    }
L_08AEE0AC:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEE0AC;
      }
      goto L_08AEE0C4;
    }
L_08AEE0C4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE0CC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEE0E0;
      }
      goto L_08AEE0D8;
    }
L_08AEE0D8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE0E0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AEE108;
    }
    goto L_08AEE0EC;
L_08AEE0EC:
    if (ctx.gpr[7] == ctx.gpr[6]) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
        goto L_08AEE118;
    }
    goto L_08AEE0F4;
L_08AEE0F4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE0EC;
      }
      goto L_08AEE104;
    }
L_08AEE104:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AEE108;
L_08AEE108:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
        goto L_08AEE0E0;
    }
    goto L_08AEE114;
L_08AEE114:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    goto L_08AEE118;
L_08AEE118:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (0u | 0u);
        goto L_08AEE120;
    }
    goto L_08AEE120;
L_08AEE120:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE128:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE14C;
      }
      goto L_08AEE134;
    }
L_08AEE134:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (0u | 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
        goto L_08AEE144;
    }
    goto L_08AEE144;
L_08AEE144:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE14C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    goto L_08AEE150;
L_08AEE150:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AEE170;
      }
      goto L_08AEE158;
    }
L_08AEE158:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE178;
      }
      goto L_08AEE164;
    }
L_08AEE164:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AEE150;
      }
      goto L_08AEE170;
    }
L_08AEE170:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE178:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE14C;
      }
      goto L_08AEE188;
    }
L_08AEE188:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE190:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[4]);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[9]);
    ctx.gpr[10] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[11]);
    ctx.gpr[9] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[10]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-23060)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-23064)));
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
    goto L_08AEE21C;
L_08AEE21C:
    ctx.gpr[7] = (ctx.gpr[4] < static_cast<std::uint32_t>(46) ? 1u : 0u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
        goto L_08AEE26C;
    }
    goto L_08AEE228;
L_08AEE228:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3216)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE240:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[2]);
    goto L_08AEE244;
L_08AEE244:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
        goto L_08AEE26C;
    }
    goto L_08AEE254;
L_08AEE254:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEF248;
      }
      goto L_08AEE25C;
    }
L_08AEE25C:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AEE21C;
      }
      goto L_08AEE268;
    }
L_08AEE268:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    goto L_08AEE26C;
L_08AEE26C:
    ctx.gpr[7] = (0u | 48u);
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[7];
    ctx.gpr[21] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08AEE2A8;
      }
      goto L_08AEE278;
    }
L_08AEE278:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[12] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEE298;
      }
      goto L_08AEE288;
    }
L_08AEE288:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08AEE28C;
L_08AEE28C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
        goto L_08AEE28C;
    }
    goto L_08AEE298;
L_08AEE298:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
        goto L_08AEF24C;
    }
    goto L_08AEE2A4;
L_08AEE2A4:
    ctx.gpr[21] = (ctx.gpr[23] | 0u);
    goto L_08AEE2A8;
L_08AEE2A8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 48 ? 1u : 0u);
    goto L_08AEE2BC;
L_08AEE2BC:
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AEE324;
      }
      goto L_08AEE2C8;
    }
L_08AEE2C8:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 46u);
      if (branch_taken) {
          goto L_08AEE328;
      }
      goto L_08AEE2D4;
    }
L_08AEE2D4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE2F8;
      }
      goto L_08AEE2E0;
    }
L_08AEE2E0:
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-48));
      if (branch_taken) {
          goto L_08AEE310;
      }
      goto L_08AEE2F8;
    }
L_08AEE2F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
      if (branch_taken) {
          goto L_08AEE310;
      }
      goto L_08AEE300;
    }
L_08AEE300:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    goto L_08AEE310;
L_08AEE310:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE2BC;
      }
      goto L_08AEE324;
    }
L_08AEE324:
    ctx.gpr[9] = (0u | 46u);
    goto L_08AEE328;
L_08AEE328:
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AEE458;
      }
      goto L_08AEE330;
    }
L_08AEE330:
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AEE38C;
      }
      goto L_08AEE344;
    }
L_08AEE344:
    if (ctx.gpr[8] != ctx.gpr[7]) {
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 49 ? 1u : 0u);
        goto L_08AEE368;
    }
    goto L_08AEE34C;
L_08AEE34C:
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE34C;
      }
      goto L_08AEE364;
    }
L_08AEE364:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 49 ? 1u : 0u);
    goto L_08AEE368;
L_08AEE368:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08AEE45C;
      }
      goto L_08AEE370;
    }
L_08AEE370:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08AEE45C;
      }
      goto L_08AEE37C;
    }
L_08AEE37C:
    ctx.gpr[11] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[9] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE3A4;
      }
      goto L_08AEE38C;
    }
L_08AEE38C:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 48 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08AEE45C;
      }
      goto L_08AEE398;
    }
L_08AEE398:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 101u);
      if (branch_taken) {
          goto L_08AEE45C;
      }
      goto L_08AEE3A4;
    }
L_08AEE3A4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE448;
      }
      goto L_08AEE3B0;
    }
L_08AEE3B0:
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[6]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE408;
      }
      goto L_08AEE3C4;
    }
L_08AEE3C4:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    goto L_08AEE3C8;
L_08AEE3C8:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE3E4;
      }
      goto L_08AEE3D4;
    }
L_08AEE3D4:
    ctx.gpr[9] = (ctx.gpr[19] << 3u);
    ctx.gpr[9] = (ctx.gpr[19] + ctx.gpr[9]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AEE3F8;
      }
      goto L_08AEE3E4;
    }
L_08AEE3E4:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[18]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[16] << 3u);
      if (branch_taken) {
          goto L_08AEE3F8;
      }
      goto L_08AEE3F0;
    }
L_08AEE3F0:
    ctx.gpr[9] = (ctx.gpr[16] + ctx.gpr[9]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[9]);
    goto L_08AEE3F8;
L_08AEE3F8:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE3C8;
      }
      goto L_08AEE408;
    }
L_08AEE408:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEE428;
      }
      goto L_08AEE414;
    }
L_08AEE414:
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08AEE444;
      }
      goto L_08AEE428;
    }
L_08AEE428:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE448;
      }
      goto L_08AEE434;
    }
L_08AEE434:
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[8]);
    goto L_08AEE444;
L_08AEE444:
    ctx.gpr[6] = (0u | 0u);
    goto L_08AEE448;
L_08AEE448:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AEE38C;
      }
      goto L_08AEE458;
    }
L_08AEE458:
    ctx.gpr[7] = (0u | 101u);
    goto L_08AEE45C;
L_08AEE45C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE470;
      }
      goto L_08AEE464;
    }
L_08AEE464:
    ctx.gpr[7] = (0u | 69u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AEE588;
      }
      goto L_08AEE470;
    }
L_08AEE470:
    ctx.gpr[4] = (ctx.gpr[18] | ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[12]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
        goto L_08AEE488;
    }
    goto L_08AEE480;
L_08AEE480:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEF248;
      }
      goto L_08AEE488;
    }
L_08AEE488:
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 44 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[3] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE4B4;
      }
      goto L_08AEE4A0;
    }
L_08AEE4A0:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 43 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE4D4;
      }
      goto L_08AEE4AC;
    }
L_08AEE4AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE4C8;
      }
      goto L_08AEE4B4;
    }
L_08AEE4B4:
    ctx.gpr[7] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE4D4;
      }
      goto L_08AEE4C0;
    }
L_08AEE4C0:
    ctx.gpr[3] = (ctx.gpr[2] | 0u);
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08AEE4C8;
L_08AEE4C8:
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
    goto L_08AEE4D4;
L_08AEE4D4:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE584;
      }
      goto L_08AEE4DC;
    }
L_08AEE4DC:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 48u);
      if (branch_taken) {
          goto L_08AEE584;
      }
      goto L_08AEE4E4;
    }
L_08AEE4E4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE508;
      }
      goto L_08AEE4EC;
    }
L_08AEE4EC:
    ctx.gpr[7] = (0u | 48u);
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08AEE4F4;
L_08AEE4F4:
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
        goto L_08AEE4F4;
    }
    goto L_08AEE504;
L_08AEE504:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    goto L_08AEE508;
L_08AEE508:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE57C;
      }
      goto L_08AEE510;
    }
L_08AEE510:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AEE57C;
      }
      goto L_08AEE518;
    }
L_08AEE518:
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08AEE520;
L_08AEE520:
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 48 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE554;
      }
      goto L_08AEE534;
    }
L_08AEE534:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[10] << 3u);
      if (branch_taken) {
          goto L_08AEE554;
      }
      goto L_08AEE53C;
    }
L_08AEE53C:
    ctx.gpr[7] = (ctx.gpr[10] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[10] + ctx.gpr[7]);
    ctx.gpr[10] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEE520;
      }
      goto L_08AEE554;
    }
L_08AEE554:
    ctx.gpr[4] = (ctx.gpr[9] - ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE56C;
      }
      goto L_08AEE564;
    }
L_08AEE564:
    ctx.gpr[10] = (153u << 16u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-27009));
    goto L_08AEE56C;
L_08AEE56C:
    { const bool branch_taken = ctx.gpr[3] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE588;
      }
      goto L_08AEE574;
    }
L_08AEE574:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (0u - ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AEE588;
      }
      goto L_08AEE57C;
    }
L_08AEE57C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE588;
      }
      goto L_08AEE584;
    }
L_08AEE584:
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
    goto L_08AEE588;
L_08AEE588:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[30] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AEE5A4;
      }
      goto L_08AEE590;
    }
L_08AEE590:
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[12]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
        goto L_08AEF24C;
    }
    goto L_08AEE59C;
L_08AEE59C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AEF248;
      }
      goto L_08AEE5A4;
    }
L_08AEE5A4:
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
        goto L_08AEE5B0;
    }
    goto L_08AEE5B0;
L_08AEE5B0:
    ctx.gpr[17] = (0u | 16u);
    if (ctx.gpr[20] != 0u) {
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
        goto L_08AEE5BC;
    }
    goto L_08AEE5BC;
L_08AEE5BC:
    ctx.gpr[31] = (0x08AEE5C4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 593u, 0x08AEA8E4u>(ctx, &aot_mem) && ctx.pc == 0x08AEE5C4u) goto L_08AEE5C4;
    return;
L_08AEE5C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AEE634;
      }
      goto L_08AEE5D4;
    }
L_08AEE5D4:
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22592));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-68)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-72)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08AEE600u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE600u) goto L_08AEE600;
    return;
L_08AEE600:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AEE610u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 593u, 0x08AEA8E4u>(ctx, &aot_mem) && ctx.pc == 0x08AEE610u) goto L_08AEE610;
    return;
L_08AEE610:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEE624u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AEE624u) goto L_08AEE624;
    return;
L_08AEE624:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    goto L_08AEE634;
L_08AEE634:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEE750;
      }
      goto L_08AEE640;
    }
L_08AEE640:
    if (ctx.gpr[30] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
        goto L_08AEF24C;
    }
    goto L_08AEE648;
L_08AEE648:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[30]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < -22 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEE710;
      }
      goto L_08AEE650;
    }
L_08AEE650:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < 23 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 15u);
      if (branch_taken) {
          goto L_08AEE69C;
      }
      goto L_08AEE65C;
    }
L_08AEE65C:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[30] << 3u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22592));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AEE690u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE690u) goto L_08AEE690;
    return;
L_08AEE690:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AEF248;
      }
      goto L_08AEE69C;
    }
L_08AEE69C:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(22));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AEE754;
      }
      goto L_08AEE6B0;
    }
L_08AEE6B0:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(-22592));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[30] - ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AEE6E0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE6E0u) goto L_08AEE6E0;
    return;
L_08AEE6E0:
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEE704u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE704u) goto L_08AEE704;
    return;
L_08AEE704:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AEF248;
      }
      goto L_08AEE710;
    }
L_08AEE710:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AEE754;
      }
      goto L_08AEE718;
    }
L_08AEE718:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-8));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[30])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-22592));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AEE744u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AEE744u) goto L_08AEE744;
    return;
L_08AEE744:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AEF248;
      }
      goto L_08AEE750;
    }
L_08AEE750:
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    goto L_08AEE754;
L_08AEE754:
    ctx.gpr[17] = (ctx.gpr[30] + ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) <= 0;
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-16));
      if (branch_taken) {
          goto L_08AEE8B4;
      }
      goto L_08AEE760;
    }
L_08AEE760:
    ctx.gpr[4] = (ctx.gpr[17] & 15u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[17] & ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AEE7A8;
      }
      goto L_08AEE76C;
    }
L_08AEE76C:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22592));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AEE7A0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE7A0u) goto L_08AEE7A0;
    return;
L_08AEE7A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    goto L_08AEE7A8;
L_08AEE7A8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 309 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEEA48;
      }
      goto L_08AEE7B0;
    }
L_08AEE7B0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 4u));
      if (branch_taken) {
          goto L_08AEE7EC;
      }
      goto L_08AEE7B8;
    }
L_08AEE7B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08AEE7BC;
L_08AEE7BC:
    ctx.gpr[5] = (0u | 34u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22628)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22632)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEF208;
      }
      goto L_08AEE7E0;
    }
L_08AEE7E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08AEF24C;
      }
      goto L_08AEE7E8;
    }
L_08AEE7E8:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 4u));
    goto L_08AEE7EC;
L_08AEE7EC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEEA48;
      }
      goto L_08AEE7F4;
    }
L_08AEE7F4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-22392));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (848u << 16u);
      if (branch_taken) {
          goto L_08AEE844;
      }
      goto L_08AEE804;
    }
L_08AEE804:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AEE80C;
L_08AEE80C:
    ctx.gpr[6] = (ctx.gpr[16] & 1u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
        goto L_08AEE830;
    }
    goto L_08AEE818;
L_08AEE818:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AEE824u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE824u) goto L_08AEE824;
    return;
L_08AEE824:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
    goto L_08AEE830;
L_08AEE830:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AEE80C;
      }
      goto L_08AEE83C;
    }
L_08AEE83C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    goto L_08AEE844;
L_08AEE844:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08AEE864u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE864u) goto L_08AEE864;
    return;
L_08AEE864:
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
          goto L_08AEE7B8;
      }
      goto L_08AEE888;
    }
L_08AEE888:
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AEE8AC;
      }
      goto L_08AEE894;
    }
L_08AEE894:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEEA48;
      }
      goto L_08AEE8AC;
    }
L_08AEE8AC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEEA48;
      }
      goto L_08AEE8B4;
    }
L_08AEE8B4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[16] = (0u - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AEEA48;
      }
      goto L_08AEE8BC;
    }
L_08AEE8BC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[17] = (ctx.gpr[16] & 15u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEE908;
      }
      goto L_08AEE8CC;
    }
L_08AEE8CC:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22592));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AEE900u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AEE900u) goto L_08AEE900;
    return;
L_08AEE900:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    goto L_08AEE908;
L_08AEE908:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 4u));
      if (branch_taken) {
          goto L_08AEEA48;
      }
      goto L_08AEE910;
    }
L_08AEE910:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEEA10;
      }
      goto L_08AEE91C;
    }
L_08AEE91C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-22352));
      if (branch_taken) {
          goto L_08AEE96C;
      }
      goto L_08AEE934;
    }
L_08AEE934:
    ctx.gpr[6] = (ctx.gpr[16] & 1u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
        goto L_08AEE958;
    }
    goto L_08AEE940;
L_08AEE940:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AEE94Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE94Cu) goto L_08AEE94C;
    return;
L_08AEE94C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
    goto L_08AEE958;
L_08AEE958:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AEE934;
      }
      goto L_08AEE964;
    }
L_08AEE964:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    goto L_08AEE96C;
L_08AEE96C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEE988u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE988u) goto L_08AEE988;
    return;
L_08AEE988:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23060)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23064)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEE9A8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEE9A8u) goto L_08AEE9A8;
    return;
L_08AEE9A8:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEEA4C;
    }
    goto L_08AEE9B0;
L_08AEE9B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-23052)));
    ctx.gpr[31] = (0x08AEE9C8u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-23056)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE9C8u) goto L_08AEE9C8;
    return;
L_08AEE9C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEE9E4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEE9E4u) goto L_08AEE9E4;
    return;
L_08AEE9E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23060)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23064)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEEA04u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEEA04u) goto L_08AEEA04;
    return;
L_08AEEA04:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEEA40;
      }
      goto L_08AEEA0C;
    }
L_08AEEA0C:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AEEA10;
L_08AEEA10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23060)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23064)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[7] = (0u | 34u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AEF208;
      }
      goto L_08AEEA34;
    }
L_08AEEA34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08AEF24C;
      }
      goto L_08AEEA3C;
    }
L_08AEEA3C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AEEA40;
L_08AEEA40:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    goto L_08AEEA48;
L_08AEEA48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08AEEA4C;
L_08AEEA4C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[30]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEEA64u);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 66u, 0x08AF44E8u>(ctx, &aot_mem) && ctx.pc == 0x08AEEA64u) goto L_08AEEA64;
    return;
L_08AEEA64:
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
    goto L_08AEEA8C;
L_08AEEA8C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEEA98u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 43u, 0x08AF42F0u>(ctx, &aot_mem) && ctx.pc == 0x08AEEA98u) goto L_08AEEA98;
    return;
L_08AEEA98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (0x08AEEAB8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AEEAB8u) goto L_08AEEAB8;
    return;
L_08AEEAB8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AEEAD0u);
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 208u, 0x08AF4FE0u>(ctx, &aot_mem) && ctx.pc == 0x08AEEAD0u) goto L_08AEEAD0;
    return;
L_08AEEAD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    ctx.gpr[31] = (0x08AEEAE0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 110u, 0x08AF4748u>(ctx, &aot_mem) && ctx.pc == 0x08AEEAE0u) goto L_08AEEAE0;
    return;
L_08AEEAE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[9]) < 0;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          goto L_08AEEB14;
      }
      goto L_08AEEB00;
    }
L_08AEEB00:
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AEEB24;
      }
      goto L_08AEEB14;
    }
L_08AEEB14:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AEEB24;
L_08AEEB24:
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
        goto L_08AEEB34;
    }
    goto L_08AEEB2C;
L_08AEEB2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEEB34;
      }
      goto L_08AEEB34;
    }
L_08AEEB34:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < -1022 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEEB50;
      }
      goto L_08AEEB48;
    }
L_08AEEB48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1075));
      if (branch_taken) {
          goto L_08AEEB58;
      }
      goto L_08AEEB50;
    }
L_08AEEB50:
    ctx.gpr[4] = (0u | 54u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_08AEEB58;
L_08AEEB58:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
        goto L_08AEEB70;
    }
    goto L_08AEEB70;
L_08AEEB70:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
        goto L_08AEEB7C;
    }
    goto L_08AEEB7C;
L_08AEEB7C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AEEB90;
      }
      goto L_08AEEB84;
    }
L_08AEEB84:
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    goto L_08AEEB90;
L_08AEEB90:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AEEBC8;
      }
      goto L_08AEEB98;
    }
L_08AEEB98:
    ctx.gpr[31] = (0x08AEEBA0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 134u, 0x08AF4990u>(ctx, &aot_mem) && ctx.pc == 0x08AEEBA0u) goto L_08AEEBA0;
    return;
L_08AEEBA0:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AEEBB8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[30]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 112u, 0x08AF4784u>(ctx, &aot_mem) && ctx.pc == 0x08AEEBB8u) goto L_08AEEBB8;
    return;
L_08AEEBB8:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEEBC8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEEBC8u) goto L_08AEEBC8;
    return;
L_08AEEBC8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[30]);
      if (branch_taken) {
          goto L_08AEEBE4;
      }
      goto L_08AEEBD0;
    }
L_08AEEBD0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AEEBE0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 151u, 0x08AF4AA4u>(ctx, &aot_mem) && ctx.pc == 0x08AEEBE0u) goto L_08AEEBE0;
    return;
L_08AEEBE0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    goto L_08AEEBE4;
L_08AEEBE4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AEEBFC;
      }
      goto L_08AEEBEC;
    }
L_08AEEBEC:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AEEBF8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 134u, 0x08AF4990u>(ctx, &aot_mem) && ctx.pc == 0x08AEEBF8u) goto L_08AEEBF8;
    return;
L_08AEEBF8:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08AEEBFC;
L_08AEEBFC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AEEC14;
      }
      goto L_08AEEC04;
    }
L_08AEEC04:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AEEC10u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 151u, 0x08AF4AA4u>(ctx, &aot_mem) && ctx.pc == 0x08AEEC10u) goto L_08AEEC10;
    return;
L_08AEEC10:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08AEEC14;
L_08AEEC14:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AEEC2C;
      }
      goto L_08AEEC1C;
    }
L_08AEEC1C:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEEC28u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 151u, 0x08AF4AA4u>(ctx, &aot_mem) && ctx.pc == 0x08AEEC28u) goto L_08AEEC28;
    return;
L_08AEEC28:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08AEEC2C;
L_08AEEC2C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEEC44u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 173u, 0x08AF4C60u>(ctx, &aot_mem) && ctx.pc == 0x08AEEC44u) goto L_08AEEC44;
    return;
L_08AEEC44:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEEC60u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 164u, 0x08AF4BD8u>(ctx, &aot_mem) && ctx.pc == 0x08AEEC60u) goto L_08AEEC60;
    return;
L_08AEEC60:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AEECCC;
      }
      goto L_08AEEC6C;
    }
L_08AEEC6C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AEF208;
      }
      goto L_08AEEC78;
    }
L_08AEEC78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEF20C;
    }
    goto L_08AEEC84;
L_08AEEC84:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEF20C;
    }
    goto L_08AEEC9C;
L_08AEEC9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEECACu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 151u, 0x08AF4AA4u>(ctx, &aot_mem) && ctx.pc == 0x08AEECACu) goto L_08AEECAC;
    return;
L_08AEECAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    ctx.gpr[31] = (0x08AEECBCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 164u, 0x08AF4BD8u>(ctx, &aot_mem) && ctx.pc == 0x08AEECBCu) goto L_08AEECBC;
    return;
L_08AEECBC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (32752u << 16u);
      if (branch_taken) {
          goto L_08AEED34;
      }
      goto L_08AEECC4;
    }
L_08AEECC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08AEF20C;
      }
      goto L_08AEECCC;
    }
L_08AEECCC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
      if (branch_taken) {
          goto L_08AEEDFC;
      }
      goto L_08AEECD4;
    }
L_08AEECD4:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEED20;
      }
      goto L_08AEECE8;
    }
L_08AEECE8:
    ctx.gpr[6] = (16u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AEED5C;
      }
      goto L_08AEECF8;
    }
L_08AEECF8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AEED5C;
      }
      goto L_08AEED04;
    }
L_08AEED04:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), 0u);
      if (branch_taken) {
          goto L_08AEF208;
      }
      goto L_08AEED20;
    }
L_08AEED20:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AEED5C;
      }
      goto L_08AEED28;
    }
L_08AEED28:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AEED5C;
      }
      goto L_08AEED30;
    }
L_08AEED30:
    ctx.gpr[4] = (32752u << 16u);
    goto L_08AEED34;
L_08AEED34:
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
          goto L_08AEF208;
      }
      goto L_08AEED5C;
    }
L_08AEED5C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEF20C;
    }
    goto L_08AEED64;
L_08AEED64:
    if (ctx.gpr[30] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
        goto L_08AEEDA0;
    }
    goto L_08AEED6C;
L_08AEED6C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEED80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 189u, 0x08AF4E10u>(ctx, &aot_mem) && ctx.pc == 0x08AEED80u) goto L_08AEED80;
    return;
L_08AEED80:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEED94u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AEED94u) goto L_08AEED94;
    return;
L_08AEED94:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AEF208;
      }
      goto L_08AEEDA0;
    }
L_08AEEDA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23060)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23064)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEEDBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 189u, 0x08AF4E10u>(ctx, &aot_mem) && ctx.pc == 0x08AEEDBCu) goto L_08AEEDBC;
    return;
L_08AEEDBC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEEDD0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AEEDD0u) goto L_08AEEDD0;
    return;
L_08AEEDD0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEEDECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEEDECu) goto L_08AEEDEC;
    return;
L_08AEEDEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEEA10;
      }
      goto L_08AEEDF4;
    }
L_08AEEDF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08AEF20C;
      }
      goto L_08AEEDFC;
    }
L_08AEEDFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AEEE08u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 224u, 0x08AF5138u>(ctx, &aot_mem) && ctx.pc == 0x08AEEE08u) goto L_08AEEE08;
    return;
L_08AEEE08:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23052)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23056)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEEE28u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEEE28u) goto L_08AEEE28;
    return;
L_08AEEE28:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[5] = (32752u << 16u);
      if (branch_taken) {
          goto L_08AEEF0C;
      }
      goto L_08AEEE30;
    }
L_08AEEE30:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEEE50;
      }
      goto L_08AEEE38;
    }
L_08AEEE38:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23044)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23048)));
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEEF5C;
      }
      goto L_08AEEE50;
    }
L_08AEEE50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEEE74;
      }
      goto L_08AEEE5C;
    }
L_08AEEE5C:
    ctx.gpr[6] = (16u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[21] & ctx.gpr[6]);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (2230u << 16u);
        goto L_08AEEEA4;
    }
    goto L_08AEEE70;
L_08AEEE70:
    ctx.gpr[6] = (0u | 1u);
    goto L_08AEEE74;
L_08AEEE74:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEEE88;
      }
      goto L_08AEEE7C;
    }
L_08AEEE7C:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEEA10;
      }
      goto L_08AEEE84;
    }
L_08AEEE84:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AEEE88;
L_08AEEE88:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23044)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23048)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23036)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23040)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEEF5C;
      }
      goto L_08AEEEA4;
    }
L_08AEEEA4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23044)));
    ctx.gpr[20] = (32752u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23048)));
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEEEC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEEEC0u) goto L_08AEEEC0;
    return;
L_08AEEEC0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEEED8;
      }
      goto L_08AEEEC8;
    }
L_08AEEEC8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23028)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23032)));
      if (branch_taken) {
          goto L_08AEEEF4;
      }
      goto L_08AEEED8;
    }
L_08AEEED8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23028)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23032)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEEEECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEEEECu) goto L_08AEEEEC;
    return;
L_08AEEEEC:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AEEEF4;
L_08AEEEF4:
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AEEF00u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 558u, 0x08AF6AC8u>(ctx, &aot_mem) && ctx.pc == 0x08AEEF00u) goto L_08AEEF00;
    return;
L_08AEEF00:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEEF5C;
      }
      goto L_08AEEF0C;
    }
L_08AEEF0C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23028)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23032)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEEF24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEEF24u) goto L_08AEEF24;
    return;
L_08AEEF24:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[20] = (32752u << 16u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[20] = (ctx.gpr[21] & ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AEEF54;
      }
      goto L_08AEEF40;
    }
L_08AEEF40:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEEF4Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 558u, 0x08AF6AC8u>(ctx, &aot_mem) && ctx.pc == 0x08AEEF4Cu) goto L_08AEEF4C;
    return;
L_08AEEF4C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AEEF54;
L_08AEEF54:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AEEF5C;
L_08AEEF5C:
    ctx.gpr[22] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (32736u << 16u);
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    ctx.gpr[4] = (832u << 16u);
      if (branch_taken) {
          goto L_08AEF038;
      }
      goto L_08AEEF6C;
    }
L_08AEEF6C:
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
    ctx.gpr[31] = (0x08AEEF9Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 189u, 0x08AF4E10u>(ctx, &aot_mem) && ctx.pc == 0x08AEEF9Cu) goto L_08AEEF9C;
    return;
L_08AEEF9C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEEFB0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEEFB0u) goto L_08AEEFB0;
    return;
L_08AEEFB0:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEEFC4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AEEFC4u) goto L_08AEEFC4;
    return;
L_08AEEFC4:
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
          goto L_08AEF024;
      }
      goto L_08AEEFE8;
    }
L_08AEEFE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (32752u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[5] = (32752u << 16u);
      if (branch_taken) {
          goto L_08AEF010;
      }
      goto L_08AEEFFC;
    }
L_08AEEFFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEE7BC;
    }
    goto L_08AEF00C;
L_08AEF00C:
    ctx.gpr[5] = (32752u << 16u);
    goto L_08AEF010;
L_08AEF010:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEF1B8;
      }
      goto L_08AEF024;
    }
L_08AEF024:
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (32752u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEF0F8;
      }
      goto L_08AEF038;
    }
L_08AEF038:
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF0A8;
      }
      goto L_08AEF044;
    }
L_08AEF044:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23044)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23048)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF058u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF058u) goto L_08AEF058;
    return;
L_08AEF058:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF0A8;
      }
      goto L_08AEF060;
    }
L_08AEF060:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23028)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23032)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF074u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AEF074u) goto L_08AEF074;
    return;
L_08AEF074:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEF080u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 544u, 0x08AF69F4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF080u) goto L_08AEF080;
    return;
L_08AEF080:
    ctx.gpr[31] = (0x08AEF088u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AEF088u) goto L_08AEF088;
    return;
L_08AEF088:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEF0A8;
      }
      goto L_08AEF094;
    }
L_08AEF094:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF0A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 558u, 0x08AF6AC8u>(ctx, &aot_mem) && ctx.pc == 0x08AEF0A0u) goto L_08AEF0A0;
    return;
L_08AEF0A0:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AEF0A8;
L_08AEF0A8:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEF0BCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 189u, 0x08AF4E10u>(ctx, &aot_mem) && ctx.pc == 0x08AEF0BCu) goto L_08AEF0BC;
    return;
L_08AEF0BC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEF0D0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEF0D0u) goto L_08AEF0D0;
    return;
L_08AEF0D0:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEF0E4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AEF0E4u) goto L_08AEF0E4;
    return;
L_08AEF0E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    goto L_08AEF0F8;
L_08AEF0F8:
    if (ctx.gpr[22] != ctx.gpr[4]) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEF1BC;
    }
    goto L_08AEF100;
L_08AEF100:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF10Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 544u, 0x08AF69F4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF10Cu) goto L_08AEF10C;
    return;
L_08AEF10C:
    ctx.gpr[31] = (0x08AEF114u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AEF114u) goto L_08AEF114;
    return;
L_08AEF114:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEF128u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AEF128u) goto L_08AEF128;
    return;
L_08AEF128:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEF154;
      }
      goto L_08AEF134;
    }
L_08AEF134:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF158;
      }
      goto L_08AEF140;
    }
L_08AEF140:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[21] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF19C;
      }
      goto L_08AEF154;
    }
L_08AEF154:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AEF158;
L_08AEF158:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23020)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23024)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF16Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF16Cu) goto L_08AEF16C;
    return;
L_08AEF16C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF208;
      }
      goto L_08AEF174;
    }
L_08AEF174:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23012)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23016)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF188u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF188u) goto L_08AEF188;
    return;
L_08AEF188:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEF20C;
    }
    goto L_08AEF190;
L_08AEF190:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08AEF1BC;
      }
      goto L_08AEF198;
    }
L_08AEF198:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AEF19C;
L_08AEF19C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23004)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23008)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF1B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF1B0u) goto L_08AEF1B0;
    return;
L_08AEF1B0:
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08AEF20C;
    }
    goto L_08AEF1B8;
L_08AEF1B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08AEF1BC;
L_08AEF1BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (0x08AEF1C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF1C8u) goto L_08AEF1C8;
    return;
L_08AEF1C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (0x08AEF1D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF1D4u) goto L_08AEF1D4;
    return;
L_08AEF1D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (0x08AEF1E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF1E0u) goto L_08AEF1E0;
    return;
L_08AEF1E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AEF1ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF1ECu) goto L_08AEF1EC;
    return;
L_08AEF1EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AEEA8C;
      }
      goto L_08AEF208;
    }
L_08AEF208:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08AEF20C;
L_08AEF20C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (0x08AEF218u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF218u) goto L_08AEF218;
    return;
L_08AEF218:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (0x08AEF224u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF224u) goto L_08AEF224;
    return;
L_08AEF224:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (0x08AEF230u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF230u) goto L_08AEF230;
    return;
L_08AEF230:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AEF23Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF23Cu) goto L_08AEF23C;
    return;
L_08AEF23C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AEF248u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 53u, 0x08AF43B4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF248u) goto L_08AEF248;
    return;
L_08AEF248:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    goto L_08AEF24C;
L_08AEF24C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
        goto L_08AEF25C;
    }
    goto L_08AEF25C;
L_08AEF25C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
        goto L_08AEF278;
    }
    goto L_08AEF268;
L_08AEF268:
    ctx.gpr[31] = (0x08AEF270u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 558u, 0x08AF6AC8u>(ctx, &aot_mem) && ctx.pc == 0x08AEF270u) goto L_08AEF270;
    return;
L_08AEF270:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF27C;
      }
      goto L_08AEF278;
    }
L_08AEF278:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08AEF27C;
L_08AEF27C:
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
L_08AEF2AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEF2C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    goto L_08AEE190;
L_08AEF2C8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF2D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEF2ECu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(92));
    goto L_08AEF2F8;
L_08AEF2EC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF2F8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF30C;
      }
      goto L_08AEF300;
    }
L_08AEF300:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF314;
      }
      goto L_08AEF30C;
    }
L_08AEF30C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEF31C;
      }
      goto L_08AEF314;
    }
L_08AEF314:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF31C:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08AEF34C;
      }
      goto L_08AEF334;
    }
L_08AEF334:
    if (ctx.gpr[11] == ctx.gpr[9]) {
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AEF31C;
    }
    goto L_08AEF33C;
L_08AEF33C:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08AEF334;
      }
      goto L_08AEF34C;
    }
L_08AEF34C:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[2] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEF35C;
      }
      goto L_08AEF354;
    }
L_08AEF354:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEF368;
      }
      goto L_08AEF35C;
    }
L_08AEF35C:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF368:
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    goto L_08AEF37C;
L_08AEF37C:
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEF3A0;
      }
      goto L_08AEF384;
    }
L_08AEF384:
    if (ctx.gpr[8] != 0u) {
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(0u));
        goto L_08AEF398;
    }
    goto L_08AEF38C;
L_08AEF38C:
    ctx.gpr[4] = (0u | 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF398:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF3A0:
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
        goto L_08AEF37C;
    }
    goto L_08AEF3A8;
L_08AEF3A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEF368;
      }
      goto L_08AEF3B0;
    }
L_08AEF3B0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF408;
      }
      goto L_08AEF3BC;
    }
L_08AEF3BC:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    goto L_08AEF3CC;
L_08AEF3CC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 2u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEF3F8;
      }
      goto L_08AEF3DC;
    }
L_08AEF3DC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] & 2u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF3F4;
      }
      goto L_08AEF3EC;
    }
L_08AEF3EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
      if (branch_taken) {
          goto L_08AEF3F4;
      }
      goto L_08AEF3F4;
    }
L_08AEF3F4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AEF3F8;
L_08AEF3F8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEF3CC;
      }
      goto L_08AEF408;
    }
L_08AEF408:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF410:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF418:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF430;
      }
      goto L_08AEF420;
    }
L_08AEF420:
    ctx.gpr[2] = (aot_mem.aot_load32(0u + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF438;
      }
      goto L_08AEF42C;
    }
L_08AEF42C:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AEF430;
L_08AEF430:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF438:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF440:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEF494;
      }
      goto L_08AEF448;
    }
L_08AEF448:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[10]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 53 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08AEF494;
      }
      goto L_08AEF45C;
    }
L_08AEF45C:
    ctx.gpr[9] = (0u | 48u);
    ctx.gpr[6] = (0u | 57u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[10]);
    goto L_08AEF468;
L_08AEF468:
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[8] = (ctx.gpr[10] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) <= 0;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AEF488;
      }
      goto L_08AEF480;
    }
L_08AEF480:
    if (ctx.gpr[7] == ctx.gpr[6]) {
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[10]);
        goto L_08AEF468;
    }
    goto L_08AEF488;
L_08AEF488:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEF49C;
      }
      goto L_08AEF490;
    }
L_08AEF490:
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AEF494;
L_08AEF494:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF49C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF4A4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF4C4;
      }
      goto L_08AEF4B0;
    }
L_08AEF4B0:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08AEF4B4;
L_08AEF4B4:
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
        goto L_08AEF4B4;
    }
    goto L_08AEF4C4;
L_08AEF4C4:
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF508;
      }
      goto L_08AEF4DC;
    }
L_08AEF4DC:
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
          goto L_08AEF4DC;
      }
      goto L_08AEF508;
    }
L_08AEF508:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF510:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF538;
      }
      goto L_08AEF524;
    }
L_08AEF524:
    ctx.gpr[8] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF538;
      }
      goto L_08AEF530;
    }
L_08AEF530:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEF538;
      }
      goto L_08AEF538;
    }
L_08AEF538:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-23000));
    goto L_08AEF544;
L_08AEF544:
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
          goto L_08AEF544;
      }
      goto L_08AEF578;
    }
L_08AEF578:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEF594;
      }
      goto L_08AEF580;
    }
L_08AEF580:
    ctx.gpr[4] = (0u | 45u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
    goto L_08AEF594;
L_08AEF594:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AEF5A0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AEF4A4;
L_08AEF5A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF5AC:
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
    ctx.gpr[16] = (2232u << 16u);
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
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6628));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AEF690;
      }
      goto L_08AEF630;
    }
L_08AEF630:
    ctx.gpr[4] = (ctx.gpr[7] | ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AEF678;
      }
      goto L_08AEF63C;
    }
L_08AEF63C:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AEF660;
      }
      goto L_08AEF644;
    }
L_08AEF644:
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEF658u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-3032));
    goto L_08AED7E8;
L_08AEF658:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFCD8;
      }
      goto L_08AEF660;
    }
L_08AEF660:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEF670u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-3024));
    goto L_08AED7E8;
L_08AEF670:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFCD8;
      }
      goto L_08AEF678;
    }
L_08AEF678:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEF688u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-3020));
    goto L_08AED7E8;
L_08AEF688:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFCD8;
      }
      goto L_08AEF690;
    }
L_08AEF690:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[12]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22956)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22960)));
    ctx.gpr[20] = (ctx.gpr[12] | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF6B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF6B4u) goto L_08AEF6B4;
    return;
L_08AEF6B4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
        goto L_08AEF6F8;
    }
    goto L_08AEF6BC;
L_08AEF6BC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (0u | 45u);
      if (branch_taken) {
          goto L_08AEF6D0;
      }
      goto L_08AEF6C4;
    }
L_08AEF6C4:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AEF6DC;
      }
      goto L_08AEF6D0;
    }
L_08AEF6D0:
    ctx.gpr[5] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(-6628), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    goto L_08AEF6DC;
L_08AEF6DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF6ECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 558u, 0x08AF6AC8u>(ctx, &aot_mem) && ctx.pc == 0x08AEF6ECu) goto L_08AEF6EC;
    return;
L_08AEF6EC:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEF6FC;
      }
      goto L_08AEF6F8;
    }
L_08AEF6F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    goto L_08AEF6FC;
L_08AEF6FC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22948)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22952)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF714u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF714u) goto L_08AEF714;
    return;
L_08AEF714:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AEF848;
      }
      goto L_08AEF71C;
    }
L_08AEF71C:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF728u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 772u, 0x08AF2EC8u>(ctx, &aot_mem) && ctx.pc == 0x08AEF728u) goto L_08AEF728;
    return;
L_08AEF728:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF744u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AEF744u) goto L_08AEF744;
    return;
L_08AEF744:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08AEF750;
L_08AEF750:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 163 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEF800;
      }
      goto L_08AEF75C;
    }
L_08AEF75C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22940)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22944)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF784u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 806u, 0x08AF3120u>(ctx, &aot_mem) && ctx.pc == 0x08AEF784u) goto L_08AEF784;
    return;
L_08AEF784:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEF790u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 544u, 0x08AF69F4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF790u) goto L_08AEF790;
    return;
L_08AEF790:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AEF7A8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AEF7A8u) goto L_08AEF7A8;
    return;
L_08AEF7A8:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEF7BCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AEF7BCu) goto L_08AEF7BC;
    return;
L_08AEF7BC:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEF7D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AEF7D0u) goto L_08AEF7D0;
    return;
L_08AEF7D0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22948)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22952)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF7F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF7F0u) goto L_08AEF7F0;
    return;
L_08AEF7F0:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08AEF750;
      }
      goto L_08AEF7FC;
    }
L_08AEF7FC:
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    goto L_08AEF800;
L_08AEF800:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF848;
      }
      goto L_08AEF814;
    }
L_08AEF814:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08AEF818;
L_08AEF818:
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
        goto L_08AEF818;
    }
    goto L_08AEF848;
L_08AEF848:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[23]);
      if (branch_taken) {
          goto L_08AEF950;
      }
      goto L_08AEF850;
    }
L_08AEF850:
    ctx.gpr[4] = (0u | 102u);
    { const bool branch_taken = ctx.gpr[22] == ctx.gpr[4];
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF93C;
      }
      goto L_08AEF85C;
    }
L_08AEF85C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22956)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22960)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF870u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF870u) goto L_08AEF870;
    return;
L_08AEF870:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF8FC;
      }
      goto L_08AEF878;
    }
L_08AEF878:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22940)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22944)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF898u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEF898u) goto L_08AEF898;
    return;
L_08AEF898:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AEF8A4;
L_08AEF8A4:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22948)));
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF8BCu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22952)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF8BCu) goto L_08AEF8BC;
    return;
L_08AEF8BC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEF8F4;
      }
      goto L_08AEF8C4;
    }
L_08AEF8C4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < -1020 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AEF8F4;
      }
      goto L_08AEF8D0;
    }
L_08AEF8D0:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF8E8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEF8E8u) goto L_08AEF8E8;
    return;
L_08AEF8E8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEF8A4;
      }
      goto L_08AEF8F4;
    }
L_08AEF8F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AEF8FC;
L_08AEF8FC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22948)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22952)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF910u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF910u) goto L_08AEF910;
    return;
L_08AEF910:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEF950;
      }
      goto L_08AEF918;
    }
L_08AEF918:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22940)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22944)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF930u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AEF930u) goto L_08AEF930;
    return;
L_08AEF930:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AEF950;
      }
      goto L_08AEF93C;
    }
L_08AEF93C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 48u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AEF950;
L_08AEF950:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22940)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22944)));
    ctx.gpr[30] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEF970u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEF970u) goto L_08AEF970;
    return;
L_08AEF970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AEF9A4;
      }
      goto L_08AEF980;
    }
L_08AEF980:
    ctx.gpr[5] = (0u | 102u);
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08AEF9A0;
      }
      goto L_08AEF98C;
    }
L_08AEF98C:
    ctx.gpr[30] = (0u | 1u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
        goto L_08AEF998;
    }
    goto L_08AEF998;
L_08AEF998:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (ctx.gpr[20] + ctx.gpr[30]);
      if (branch_taken) {
          goto L_08AEF9A4;
      }
      goto L_08AEF9A0;
    }
L_08AEF9A0:
    ctx.gpr[30] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    goto L_08AEF9A4;
L_08AEF9A4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22932)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22936)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22940)));
    ctx.gpr[31] = (0x08AEF9C4u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22944)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEF9C4u) goto L_08AEF9C4;
    return;
L_08AEF9C4:
    ctx.gpr[4] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[18] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    goto L_08AEF9D8;
L_08AEF9D8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[23]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEF9F4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 544u, 0x08AF69F4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF9F4u) goto L_08AEF9F4;
    return;
L_08AEF9F4:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AEFA00u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AEFA00u) goto L_08AEFA00;
    return;
L_08AEFA00:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AEFA14u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AEFA14u) goto L_08AEFA14;
    return;
L_08AEFA14:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEFAE0;
      }
      goto L_08AEFA30;
    }
L_08AEFA30:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEFA44u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEFA44u) goto L_08AEFA44;
    return;
L_08AEFA44:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEFAE4;
      }
      goto L_08AEFA4C;
    }
L_08AEFA4C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22948)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22952)));
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFA64u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AEFA64u) goto L_08AEFA64;
    return;
L_08AEFA64:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEFA78u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEFA78u) goto L_08AEFA78;
    return;
L_08AEFA78:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEFAE4;
      }
      goto L_08AEFA80;
    }
L_08AEFA80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22940)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22944)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFAB4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEFAB4u) goto L_08AEFAB4;
    return;
L_08AEFAB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEFAD0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AEFAD0u) goto L_08AEFAD0;
    return;
L_08AEFAD0:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEF9D8;
      }
      goto L_08AEFAE0;
    }
L_08AEFAE0:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AEFAE4;
L_08AEFAE4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22924)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22928)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEFAF8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEFAF8u) goto L_08AEFAF8;
    return;
L_08AEFAF8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[21] = (0u | 102u);
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
        goto L_08AEFB10;
    }
    goto L_08AEFB10;
L_08AEFB10:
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
          goto L_08AEFB54;
      }
      goto L_08AEFB34;
    }
L_08AEFB34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[22]);
    goto L_08AEFB3C;
L_08AEFB3C:
    ctx.gpr[22] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AEFB3C;
      }
      goto L_08AEFB54;
    }
L_08AEFB54:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08AEFB64u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AEF440;
L_08AEFB64:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
        goto L_08AEFB84;
    }
    goto L_08AEFB6C;
L_08AEFB6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 49u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    goto L_08AEFB84;
L_08AEFB84:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
        goto L_08AEFBDC;
    }
    goto L_08AEFB8C;
L_08AEFB8C:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[21];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEFBA0;
      }
      goto L_08AEFB94;
    }
L_08AEFB94:
    ctx.gpr[5] = (0u | 1u);
    if (static_cast<std::int32_t>(ctx.gpr[17]) > 0) {
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
        goto L_08AEFBA0;
    }
    goto L_08AEFBA0;
L_08AEFBA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AEFBCC;
      }
      goto L_08AEFBB0;
    }
L_08AEFBB0:
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_08AEFBB4;
L_08AEFBB4:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(-1))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AEFBB4;
      }
      goto L_08AEFBCC;
    }
L_08AEFBCC:
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AEFBDC;
      }
      goto L_08AEFBDC;
    }
L_08AEFBDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AEFC34;
      }
      goto L_08AEFBE8;
    }
L_08AEFBE8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (0u | 48u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[5] = (0u | 46u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    goto L_08AEFC00;
L_08AEFC00:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFC20;
      }
      goto L_08AEFC08;
    }
L_08AEFC08:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AEFC20;
      }
      goto L_08AEFC10;
    }
L_08AEFC10:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AEFC00;
      }
      goto L_08AEFC20;
    }
L_08AEFC20:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AEFC34;
      }
      goto L_08AEFC28;
    }
L_08AEFC28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    goto L_08AEFC34;
L_08AEFC34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[21];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AEFCD0;
      }
      goto L_08AEFC40;
    }
L_08AEFC40:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[20]));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEFC88;
      }
      goto L_08AEFC54;
    }
L_08AEFC54:
    ctx.gpr[6] = (0u | 43u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
        goto L_08AEFC6C;
    }
    goto L_08AEFC6C;
L_08AEFC6C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u | 48u);
      if (branch_taken) {
          goto L_08AEFCB8;
      }
      goto L_08AEFC78;
    }
L_08AEFC78:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEFCB8;
      }
      goto L_08AEFC88;
    }
L_08AEFC88:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[6] = (0u | 45u);
      if (branch_taken) {
          goto L_08AEFCB8;
      }
      goto L_08AEFC90;
    }
L_08AEFC90:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < -9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEFCB4;
      }
      goto L_08AEFCA4;
    }
L_08AEFCA4:
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AEFCB4;
L_08AEFCB4:
    ctx.gpr[17] = (0u - ctx.gpr[17]);
    goto L_08AEFCB8;
L_08AEFCB8:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFCC8u);
    ctx.gpr[6] = (0u | 10u);
    goto L_08AEF510;
L_08AEFCC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFCD8;
      }
      goto L_08AEFCD0;
    }
L_08AEFCD0:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    goto L_08AEFCD8;
L_08AEFCD8:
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
L_08AEFD0C:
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
          goto L_08AEFD64;
      }
      goto L_08AEFD44;
    }
L_08AEFD44:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AEFE10;
      }
      goto L_08AEFD54;
    }
L_08AEFD54:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-6464));
    ctx.gpr[20] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AEFDB4;
      }
      goto L_08AEFD64;
    }
L_08AEFD64:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6464));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-22920)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEFD80u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 553u, 0x08AEA694u>(ctx, &aot_mem) && ctx.pc == 0x08AEFD80u) goto L_08AEFD80;
    return;
L_08AEFD80:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-22920), 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-22916), ctx.gpr[17]);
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
L_08AEFDB4:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08AEFDB8;
L_08AEFDB8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-22916)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-22916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-22920)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-22916), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-22920), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEFE00;
      }
      goto L_08AEFDE4;
    }
L_08AEFDE4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEFDF4u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 553u, 0x08AEA694u>(ctx, &aot_mem) && ctx.pc == 0x08AEFDF4u) goto L_08AEFDF4;
    return;
L_08AEFDF4:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-22916), ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-22920), 0u);
      if (branch_taken) {
          goto L_08AEFE3C;
      }
      goto L_08AEFE00;
    }
L_08AEFE00:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AEFDB8;
      }
      goto L_08AEFE10;
    }
L_08AEFE10:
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
L_08AEFE3C:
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
L_08AEFE68:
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
          goto L_08AEFF30;
      }
      goto L_08AEFE8C;
    }
L_08AEFE8C:
    ctx.gpr[10] = (0u | 37u);
    goto L_08AEFE90;
L_08AEFE90:
    if (ctx.gpr[8] != ctx.gpr[10]) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08AEFF24;
    }
    goto L_08AEFE98;
L_08AEFE98:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(1))))));
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08AEFF24;
    }
    goto L_08AEFEA4;
L_08AEFEA4:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[8]) < 65 ? 1u : 0u);
    goto L_08AEFEB0;
L_08AEFEB0:
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-69));
        goto L_08AEFED4;
    }
    goto L_08AEFEB8;
L_08AEFEB8:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(1))))));
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-69));
      if (branch_taken) {
          goto L_08AEFED4;
      }
      goto L_08AEFEC4;
    }
L_08AEFEC4:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[8]) < 65 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEFEB0;
      }
      goto L_08AEFED4;
    }
L_08AEFED4:
    ctx.gpr[11] = (ctx.gpr[8] < static_cast<std::uint32_t>(35) ? 1u : 0u);
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08AEFF24;
    }
    goto L_08AEFEE0;
L_08AEFEE0:
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[8]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-2936)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEFEF8:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08AEFF14u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    goto L_08AEFF58;
L_08AEFF14:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEFF20:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    goto L_08AEFF24;
L_08AEFF24:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFE90;
      }
      goto L_08AEFF30;
    }
L_08AEFF30:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08AEFF4Cu);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 367u, 0x08AF1670u>(ctx, &aot_mem) && ctx.pc == 0x08AEFF4Cu) goto L_08AEFF4C;
    return;
L_08AEFF4C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEFF58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-512));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(472), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(500), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(504), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(508), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEFF94u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[7]);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 770u, 0x08AF2EA8u>(ctx, &aot_mem) && ctx.pc == 0x08AEFF94u) goto L_08AEFF94;
    return;
L_08AEFF94:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), 0u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22912));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-22896));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(444), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2996));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3016));
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2988));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2968));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), ctx.gpr[4]);
    goto L_08AEFFE8;
L_08AEFFE8:
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    ctx.gpr[21] = (0u | 37u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(392));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(34));
    ctx.gpr[19] = (2230u << 16u);
    ctx.gpr[23] = (2230u << 16u);
    ctx.pc = 0x08AF0000u; return;
}

void recomp_unit_0186(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0186_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_186(Runtime &runtime) {
    runtime.register_generated_unit(186u, 0x08AEC000u, 16384u, &recomp_unit_0186, &recomp_unit_0186_entry);
    runtime.register_function(0x08AEC000u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC00Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC020u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC030u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC04Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC058u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC068u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC078u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC084u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC094u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC104u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC10Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC114u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC120u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC13Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC140u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC150u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC15Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC164u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC16Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC188u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC18Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC194u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC204u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC20Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC214u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC228u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC234u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC24Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC258u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC26Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC288u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC290u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC298u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC29Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC304u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC30Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC320u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC324u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC34Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC358u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC360u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC368u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC370u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC378u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC37Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC390u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC394u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC39Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC400u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC40Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC414u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC41Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC420u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC438u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC440u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC454u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC458u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC480u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC48Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC494u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC49Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC508u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC514u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC520u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC53Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC544u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC54Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC558u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC564u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC56Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC570u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC578u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC580u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC588u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC590u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC59Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC604u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC610u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC620u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC628u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC634u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC648u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC650u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC668u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC678u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC680u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC688u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC694u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC698u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC6A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC6ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC6B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC6ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC6FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC708u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC714u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC718u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC724u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC73Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC750u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC760u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC76Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC77Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC784u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC794u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC79Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC800u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC80Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC814u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC81Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC824u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC82Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC834u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC840u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC848u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC84Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC854u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC85Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC860u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC86Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC878u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC884u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC890u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC900u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC90Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC910u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC918u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC924u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC934u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC938u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC944u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC950u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC958u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC95Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC96Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC974u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC97Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC984u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC98Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC990u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB18u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECBACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECBB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECBC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECBDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECBE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECBF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCD8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDBCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED004u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED008u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED030u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED038u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED044u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED074u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED088u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED090u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED098u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED108u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED11Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED130u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED148u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED150u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED15Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED160u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED164u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED178u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED184u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED19Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED1A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED1D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED208u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED248u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED290u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED29Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED2C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED2D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED2FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED304u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED33Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED364u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED374u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED400u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED40Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED414u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED420u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED424u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED42Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED43Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED444u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED454u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED460u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED470u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED494u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED49Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED508u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED520u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED528u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED534u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED53Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED540u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED548u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED550u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED554u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED55Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED57Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED588u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED608u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED610u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED618u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED62Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED644u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED64Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED65Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED664u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED674u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED67Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED694u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED69Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED704u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED714u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED724u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED73Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED758u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED760u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED76Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED774u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED77Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED788u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED790u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED798u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED79Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED808u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED824u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED82Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED838u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED83Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED848u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED850u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED85Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED860u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED86Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED874u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED88Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED908u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED91Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED930u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED944u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED958u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED96Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED980u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED994u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA5Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBD8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC3Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD18u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDCCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE5Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEBCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDECCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE000u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE008u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE010u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE018u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE020u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE02Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE03Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE044u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE04Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE05Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE060u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE06Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE07Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE080u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE098u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE104u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE108u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE114u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE118u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE120u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE128u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE134u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE144u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE14Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE150u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE158u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE164u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE170u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE178u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE188u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE190u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE21Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE228u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE240u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE244u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE254u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE25Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE268u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE26Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE278u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE288u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE28Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE298u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE300u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE310u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE324u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE328u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE330u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE344u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE34Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE364u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE368u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE370u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE37Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE38Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE398u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE408u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE414u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE428u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE434u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE444u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE448u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE458u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE45Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE464u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE470u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE480u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE488u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE504u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE508u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE510u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE518u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE520u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE534u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE53Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE554u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE564u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE56Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE574u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE57Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE584u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE588u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE590u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE59Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE5A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE5B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE5BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE5C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE5D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE600u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE610u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE624u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE634u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE640u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE648u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE650u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE65Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE690u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE69Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE6B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE6E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE704u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE710u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE718u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE744u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE750u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE754u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE760u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE76Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE804u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE80Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE818u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE824u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE830u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE83Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE844u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE864u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE888u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE894u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE8ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE8B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE8BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE8CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE900u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE908u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE910u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE91Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE934u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE940u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE94Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE958u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE964u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE96Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE988u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE9A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE9B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE9C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE9E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA3Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEAB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEAD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEAE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC44u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECBCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECCCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED5Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDBCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE5Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEEA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEEC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEEC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEED8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEEECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEEF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF5Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEFB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEFC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEFE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEFFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF00Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF010u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF024u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF038u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF044u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF058u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF060u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF074u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF080u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF088u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF094u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF100u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF10Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF114u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF128u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF134u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF140u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF154u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF158u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF16Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF174u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF188u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF190u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF198u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF19Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF208u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF20Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF218u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF224u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF230u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF23Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF248u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF24Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF25Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF268u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF270u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF278u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF27Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF300u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF30Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF314u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF31Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF334u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF33Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF34Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF354u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF35Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF368u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF37Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF384u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF38Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF398u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF408u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF410u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF418u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF420u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF42Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF430u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF438u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF440u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF448u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF45Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF468u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF480u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF488u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF490u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF494u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF49Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF508u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF510u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF524u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF530u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF538u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF544u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF578u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF580u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF594u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF630u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF63Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF644u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF658u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF660u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF670u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF678u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF688u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF690u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF714u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF71Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF728u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF744u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF750u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF75Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF784u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF790u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF800u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF814u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF818u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF848u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF850u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF85Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF870u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF878u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF898u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF910u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF918u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF930u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF93Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF950u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF970u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF980u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF98Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF998u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA44u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB3Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBCCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCD8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD44u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFDB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFDB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFDE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFDF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE3Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFED4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFFE8u, &recomp_unit_0186, "recomp_unit_0186");
}
} // namespace psprecomp
