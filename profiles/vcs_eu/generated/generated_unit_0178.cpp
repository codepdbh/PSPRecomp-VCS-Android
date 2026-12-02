#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0178[4096] = {
    1, 0, 0, 2, 0, 3, 0, 0, 0, 0, 0, 0, 4, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 7, 0, 0, 8, 0, 9, 0, 10, 0,
    11, 0, 12, 0, 13, 0, 0, 14, 0, 15, 0, 0, 0, 0, 16, 0, 17, 0, 18, 0, 19, 0, 0, 20, 0, 21, 0, 0, 22, 0, 23, 0,
    0, 0, 0, 0, 0, 0, 0, 24, 0, 25, 0, 0, 26, 0, 27, 0, 28, 0, 0, 0, 29, 0, 30, 0, 31, 0, 32, 0, 33, 0, 34, 0,
    0, 0, 35, 0, 36, 0, 37, 0, 0, 0, 38, 0, 0, 39, 0, 40, 0, 0, 41, 0, 42, 0, 0, 0, 43, 0, 44, 0, 45, 0, 46, 0,
    0, 0, 0, 0, 0, 47, 0, 0, 48, 0, 49, 0, 50, 0, 0, 0, 51, 0, 52, 0, 0, 53, 0, 0, 54, 0, 0, 55, 0, 56, 0, 0,
    57, 0, 58, 0, 0, 59, 60, 0, 61, 0, 0, 62, 0, 63, 0, 64, 0, 65, 0, 66, 0, 67, 0, 0, 0, 68, 0, 69, 0, 70, 0, 71,
    0, 72, 0, 73, 0, 74, 0, 75, 0, 0, 76, 0, 77, 0, 0, 0, 78, 0, 79, 0, 80, 0, 81, 0, 82, 0, 0, 0, 83, 0, 84, 0,
    85, 0, 86, 0, 87, 0, 88, 0, 89, 0, 90, 0, 91, 0, 92, 0, 0, 93, 0, 0, 0, 0, 0, 0, 94, 0, 0, 0, 95, 0, 0, 96,
    0, 0, 0, 97, 0, 98, 0, 99, 0, 100, 0, 101, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 103, 0, 104, 0, 105, 0, 106, 0, 0, 0,
    107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 0, 112, 0, 113, 0, 114, 0, 115, 0, 0, 0, 116, 0, 0, 0, 117, 0, 118, 0, 0, 0, 119,
    0, 0, 0, 0, 0, 120, 0, 0, 121, 0, 122, 0, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 0, 0, 0, 0, 128, 0, 129, 0, 0,
    0, 0, 0, 0, 0, 130, 0, 0, 131, 0, 132, 0, 0, 133, 0, 134, 0, 135, 0, 0, 136, 0, 137, 0, 0, 0, 0, 0, 138, 0, 0, 139,
    0, 140, 0, 0, 141, 0, 142, 0, 0, 143, 0, 144, 0, 0, 145, 0, 0, 146, 0, 147, 0, 0, 148, 0, 149, 0, 0, 150, 0, 151, 0, 0,
    0, 152, 0, 0, 0, 0, 0, 153, 0, 154, 0, 155, 0, 156, 0, 0, 157, 0, 0, 158, 0, 159, 0, 160, 0, 0, 161, 0, 162, 0, 0, 0,
    0, 0, 163, 0, 0, 164, 0, 165, 0, 166, 0, 167, 0, 0, 168, 0, 169, 0, 0, 170, 0, 0, 171, 0, 172, 0, 0, 173, 0, 174, 0, 0,
    175, 0, 0, 176, 0, 0, 0, 177, 0, 178, 0, 0, 179, 0, 180, 0, 0, 181, 0, 182, 0, 0, 0, 183, 0, 0, 184, 0, 185, 0, 0, 0,
    0, 186, 0, 0, 0, 187, 0, 0, 188, 189, 0, 190, 0, 0, 191, 0, 192, 0, 0, 193, 0, 0, 194, 0, 195, 0, 0, 196, 0, 197, 0, 198,
    0, 199, 0, 0, 0, 0, 200, 0, 0, 201, 0, 0, 0, 0, 202, 0, 0, 203, 0, 0, 204, 0, 0, 0, 0, 205, 0, 206, 0, 0, 0, 0,
    0, 207, 0, 0, 208, 0, 0, 0, 0, 209, 0, 0, 210, 0, 211, 0, 0, 212, 0, 0, 0, 0, 213, 0, 214, 0, 215, 0, 216, 0, 217, 0,
    0, 218, 0, 219, 0, 220, 0, 0, 221, 0, 222, 0, 0, 223, 0, 224, 0, 225, 0, 226, 0, 0, 0, 0, 0, 227, 0, 228, 0, 229, 0, 230,
    0, 0, 231, 0, 232, 0, 233, 0, 0, 234, 0, 0, 235, 0, 236, 0, 0, 237, 0, 238, 0, 0, 239, 0, 240, 0, 0, 0, 241, 0, 0, 0,
    242, 0, 243, 0, 244, 0, 245, 0, 0, 0, 0, 0, 246, 0, 247, 0, 0, 0, 0, 0, 0, 248, 0, 249, 0, 0, 250, 0, 0, 0, 0, 251,
    0, 252, 0, 0, 0, 253, 0, 0, 0, 254, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 257, 0, 0, 0, 258, 0, 0, 259,
    0, 260, 0, 0, 261, 0, 262, 0, 263, 0, 264, 0, 265, 0, 266, 0, 0, 0, 0, 267, 0, 268, 0, 0, 269, 0, 0, 270, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 271, 0, 0, 0, 272, 0, 273, 0, 274, 0, 0, 0, 275, 0, 0, 276, 0, 0, 0, 0, 0,
    0, 277, 0, 0, 0, 0, 278, 0, 0, 279, 0, 0, 0, 0, 0, 280, 0, 0, 0, 281, 0, 0, 282, 0, 0, 283, 0, 0, 0, 0, 0, 284,
    0, 0, 0, 285, 0, 0, 286, 0, 0, 287, 0, 288, 0, 0, 289, 0, 0, 290, 0, 291, 0, 292, 0, 0, 0, 293, 0, 0, 0, 294, 0, 0,
    0, 0, 0, 295, 0, 296, 0, 0, 0, 0, 0, 297, 0, 0, 298, 0, 299, 0, 300, 0, 0, 0, 301, 0, 302, 0, 0, 0, 303, 0, 0, 0,
    0, 0, 0, 304, 0, 305, 0, 0, 0, 0, 306, 0, 307, 0, 308, 0, 0, 0, 0, 309, 0, 0, 310, 0, 311, 0, 312, 0, 313, 0, 0, 0,
    0, 0, 314, 0, 315, 0, 316, 0, 317, 0, 0, 318, 0, 319, 0, 320, 0, 321, 0, 0, 0, 322, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 324, 0, 0, 0, 0, 325, 0, 0, 0, 0, 326, 0, 0, 327, 0, 0, 0, 328, 0, 0, 329, 0, 0, 0, 330, 0,
    0, 331, 0, 332, 0, 0, 0, 333, 0, 334, 0, 335, 0, 336, 0, 0, 337, 338, 0, 0, 0, 0, 0, 0, 339, 0, 340, 0, 0, 341, 0, 342,
    0, 343, 0, 0, 0, 344, 0, 345, 0, 346, 0, 347, 0, 0, 0, 0, 348, 0, 349, 0, 0, 0, 350, 0, 351, 0, 0, 352, 0, 353, 0, 354,
    0, 355, 0, 0, 0, 0, 0, 356, 0, 357, 0, 358, 0, 359, 0, 360, 0, 361, 0, 362, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0, 368,
    0, 369, 0, 0, 0, 0, 0, 370, 0, 371, 0, 372, 0, 0, 373, 0, 374, 0, 375, 0, 0, 376, 0, 377, 0, 378, 0, 379, 0, 380, 0, 381,
    0, 382, 0, 383, 0, 384, 0, 385, 0, 386, 0, 0, 0, 387, 0, 388, 0, 389, 0, 0, 0, 390, 0, 0, 391, 0, 392, 0, 393, 0, 394, 0,
    395, 0, 396, 0, 0, 397, 0, 398, 0, 399, 0, 400, 0, 0, 401, 0, 402, 0, 0, 403, 0, 0, 0, 404, 0, 405, 0, 0, 0, 0, 0, 0,
    406, 0, 407, 0, 408, 0, 0, 0, 0, 409, 0, 410, 0, 411, 0, 412, 0, 0, 0, 413, 0, 0, 0, 0, 0, 414, 0, 0, 415, 0, 416, 0,
    0, 0, 0, 0, 0, 417, 0, 418, 0, 0, 0, 0, 419, 0, 0, 0, 420, 0, 0, 421, 0, 0, 0, 422, 0, 423, 0, 0, 0, 424, 0, 0,
    425, 0, 426, 0, 0, 427, 0, 428, 0, 0, 429, 0, 0, 430, 0, 0, 0, 0, 431, 0, 0, 432, 0, 433, 0, 434, 0, 435, 0, 436, 0, 437,
    0, 438, 0, 439, 0, 440, 0, 441, 0, 0, 442, 0, 0, 443, 0, 0, 0, 0, 0, 0, 444, 0, 0, 0, 445, 0, 0, 446, 0, 447, 0, 448,
    0, 0, 449, 0, 450, 0, 451, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 0, 0, 454, 0, 0, 0, 455, 0, 0, 456,
    0, 457, 0, 0, 458, 0, 459, 0, 0, 460, 0, 0, 461, 0, 0, 0, 0, 462, 0, 463, 0, 464, 0, 0, 465, 0, 466, 0, 467, 0, 468, 0,
    469, 0, 0, 0, 470, 0, 0, 471, 0, 0, 472, 0, 473, 0, 474, 0, 0, 0, 475, 0, 0, 0, 0, 0, 476, 0, 0, 477, 0, 0, 478, 0,
    479, 0, 0, 480, 0, 481, 0, 482, 0, 0, 0, 483, 0, 484, 0, 485, 0, 0, 0, 486, 0, 0, 487, 0, 488, 0, 0, 0, 489, 0, 0, 490,
    0, 491, 0, 0, 0, 492, 0, 0, 493, 0, 0, 494, 0, 495, 0, 496, 497, 0, 0, 498, 0, 499, 0, 0, 500, 0, 501, 0, 0, 0, 502, 0,
    0, 0, 0, 0, 503, 0, 504, 0, 505, 0, 0, 0, 0, 0, 506, 0, 507, 0, 508, 0, 509, 0, 0, 0, 0, 0, 510, 0, 511, 0, 512, 0,
    513, 0, 0, 514, 0, 515, 0, 0, 0, 0, 516, 0, 517, 0, 518, 0, 519, 0, 0, 0, 520, 0, 0, 521, 0, 522, 0, 523, 0, 524, 0, 0,
    525, 0, 0, 526, 0, 0, 0, 527, 0, 0, 0, 528, 0, 529, 0, 530, 0, 531, 0, 532, 0, 533, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 0, 0, 537, 0, 0, 0, 538, 0, 539, 0, 0, 540, 0,
    541, 0, 542, 0, 543, 0, 544, 0, 0, 0, 545, 0, 0, 546, 0, 547, 0, 548, 0, 549, 0, 550, 0, 0, 551, 0, 552, 0, 553, 0, 554, 0,
    0, 0, 0, 555, 0, 0, 556, 0, 557, 0, 0, 558, 0, 0, 559, 0, 560, 0, 561, 0, 0, 562, 0, 563, 0, 0, 0, 564, 0, 0, 565, 0,
    566, 0, 0, 567, 0, 568, 0, 0, 569, 0, 0, 0, 0, 0, 570, 0, 0, 571, 0, 0, 572, 0, 573, 0, 574, 0, 0, 0, 0, 0, 575, 0,
    0, 0, 0, 0, 0, 0, 0, 576, 0, 0, 0, 577, 0, 0, 0, 578, 0, 0, 0, 579, 0, 0, 0, 0, 0, 580, 0, 0, 0, 0, 0, 581,
    0, 0, 582, 0, 583, 0, 584, 0, 585, 0, 586, 0, 587, 0, 588, 0, 0, 589, 0, 590, 0, 591, 0, 592, 0, 593, 0, 594, 0, 595, 0, 596,
    0, 0, 597, 0, 598, 0, 599, 0, 0, 0, 600, 0, 0, 0, 0, 0, 601, 0, 602, 0, 0, 603, 0, 0, 604, 0, 605, 0, 606, 0, 0, 607,
    0, 608, 0, 0, 609, 0, 0, 0, 0, 610, 0, 611, 0, 612, 0, 0, 613, 0, 0, 0, 0, 614, 0, 615, 0, 616, 0, 617, 0, 0, 618, 0,
    0, 0, 619, 0, 620, 0, 621, 0, 622, 0, 623, 0, 0, 624, 0, 625, 0, 626, 0, 627, 0, 0, 628, 0, 629, 0, 630, 0, 0, 631, 0, 0,
    0, 0, 0, 632, 0, 0, 633, 0, 0, 634, 0, 635, 0, 636, 0, 637, 0, 638, 0, 0, 0, 639, 0, 640, 0, 641, 0, 642, 0, 643, 0, 644,
    0, 645, 0, 646, 0, 647, 0, 648, 0, 649, 0, 0, 650, 0, 0, 651, 0, 652, 0, 0, 653, 0, 654, 0, 655, 656, 0, 0, 0, 657, 0, 0,
    0, 0, 0, 658, 0, 0, 0, 0, 0, 0, 659, 0, 660, 0, 0, 0, 661, 0, 0, 662, 0, 0, 0, 663, 0, 0, 0, 664, 665, 0, 666, 0,
    667, 0, 668, 0, 669, 0, 670, 0, 671, 0, 0, 672, 0, 0, 673, 0, 0, 0, 0, 0, 0, 674, 0, 0, 675, 0, 0, 0, 676, 0, 0, 0,
    677, 0, 0, 0, 678, 0, 0, 0, 0, 0, 0, 679, 0, 680, 0, 0, 681, 0, 0, 682, 0, 683, 684, 0, 685, 0, 0, 686, 0, 0, 687, 0,
    0, 688, 0, 689, 0, 0, 690, 0, 0, 691, 0, 0, 692, 0, 0, 693, 0, 0, 694, 0, 695, 0, 0, 696, 0, 697, 0, 698, 0, 0, 699, 0,
    0, 0, 0, 700, 0, 0, 701, 0, 0, 0, 0, 0, 702, 0, 0, 703, 0, 704, 0, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 706, 0, 707,
    0, 708, 0, 0, 0, 0, 0, 0, 0, 709, 0, 0, 710, 0, 0, 711, 0, 0, 712, 0, 0, 0, 713, 0, 0, 0, 0, 0, 0, 714, 0, 0,
    715, 0, 0, 716, 0, 717, 0, 0, 718, 0, 719, 0, 720, 0, 0, 0, 0, 0, 721, 0, 0, 722, 0, 0, 0, 0, 0, 723, 0, 0, 0, 0,
    0, 0, 0, 724, 0, 0, 0, 0, 0, 725, 0, 0, 0, 0, 726, 0, 0, 0, 727, 0, 728, 0, 729, 0, 0, 0, 0, 0, 730, 0, 0, 0,
    0, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 732, 0, 733, 0, 0, 734, 0, 735, 0, 0, 736, 0, 0, 737, 0, 0, 738, 0, 0, 0,
    0, 0, 0, 739, 0, 0, 740, 0, 0, 741, 0, 742, 0, 0, 743, 0, 0, 744, 0, 0, 745, 0, 746, 0, 0, 747, 0, 0, 748, 0, 0, 749,
    0, 750, 0, 0, 751, 0, 752, 0, 753, 0, 0, 0, 0, 0, 754, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0,
    756, 0, 0, 757, 0, 758, 0, 759, 0, 760, 0, 0, 761, 0, 762, 0, 763, 0, 0, 0, 764, 0, 0, 0, 0, 0, 765, 0, 0, 766, 0, 767,
    0, 0, 0, 768, 0, 769, 0, 770, 0, 771, 0, 772, 0, 0, 773, 0, 774, 0, 775, 0, 776, 0, 777, 0, 0, 778, 0, 0, 0, 0, 0, 0,
    0, 779, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0, 782, 0, 0, 0, 783, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 784, 0, 785, 0, 786, 0, 0, 0, 0, 0, 787, 0, 0, 0, 0, 788, 0,
    0, 0, 789, 0, 0, 0, 790, 0, 791, 0, 0, 792, 0, 0, 0, 793, 0, 0, 794, 0, 0, 795, 0, 0, 0, 796, 0, 0, 797, 0, 0, 798,
    0, 0, 0, 799, 0, 0, 800, 0, 0, 801, 0, 0, 0, 802, 0, 0, 803, 0, 0, 804, 0, 0, 0, 0, 0, 0, 805, 0, 0, 806, 0, 0,
    807, 0, 0, 0, 0, 0, 0, 808, 0, 0, 809, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 810, 0, 0, 811, 0, 812, 0, 813, 0, 814, 0, 815, 0, 816, 0, 0, 0, 0, 0, 0, 0, 0, 817, 0, 818, 0, 819,
    0, 820, 0, 0, 0, 0, 0, 0, 821, 0, 822, 0, 0, 823, 0, 824, 0, 825, 0, 0, 826, 0, 827, 828, 0, 0, 0, 0, 0, 0, 829, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 0, 831, 0, 0, 832, 0, 833, 0, 834, 0, 835, 0, 0, 0, 836, 0,
    837, 0, 838, 0, 839, 0, 0, 0, 0, 0, 840, 0, 0, 841, 0, 842, 0, 0, 0, 0, 843, 0, 0, 0, 844, 0, 845, 0, 846, 0, 847, 0,
    848, 0, 0, 849, 0, 850, 0, 0, 0, 0, 851, 0, 852, 0, 853, 0, 854, 0, 0, 855, 0, 0, 0, 0, 0, 0, 856, 0, 857, 0, 858, 0,
    0, 859, 0, 860, 861, 0, 862, 0, 0, 0, 0, 0, 863, 0, 864, 0, 0, 0, 0, 865, 0, 0, 0, 0, 0, 0, 0, 866, 0, 867, 0, 868,
    0, 0, 0, 0, 0, 869, 0, 0, 0, 0, 0, 0, 0, 0, 870, 0, 0, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 872, 0, 873, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 874, 0, 0, 0, 0, 0, 0, 875, 0, 876, 0, 877, 0, 0, 878, 0, 0, 0, 0, 0, 0, 0, 879, 0, 0,
    880, 0, 881, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 882, 0, 883, 0, 0, 0, 0, 0, 884,
    0, 885, 0, 0, 0, 0, 0, 0, 886, 0, 0, 887, 0, 0, 0, 0, 0, 0, 0, 888, 0, 889, 890, 0, 0, 0, 891, 0, 892, 0, 0, 0,
    893, 0, 0, 0, 894, 0, 0, 0, 0, 0, 895, 0, 0, 0, 0, 0, 0, 896, 897, 0, 0, 0, 898, 0, 0, 0, 0, 0, 0, 899, 900, 0,
    0, 0, 901, 0, 902, 0, 0, 0, 903, 0, 904, 0, 0, 0, 905, 0, 0, 0, 906, 0, 0, 0, 907, 0, 0, 0, 0, 0, 0, 908, 909, 0,
    0, 0, 910, 0, 0, 0, 0, 0, 0, 911, 912, 0, 0, 0, 913, 0, 914, 0, 0, 0, 915, 0, 916, 0, 0, 0, 917, 0, 0, 0, 918, 0,
    0, 0, 919, 0, 0, 0, 0, 0, 0, 920, 921, 0, 0, 0, 922, 0, 0, 0, 0, 0, 0, 923, 924, 0, 0, 0, 925, 0, 926, 927, 0, 928,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 929, 0, 0, 0, 0, 0, 0, 930, 0, 0, 0, 0, 0, 0, 931, 0, 932, 0, 933, 934, 0,
    0, 935, 0, 0, 0, 936, 0, 0, 937, 0, 0, 0, 0, 938, 939, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 940, 0, 0, 0, 0, 0, 0, 941, 0, 0, 0, 0, 0, 0, 942, 0, 0, 0, 0, 0,
    0, 943, 0, 944, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 945, 0, 946, 0, 0, 0, 0, 0, 947, 0,
    0, 0, 0, 0, 0, 0, 948, 0, 0, 0, 0, 949, 0, 0, 0, 950, 0, 0, 951, 0, 952, 0, 953, 0, 0, 0, 954, 0, 955, 0, 956, 0,
    957, 0, 0, 958, 0, 959, 960, 0, 0, 961, 0, 962, 0, 0, 963, 0, 964, 965, 0, 0, 0, 966, 0, 0, 0, 0, 967, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 968, 0, 0, 0, 0, 0, 0, 0, 0, 0, 969, 0, 0, 0, 970, 0, 0, 0,
    0, 0, 971, 0, 972, 0, 0, 0, 0, 0, 973, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 974, 0, 0, 975, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 976, 0, 977, 0, 0, 0, 978, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 979, 0, 0, 0, 0, 980, 0, 0, 0, 981, 0, 0, 982, 0, 983, 0,
    0, 984, 0, 985, 986, 0, 0, 0, 0, 0, 987, 0, 988, 0, 0, 989, 0, 990, 991, 0, 0, 0, 0, 0, 992, 993, 0, 994, 0, 0, 995, 0,
    0, 0, 0, 0, 996, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 997, 0, 0, 0, 0, 0, 0, 998, 0, 0, 999, 0, 0, 0, 0,
    0, 0, 0, 1000, 0, 0, 0, 0, 1001, 0, 1002, 0, 0, 0, 0, 1003, 0, 0, 0, 0, 0, 0, 1004, 0, 1005, 0, 1006, 0, 0, 0, 1007, 0,
    0, 0, 1008, 0, 0, 0, 0, 0, 0, 0, 0, 1009, 0, 0, 0, 1010, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1011, 0, 0, 0, 0, 1012, 0, 1013, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1014, 0, 0, 0, 1015, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1016, 0, 1017, 0, 0, 0, 1018, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1019, 0, 0, 0, 0, 1020, 0, 1021, 0, 0, 0, 1022, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1023, 0, 0,
    0, 1024, 0, 0, 1025, 0, 0, 0, 0, 0, 0, 0, 1026, 0, 0, 0, 0, 1027, 1028, 0, 0, 0, 0, 0, 0, 1029, 0, 0, 0, 0, 1030, 0,
    0, 0, 0, 0, 0, 1031, 0, 0, 0, 1032, 0, 0, 0, 1033, 0, 1034, 0, 1035, 0, 0, 0, 0, 0, 1036, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1037, 0, 0, 0, 1038, 0, 0, 0, 1039, 0, 1040, 0, 1041, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1042, 0, 0, 0, 0, 1043, 0, 0, 0, 1044, 0, 0, 1045, 1046, 0, 0, 0, 1047, 0, 0, 0, 0, 1048, 0, 0, 0, 1049, 1050, 0, 0, 0,
    0, 0, 0, 1051, 0, 0, 1052, 0, 1053, 0, 0, 0, 1054, 0, 0, 0, 1055, 1056, 0, 0, 0, 1057, 0, 0, 0, 1058, 1059, 0, 1060, 0, 1061, 0,
    0, 0, 0, 0, 0, 0, 1062, 0, 0, 0, 1063, 0, 1064, 0, 1065, 0, 1066, 0, 0, 1067, 0, 0, 1068, 0, 1069, 1070, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1071, 0, 1072, 0, 0, 1073, 0, 0, 1074, 0, 0, 0, 0, 0, 0, 0, 1075, 0, 1076, 0, 0, 1077, 0, 0, 1078, 0, 0,
    0, 0, 0, 0, 0, 1079, 0, 0, 1080, 0, 1081, 0, 0, 1082, 0, 0, 1083, 0, 0, 1084, 0, 0, 1085, 0, 1086, 1087, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1088, 0, 1089, 0, 0, 1090, 0, 0, 1091, 0, 1092, 1093, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1094, 0, 0, 0,
    0, 0, 0, 0, 0, 1095, 0, 1096, 0, 0, 0, 0, 0, 0, 0, 1097, 0, 0, 0, 1098, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1099,
    0, 0, 0, 1100, 0, 0, 0, 1101, 0, 0, 0, 0, 0, 0, 0, 1102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1103, 0, 1104, 0, 0, 0, 0,
    0, 0, 1105, 0, 1106, 0, 1107, 0, 0, 1108, 0, 0, 1109, 0, 1110, 1111, 0, 0, 0, 0, 0, 1112, 0, 0, 0, 1113, 0, 0, 0, 0, 0, 1114,
    0, 0, 0, 0, 0, 1115, 0, 1116, 0, 1117, 0, 1118, 0, 1119, 0, 1120, 0, 1121, 0, 1122, 0, 1123, 0, 1124, 0, 1125, 0, 1126, 0, 1127, 0, 1128,
    0, 1129, 0, 1130, 1131, 0, 0, 1132, 0, 0, 0, 0, 0, 0, 1133, 0, 0, 0, 1134, 0, 0, 1135, 0, 1136, 0, 1137, 0, 1138, 0, 1139, 0, 0,
    0, 1140, 0, 0, 1141, 0, 1142, 1143, 0, 1144, 0, 1145, 0, 0, 0, 0, 1146, 0, 1147, 0, 1148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1149,
    0, 0, 1150, 0, 0, 1151, 0, 0, 1152, 0, 0, 1153, 0, 0, 1154, 0, 0, 1155, 0, 0, 1156, 0, 0, 1157, 0, 0, 1158, 0, 0, 1159, 0, 0,
    1160, 0, 1161, 0, 0, 0, 0, 0, 0, 0, 1162, 0, 1163, 0, 1164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1165, 0, 0, 0, 1166,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1167, 0, 0, 1168, 0, 0, 1169, 0, 0, 1170, 0, 0, 1171, 0, 0, 1172, 0, 0, 1173, 0, 0, 1174,
};
void recomp_unit_0178_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08ACC000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0178[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08ACC000;
    case 2u: goto L_08ACC00C;
    case 3u: goto L_08ACC014;
    case 4u: goto L_08ACC030;
    case 5u: goto L_08ACC038;
    case 6u: goto L_08ACC054;
    case 7u: goto L_08ACC05C;
    case 8u: goto L_08ACC068;
    case 9u: goto L_08ACC070;
    case 10u: goto L_08ACC078;
    case 11u: goto L_08ACC080;
    case 12u: goto L_08ACC088;
    case 13u: goto L_08ACC090;
    case 14u: goto L_08ACC09C;
    case 15u: goto L_08ACC0A4;
    case 16u: goto L_08ACC0B8;
    case 17u: goto L_08ACC0C0;
    case 18u: goto L_08ACC0C8;
    case 19u: goto L_08ACC0D0;
    case 20u: goto L_08ACC0DC;
    case 21u: goto L_08ACC0E4;
    case 22u: goto L_08ACC0F0;
    case 23u: goto L_08ACC0F8;
    case 24u: goto L_08ACC11C;
    case 25u: goto L_08ACC124;
    case 26u: goto L_08ACC130;
    case 27u: goto L_08ACC138;
    case 28u: goto L_08ACC140;
    case 29u: goto L_08ACC150;
    case 30u: goto L_08ACC158;
    case 31u: goto L_08ACC160;
    case 32u: goto L_08ACC168;
    case 33u: goto L_08ACC170;
    case 34u: goto L_08ACC178;
    case 35u: goto L_08ACC188;
    case 36u: goto L_08ACC190;
    case 37u: goto L_08ACC198;
    case 38u: goto L_08ACC1A8;
    case 39u: goto L_08ACC1B4;
    case 40u: goto L_08ACC1BC;
    case 41u: goto L_08ACC1C8;
    case 42u: goto L_08ACC1D0;
    case 43u: goto L_08ACC1E0;
    case 44u: goto L_08ACC1E8;
    case 45u: goto L_08ACC1F0;
    case 46u: goto L_08ACC1F8;
    case 47u: goto L_08ACC214;
    case 48u: goto L_08ACC220;
    case 49u: goto L_08ACC228;
    case 50u: goto L_08ACC230;
    case 51u: goto L_08ACC240;
    case 52u: goto L_08ACC248;
    case 53u: goto L_08ACC254;
    case 54u: goto L_08ACC260;
    case 55u: goto L_08ACC26C;
    case 56u: goto L_08ACC274;
    case 57u: goto L_08ACC280;
    case 58u: goto L_08ACC288;
    case 59u: goto L_08ACC294;
    case 60u: goto L_08ACC298;
    case 61u: goto L_08ACC2A0;
    case 62u: goto L_08ACC2AC;
    case 63u: goto L_08ACC2B4;
    case 64u: goto L_08ACC2BC;
    case 65u: goto L_08ACC2C4;
    case 66u: goto L_08ACC2CC;
    case 67u: goto L_08ACC2D4;
    case 68u: goto L_08ACC2E4;
    case 69u: goto L_08ACC2EC;
    case 70u: goto L_08ACC2F4;
    case 71u: goto L_08ACC2FC;
    case 72u: goto L_08ACC304;
    case 73u: goto L_08ACC30C;
    case 74u: goto L_08ACC314;
    case 75u: goto L_08ACC31C;
    case 76u: goto L_08ACC328;
    case 77u: goto L_08ACC330;
    case 78u: goto L_08ACC340;
    case 79u: goto L_08ACC348;
    case 80u: goto L_08ACC350;
    case 81u: goto L_08ACC358;
    case 82u: goto L_08ACC360;
    case 83u: goto L_08ACC370;
    case 84u: goto L_08ACC378;
    case 85u: goto L_08ACC380;
    case 86u: goto L_08ACC388;
    case 87u: goto L_08ACC390;
    case 88u: goto L_08ACC398;
    case 89u: goto L_08ACC3A0;
    case 90u: goto L_08ACC3A8;
    case 91u: goto L_08ACC3B0;
    case 92u: goto L_08ACC3B8;
    case 93u: goto L_08ACC3C4;
    case 94u: goto L_08ACC3E0;
    case 95u: goto L_08ACC3F0;
    case 96u: goto L_08ACC3FC;
    case 97u: goto L_08ACC40C;
    case 98u: goto L_08ACC414;
    case 99u: goto L_08ACC41C;
    case 100u: goto L_08ACC424;
    case 101u: goto L_08ACC42C;
    case 102u: goto L_08ACC43C;
    case 103u: goto L_08ACC458;
    case 104u: goto L_08ACC460;
    case 105u: goto L_08ACC468;
    case 106u: goto L_08ACC470;
    case 107u: goto L_08ACC480;
    case 108u: goto L_08ACC488;
    case 109u: goto L_08ACC490;
    case 110u: goto L_08ACC498;
    case 111u: goto L_08ACC4A0;
    case 112u: goto L_08ACC4AC;
    case 113u: goto L_08ACC4B4;
    case 114u: goto L_08ACC4BC;
    case 115u: goto L_08ACC4C4;
    case 116u: goto L_08ACC4D4;
    case 117u: goto L_08ACC4E4;
    case 118u: goto L_08ACC4EC;
    case 119u: goto L_08ACC4FC;
    case 120u: goto L_08ACC514;
    case 121u: goto L_08ACC520;
    case 122u: goto L_08ACC528;
    case 123u: goto L_08ACC534;
    case 124u: goto L_08ACC53C;
    case 125u: goto L_08ACC544;
    case 126u: goto L_08ACC54C;
    case 127u: goto L_08ACC554;
    case 128u: goto L_08ACC56C;
    case 129u: goto L_08ACC574;
    case 130u: goto L_08ACC594;
    case 131u: goto L_08ACC5A0;
    case 132u: goto L_08ACC5A8;
    case 133u: goto L_08ACC5B4;
    case 134u: goto L_08ACC5BC;
    case 135u: goto L_08ACC5C4;
    case 136u: goto L_08ACC5D0;
    case 137u: goto L_08ACC5D8;
    case 138u: goto L_08ACC5F0;
    case 139u: goto L_08ACC5FC;
    case 140u: goto L_08ACC604;
    case 141u: goto L_08ACC610;
    case 142u: goto L_08ACC618;
    case 143u: goto L_08ACC624;
    case 144u: goto L_08ACC62C;
    case 145u: goto L_08ACC638;
    case 146u: goto L_08ACC644;
    case 147u: goto L_08ACC64C;
    case 148u: goto L_08ACC658;
    case 149u: goto L_08ACC660;
    case 150u: goto L_08ACC66C;
    case 151u: goto L_08ACC674;
    case 152u: goto L_08ACC684;
    case 153u: goto L_08ACC69C;
    case 154u: goto L_08ACC6A4;
    case 155u: goto L_08ACC6AC;
    case 156u: goto L_08ACC6B4;
    case 157u: goto L_08ACC6C0;
    case 158u: goto L_08ACC6CC;
    case 159u: goto L_08ACC6D4;
    case 160u: goto L_08ACC6DC;
    case 161u: goto L_08ACC6E8;
    case 162u: goto L_08ACC6F0;
    case 163u: goto L_08ACC708;
    case 164u: goto L_08ACC714;
    case 165u: goto L_08ACC71C;
    case 166u: goto L_08ACC724;
    case 167u: goto L_08ACC72C;
    case 168u: goto L_08ACC738;
    case 169u: goto L_08ACC740;
    case 170u: goto L_08ACC74C;
    case 171u: goto L_08ACC758;
    case 172u: goto L_08ACC760;
    case 173u: goto L_08ACC76C;
    case 174u: goto L_08ACC774;
    case 175u: goto L_08ACC780;
    case 176u: goto L_08ACC78C;
    case 177u: goto L_08ACC79C;
    case 178u: goto L_08ACC7A4;
    case 179u: goto L_08ACC7B0;
    case 180u: goto L_08ACC7B8;
    case 181u: goto L_08ACC7C4;
    case 182u: goto L_08ACC7CC;
    case 183u: goto L_08ACC7DC;
    case 184u: goto L_08ACC7E8;
    case 185u: goto L_08ACC7F0;
    case 186u: goto L_08ACC804;
    case 187u: goto L_08ACC814;
    case 188u: goto L_08ACC820;
    case 189u: goto L_08ACC824;
    case 190u: goto L_08ACC82C;
    case 191u: goto L_08ACC838;
    case 192u: goto L_08ACC840;
    case 193u: goto L_08ACC84C;
    case 194u: goto L_08ACC858;
    case 195u: goto L_08ACC860;
    case 196u: goto L_08ACC86C;
    case 197u: goto L_08ACC874;
    case 198u: goto L_08ACC87C;
    case 199u: goto L_08ACC884;
    case 200u: goto L_08ACC898;
    case 201u: goto L_08ACC8A4;
    case 202u: goto L_08ACC8B8;
    case 203u: goto L_08ACC8C4;
    case 204u: goto L_08ACC8D0;
    case 205u: goto L_08ACC8E4;
    case 206u: goto L_08ACC8EC;
    case 207u: goto L_08ACC904;
    case 208u: goto L_08ACC910;
    case 209u: goto L_08ACC924;
    case 210u: goto L_08ACC930;
    case 211u: goto L_08ACC938;
    case 212u: goto L_08ACC944;
    case 213u: goto L_08ACC958;
    case 214u: goto L_08ACC960;
    case 215u: goto L_08ACC968;
    case 216u: goto L_08ACC970;
    case 217u: goto L_08ACC978;
    case 218u: goto L_08ACC984;
    case 219u: goto L_08ACC98C;
    case 220u: goto L_08ACC994;
    case 221u: goto L_08ACC9A0;
    case 222u: goto L_08ACC9A8;
    case 223u: goto L_08ACC9B4;
    case 224u: goto L_08ACC9BC;
    case 225u: goto L_08ACC9C4;
    case 226u: goto L_08ACC9CC;
    case 227u: goto L_08ACC9E4;
    case 228u: goto L_08ACC9EC;
    case 229u: goto L_08ACC9F4;
    case 230u: goto L_08ACC9FC;
    case 231u: goto L_08ACCA08;
    case 232u: goto L_08ACCA10;
    case 233u: goto L_08ACCA18;
    case 234u: goto L_08ACCA24;
    case 235u: goto L_08ACCA30;
    case 236u: goto L_08ACCA38;
    case 237u: goto L_08ACCA44;
    case 238u: goto L_08ACCA4C;
    case 239u: goto L_08ACCA58;
    case 240u: goto L_08ACCA60;
    case 241u: goto L_08ACCA70;
    case 242u: goto L_08ACCA80;
    case 243u: goto L_08ACCA88;
    case 244u: goto L_08ACCA90;
    case 245u: goto L_08ACCA98;
    case 246u: goto L_08ACCAB0;
    case 247u: goto L_08ACCAB8;
    case 248u: goto L_08ACCAD4;
    case 249u: goto L_08ACCADC;
    case 250u: goto L_08ACCAE8;
    case 251u: goto L_08ACCAFC;
    case 252u: goto L_08ACCB04;
    case 253u: goto L_08ACCB14;
    case 254u: goto L_08ACCB24;
    case 255u: goto L_08ACCB2C;
    case 256u: goto L_08ACCB54;
    case 257u: goto L_08ACCB60;
    case 258u: goto L_08ACCB70;
    case 259u: goto L_08ACCB7C;
    case 260u: goto L_08ACCB84;
    case 261u: goto L_08ACCB90;
    case 262u: goto L_08ACCB98;
    case 263u: goto L_08ACCBA0;
    case 264u: goto L_08ACCBA8;
    case 265u: goto L_08ACCBB0;
    case 266u: goto L_08ACCBB8;
    case 267u: goto L_08ACCBCC;
    case 268u: goto L_08ACCBD4;
    case 269u: goto L_08ACCBE0;
    case 270u: goto L_08ACCBEC;
    case 271u: goto L_08ACCC2C;
    case 272u: goto L_08ACCC3C;
    case 273u: goto L_08ACCC44;
    case 274u: goto L_08ACCC4C;
    case 275u: goto L_08ACCC5C;
    case 276u: goto L_08ACCC68;
    case 277u: goto L_08ACCC84;
    case 278u: goto L_08ACCC98;
    case 279u: goto L_08ACCCA4;
    case 280u: goto L_08ACCCBC;
    case 281u: goto L_08ACCCCC;
    case 282u: goto L_08ACCCD8;
    case 283u: goto L_08ACCCE4;
    case 284u: goto L_08ACCCFC;
    case 285u: goto L_08ACCD0C;
    case 286u: goto L_08ACCD18;
    case 287u: goto L_08ACCD24;
    case 288u: goto L_08ACCD2C;
    case 289u: goto L_08ACCD38;
    case 290u: goto L_08ACCD44;
    case 291u: goto L_08ACCD4C;
    case 292u: goto L_08ACCD54;
    case 293u: goto L_08ACCD64;
    case 294u: goto L_08ACCD74;
    case 295u: goto L_08ACCD8C;
    case 296u: goto L_08ACCD94;
    case 297u: goto L_08ACCDAC;
    case 298u: goto L_08ACCDB8;
    case 299u: goto L_08ACCDC0;
    case 300u: goto L_08ACCDC8;
    case 301u: goto L_08ACCDD8;
    case 302u: goto L_08ACCDE0;
    case 303u: goto L_08ACCDF0;
    case 304u: goto L_08ACCE0C;
    case 305u: goto L_08ACCE14;
    case 306u: goto L_08ACCE28;
    case 307u: goto L_08ACCE30;
    case 308u: goto L_08ACCE38;
    case 309u: goto L_08ACCE4C;
    case 310u: goto L_08ACCE58;
    case 311u: goto L_08ACCE60;
    case 312u: goto L_08ACCE68;
    case 313u: goto L_08ACCE70;
    case 314u: goto L_08ACCE88;
    case 315u: goto L_08ACCE90;
    case 316u: goto L_08ACCE98;
    case 317u: goto L_08ACCEA0;
    case 318u: goto L_08ACCEAC;
    case 319u: goto L_08ACCEB4;
    case 320u: goto L_08ACCEBC;
    case 321u: goto L_08ACCEC4;
    case 322u: goto L_08ACCED4;
    case 323u: goto L_08ACCEE0;
    case 324u: goto L_08ACCF18;
    case 325u: goto L_08ACCF2C;
    case 326u: goto L_08ACCF40;
    case 327u: goto L_08ACCF4C;
    case 328u: goto L_08ACCF5C;
    case 329u: goto L_08ACCF68;
    case 330u: goto L_08ACCF78;
    case 331u: goto L_08ACCF84;
    case 332u: goto L_08ACCF8C;
    case 333u: goto L_08ACCF9C;
    case 334u: goto L_08ACCFA4;
    case 335u: goto L_08ACCFAC;
    case 336u: goto L_08ACCFB4;
    case 337u: goto L_08ACCFC0;
    case 338u: goto L_08ACCFC4;
    case 339u: goto L_08ACCFE0;
    case 340u: goto L_08ACCFE8;
    case 341u: goto L_08ACCFF4;
    case 342u: goto L_08ACCFFC;
    case 343u: goto L_08ACD004;
    case 344u: goto L_08ACD014;
    case 345u: goto L_08ACD01C;
    case 346u: goto L_08ACD024;
    case 347u: goto L_08ACD02C;
    case 348u: goto L_08ACD040;
    case 349u: goto L_08ACD048;
    case 350u: goto L_08ACD058;
    case 351u: goto L_08ACD060;
    case 352u: goto L_08ACD06C;
    case 353u: goto L_08ACD074;
    case 354u: goto L_08ACD07C;
    case 355u: goto L_08ACD084;
    case 356u: goto L_08ACD09C;
    case 357u: goto L_08ACD0A4;
    case 358u: goto L_08ACD0AC;
    case 359u: goto L_08ACD0B4;
    case 360u: goto L_08ACD0BC;
    case 361u: goto L_08ACD0C4;
    case 362u: goto L_08ACD0CC;
    case 363u: goto L_08ACD0D4;
    case 364u: goto L_08ACD0DC;
    case 365u: goto L_08ACD0E4;
    case 366u: goto L_08ACD0EC;
    case 367u: goto L_08ACD0F4;
    case 368u: goto L_08ACD0FC;
    case 369u: goto L_08ACD104;
    case 370u: goto L_08ACD11C;
    case 371u: goto L_08ACD124;
    case 372u: goto L_08ACD12C;
    case 373u: goto L_08ACD138;
    case 374u: goto L_08ACD140;
    case 375u: goto L_08ACD148;
    case 376u: goto L_08ACD154;
    case 377u: goto L_08ACD15C;
    case 378u: goto L_08ACD164;
    case 379u: goto L_08ACD16C;
    case 380u: goto L_08ACD174;
    case 381u: goto L_08ACD17C;
    case 382u: goto L_08ACD184;
    case 383u: goto L_08ACD18C;
    case 384u: goto L_08ACD194;
    case 385u: goto L_08ACD19C;
    case 386u: goto L_08ACD1A4;
    case 387u: goto L_08ACD1B4;
    case 388u: goto L_08ACD1BC;
    case 389u: goto L_08ACD1C4;
    case 390u: goto L_08ACD1D4;
    case 391u: goto L_08ACD1E0;
    case 392u: goto L_08ACD1E8;
    case 393u: goto L_08ACD1F0;
    case 394u: goto L_08ACD1F8;
    case 395u: goto L_08ACD200;
    case 396u: goto L_08ACD208;
    case 397u: goto L_08ACD214;
    case 398u: goto L_08ACD21C;
    case 399u: goto L_08ACD224;
    case 400u: goto L_08ACD22C;
    case 401u: goto L_08ACD238;
    case 402u: goto L_08ACD240;
    case 403u: goto L_08ACD24C;
    case 404u: goto L_08ACD25C;
    case 405u: goto L_08ACD264;
    case 406u: goto L_08ACD280;
    case 407u: goto L_08ACD288;
    case 408u: goto L_08ACD290;
    case 409u: goto L_08ACD2A4;
    case 410u: goto L_08ACD2AC;
    case 411u: goto L_08ACD2B4;
    case 412u: goto L_08ACD2BC;
    case 413u: goto L_08ACD2CC;
    case 414u: goto L_08ACD2E4;
    case 415u: goto L_08ACD2F0;
    case 416u: goto L_08ACD2F8;
    case 417u: goto L_08ACD314;
    case 418u: goto L_08ACD31C;
    case 419u: goto L_08ACD330;
    case 420u: goto L_08ACD340;
    case 421u: goto L_08ACD34C;
    case 422u: goto L_08ACD35C;
    case 423u: goto L_08ACD364;
    case 424u: goto L_08ACD374;
    case 425u: goto L_08ACD380;
    case 426u: goto L_08ACD388;
    case 427u: goto L_08ACD394;
    case 428u: goto L_08ACD39C;
    case 429u: goto L_08ACD3A8;
    case 430u: goto L_08ACD3B4;
    case 431u: goto L_08ACD3C8;
    case 432u: goto L_08ACD3D4;
    case 433u: goto L_08ACD3DC;
    case 434u: goto L_08ACD3E4;
    case 435u: goto L_08ACD3EC;
    case 436u: goto L_08ACD3F4;
    case 437u: goto L_08ACD3FC;
    case 438u: goto L_08ACD404;
    case 439u: goto L_08ACD40C;
    case 440u: goto L_08ACD414;
    case 441u: goto L_08ACD41C;
    case 442u: goto L_08ACD428;
    case 443u: goto L_08ACD434;
    case 444u: goto L_08ACD450;
    case 445u: goto L_08ACD460;
    case 446u: goto L_08ACD46C;
    case 447u: goto L_08ACD474;
    case 448u: goto L_08ACD47C;
    case 449u: goto L_08ACD488;
    case 450u: goto L_08ACD490;
    case 451u: goto L_08ACD498;
    case 452u: goto L_08ACD4A4;
    case 453u: goto L_08ACD4C4;
    case 454u: goto L_08ACD4E0;
    case 455u: goto L_08ACD4F0;
    case 456u: goto L_08ACD4FC;
    case 457u: goto L_08ACD504;
    case 458u: goto L_08ACD510;
    case 459u: goto L_08ACD518;
    case 460u: goto L_08ACD524;
    case 461u: goto L_08ACD530;
    case 462u: goto L_08ACD544;
    case 463u: goto L_08ACD54C;
    case 464u: goto L_08ACD554;
    case 465u: goto L_08ACD560;
    case 466u: goto L_08ACD568;
    case 467u: goto L_08ACD570;
    case 468u: goto L_08ACD578;
    case 469u: goto L_08ACD580;
    case 470u: goto L_08ACD590;
    case 471u: goto L_08ACD59C;
    case 472u: goto L_08ACD5A8;
    case 473u: goto L_08ACD5B0;
    case 474u: goto L_08ACD5B8;
    case 475u: goto L_08ACD5C8;
    case 476u: goto L_08ACD5E0;
    case 477u: goto L_08ACD5EC;
    case 478u: goto L_08ACD5F8;
    case 479u: goto L_08ACD600;
    case 480u: goto L_08ACD60C;
    case 481u: goto L_08ACD614;
    case 482u: goto L_08ACD61C;
    case 483u: goto L_08ACD62C;
    case 484u: goto L_08ACD634;
    case 485u: goto L_08ACD63C;
    case 486u: goto L_08ACD64C;
    case 487u: goto L_08ACD658;
    case 488u: goto L_08ACD660;
    case 489u: goto L_08ACD670;
    case 490u: goto L_08ACD67C;
    case 491u: goto L_08ACD684;
    case 492u: goto L_08ACD694;
    case 493u: goto L_08ACD6A0;
    case 494u: goto L_08ACD6AC;
    case 495u: goto L_08ACD6B4;
    case 496u: goto L_08ACD6BC;
    case 497u: goto L_08ACD6C0;
    case 498u: goto L_08ACD6CC;
    case 499u: goto L_08ACD6D4;
    case 500u: goto L_08ACD6E0;
    case 501u: goto L_08ACD6E8;
    case 502u: goto L_08ACD6F8;
    case 503u: goto L_08ACD710;
    case 504u: goto L_08ACD718;
    case 505u: goto L_08ACD720;
    case 506u: goto L_08ACD738;
    case 507u: goto L_08ACD740;
    case 508u: goto L_08ACD748;
    case 509u: goto L_08ACD750;
    case 510u: goto L_08ACD768;
    case 511u: goto L_08ACD770;
    case 512u: goto L_08ACD778;
    case 513u: goto L_08ACD780;
    case 514u: goto L_08ACD78C;
    case 515u: goto L_08ACD794;
    case 516u: goto L_08ACD7A8;
    case 517u: goto L_08ACD7B0;
    case 518u: goto L_08ACD7B8;
    case 519u: goto L_08ACD7C0;
    case 520u: goto L_08ACD7D0;
    case 521u: goto L_08ACD7DC;
    case 522u: goto L_08ACD7E4;
    case 523u: goto L_08ACD7EC;
    case 524u: goto L_08ACD7F4;
    case 525u: goto L_08ACD800;
    case 526u: goto L_08ACD80C;
    case 527u: goto L_08ACD81C;
    case 528u: goto L_08ACD82C;
    case 529u: goto L_08ACD834;
    case 530u: goto L_08ACD83C;
    case 531u: goto L_08ACD844;
    case 532u: goto L_08ACD84C;
    case 533u: goto L_08ACD854;
    case 534u: goto L_08ACD85C;
    case 535u: goto L_08ACD89C;
    case 536u: goto L_08ACD8C0;
    case 537u: goto L_08ACD8D4;
    case 538u: goto L_08ACD8E4;
    case 539u: goto L_08ACD8EC;
    case 540u: goto L_08ACD8F8;
    case 541u: goto L_08ACD900;
    case 542u: goto L_08ACD908;
    case 543u: goto L_08ACD910;
    case 544u: goto L_08ACD918;
    case 545u: goto L_08ACD928;
    case 546u: goto L_08ACD934;
    case 547u: goto L_08ACD93C;
    case 548u: goto L_08ACD944;
    case 549u: goto L_08ACD94C;
    case 550u: goto L_08ACD954;
    case 551u: goto L_08ACD960;
    case 552u: goto L_08ACD968;
    case 553u: goto L_08ACD970;
    case 554u: goto L_08ACD978;
    case 555u: goto L_08ACD98C;
    case 556u: goto L_08ACD998;
    case 557u: goto L_08ACD9A0;
    case 558u: goto L_08ACD9AC;
    case 559u: goto L_08ACD9B8;
    case 560u: goto L_08ACD9C0;
    case 561u: goto L_08ACD9C8;
    case 562u: goto L_08ACD9D4;
    case 563u: goto L_08ACD9DC;
    case 564u: goto L_08ACD9EC;
    case 565u: goto L_08ACD9F8;
    case 566u: goto L_08ACDA00;
    case 567u: goto L_08ACDA0C;
    case 568u: goto L_08ACDA14;
    case 569u: goto L_08ACDA20;
    case 570u: goto L_08ACDA38;
    case 571u: goto L_08ACDA44;
    case 572u: goto L_08ACDA50;
    case 573u: goto L_08ACDA58;
    case 574u: goto L_08ACDA60;
    case 575u: goto L_08ACDA78;
    case 576u: goto L_08ACDA9C;
    case 577u: goto L_08ACDAAC;
    case 578u: goto L_08ACDABC;
    case 579u: goto L_08ACDACC;
    case 580u: goto L_08ACDAE4;
    case 581u: goto L_08ACDAFC;
    case 582u: goto L_08ACDB08;
    case 583u: goto L_08ACDB10;
    case 584u: goto L_08ACDB18;
    case 585u: goto L_08ACDB20;
    case 586u: goto L_08ACDB28;
    case 587u: goto L_08ACDB30;
    case 588u: goto L_08ACDB38;
    case 589u: goto L_08ACDB44;
    case 590u: goto L_08ACDB4C;
    case 591u: goto L_08ACDB54;
    case 592u: goto L_08ACDB5C;
    case 593u: goto L_08ACDB64;
    case 594u: goto L_08ACDB6C;
    case 595u: goto L_08ACDB74;
    case 596u: goto L_08ACDB7C;
    case 597u: goto L_08ACDB88;
    case 598u: goto L_08ACDB90;
    case 599u: goto L_08ACDB98;
    case 600u: goto L_08ACDBA8;
    case 601u: goto L_08ACDBC0;
    case 602u: goto L_08ACDBC8;
    case 603u: goto L_08ACDBD4;
    case 604u: goto L_08ACDBE0;
    case 605u: goto L_08ACDBE8;
    case 606u: goto L_08ACDBF0;
    case 607u: goto L_08ACDBFC;
    case 608u: goto L_08ACDC04;
    case 609u: goto L_08ACDC10;
    case 610u: goto L_08ACDC24;
    case 611u: goto L_08ACDC2C;
    case 612u: goto L_08ACDC34;
    case 613u: goto L_08ACDC40;
    case 614u: goto L_08ACDC54;
    case 615u: goto L_08ACDC5C;
    case 616u: goto L_08ACDC64;
    case 617u: goto L_08ACDC6C;
    case 618u: goto L_08ACDC78;
    case 619u: goto L_08ACDC88;
    case 620u: goto L_08ACDC90;
    case 621u: goto L_08ACDC98;
    case 622u: goto L_08ACDCA0;
    case 623u: goto L_08ACDCA8;
    case 624u: goto L_08ACDCB4;
    case 625u: goto L_08ACDCBC;
    case 626u: goto L_08ACDCC4;
    case 627u: goto L_08ACDCCC;
    case 628u: goto L_08ACDCD8;
    case 629u: goto L_08ACDCE0;
    case 630u: goto L_08ACDCE8;
    case 631u: goto L_08ACDCF4;
    case 632u: goto L_08ACDD0C;
    case 633u: goto L_08ACDD18;
    case 634u: goto L_08ACDD24;
    case 635u: goto L_08ACDD2C;
    case 636u: goto L_08ACDD34;
    case 637u: goto L_08ACDD3C;
    case 638u: goto L_08ACDD44;
    case 639u: goto L_08ACDD54;
    case 640u: goto L_08ACDD5C;
    case 641u: goto L_08ACDD64;
    case 642u: goto L_08ACDD6C;
    case 643u: goto L_08ACDD74;
    case 644u: goto L_08ACDD7C;
    case 645u: goto L_08ACDD84;
    case 646u: goto L_08ACDD8C;
    case 647u: goto L_08ACDD94;
    case 648u: goto L_08ACDD9C;
    case 649u: goto L_08ACDDA4;
    case 650u: goto L_08ACDDB0;
    case 651u: goto L_08ACDDBC;
    case 652u: goto L_08ACDDC4;
    case 653u: goto L_08ACDDD0;
    case 654u: goto L_08ACDDD8;
    case 655u: goto L_08ACDDE0;
    case 656u: goto L_08ACDDE4;
    case 657u: goto L_08ACDDF4;
    case 658u: goto L_08ACDE0C;
    case 659u: goto L_08ACDE28;
    case 660u: goto L_08ACDE30;
    case 661u: goto L_08ACDE40;
    case 662u: goto L_08ACDE4C;
    case 663u: goto L_08ACDE5C;
    case 664u: goto L_08ACDE6C;
    case 665u: goto L_08ACDE70;
    case 666u: goto L_08ACDE78;
    case 667u: goto L_08ACDE80;
    case 668u: goto L_08ACDE88;
    case 669u: goto L_08ACDE90;
    case 670u: goto L_08ACDE98;
    case 671u: goto L_08ACDEA0;
    case 672u: goto L_08ACDEAC;
    case 673u: goto L_08ACDEB8;
    case 674u: goto L_08ACDED4;
    case 675u: goto L_08ACDEE0;
    case 676u: goto L_08ACDEF0;
    case 677u: goto L_08ACDF00;
    case 678u: goto L_08ACDF10;
    case 679u: goto L_08ACDF2C;
    case 680u: goto L_08ACDF34;
    case 681u: goto L_08ACDF40;
    case 682u: goto L_08ACDF4C;
    case 683u: goto L_08ACDF54;
    case 684u: goto L_08ACDF58;
    case 685u: goto L_08ACDF60;
    case 686u: goto L_08ACDF6C;
    case 687u: goto L_08ACDF78;
    case 688u: goto L_08ACDF84;
    case 689u: goto L_08ACDF8C;
    case 690u: goto L_08ACDF98;
    case 691u: goto L_08ACDFA4;
    case 692u: goto L_08ACDFB0;
    case 693u: goto L_08ACDFBC;
    case 694u: goto L_08ACDFC8;
    case 695u: goto L_08ACDFD0;
    case 696u: goto L_08ACDFDC;
    case 697u: goto L_08ACDFE4;
    case 698u: goto L_08ACDFEC;
    case 699u: goto L_08ACDFF8;
    case 700u: goto L_08ACE00C;
    case 701u: goto L_08ACE018;
    case 702u: goto L_08ACE030;
    case 703u: goto L_08ACE03C;
    case 704u: goto L_08ACE044;
    case 705u: goto L_08ACE05C;
    case 706u: goto L_08ACE074;
    case 707u: goto L_08ACE07C;
    case 708u: goto L_08ACE084;
    case 709u: goto L_08ACE0A4;
    case 710u: goto L_08ACE0B0;
    case 711u: goto L_08ACE0BC;
    case 712u: goto L_08ACE0C8;
    case 713u: goto L_08ACE0D8;
    case 714u: goto L_08ACE0F4;
    case 715u: goto L_08ACE100;
    case 716u: goto L_08ACE10C;
    case 717u: goto L_08ACE114;
    case 718u: goto L_08ACE120;
    case 719u: goto L_08ACE128;
    case 720u: goto L_08ACE130;
    case 721u: goto L_08ACE148;
    case 722u: goto L_08ACE154;
    case 723u: goto L_08ACE16C;
    case 724u: goto L_08ACE18C;
    case 725u: goto L_08ACE1A4;
    case 726u: goto L_08ACE1B8;
    case 727u: goto L_08ACE1C8;
    case 728u: goto L_08ACE1D0;
    case 729u: goto L_08ACE1D8;
    case 730u: goto L_08ACE1F0;
    case 731u: goto L_08ACE214;
    case 732u: goto L_08ACE230;
    case 733u: goto L_08ACE238;
    case 734u: goto L_08ACE244;
    case 735u: goto L_08ACE24C;
    case 736u: goto L_08ACE258;
    case 737u: goto L_08ACE264;
    case 738u: goto L_08ACE270;
    case 739u: goto L_08ACE28C;
    case 740u: goto L_08ACE298;
    case 741u: goto L_08ACE2A4;
    case 742u: goto L_08ACE2AC;
    case 743u: goto L_08ACE2B8;
    case 744u: goto L_08ACE2C4;
    case 745u: goto L_08ACE2D0;
    case 746u: goto L_08ACE2D8;
    case 747u: goto L_08ACE2E4;
    case 748u: goto L_08ACE2F0;
    case 749u: goto L_08ACE2FC;
    case 750u: goto L_08ACE304;
    case 751u: goto L_08ACE310;
    case 752u: goto L_08ACE318;
    case 753u: goto L_08ACE320;
    case 754u: goto L_08ACE338;
    case 755u: goto L_08ACE370;
    case 756u: goto L_08ACE380;
    case 757u: goto L_08ACE38C;
    case 758u: goto L_08ACE394;
    case 759u: goto L_08ACE39C;
    case 760u: goto L_08ACE3A4;
    case 761u: goto L_08ACE3B0;
    case 762u: goto L_08ACE3B8;
    case 763u: goto L_08ACE3C0;
    case 764u: goto L_08ACE3D0;
    case 765u: goto L_08ACE3E8;
    case 766u: goto L_08ACE3F4;
    case 767u: goto L_08ACE3FC;
    case 768u: goto L_08ACE40C;
    case 769u: goto L_08ACE414;
    case 770u: goto L_08ACE41C;
    case 771u: goto L_08ACE424;
    case 772u: goto L_08ACE42C;
    case 773u: goto L_08ACE438;
    case 774u: goto L_08ACE440;
    case 775u: goto L_08ACE448;
    case 776u: goto L_08ACE450;
    case 777u: goto L_08ACE458;
    case 778u: goto L_08ACE464;
    case 779u: goto L_08ACE484;
    case 780u: goto L_08ACE49C;
    case 781u: goto L_08ACE4B0;
    case 782u: goto L_08ACE4C8;
    case 783u: goto L_08ACE4D8;
    case 784u: goto L_08ACE53C;
    case 785u: goto L_08ACE544;
    case 786u: goto L_08ACE54C;
    case 787u: goto L_08ACE564;
    case 788u: goto L_08ACE578;
    case 789u: goto L_08ACE588;
    case 790u: goto L_08ACE598;
    case 791u: goto L_08ACE5A0;
    case 792u: goto L_08ACE5AC;
    case 793u: goto L_08ACE5BC;
    case 794u: goto L_08ACE5C8;
    case 795u: goto L_08ACE5D4;
    case 796u: goto L_08ACE5E4;
    case 797u: goto L_08ACE5F0;
    case 798u: goto L_08ACE5FC;
    case 799u: goto L_08ACE60C;
    case 800u: goto L_08ACE618;
    case 801u: goto L_08ACE624;
    case 802u: goto L_08ACE634;
    case 803u: goto L_08ACE640;
    case 804u: goto L_08ACE64C;
    case 805u: goto L_08ACE668;
    case 806u: goto L_08ACE674;
    case 807u: goto L_08ACE680;
    case 808u: goto L_08ACE69C;
    case 809u: goto L_08ACE6A8;
    case 810u: goto L_08ACE714;
    case 811u: goto L_08ACE720;
    case 812u: goto L_08ACE728;
    case 813u: goto L_08ACE730;
    case 814u: goto L_08ACE738;
    case 815u: goto L_08ACE740;
    case 816u: goto L_08ACE748;
    case 817u: goto L_08ACE76C;
    case 818u: goto L_08ACE774;
    case 819u: goto L_08ACE77C;
    case 820u: goto L_08ACE784;
    case 821u: goto L_08ACE7A0;
    case 822u: goto L_08ACE7A8;
    case 823u: goto L_08ACE7B4;
    case 824u: goto L_08ACE7BC;
    case 825u: goto L_08ACE7C4;
    case 826u: goto L_08ACE7D0;
    case 827u: goto L_08ACE7D8;
    case 828u: goto L_08ACE7DC;
    case 829u: goto L_08ACE7F8;
    case 830u: goto L_08ACE834;
    case 831u: goto L_08ACE844;
    case 832u: goto L_08ACE850;
    case 833u: goto L_08ACE858;
    case 834u: goto L_08ACE860;
    case 835u: goto L_08ACE868;
    case 836u: goto L_08ACE878;
    case 837u: goto L_08ACE880;
    case 838u: goto L_08ACE888;
    case 839u: goto L_08ACE890;
    case 840u: goto L_08ACE8A8;
    case 841u: goto L_08ACE8B4;
    case 842u: goto L_08ACE8BC;
    case 843u: goto L_08ACE8D0;
    case 844u: goto L_08ACE8E0;
    case 845u: goto L_08ACE8E8;
    case 846u: goto L_08ACE8F0;
    case 847u: goto L_08ACE8F8;
    case 848u: goto L_08ACE900;
    case 849u: goto L_08ACE90C;
    case 850u: goto L_08ACE914;
    case 851u: goto L_08ACE928;
    case 852u: goto L_08ACE930;
    case 853u: goto L_08ACE938;
    case 854u: goto L_08ACE940;
    case 855u: goto L_08ACE94C;
    case 856u: goto L_08ACE968;
    case 857u: goto L_08ACE970;
    case 858u: goto L_08ACE978;
    case 859u: goto L_08ACE984;
    case 860u: goto L_08ACE98C;
    case 861u: goto L_08ACE990;
    case 862u: goto L_08ACE998;
    case 863u: goto L_08ACE9B0;
    case 864u: goto L_08ACE9B8;
    case 865u: goto L_08ACE9CC;
    case 866u: goto L_08ACE9EC;
    case 867u: goto L_08ACE9F4;
    case 868u: goto L_08ACE9FC;
    case 869u: goto L_08ACEA14;
    case 870u: goto L_08ACEA38;
    case 871u: goto L_08ACEA4C;
    case 872u: goto L_08ACEA6C;
    case 873u: goto L_08ACEA74;
    case 874u: goto L_08ACEA9C;
    case 875u: goto L_08ACEAB8;
    case 876u: goto L_08ACEAC0;
    case 877u: goto L_08ACEAC8;
    case 878u: goto L_08ACEAD4;
    case 879u: goto L_08ACEAF4;
    case 880u: goto L_08ACEB00;
    case 881u: goto L_08ACEB08;
    case 882u: goto L_08ACEB5C;
    case 883u: goto L_08ACEB64;
    case 884u: goto L_08ACEB7C;
    case 885u: goto L_08ACEB84;
    case 886u: goto L_08ACEBA0;
    case 887u: goto L_08ACEBAC;
    case 888u: goto L_08ACEBCC;
    case 889u: goto L_08ACEBD4;
    case 890u: goto L_08ACEBD8;
    case 891u: goto L_08ACEBE8;
    case 892u: goto L_08ACEBF0;
    case 893u: goto L_08ACEC00;
    case 894u: goto L_08ACEC10;
    case 895u: goto L_08ACEC28;
    case 896u: goto L_08ACEC44;
    case 897u: goto L_08ACEC48;
    case 898u: goto L_08ACEC58;
    case 899u: goto L_08ACEC74;
    case 900u: goto L_08ACEC78;
    case 901u: goto L_08ACEC88;
    case 902u: goto L_08ACEC90;
    case 903u: goto L_08ACECA0;
    case 904u: goto L_08ACECA8;
    case 905u: goto L_08ACECB8;
    case 906u: goto L_08ACECC8;
    case 907u: goto L_08ACECD8;
    case 908u: goto L_08ACECF4;
    case 909u: goto L_08ACECF8;
    case 910u: goto L_08ACED08;
    case 911u: goto L_08ACED24;
    case 912u: goto L_08ACED28;
    case 913u: goto L_08ACED38;
    case 914u: goto L_08ACED40;
    case 915u: goto L_08ACED50;
    case 916u: goto L_08ACED58;
    case 917u: goto L_08ACED68;
    case 918u: goto L_08ACED78;
    case 919u: goto L_08ACED88;
    case 920u: goto L_08ACEDA4;
    case 921u: goto L_08ACEDA8;
    case 922u: goto L_08ACEDB8;
    case 923u: goto L_08ACEDD4;
    case 924u: goto L_08ACEDD8;
    case 925u: goto L_08ACEDE8;
    case 926u: goto L_08ACEDF0;
    case 927u: goto L_08ACEDF4;
    case 928u: goto L_08ACEDFC;
    case 929u: goto L_08ACEE2C;
    case 930u: goto L_08ACEE48;
    case 931u: goto L_08ACEE64;
    case 932u: goto L_08ACEE6C;
    case 933u: goto L_08ACEE74;
    case 934u: goto L_08ACEE78;
    case 935u: goto L_08ACEE84;
    case 936u: goto L_08ACEE94;
    case 937u: goto L_08ACEEA0;
    case 938u: goto L_08ACEEB4;
    case 939u: goto L_08ACEEB8;
    case 940u: goto L_08ACEF30;
    case 941u: goto L_08ACEF4C;
    case 942u: goto L_08ACEF68;
    case 943u: goto L_08ACEF84;
    case 944u: goto L_08ACEF8C;
    case 945u: goto L_08ACEFD8;
    case 946u: goto L_08ACEFE0;
    case 947u: goto L_08ACEFF8;
    case 948u: goto L_08ACF018;
    case 949u: goto L_08ACF02C;
    case 950u: goto L_08ACF03C;
    case 951u: goto L_08ACF048;
    case 952u: goto L_08ACF050;
    case 953u: goto L_08ACF058;
    case 954u: goto L_08ACF068;
    case 955u: goto L_08ACF070;
    case 956u: goto L_08ACF078;
    case 957u: goto L_08ACF080;
    case 958u: goto L_08ACF08C;
    case 959u: goto L_08ACF094;
    case 960u: goto L_08ACF098;
    case 961u: goto L_08ACF0A4;
    case 962u: goto L_08ACF0AC;
    case 963u: goto L_08ACF0B8;
    case 964u: goto L_08ACF0C0;
    case 965u: goto L_08ACF0C4;
    case 966u: goto L_08ACF0D4;
    case 967u: goto L_08ACF0E8;
    case 968u: goto L_08ACF138;
    case 969u: goto L_08ACF160;
    case 970u: goto L_08ACF170;
    case 971u: goto L_08ACF188;
    case 972u: goto L_08ACF190;
    case 973u: goto L_08ACF1A8;
    case 974u: goto L_08ACF1D4;
    case 975u: goto L_08ACF1E0;
    case 976u: goto L_08ACF244;
    case 977u: goto L_08ACF24C;
    case 978u: goto L_08ACF25C;
    case 979u: goto L_08ACF2C0;
    case 980u: goto L_08ACF2D4;
    case 981u: goto L_08ACF2E4;
    case 982u: goto L_08ACF2F0;
    case 983u: goto L_08ACF2F8;
    case 984u: goto L_08ACF304;
    case 985u: goto L_08ACF30C;
    case 986u: goto L_08ACF310;
    case 987u: goto L_08ACF328;
    case 988u: goto L_08ACF330;
    case 989u: goto L_08ACF33C;
    case 990u: goto L_08ACF344;
    case 991u: goto L_08ACF348;
    case 992u: goto L_08ACF360;
    case 993u: goto L_08ACF364;
    case 994u: goto L_08ACF36C;
    case 995u: goto L_08ACF378;
    case 996u: goto L_08ACF390;
    case 997u: goto L_08ACF3C4;
    case 998u: goto L_08ACF3E0;
    case 999u: goto L_08ACF3EC;
    case 1000u: goto L_08ACF40C;
    case 1001u: goto L_08ACF420;
    case 1002u: goto L_08ACF428;
    case 1003u: goto L_08ACF43C;
    case 1004u: goto L_08ACF458;
    case 1005u: goto L_08ACF460;
    case 1006u: goto L_08ACF468;
    case 1007u: goto L_08ACF478;
    case 1008u: goto L_08ACF488;
    case 1009u: goto L_08ACF4AC;
    case 1010u: goto L_08ACF4BC;
    case 1011u: goto L_08ACF538;
    case 1012u: goto L_08ACF54C;
    case 1013u: goto L_08ACF554;
    case 1014u: goto L_08ACF580;
    case 1015u: goto L_08ACF590;
    case 1016u: goto L_08ACF5B8;
    case 1017u: goto L_08ACF5C0;
    case 1018u: goto L_08ACF5D0;
    case 1019u: goto L_08ACF64C;
    case 1020u: goto L_08ACF660;
    case 1021u: goto L_08ACF668;
    case 1022u: goto L_08ACF678;
    case 1023u: goto L_08ACF6F4;
    case 1024u: goto L_08ACF704;
    case 1025u: goto L_08ACF710;
    case 1026u: goto L_08ACF730;
    case 1027u: goto L_08ACF744;
    case 1028u: goto L_08ACF748;
    case 1029u: goto L_08ACF764;
    case 1030u: goto L_08ACF778;
    case 1031u: goto L_08ACF794;
    case 1032u: goto L_08ACF7A4;
    case 1033u: goto L_08ACF7B4;
    case 1034u: goto L_08ACF7BC;
    case 1035u: goto L_08ACF7C4;
    case 1036u: goto L_08ACF7DC;
    case 1037u: goto L_08ACF804;
    case 1038u: goto L_08ACF814;
    case 1039u: goto L_08ACF824;
    case 1040u: goto L_08ACF82C;
    case 1041u: goto L_08ACF834;
    case 1042u: goto L_08ACF884;
    case 1043u: goto L_08ACF898;
    case 1044u: goto L_08ACF8A8;
    case 1045u: goto L_08ACF8B4;
    case 1046u: goto L_08ACF8B8;
    case 1047u: goto L_08ACF8C8;
    case 1048u: goto L_08ACF8DC;
    case 1049u: goto L_08ACF8EC;
    case 1050u: goto L_08ACF8F0;
    case 1051u: goto L_08ACF90C;
    case 1052u: goto L_08ACF918;
    case 1053u: goto L_08ACF920;
    case 1054u: goto L_08ACF930;
    case 1055u: goto L_08ACF940;
    case 1056u: goto L_08ACF944;
    case 1057u: goto L_08ACF954;
    case 1058u: goto L_08ACF964;
    case 1059u: goto L_08ACF968;
    case 1060u: goto L_08ACF970;
    case 1061u: goto L_08ACF978;
    case 1062u: goto L_08ACF998;
    case 1063u: goto L_08ACF9A8;
    case 1064u: goto L_08ACF9B0;
    case 1065u: goto L_08ACF9B8;
    case 1066u: goto L_08ACF9C0;
    case 1067u: goto L_08ACF9CC;
    case 1068u: goto L_08ACF9D8;
    case 1069u: goto L_08ACF9E0;
    case 1070u: goto L_08ACF9E4;
    case 1071u: goto L_08ACFA14;
    case 1072u: goto L_08ACFA1C;
    case 1073u: goto L_08ACFA28;
    case 1074u: goto L_08ACFA34;
    case 1075u: goto L_08ACFA54;
    case 1076u: goto L_08ACFA5C;
    case 1077u: goto L_08ACFA68;
    case 1078u: goto L_08ACFA74;
    case 1079u: goto L_08ACFA94;
    case 1080u: goto L_08ACFAA0;
    case 1081u: goto L_08ACFAA8;
    case 1082u: goto L_08ACFAB4;
    case 1083u: goto L_08ACFAC0;
    case 1084u: goto L_08ACFACC;
    case 1085u: goto L_08ACFAD8;
    case 1086u: goto L_08ACFAE0;
    case 1087u: goto L_08ACFAE4;
    case 1088u: goto L_08ACFB14;
    case 1089u: goto L_08ACFB1C;
    case 1090u: goto L_08ACFB28;
    case 1091u: goto L_08ACFB34;
    case 1092u: goto L_08ACFB3C;
    case 1093u: goto L_08ACFB40;
    case 1094u: goto L_08ACFB70;
    case 1095u: goto L_08ACFB94;
    case 1096u: goto L_08ACFB9C;
    case 1097u: goto L_08ACFBBC;
    case 1098u: goto L_08ACFBCC;
    case 1099u: goto L_08ACFBFC;
    case 1100u: goto L_08ACFC0C;
    case 1101u: goto L_08ACFC1C;
    case 1102u: goto L_08ACFC3C;
    case 1103u: goto L_08ACFC64;
    case 1104u: goto L_08ACFC6C;
    case 1105u: goto L_08ACFC88;
    case 1106u: goto L_08ACFC90;
    case 1107u: goto L_08ACFC98;
    case 1108u: goto L_08ACFCA4;
    case 1109u: goto L_08ACFCB0;
    case 1110u: goto L_08ACFCB8;
    case 1111u: goto L_08ACFCBC;
    case 1112u: goto L_08ACFCD4;
    case 1113u: goto L_08ACFCE4;
    case 1114u: goto L_08ACFCFC;
    case 1115u: goto L_08ACFD14;
    case 1116u: goto L_08ACFD1C;
    case 1117u: goto L_08ACFD24;
    case 1118u: goto L_08ACFD2C;
    case 1119u: goto L_08ACFD34;
    case 1120u: goto L_08ACFD3C;
    case 1121u: goto L_08ACFD44;
    case 1122u: goto L_08ACFD4C;
    case 1123u: goto L_08ACFD54;
    case 1124u: goto L_08ACFD5C;
    case 1125u: goto L_08ACFD64;
    case 1126u: goto L_08ACFD6C;
    case 1127u: goto L_08ACFD74;
    case 1128u: goto L_08ACFD7C;
    case 1129u: goto L_08ACFD84;
    case 1130u: goto L_08ACFD8C;
    case 1131u: goto L_08ACFD90;
    case 1132u: goto L_08ACFD9C;
    case 1133u: goto L_08ACFDB8;
    case 1134u: goto L_08ACFDC8;
    case 1135u: goto L_08ACFDD4;
    case 1136u: goto L_08ACFDDC;
    case 1137u: goto L_08ACFDE4;
    case 1138u: goto L_08ACFDEC;
    case 1139u: goto L_08ACFDF4;
    case 1140u: goto L_08ACFE04;
    case 1141u: goto L_08ACFE10;
    case 1142u: goto L_08ACFE18;
    case 1143u: goto L_08ACFE1C;
    case 1144u: goto L_08ACFE24;
    case 1145u: goto L_08ACFE2C;
    case 1146u: goto L_08ACFE40;
    case 1147u: goto L_08ACFE48;
    case 1148u: goto L_08ACFE50;
    case 1149u: goto L_08ACFE7C;
    case 1150u: goto L_08ACFE88;
    case 1151u: goto L_08ACFE94;
    case 1152u: goto L_08ACFEA0;
    case 1153u: goto L_08ACFEAC;
    case 1154u: goto L_08ACFEB8;
    case 1155u: goto L_08ACFEC4;
    case 1156u: goto L_08ACFED0;
    case 1157u: goto L_08ACFEDC;
    case 1158u: goto L_08ACFEE8;
    case 1159u: goto L_08ACFEF4;
    case 1160u: goto L_08ACFF00;
    case 1161u: goto L_08ACFF08;
    case 1162u: goto L_08ACFF28;
    case 1163u: goto L_08ACFF30;
    case 1164u: goto L_08ACFF38;
    case 1165u: goto L_08ACFF6C;
    case 1166u: goto L_08ACFF7C;
    case 1167u: goto L_08ACFFA8;
    case 1168u: goto L_08ACFFB4;
    case 1169u: goto L_08ACFFC0;
    case 1170u: goto L_08ACFFCC;
    case 1171u: goto L_08ACFFD8;
    case 1172u: goto L_08ACFFE4;
    case 1173u: goto L_08ACFFF0;
    case 1174u: goto L_08ACFFFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08ACC000:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ACC00Cu);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACC00Cu) goto L_08ACC00C;
    return;
L_08ACC00C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACC014;
    }
L_08ACC014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ACC030u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACC030u) goto L_08ACC030;
    return;
L_08ACC030:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACC038;
    }
L_08ACC038:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ACC054u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACC054u) goto L_08ACC054;
    return;
L_08ACC054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACC05C;
    }
L_08ACC05C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC068u);
    ctx.gpr[5] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 501u, 0x08906484u>(ctx, &aot_mem) && ctx.pc == 0x08ACC068u) goto L_08ACC068;
    return;
L_08ACC068:
    ctx.gpr[31] = (0x08ACC070u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACC070u) goto L_08ACC070;
    return;
L_08ACC070:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC158;
      }
      goto L_08ACC078;
    }
L_08ACC078:
    ctx.gpr[31] = (0x08ACC080u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC080u) goto L_08ACC080;
    return;
L_08ACC080:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC138;
      }
      goto L_08ACC088;
    }
L_08ACC088:
    ctx.gpr[31] = (0x08ACC090u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC090u) goto L_08ACC090;
    return;
L_08ACC090:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[31] = (0x08ACC09Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC09Cu) goto L_08ACC09C;
    return;
L_08ACC09C:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08ACC138;
      }
      goto L_08ACC0A4;
    }
L_08ACC0A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 128u);
    ctx.gpr[31] = (0x08ACC0B8u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0B8u) goto L_08ACC0B8;
    return;
L_08ACC0B8:
    ctx.gpr[31] = (0x08ACC0C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0C0u) goto L_08ACC0C0;
    return;
L_08ACC0C0:
    ctx.gpr[31] = (0x08ACC0C8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 396u, 0x08B419E8u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0C8u) goto L_08ACC0C8;
    return;
L_08ACC0C8:
    ctx.gpr[31] = (0x08ACC0D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0D0u) goto L_08ACC0D0;
    return;
L_08ACC0D0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACC0DCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1044u, 0x08AC7D30u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0DCu) goto L_08ACC0DC;
    return;
L_08ACC0DC:
    ctx.gpr[31] = (0x08ACC0E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0E4u) goto L_08ACC0E4;
    return;
L_08ACC0E4:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACC0F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0F0u) goto L_08ACC0F0;
    return;
L_08ACC0F0:
    ctx.gpr[31] = (0x08ACC0F8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1043u, 0x08AC7D28u>(ctx, &aot_mem) && ctx.pc == 0x08ACC0F8u) goto L_08ACC0F8;
    return;
L_08ACC0F8:
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[31] = (0x08ACC11Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACC11Cu) goto L_08ACC11C;
    return;
L_08ACC11C:
    ctx.gpr[31] = (0x08ACC124u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC124u) goto L_08ACC124;
    return;
L_08ACC124:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACC130u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1024u, 0x08AC7B54u>(ctx, &aot_mem) && ctx.pc == 0x08ACC130u) goto L_08ACC130;
    return;
L_08ACC130:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC458;
      }
      goto L_08ACC138;
    }
L_08ACC138:
    ctx.gpr[31] = (0x08ACC140u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC140u) goto L_08ACC140;
    return;
L_08ACC140:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08ACC150u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ACDA78;
L_08ACC150:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACC158;
    }
L_08ACC158:
    ctx.gpr[31] = (0x08ACC160u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC160u) goto L_08ACC160;
    return;
L_08ACC160:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC1F0;
      }
      goto L_08ACC168;
    }
L_08ACC168:
    ctx.gpr[31] = (0x08ACC170u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC170u) goto L_08ACC170;
    return;
L_08ACC170:
    ctx.gpr[31] = (0x08ACC178u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC178u) goto L_08ACC178;
    return;
L_08ACC178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACC1F0;
      }
      goto L_08ACC188;
    }
L_08ACC188:
    ctx.gpr[31] = (0x08ACC190u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC190u) goto L_08ACC190;
    return;
L_08ACC190:
    ctx.gpr[31] = (0x08ACC198u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC198u) goto L_08ACC198;
    return;
L_08ACC198:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACC1F0;
      }
      goto L_08ACC1A8;
    }
L_08ACC1A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC248;
      }
      goto L_08ACC1B4;
    }
L_08ACC1B4:
    ctx.gpr[31] = (0x08ACC1BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC1BCu) goto L_08ACC1BC;
    return;
L_08ACC1BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC248;
      }
      goto L_08ACC1C8;
    }
L_08ACC1C8:
    ctx.gpr[31] = (0x08ACC1D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC1D0u) goto L_08ACC1D0;
    return;
L_08ACC1D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACC248;
      }
      goto L_08ACC1E0;
    }
L_08ACC1E0:
    ctx.gpr[31] = (0x08ACC1E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACC1E8u) goto L_08ACC1E8;
    return;
L_08ACC1E8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC248;
      }
      goto L_08ACC1F0;
    }
L_08ACC1F0:
    ctx.gpr[31] = (0x08ACC1F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08ACC1F8u) goto L_08ACC1F8;
    return;
L_08ACC1F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ACC214u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACC214u) goto L_08ACC214;
    return;
L_08ACC214:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC240;
      }
      goto L_08ACC220;
    }
L_08ACC220:
    ctx.gpr[31] = (0x08ACC228u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1300)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1020u, 0x08AC7B08u>(ctx, &aot_mem) && ctx.pc == 0x08ACC228u) goto L_08ACC228;
    return;
L_08ACC228:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC240;
      }
      goto L_08ACC230;
    }
L_08ACC230:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC240u);
    ctx.gpr[5] = (0u | 18u);
    goto L_08ACDA78;
L_08ACC240:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACC248;
    }
L_08ACC248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACC298;
      }
      goto L_08ACC254;
    }
L_08ACC254:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[31] = (0x08ACC260u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1023u, 0x08AC7B44u>(ctx, &aot_mem) && ctx.pc == 0x08ACC260u) goto L_08ACC260;
    return;
L_08ACC260:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC298;
      }
      goto L_08ACC26C;
    }
L_08ACC26C:
    ctx.gpr[31] = (0x08ACC274u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08ACC274u) goto L_08ACC274;
    return;
L_08ACC274:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC294;
      }
      goto L_08ACC280;
    }
L_08ACC280:
    ctx.gpr[31] = (0x08ACC288u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08ACC288u) goto L_08ACC288;
    return;
L_08ACC288:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC298;
      }
      goto L_08ACC294;
    }
L_08ACC294:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    goto L_08ACC298;
L_08ACC298:
    ctx.gpr[31] = (0x08ACC2A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1062u, 0x08AC7DECu>(ctx, &aot_mem) && ctx.pc == 0x08ACC2A0u) goto L_08ACC2A0;
    return;
L_08ACC2A0:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC3A8;
      }
      goto L_08ACC2AC;
    }
L_08ACC2AC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC388;
      }
      goto L_08ACC2B4;
    }
L_08ACC2B4:
    ctx.gpr[31] = (0x08ACC2BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC2BCu) goto L_08ACC2BC;
    return;
L_08ACC2BC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC348;
      }
      goto L_08ACC2C4;
    }
L_08ACC2C4:
    ctx.gpr[31] = (0x08ACC2CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC2CCu) goto L_08ACC2CC;
    return;
L_08ACC2CC:
    ctx.gpr[31] = (0x08ACC2D4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC2D4u) goto L_08ACC2D4;
    return;
L_08ACC2D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACC348;
      }
      goto L_08ACC2E4;
    }
L_08ACC2E4:
    ctx.gpr[31] = (0x08ACC2ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC2ECu) goto L_08ACC2EC;
    return;
L_08ACC2EC:
    ctx.gpr[31] = (0x08ACC2F4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACC2F4u) goto L_08ACC2F4;
    return;
L_08ACC2F4:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACC348;
      }
      goto L_08ACC2FC;
    }
L_08ACC2FC:
    ctx.gpr[31] = (0x08ACC304u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC304u) goto L_08ACC304;
    return;
L_08ACC304:
    ctx.gpr[31] = (0x08ACC30Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACC30Cu) goto L_08ACC30C;
    return;
L_08ACC30C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC330;
      }
      goto L_08ACC314;
    }
L_08ACC314:
    ctx.gpr[31] = (0x08ACC31Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC31Cu) goto L_08ACC31C;
    return;
L_08ACC31C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC328u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 151u, 0x08A34A48u>(ctx, &aot_mem) && ctx.pc == 0x08ACC328u) goto L_08ACC328;
    return;
L_08ACC328:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC330;
    }
L_08ACC330:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x08ACC340u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ACDA78;
L_08ACC340:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC348;
    }
L_08ACC348:
    ctx.gpr[31] = (0x08ACC350u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC350u) goto L_08ACC350;
    return;
L_08ACC350:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC378;
      }
      goto L_08ACC358;
    }
L_08ACC358:
    ctx.gpr[31] = (0x08ACC360u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC360u) goto L_08ACC360;
    return;
L_08ACC360:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[31] = (0x08ACC370u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ACDA78;
L_08ACC370:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC378;
    }
L_08ACC378:
    ctx.gpr[31] = (0x08ACC380u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACC380u) goto L_08ACC380;
    return;
L_08ACC380:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC388;
    }
L_08ACC388:
    ctx.gpr[31] = (0x08ACC390u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1064u, 0x08AC7E18u>(ctx, &aot_mem) && ctx.pc == 0x08ACC390u) goto L_08ACC390;
    return;
L_08ACC390:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC398;
    }
L_08ACC398:
    ctx.gpr[31] = (0x08ACC3A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 468u, 0x08909C28u>(ctx, &aot_mem) && ctx.pc == 0x08ACC3A0u) goto L_08ACC3A0;
    return;
L_08ACC3A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC3A8;
    }
L_08ACC3A8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC414;
      }
      goto L_08ACC3B0;
    }
L_08ACC3B0:
    ctx.gpr[31] = (0x08ACC3B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC3B8u) goto L_08ACC3B8;
    return;
L_08ACC3B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACC3C4u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1005u, 0x08AC7A24u>(ctx, &aot_mem) && ctx.pc == 0x08ACC3C4u) goto L_08ACC3C4;
    return;
L_08ACC3C4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(944));
    ctx.gpr[6] = (16672u << 16u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(976));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ACC3E0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 985u, 0x08AC786Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACC3E0u) goto L_08ACC3E0;
    return;
L_08ACC3E0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACC3F0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACC3F0u) goto L_08ACC3F0;
    return;
L_08ACC3F0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(960));
    ctx.gpr[31] = (0x08ACC3FCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACC3FCu) goto L_08ACC3FC;
    return;
L_08ACC3FC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[31] = (0x08ACC40Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ACE338;
L_08ACC40C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC414;
    }
L_08ACC414:
    ctx.gpr[31] = (0x08ACC41Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC41Cu) goto L_08ACC41C;
    return;
L_08ACC41C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC43C;
      }
      goto L_08ACC424;
    }
L_08ACC424:
    ctx.gpr[31] = (0x08ACC42Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC42Cu) goto L_08ACC42C;
    return;
L_08ACC42C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[31] = (0x08ACC43Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ACDA78;
L_08ACC43C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ACC458u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACC458u) goto L_08ACC458;
    return;
L_08ACC458:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACC460;
    }
L_08ACC460:
    ctx.gpr[31] = (0x08ACC468u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC468u) goto L_08ACC468;
    return;
L_08ACC468:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC860;
      }
      goto L_08ACC470;
    }
L_08ACC470:
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC480u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC480u) goto L_08ACC480;
    return;
L_08ACC480:
    ctx.gpr[31] = (0x08ACC488u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACC488u) goto L_08ACC488;
    return;
L_08ACC488:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC498;
      }
      goto L_08ACC490;
    }
L_08ACC490:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08ACC498;
L_08ACC498:
    ctx.gpr[31] = (0x08ACC4A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACC4A0u) goto L_08ACC4A0;
    return;
L_08ACC4A0:
    ctx.gpr[4] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC4B4;
      }
      goto L_08ACC4AC;
    }
L_08ACC4AC:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08ACC4B4;
L_08ACC4B4:
    ctx.gpr[31] = (0x08ACC4BCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACC4BCu) goto L_08ACC4BC;
    return;
L_08ACC4BC:
    ctx.gpr[31] = (0x08ACC4C4u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACC4C4u) goto L_08ACC4C4;
    return;
L_08ACC4C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2072)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC858;
      }
      goto L_08ACC4D4;
    }
L_08ACC4D4:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACC660;
      }
      goto L_08ACC4E4;
    }
L_08ACC4E4:
    ctx.gpr[31] = (0x08ACC4ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC4ECu) goto L_08ACC4EC;
    return;
L_08ACC4EC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08ACC4FCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 751u, 0x0890AED8u>(ctx, &aot_mem) && ctx.pc == 0x08ACC4FCu) goto L_08ACC4FC;
    return;
L_08ACC4FC:
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACC618;
      }
      goto L_08ACC514;
    }
L_08ACC514:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC5D8;
      }
      goto L_08ACC520;
    }
L_08ACC520:
    ctx.gpr[31] = (0x08ACC528u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC528u) goto L_08ACC528;
    return;
L_08ACC528:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC5D8;
      }
      goto L_08ACC534;
    }
L_08ACC534:
    ctx.gpr[31] = (0x08ACC53Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC53Cu) goto L_08ACC53C;
    return;
L_08ACC53C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC5D8;
      }
      goto L_08ACC544;
    }
L_08ACC544:
    ctx.gpr[31] = (0x08ACC54Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACC54Cu) goto L_08ACC54C;
    return;
L_08ACC54C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC5BC;
      }
      goto L_08ACC554;
    }
L_08ACC554:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACC594;
      }
      goto L_08ACC56C;
    }
L_08ACC56C:
    ctx.gpr[31] = (0x08ACC574u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACC574u) goto L_08ACC574;
    return;
L_08ACC574:
    ctx.gpr[4] = (16294u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(3156)));
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACC5A8;
      }
      goto L_08ACC594;
    }
L_08ACC594:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC5A0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC5A0u) goto L_08ACC5A0;
    return;
L_08ACC5A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC5A8;
    }
L_08ACC5A8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC5B4u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC5B4u) goto L_08ACC5B4;
    return;
L_08ACC5B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC5BC;
    }
L_08ACC5BC:
    ctx.gpr[31] = (0x08ACC5C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC5C4u) goto L_08ACC5C4;
    return;
L_08ACC5C4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC5D0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC5D0u) goto L_08ACC5D0;
    return;
L_08ACC5D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC5D8;
    }
L_08ACC5D8:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACC604;
      }
      goto L_08ACC5F0;
    }
L_08ACC5F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC5FCu);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC5FCu) goto L_08ACC5FC;
    return;
L_08ACC5FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC604;
    }
L_08ACC604:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC610u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC610u) goto L_08ACC610;
    return;
L_08ACC610:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC618;
    }
L_08ACC618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC64C;
      }
      goto L_08ACC624;
    }
L_08ACC624:
    ctx.gpr[31] = (0x08ACC62Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC62Cu) goto L_08ACC62C;
    return;
L_08ACC62C:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC64C;
      }
      goto L_08ACC638;
    }
L_08ACC638:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC644u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC644u) goto L_08ACC644;
    return;
L_08ACC644:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC64C;
    }
L_08ACC64C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC658u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC658u) goto L_08ACC658;
    return;
L_08ACC658:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC660;
    }
L_08ACC660:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC66Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC66Cu) goto L_08ACC66C;
    return;
L_08ACC66C:
    ctx.gpr[31] = (0x08ACC674u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC674u) goto L_08ACC674;
    return;
L_08ACC674:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACC6F0;
      }
      goto L_08ACC684;
    }
L_08ACC684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACC69Cu);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACC69Cu) goto L_08ACC69C;
    return;
L_08ACC69C:
    ctx.gpr[31] = (0x08ACC6A4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1053u, 0x08AC7D88u>(ctx, &aot_mem) && ctx.pc == 0x08ACC6A4u) goto L_08ACC6A4;
    return;
L_08ACC6A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC6F0;
      }
      goto L_08ACC6AC;
    }
L_08ACC6AC:
    ctx.gpr[31] = (0x08ACC6B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACC6B4u) goto L_08ACC6B4;
    return;
L_08ACC6B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1716)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC6CC;
      }
      goto L_08ACC6C0;
    }
L_08ACC6C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1716)));
    ctx.gpr[31] = (0x08ACC6CCu);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08ACC6CCu) goto L_08ACC6CC;
    return;
L_08ACC6CC:
    ctx.gpr[31] = (0x08ACC6D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC6D4u) goto L_08ACC6D4;
    return;
L_08ACC6D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1716), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ACC6E8;
      }
      goto L_08ACC6DC;
    }
L_08ACC6DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1716)));
    ctx.gpr[31] = (0x08ACC6E8u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACC6E8u) goto L_08ACC6E8;
    return;
L_08ACC6E8:
    ctx.gpr[31] = (0x08ACC6F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACC6F0u) goto L_08ACC6F0;
    return;
L_08ACC6F0:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACC71C;
      }
      goto L_08ACC708;
    }
L_08ACC708:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC714u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC714u) goto L_08ACC714;
    return;
L_08ACC714:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC738;
      }
      goto L_08ACC71C;
    }
L_08ACC71C:
    ctx.gpr[31] = (0x08ACC724u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC724u) goto L_08ACC724;
    return;
L_08ACC724:
    ctx.gpr[31] = (0x08ACC72Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC72Cu) goto L_08ACC72C;
    return;
L_08ACC72C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC738u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC738u) goto L_08ACC738;
    return;
L_08ACC738:
    ctx.gpr[31] = (0x08ACC740u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACC740u) goto L_08ACC740;
    return;
L_08ACC740:
    ctx.gpr[4] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC824;
      }
      goto L_08ACC74C;
    }
L_08ACC74C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC758u);
    ctx.gpr[5] = (0u | 133u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08ACC758u) goto L_08ACC758;
    return;
L_08ACC758:
    ctx.gpr[31] = (0x08ACC760u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC760u) goto L_08ACC760;
    return;
L_08ACC760:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACC76Cu);
    ctx.gpr[5] = (0u | 125u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08ACC76Cu) goto L_08ACC76C;
    return;
L_08ACC76C:
    ctx.gpr[31] = (0x08ACC774u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACC774u) goto L_08ACC774;
    return;
L_08ACC774:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(3000));
    ctx.gpr[31] = (0x08ACC780u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1728), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACC780u) goto L_08ACC780;
    return;
L_08ACC780:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(3000));
    ctx.gpr[31] = (0x08ACC78Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC78Cu) goto L_08ACC78C;
    return;
L_08ACC78C:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1728), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC79Cu);
    ctx.gpr[5] = (0u | 47u);
    goto L_08ACD89C;
L_08ACC79C:
    ctx.gpr[31] = (0x08ACC7A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC7A4u) goto L_08ACC7A4;
    return;
L_08ACC7A4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACC7B0u);
    ctx.gpr[5] = (0u | 47u);
    goto L_08ACD89C;
L_08ACC7B0:
    ctx.gpr[31] = (0x08ACC7B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC7B8u) goto L_08ACC7B8;
    return;
L_08ACC7B8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ACC7C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC7C4u) goto L_08ACC7C4;
    return;
L_08ACC7C4:
    ctx.gpr[31] = (0x08ACC7CCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC7CCu) goto L_08ACC7CC;
    return;
L_08ACC7CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC7DCu);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC7DCu) goto L_08ACC7DC;
    return;
L_08ACC7DC:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08ACC7E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC7E8u) goto L_08ACC7E8;
    return;
L_08ACC7E8:
    ctx.gpr[31] = (0x08ACC7F0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC7F0u) goto L_08ACC7F0;
    return;
L_08ACC7F0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[13];
    ctx.gpr[31] = (0x08ACC804u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08ACC804u) goto L_08ACC804;
    return;
L_08ACC804:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1930), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.gpr[31] = (0x08ACC814u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08ACC814u) goto L_08ACC814;
    return;
L_08ACC814:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACC820u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC820u) goto L_08ACC820;
    return;
L_08ACC820:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(1930), static_cast<std::uint8_t>(ctx.gpr[16]));
    goto L_08ACC824;
L_08ACC824:
    ctx.gpr[31] = (0x08ACC82Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACC82Cu) goto L_08ACC82C;
    return;
L_08ACC82C:
    ctx.gpr[4] = (0u | 13u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC858;
      }
      goto L_08ACC838;
    }
L_08ACC838:
    ctx.gpr[31] = (0x08ACC840u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC840u) goto L_08ACC840;
    return;
L_08ACC840:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC858;
      }
      goto L_08ACC84C;
    }
L_08ACC84C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC858u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC858u) goto L_08ACC858;
    return;
L_08ACC858:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC86C;
      }
      goto L_08ACC860;
    }
L_08ACC860:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC86Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ACD89C;
L_08ACC86C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACC874;
    }
L_08ACC874:
    ctx.gpr[31] = (0x08ACC87Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC87Cu) goto L_08ACC87C;
    return;
L_08ACC87C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC9A8;
      }
      goto L_08ACC884;
    }
L_08ACC884:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(992));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC898u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 454u, 0x08AC5504u>(ctx, &aot_mem) && ctx.pc == 0x08ACC898u) goto L_08ACC898;
    return;
L_08ACC898:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ACC8A4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACC8A4u) goto L_08ACC8A4;
    return;
L_08ACC8A4:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACC8B8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACC8B8u) goto L_08ACC8B8;
    return;
L_08ACC8B8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACC8C4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACC8C4u) goto L_08ACC8C4;
    return;
L_08ACC8C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACC8D0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACC8D0u) goto L_08ACC8D0;
    return;
L_08ACC8D0:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08ACC8E4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08ACC8E4u) goto L_08ACC8E4;
    return;
L_08ACC8E4:
    ctx.gpr[31] = (0x08ACC8ECu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACC8ECu) goto L_08ACC8EC;
    return;
L_08ACC8EC:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACC938;
      }
      goto L_08ACC904;
    }
L_08ACC904:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1024));
    ctx.gpr[31] = (0x08ACC910u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(992));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACC910u) goto L_08ACC910;
    return;
L_08ACC910:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08ACC924u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08ACC924u) goto L_08ACC924;
    return;
L_08ACC924:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC930u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC930u) goto L_08ACC930;
    return;
L_08ACC930:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC9A0;
      }
      goto L_08ACC938;
    }
L_08ACC938:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[31] = (0x08ACC944u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(992));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACC944u) goto L_08ACC944;
    return;
L_08ACC944:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08ACC958u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08ACC958u) goto L_08ACC958;
    return;
L_08ACC958:
    ctx.gpr[31] = (0x08ACC960u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC960u) goto L_08ACC960;
    return;
L_08ACC960:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC9A0;
      }
      goto L_08ACC968;
    }
L_08ACC968:
    ctx.gpr[31] = (0x08ACC970u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC970u) goto L_08ACC970;
    return;
L_08ACC970:
    ctx.gpr[31] = (0x08ACC978u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC978u) goto L_08ACC978;
    return;
L_08ACC978:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACC9A0;
      }
      goto L_08ACC984;
    }
L_08ACC984:
    ctx.gpr[31] = (0x08ACC98Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACC98Cu) goto L_08ACC98C;
    return;
L_08ACC98C:
    ctx.gpr[31] = (0x08ACC994u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACC994u) goto L_08ACC994;
    return;
L_08ACC994:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC9A0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACC9A0u) goto L_08ACC9A0;
    return;
L_08ACC9A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACC9B4;
      }
      goto L_08ACC9A8;
    }
L_08ACC9A8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACC9B4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ACD89C;
L_08ACC9B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACC9BC;
    }
L_08ACC9BC:
    ctx.gpr[31] = (0x08ACC9C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACC9C4u) goto L_08ACC9C4;
    return;
L_08ACC9C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCE98;
      }
      goto L_08ACC9CC;
    }
L_08ACC9CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACC9E4u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACC9E4u) goto L_08ACC9E4;
    return;
L_08ACC9E4:
    ctx.gpr[31] = (0x08ACC9ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1053u, 0x08AC7D88u>(ctx, &aot_mem) && ctx.pc == 0x08ACC9ECu) goto L_08ACC9EC;
    return;
L_08ACC9EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCEAC;
      }
      goto L_08ACC9F4;
    }
L_08ACC9F4:
    ctx.gpr[31] = (0x08ACC9FCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACC9FCu) goto L_08ACC9FC;
    return;
L_08ACC9FC:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACCA08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1054u, 0x08AC7D90u>(ctx, &aot_mem) && ctx.pc == 0x08ACCA08u) goto L_08ACCA08;
    return;
L_08ACCA08:
    ctx.gpr[31] = (0x08ACCA10u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1042u, 0x08AC7D20u>(ctx, &aot_mem) && ctx.pc == 0x08ACCA10u) goto L_08ACCA10;
    return;
L_08ACCA10:
    ctx.gpr[31] = (0x08ACCA18u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08ACCA18u) goto L_08ACCA18;
    return;
L_08ACCA18:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACCA24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1029u, 0x08AC7B9Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCA24u) goto L_08ACCA24;
    return;
L_08ACCA24:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACCA30u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCA30u) goto L_08ACCA30;
    return;
L_08ACCA30:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1716), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ACCA44;
      }
      goto L_08ACCA38;
    }
L_08ACCA38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1716)));
    ctx.gpr[31] = (0x08ACCA44u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCA44u) goto L_08ACCA44;
    return;
L_08ACCA44:
    ctx.gpr[31] = (0x08ACCA4Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCA4Cu) goto L_08ACCA4C;
    return;
L_08ACCA4C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCA58u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 50u, 0x0891034Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCA58u) goto L_08ACCA58;
    return;
L_08ACCA58:
    ctx.gpr[31] = (0x08ACCA60u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCA60u) goto L_08ACCA60;
    return;
L_08ACCA60:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCA80;
      }
      goto L_08ACCA70;
    }
L_08ACCA70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08ACCA80;
L_08ACCA80:
    ctx.gpr[31] = (0x08ACCA88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1028u, 0x08AC7B94u>(ctx, &aot_mem) && ctx.pc == 0x08ACCA88u) goto L_08ACCA88;
    return;
L_08ACCA88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCAB0;
      }
      goto L_08ACCA90;
    }
L_08ACCA90:
    ctx.gpr[31] = (0x08ACCA98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCA98u) goto L_08ACCA98;
    return;
L_08ACCA98:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(636)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCAD4;
      }
      goto L_08ACCAB0;
    }
L_08ACCAB0:
    ctx.gpr[31] = (0x08ACCAB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCAB8u) goto L_08ACCAB8;
    return;
L_08ACCAB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (17274u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCAFC;
      }
      goto L_08ACCAD4;
    }
L_08ACCAD4:
    ctx.gpr[31] = (0x08ACCADCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08ACCADCu) goto L_08ACCADC;
    return;
L_08ACCADC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCAE8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08ACCAE8u) goto L_08ACCAE8;
    return;
L_08ACCAE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACCE68;
      }
      goto L_08ACCAFC;
    }
L_08ACCAFC:
    ctx.gpr[31] = (0x08ACCB04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACCB04u) goto L_08ACCB04;
    return;
L_08ACCB04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1744)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCD4C;
      }
      goto L_08ACCB14;
    }
L_08ACCB14:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCD4C;
      }
      goto L_08ACCB24;
    }
L_08ACCB24:
    ctx.gpr[31] = (0x08ACCB2Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCB2Cu) goto L_08ACCB2C;
    return;
L_08ACCB2C:
    ctx.gpr[4] = (16153u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1088));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16128u << 16u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08ACCB54u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 997u, 0x08AC797Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCB54u) goto L_08ACCB54;
    return;
L_08ACCB54:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1056));
    ctx.gpr[31] = (0x08ACCB60u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1006u, 0x08AC7A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCB60u) goto L_08ACCB60;
    return;
L_08ACCB60:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACCB70u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 982u, 0x08AC7814u>(ctx, &aot_mem) && ctx.pc == 0x08ACCB70u) goto L_08ACCB70;
    return;
L_08ACCB70:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACCB7Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACCB7Cu) goto L_08ACCB7C;
    return;
L_08ACCB7C:
    ctx.gpr[31] = (0x08ACCB84u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACCB84u) goto L_08ACCB84;
    return;
L_08ACCB84:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1104));
    ctx.gpr[31] = (0x08ACCB90u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACCB90u) goto L_08ACCB90;
    return;
L_08ACCB90:
    ctx.gpr[31] = (0x08ACCB98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1028u, 0x08AC7B94u>(ctx, &aot_mem) && ctx.pc == 0x08ACCB98u) goto L_08ACCB98;
    return;
L_08ACCB98:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCBB0;
      }
      goto L_08ACCBA0;
    }
L_08ACCBA0:
    ctx.gpr[31] = (0x08ACCBA8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1029u, 0x08AC7B9Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCBA8u) goto L_08ACCBA8;
    return;
L_08ACCBA8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08ACCBB8;
      }
      goto L_08ACCBB0;
    }
L_08ACCBB0:
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08ACCBB8;
L_08ACCBB8:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1104));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1088));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACCBCCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08ACCBCCu) goto L_08ACCBCC;
    return;
L_08ACCBCC:
    ctx.gpr[31] = (0x08ACCBD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACCBD4u) goto L_08ACCBD4;
    return;
L_08ACCBD4:
    ctx.fpr[12] = ctx.fpr[22] / ctx.fpr[0];
    ctx.gpr[31] = (0x08ACCBE0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1003u, 0x08AC7A00u>(ctx, &aot_mem) && ctx.pc == 0x08ACCBE0u) goto L_08ACCBE0;
    return;
L_08ACCBE0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACCBECu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCBECu) goto L_08ACCBEC;
    return;
L_08ACCBEC:
    ctx.gpr[2] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8104), static_cast<std::uint8_t>(ctx.gpr[2]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1120));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08ACCC2Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCC2Cu) goto L_08ACCC2C;
    return;
L_08ACCC2C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8104), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    ctx.gpr[31] = (0x08ACCC3Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCC3Cu) goto L_08ACCC3C;
    return;
L_08ACCC3C:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08ACCD44;
      }
      goto L_08ACCC44;
    }
L_08ACCC44:
    ctx.gpr[31] = (0x08ACCC4Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACCC4Cu) goto L_08ACCC4C;
    return;
L_08ACCC4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACCCE4;
      }
      goto L_08ACCC5C;
    }
L_08ACCC5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCC68u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACCC68u) goto L_08ACCC68;
    return;
L_08ACCC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACCC84u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACCC84u) goto L_08ACCC84;
    return;
L_08ACCC84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 512u);
    ctx.gpr[31] = (0x08ACCC98u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCC98u) goto L_08ACCC98;
    return;
L_08ACCC98:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCCA4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 716u, 0x088E76D4u>(ctx, &aot_mem) && ctx.pc == 0x08ACCCA4u) goto L_08ACCCA4;
    return;
L_08ACCCA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(240));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08ACCCBCu);
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCCBCu) goto L_08ACCCBC;
    return;
L_08ACCCBC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACCCCCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACCCCCu) goto L_08ACCCCC;
    return;
L_08ACCCCC:
    ctx.gpr[4] = (0u | 500u);
    ctx.gpr[31] = (0x08ACCCD8u);
    ctx.gpr[5] = (0u | 2000u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1035u, 0x08AC7C10u>(ctx, &aot_mem) && ctx.pc == 0x08ACCCD8u) goto L_08ACCCD8;
    return;
L_08ACCCD8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCCE4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 613u, 0x0890A5BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACCCE4u) goto L_08ACCCE4;
    return;
L_08ACCCE4:
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCD2C;
      }
      goto L_08ACCCFC;
    }
L_08ACCCFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCD2C;
      }
      goto L_08ACCD0C;
    }
L_08ACCD0C:
    ctx.gpr[4] = (0u | 2000u);
    ctx.gpr[31] = (0x08ACCD18u);
    ctx.gpr[5] = (0u | 5000u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1035u, 0x08AC7C10u>(ctx, &aot_mem) && ctx.pc == 0x08ACCD18u) goto L_08ACCD18;
    return;
L_08ACCD18:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCD24u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 598u, 0x0890A484u>(ctx, &aot_mem) && ctx.pc == 0x08ACCD24u) goto L_08ACCD24;
    return;
L_08ACCD24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCD44;
      }
      goto L_08ACCD2C;
    }
L_08ACCD2C:
    ctx.gpr[4] = (0u | 50u);
    ctx.gpr[31] = (0x08ACCD38u);
    ctx.gpr[5] = (0u | 300u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1035u, 0x08AC7C10u>(ctx, &aot_mem) && ctx.pc == 0x08ACCD38u) goto L_08ACCD38;
    return;
L_08ACCD38:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCD44u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 598u, 0x0890A484u>(ctx, &aot_mem) && ctx.pc == 0x08ACCD44u) goto L_08ACCD44;
    return;
L_08ACCD44:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCE68;
      }
      goto L_08ACCD4C;
    }
L_08ACCD4C:
    ctx.gpr[31] = (0x08ACCD54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACCD54u) goto L_08ACCD54;
    return;
L_08ACCD54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACCE68;
      }
      goto L_08ACCD64;
    }
L_08ACCD64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCE68;
      }
      goto L_08ACCD74;
    }
L_08ACCD74:
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCDC0;
      }
      goto L_08ACCD8C;
    }
L_08ACCD8C:
    ctx.gpr[31] = (0x08ACCD94u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCD94u) goto L_08ACCD94;
    return;
L_08ACCD94:
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCDACu);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 751u, 0x0890AED8u>(ctx, &aot_mem) && ctx.pc == 0x08ACCDACu) goto L_08ACCDAC;
    return;
L_08ACCDAC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCDB8u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACCDB8u) goto L_08ACCDB8;
    return;
L_08ACCDB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCE68;
      }
      goto L_08ACCDC0;
    }
L_08ACCDC0:
    ctx.gpr[31] = (0x08ACCDC8u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 979u, 0x08AC77ECu>(ctx, &aot_mem) && ctx.pc == 0x08ACCDC8u) goto L_08ACCDC8;
    return;
L_08ACCDC8:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCE30;
      }
      goto L_08ACCDD8;
    }
L_08ACCDD8:
    ctx.gpr[31] = (0x08ACCDE0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 979u, 0x08AC77ECu>(ctx, &aot_mem) && ctx.pc == 0x08ACCDE0u) goto L_08ACCDE0;
    return;
L_08ACCDE0:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCE30;
      }
      goto L_08ACCDF0;
    }
L_08ACCDF0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCE60;
      }
      goto L_08ACCE0C;
    }
L_08ACCE0C:
    ctx.gpr[31] = (0x08ACCE14u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08ACCE14u) goto L_08ACCE14;
    return;
L_08ACCE14:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-732)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-736)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08ACCE28u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCE28u) goto L_08ACCE28;
    return;
L_08ACCE28:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ACCE60;
      }
      goto L_08ACCE30;
    }
L_08ACCE30:
    ctx.gpr[31] = (0x08ACCE38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCE38u) goto L_08ACCE38;
    return;
L_08ACCE38:
    ctx.gpr[6] = (16448u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08ACCE4Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 751u, 0x0890AED8u>(ctx, &aot_mem) && ctx.pc == 0x08ACCE4Cu) goto L_08ACCE4C;
    return;
L_08ACCE4C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCE58u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACCE58u) goto L_08ACCE58;
    return;
L_08ACCE58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCE68;
      }
      goto L_08ACCE60;
    }
L_08ACCE60:
    ctx.gpr[31] = (0x08ACCE68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCE68u) goto L_08ACCE68;
    return;
L_08ACCE68:
    ctx.gpr[31] = (0x08ACCE70u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCE70u) goto L_08ACCE70;
    return;
L_08ACCE70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ACCE88u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08ACCE88u) goto L_08ACCE88;
    return;
L_08ACCE88:
    ctx.gpr[31] = (0x08ACCE90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACCE90u) goto L_08ACCE90;
    return;
L_08ACCE90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCEAC;
      }
      goto L_08ACCE98;
    }
L_08ACCE98:
    ctx.gpr[31] = (0x08ACCEA0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08ACCEA0u) goto L_08ACCEA0;
    return;
L_08ACCEA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08ACCEAC;
L_08ACCEAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACCEB4;
    }
L_08ACCEB4:
    ctx.gpr[31] = (0x08ACCEBCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACCEBCu) goto L_08ACCEBC;
    return;
L_08ACCEBC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCFFC;
      }
      goto L_08ACCEC4;
    }
L_08ACCEC4:
    ctx.gpr[5] = (16752u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCED4u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACCED4u) goto L_08ACCED4;
    return;
L_08ACCED4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1152));
    ctx.gpr[31] = (0x08ACCEE0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACCEE0u) goto L_08ACCEE0;
    return;
L_08ACCEE0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[2] = (16672u << 16u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1216));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1168));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 6u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08ACCF18u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 287u, 0x08899758u>(ctx, &aot_mem) && ctx.pc == 0x08ACCF18u) goto L_08ACCF18;
    return;
L_08ACCF18:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1216))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACCFE0;
      }
      goto L_08ACCF2C;
    }
L_08ACCF2C:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1168)));
    ctx.gpr[31] = (0x08ACCF40u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08ACCF40u) goto L_08ACCF40;
    return;
L_08ACCF40:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACCFC4;
      }
      goto L_08ACCF4C;
    }
L_08ACCF4C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1200));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1232));
    ctx.gpr[31] = (0x08ACCF5Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACCF5Cu) goto L_08ACCF5C;
    return;
L_08ACCF5C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACCF68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACCF68u) goto L_08ACCF68;
    return;
L_08ACCF68:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08ACCF78u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACCF78u) goto L_08ACCF78;
    return;
L_08ACCF78:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ACCF84u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACCF84u) goto L_08ACCF84;
    return;
L_08ACCF84:
    ctx.gpr[31] = (0x08ACCF8Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACCF8Cu) goto L_08ACCF8C;
    return;
L_08ACCF8C:
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACCFC4;
      }
      goto L_08ACCF9C;
    }
L_08ACCF9C:
    ctx.gpr[31] = (0x08ACCFA4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACCFA4u) goto L_08ACCFA4;
    return;
L_08ACCFA4:
    ctx.gpr[31] = (0x08ACCFACu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 4u, 0x08AC8030u>(ctx, &aot_mem) && ctx.pc == 0x08ACCFACu) goto L_08ACCFAC;
    return;
L_08ACCFAC:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ACCFC4;
      }
      goto L_08ACCFB4;
    }
L_08ACCFB4:
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACCFC0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1200));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACCFC0u) goto L_08ACCFC0;
    return;
L_08ACCFC0:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08ACCFC4;
L_08ACCFC4:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1216))))));
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCF2C;
      }
      goto L_08ACCFE0;
    }
L_08ACCFE0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACCFF4;
      }
      goto L_08ACCFE8;
    }
L_08ACCFE8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACCFF4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 188u, 0x08910AD4u>(ctx, &aot_mem) && ctx.pc == 0x08ACCFF4u) goto L_08ACCFF4;
    return;
L_08ACCFF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD014;
      }
      goto L_08ACCFFC;
    }
L_08ACCFFC:
    ctx.gpr[31] = (0x08ACD004u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 5u, 0x08AC8038u>(ctx, &aot_mem) && ctx.pc == 0x08ACD004u) goto L_08ACD004;
    return;
L_08ACD004:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[31] = (0x08ACD014u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ACDA78;
L_08ACD014:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACD01C;
    }
L_08ACD01C:
    ctx.gpr[31] = (0x08ACD024u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD024u) goto L_08ACD024;
    return;
L_08ACD024:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD0AC;
      }
      goto L_08ACD02C;
    }
L_08ACD02C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (64u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD058;
      }
      goto L_08ACD040;
    }
L_08ACD040:
    ctx.gpr[31] = (0x08ACD048u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD048u) goto L_08ACD048;
    return;
L_08ACD048:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACD058u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 594u, 0x088EB074u>(ctx, &aot_mem) && ctx.pc == 0x08ACD058u) goto L_08ACD058;
    return;
L_08ACD058:
    ctx.gpr[31] = (0x08ACD060u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD060u) goto L_08ACD060;
    return;
L_08ACD060:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD0B4;
      }
      goto L_08ACD06C;
    }
L_08ACD06C:
    ctx.gpr[31] = (0x08ACD074u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD074u) goto L_08ACD074;
    return;
L_08ACD074:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD0B4;
      }
      goto L_08ACD07C;
    }
L_08ACD07C:
    ctx.gpr[31] = (0x08ACD084u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD084u) goto L_08ACD084;
    return;
L_08ACD084:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ACD09Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08ACD09Cu) goto L_08ACD09C;
    return;
L_08ACD09C:
    ctx.gpr[31] = (0x08ACD0A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACD0A4u) goto L_08ACD0A4;
    return;
L_08ACD0A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD0B4;
      }
      goto L_08ACD0AC;
    }
L_08ACD0AC:
    ctx.gpr[31] = (0x08ACD0B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACD0B4u) goto L_08ACD0B4;
    return;
L_08ACD0B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACD0BC;
    }
L_08ACD0BC:
    ctx.gpr[31] = (0x08ACD0C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD0C4u) goto L_08ACD0C4;
    return;
L_08ACD0C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD600;
      }
      goto L_08ACD0CC;
    }
L_08ACD0CC:
    ctx.gpr[31] = (0x08ACD0D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD0D4u) goto L_08ACD0D4;
    return;
L_08ACD0D4:
    ctx.gpr[31] = (0x08ACD0DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACD0DCu) goto L_08ACD0DC;
    return;
L_08ACD0DC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD16C;
      }
      goto L_08ACD0E4;
    }
L_08ACD0E4:
    ctx.gpr[31] = (0x08ACD0ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD0ECu) goto L_08ACD0EC;
    return;
L_08ACD0EC:
    ctx.gpr[31] = (0x08ACD0F4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACD0F4u) goto L_08ACD0F4;
    return;
L_08ACD0F4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD16C;
      }
      goto L_08ACD0FC;
    }
L_08ACD0FC:
    ctx.gpr[31] = (0x08ACD104u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD104u) goto L_08ACD104;
    return;
L_08ACD104:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACD16C;
      }
      goto L_08ACD11C;
    }
L_08ACD11C:
    ctx.gpr[31] = (0x08ACD124u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD124u) goto L_08ACD124;
    return;
L_08ACD124:
    ctx.gpr[31] = (0x08ACD12Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD12Cu) goto L_08ACD12C;
    return;
L_08ACD12C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD15C;
      }
      goto L_08ACD138;
    }
L_08ACD138:
    ctx.gpr[31] = (0x08ACD140u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD140u) goto L_08ACD140;
    return;
L_08ACD140:
    ctx.gpr[31] = (0x08ACD148u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACD148u) goto L_08ACD148;
    return;
L_08ACD148:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD17C;
      }
      goto L_08ACD154;
    }
L_08ACD154:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD194;
      }
      goto L_08ACD15C;
    }
L_08ACD15C:
    ctx.gpr[31] = (0x08ACD164u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACD164u) goto L_08ACD164;
    return;
L_08ACD164:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACD16C;
    }
L_08ACD16C:
    ctx.gpr[31] = (0x08ACD174u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACD174u) goto L_08ACD174;
    return;
L_08ACD174:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACD17C;
    }
L_08ACD17C:
    ctx.gpr[31] = (0x08ACD184u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD184u) goto L_08ACD184;
    return;
L_08ACD184:
    ctx.gpr[31] = (0x08ACD18Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD18Cu) goto L_08ACD18C;
    return;
L_08ACD18C:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACD1BC;
      }
      goto L_08ACD194;
    }
L_08ACD194:
    ctx.gpr[31] = (0x08ACD19Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD19Cu) goto L_08ACD19C;
    return;
L_08ACD19C:
    ctx.gpr[31] = (0x08ACD1A4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD1A4u) goto L_08ACD1A4;
    return;
L_08ACD1A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACD1E8;
      }
      goto L_08ACD1B4;
    }
L_08ACD1B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD1F8;
      }
      goto L_08ACD1BC;
    }
L_08ACD1BC:
    ctx.gpr[31] = (0x08ACD1C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD1C4u) goto L_08ACD1C4;
    return;
L_08ACD1C4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08ACD1D4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ACDA78;
L_08ACD1D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD1E0u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD1E0u) goto L_08ACD1E0;
    return;
L_08ACD1E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACD1E8;
    }
L_08ACD1E8:
    ctx.gpr[31] = (0x08ACD1F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 20u, 0x08910150u>(ctx, &aot_mem) && ctx.pc == 0x08ACD1F0u) goto L_08ACD1F0;
    return;
L_08ACD1F0:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACD2AC;
      }
      goto L_08ACD1F8;
    }
L_08ACD1F8:
    ctx.gpr[31] = (0x08ACD200u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD200u) goto L_08ACD200;
    return;
L_08ACD200:
    ctx.gpr[31] = (0x08ACD208u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACD208u) goto L_08ACD208;
    return;
L_08ACD208:
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD22C;
      }
      goto L_08ACD214;
    }
L_08ACD214:
    ctx.gpr[31] = (0x08ACD21Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD21Cu) goto L_08ACD21C;
    return;
L_08ACD21C:
    ctx.gpr[31] = (0x08ACD224u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD224u) goto L_08ACD224;
    return;
L_08ACD224:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACD2AC;
      }
      goto L_08ACD22C;
    }
L_08ACD22C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1248));
    ctx.gpr[31] = (0x08ACD238u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD238u) goto L_08ACD238;
    return;
L_08ACD238:
    ctx.gpr[31] = (0x08ACD240u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD240u) goto L_08ACD240;
    return;
L_08ACD240:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACD24Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD24Cu) goto L_08ACD24C;
    return;
L_08ACD24C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ACD25Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACD25Cu) goto L_08ACD25C;
    return;
L_08ACD25C:
    ctx.gpr[31] = (0x08ACD264u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACD264u) goto L_08ACD264;
    return;
L_08ACD264:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACD2F8;
      }
      goto L_08ACD280;
    }
L_08ACD280:
    ctx.gpr[31] = (0x08ACD288u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACD288u) goto L_08ACD288;
    return;
L_08ACD288:
    ctx.gpr[31] = (0x08ACD290u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1033u, 0x08AC7BF0u>(ctx, &aot_mem) && ctx.pc == 0x08ACD290u) goto L_08ACD290;
    return;
L_08ACD290:
    ctx.gpr[4] = (ctx.gpr[2] & 7u);
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08ACD2A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08ACD2A4u) goto L_08ACD2A4;
    return;
L_08ACD2A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD5F8;
      }
      goto L_08ACD2AC;
    }
L_08ACD2AC:
    ctx.gpr[31] = (0x08ACD2B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACD2B4u) goto L_08ACD2B4;
    return;
L_08ACD2B4:
    ctx.gpr[31] = (0x08ACD2BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD2BCu) goto L_08ACD2BC;
    return;
L_08ACD2BC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACD2CCu);
    ctx.gpr[6] = (0u | 15000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACD2CCu) goto L_08ACD2CC;
    return;
L_08ACD2CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACD2E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACD2E4u) goto L_08ACD2E4;
    return;
L_08ACD2E4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD2F0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD2F0u) goto L_08ACD2F0;
    return;
L_08ACD2F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACD2F8;
    }
L_08ACD2F8:
    ctx.gpr[4] = (16378u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 57671u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACD364;
      }
      goto L_08ACD314;
    }
L_08ACD314:
    ctx.gpr[31] = (0x08ACD31Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD31Cu) goto L_08ACD31C;
    return;
L_08ACD31C:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08ACD330u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 751u, 0x0890AED8u>(ctx, &aot_mem) && ctx.pc == 0x08ACD330u) goto L_08ACD330;
    return;
L_08ACD330:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD340u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x08ACD340u) goto L_08ACD340;
    return;
L_08ACD340:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD35C;
      }
      goto L_08ACD34C;
    }
L_08ACD34C:
    ctx.gpr[5] = (16294u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 26214u);
    ctx.gpr[31] = (0x08ACD35Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1017u, 0x08AC7AECu>(ctx, &aot_mem) && ctx.pc == 0x08ACD35Cu) goto L_08ACD35C;
    return;
L_08ACD35C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD5F8;
      }
      goto L_08ACD364;
    }
L_08ACD364:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD374u);
    ctx.gpr[6] = (0u | 158u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x08ACD374u) goto L_08ACD374;
    return;
L_08ACD374:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACD380u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD380u) goto L_08ACD380;
    return;
L_08ACD380:
    ctx.gpr[31] = (0x08ACD388u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD388u) goto L_08ACD388;
    return;
L_08ACD388:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ACD394u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD394u) goto L_08ACD394;
    return;
L_08ACD394:
    ctx.gpr[31] = (0x08ACD39Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD39Cu) goto L_08ACD39C;
    return;
L_08ACD39C:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08ACD3A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD3A8u) goto L_08ACD3A8;
    return;
L_08ACD3A8:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ACD3B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD3B4u) goto L_08ACD3B4;
    return;
L_08ACD3B4:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08ACD3C8u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1031u, 0x08AC7BD0u>(ctx, &aot_mem) && ctx.pc == 0x08ACD3C8u) goto L_08ACD3C8;
    return;
L_08ACD3C8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD3D4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 106u, 0x08AC84BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD3D4u) goto L_08ACD3D4;
    return;
L_08ACD3D4:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD474;
      }
      goto L_08ACD3DC;
    }
L_08ACD3DC:
    ctx.gpr[31] = (0x08ACD3E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD3E4u) goto L_08ACD3E4;
    return;
L_08ACD3E4:
    ctx.gpr[31] = (0x08ACD3ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 627u, 0x08906E38u>(ctx, &aot_mem) && ctx.pc == 0x08ACD3ECu) goto L_08ACD3EC;
    return;
L_08ACD3EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD474;
      }
      goto L_08ACD3F4;
    }
L_08ACD3F4:
    ctx.gpr[31] = (0x08ACD3FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1054u, 0x08AC7D90u>(ctx, &aot_mem) && ctx.pc == 0x08ACD3FCu) goto L_08ACD3FC;
    return;
L_08ACD3FC:
    ctx.gpr[31] = (0x08ACD404u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1042u, 0x08AC7D20u>(ctx, &aot_mem) && ctx.pc == 0x08ACD404u) goto L_08ACD404;
    return;
L_08ACD404:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD434;
      }
      goto L_08ACD40C;
    }
L_08ACD40C:
    ctx.gpr[31] = (0x08ACD414u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1054u, 0x08AC7D90u>(ctx, &aot_mem) && ctx.pc == 0x08ACD414u) goto L_08ACD414;
    return;
L_08ACD414:
    ctx.gpr[31] = (0x08ACD41Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1042u, 0x08AC7D20u>(ctx, &aot_mem) && ctx.pc == 0x08ACD41Cu) goto L_08ACD41C;
    return;
L_08ACD41C:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD434;
      }
      goto L_08ACD428;
    }
L_08ACD428:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD434u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACD434u) goto L_08ACD434;
    return;
L_08ACD434:
    ctx.gpr[8] = (16640u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ACD450u);
    ctx.gpr[7] = (0u | 158u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD450u) goto L_08ACD450;
    return;
L_08ACD450:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACD460u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1015u, 0x08AC7ACCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD460u) goto L_08ACD460;
    return;
L_08ACD460:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACD46Cu);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1015u, 0x08AC7ACCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD46Cu) goto L_08ACD46C;
    return;
L_08ACD46C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD5F8;
      }
      goto L_08ACD474;
    }
L_08ACD474:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD5F8;
      }
      goto L_08ACD47C;
    }
L_08ACD47C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACD488u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1016u, 0x08AC7ADCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD488u) goto L_08ACD488;
    return;
L_08ACD488:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD4C4;
      }
      goto L_08ACD490;
    }
L_08ACD490:
    ctx.gpr[31] = (0x08ACD498u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1018u, 0x08AC7AF4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD498u) goto L_08ACD498;
    return;
L_08ACD498:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACD4A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1019u, 0x08AC7AFCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD4A4u) goto L_08ACD4A4;
    return;
L_08ACD4A4:
    ctx.fpr[12] = ctx.fpr[20] / ctx.fpr[0];
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACD5F8;
      }
      goto L_08ACD4C4;
    }
L_08ACD4C4:
    ctx.gpr[8] = (16640u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 7u);
    ctx.gpr[31] = (0x08ACD4E0u);
    ctx.gpr[7] = (0u | 214u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD4E0u) goto L_08ACD4E0;
    return;
L_08ACD4E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACD4F0u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1015u, 0x08AC7ACCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD4F0u) goto L_08ACD4F0;
    return;
L_08ACD4F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACD4FCu);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1015u, 0x08AC7ACCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD4FCu) goto L_08ACD4FC;
    return;
L_08ACD4FC:
    ctx.gpr[31] = (0x08ACD504u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD504u) goto L_08ACD504;
    return;
L_08ACD504:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACD510u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 167u, 0x08938AE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD510u) goto L_08ACD510;
    return;
L_08ACD510:
    ctx.gpr[31] = (0x08ACD518u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD518u) goto L_08ACD518;
    return;
L_08ACD518:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACD524u);
    ctx.gpr[5] = (0u | 123u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08ACD524u) goto L_08ACD524;
    return;
L_08ACD524:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD530u);
    ctx.gpr[5] = (0u | 121u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08ACD530u) goto L_08ACD530;
    return;
L_08ACD530:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 64u);
    ctx.gpr[31] = (0x08ACD544u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACD544u) goto L_08ACD544;
    return;
L_08ACD544:
    ctx.gpr[31] = (0x08ACD54Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD54Cu) goto L_08ACD54C;
    return;
L_08ACD54C:
    ctx.gpr[31] = (0x08ACD554u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACD554u) goto L_08ACD554;
    return;
L_08ACD554:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD5B0;
      }
      goto L_08ACD560;
    }
L_08ACD560:
    ctx.gpr[31] = (0x08ACD568u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD568u) goto L_08ACD568;
    return;
L_08ACD568:
    ctx.gpr[31] = (0x08ACD570u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD570u) goto L_08ACD570;
    return;
L_08ACD570:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACD5B0;
      }
      goto L_08ACD578;
    }
L_08ACD578:
    ctx.gpr[31] = (0x08ACD580u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD580u) goto L_08ACD580;
    return;
L_08ACD580:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08ACD590u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ACDA78;
L_08ACD590:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD59Cu);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD59Cu) goto L_08ACD59C;
    return;
L_08ACD59C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD5A8u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08ACD5A8u) goto L_08ACD5A8;
    return;
L_08ACD5A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD5F8;
      }
      goto L_08ACD5B0;
    }
L_08ACD5B0:
    ctx.gpr[31] = (0x08ACD5B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 92u, 0x08AC8434u>(ctx, &aot_mem) && ctx.pc == 0x08ACD5B8u) goto L_08ACD5B8;
    return;
L_08ACD5B8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACD5C8u);
    ctx.gpr[6] = (0u | 15000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACD5C8u) goto L_08ACD5C8;
    return;
L_08ACD5C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACD5E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACD5E0u) goto L_08ACD5E0;
    return;
L_08ACD5E0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD5ECu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACD5ECu) goto L_08ACD5EC;
    return;
L_08ACD5EC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD5F8u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08ACD5F8u) goto L_08ACD5F8;
    return;
L_08ACD5F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD614;
      }
      goto L_08ACD600;
    }
L_08ACD600:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD60Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1066u, 0x08AC7E30u>(ctx, &aot_mem) && ctx.pc == 0x08ACD60Cu) goto L_08ACD60C;
    return;
L_08ACD60C:
    ctx.gpr[31] = (0x08ACD614u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08ACD614u) goto L_08ACD614;
    return;
L_08ACD614:
    ctx.gpr[31] = (0x08ACD61Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD61Cu) goto L_08ACD61C;
    return;
L_08ACD61C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1728)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD658;
      }
      goto L_08ACD62C;
    }
L_08ACD62C:
    ctx.gpr[31] = (0x08ACD634u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACD634u) goto L_08ACD634;
    return;
L_08ACD634:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD658;
      }
      goto L_08ACD63C;
    }
L_08ACD63C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1728), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD64Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1066u, 0x08AC7E30u>(ctx, &aot_mem) && ctx.pc == 0x08ACD64Cu) goto L_08ACD64C;
    return;
L_08ACD64C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1930))))));
    ctx.gpr[31] = (0x08ACD658u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08ACD658u) goto L_08ACD658;
    return;
L_08ACD658:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD660;
      }
      goto L_08ACD660;
    }
L_08ACD660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD694;
      }
      goto L_08ACD670;
    }
L_08ACD670:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACD67C;
    }
L_08ACD67C:
    ctx.gpr[31] = (0x08ACD684u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD684u) goto L_08ACD684;
    return;
L_08ACD684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACD694;
    }
L_08ACD694:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08ACD6A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 110u, 0x08AC84DCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD6A0u) goto L_08ACD6A0;
    return;
L_08ACD6A0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD6C0;
      }
      goto L_08ACD6AC;
    }
L_08ACD6AC:
    ctx.gpr[31] = (0x08ACD6B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACD6B4u) goto L_08ACD6B4;
    return;
L_08ACD6B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD6C0;
      }
      goto L_08ACD6BC;
    }
L_08ACD6BC:
    ctx.gpr[16] = (0u | 1u);
    goto L_08ACD6C0;
L_08ACD6C0:
    ctx.gpr[16] = (ctx.gpr[16] & 255u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACD7A8;
      }
      goto L_08ACD6CC;
    }
L_08ACD6CC:
    ctx.gpr[31] = (0x08ACD6D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACD6D4u) goto L_08ACD6D4;
    return;
L_08ACD6D4:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD7A8;
      }
      goto L_08ACD6E0;
    }
L_08ACD6E0:
    ctx.gpr[31] = (0x08ACD6E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD6E8u) goto L_08ACD6E8;
    return;
L_08ACD6E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACD7A8;
      }
      goto L_08ACD6F8;
    }
L_08ACD6F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACD710u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACD710u) goto L_08ACD710;
    return;
L_08ACD710:
    ctx.gpr[31] = (0x08ACD718u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1053u, 0x08AC7D88u>(ctx, &aot_mem) && ctx.pc == 0x08ACD718u) goto L_08ACD718;
    return;
L_08ACD718:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD7A8;
      }
      goto L_08ACD720;
    }
L_08ACD720:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACD738u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACD738u) goto L_08ACD738;
    return;
L_08ACD738:
    ctx.gpr[31] = (0x08ACD740u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1053u, 0x08AC7D88u>(ctx, &aot_mem) && ctx.pc == 0x08ACD740u) goto L_08ACD740;
    return;
L_08ACD740:
    ctx.gpr[31] = (0x08ACD748u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1021u, 0x08AC7B1Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACD748u) goto L_08ACD748;
    return;
L_08ACD748:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD7A8;
      }
      goto L_08ACD750;
    }
L_08ACD750:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACD768u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACD768u) goto L_08ACD768;
    return;
L_08ACD768:
    ctx.gpr[31] = (0x08ACD770u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1053u, 0x08AC7D88u>(ctx, &aot_mem) && ctx.pc == 0x08ACD770u) goto L_08ACD770;
    return;
L_08ACD770:
    ctx.gpr[31] = (0x08ACD778u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1057u, 0x08AC7DBCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD778u) goto L_08ACD778;
    return;
L_08ACD778:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD7A8;
      }
      goto L_08ACD780;
    }
L_08ACD780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACD7A8;
      }
      goto L_08ACD78C;
    }
L_08ACD78C:
    ctx.gpr[31] = (0x08ACD794u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD794u) goto L_08ACD794;
    return;
L_08ACD794:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD7A8u);
    ctx.gpr[5] = (0u | 2000u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08ACD7A8u) goto L_08ACD7A8;
    return;
L_08ACD7A8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD85C;
      }
      goto L_08ACD7B0;
    }
L_08ACD7B0:
    ctx.gpr[31] = (0x08ACD7B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x08ACD7B8u) goto L_08ACD7B8;
    return;
L_08ACD7B8:
    ctx.gpr[31] = (0x08ACD7C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD7C0u) goto L_08ACD7C0;
    return;
L_08ACD7C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD7DC;
      }
      goto L_08ACD7D0;
    }
L_08ACD7D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD7EC;
      }
      goto L_08ACD7DC;
    }
L_08ACD7DC:
    ctx.gpr[31] = (0x08ACD7E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACD7E4u) goto L_08ACD7E4;
    return;
L_08ACD7E4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), ctx.gpr[4]);
    goto L_08ACD7EC;
L_08ACD7EC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD834;
      }
      goto L_08ACD7F4;
    }
L_08ACD7F4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08ACD800u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2228), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1033u, 0x08AC7BF0u>(ctx, &aot_mem) && ctx.pc == 0x08ACD800u) goto L_08ACD800;
    return;
L_08ACD800:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
        goto L_08ACD81C;
    }
    goto L_08ACD80C;
L_08ACD80C:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACD81C;
      }
      goto L_08ACD81C;
    }
L_08ACD81C:
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08ACD82Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08ACD82Cu) goto L_08ACD82C;
    return;
L_08ACD82C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD84C;
      }
      goto L_08ACD834;
    }
L_08ACD834:
    ctx.gpr[31] = (0x08ACD83Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD83Cu) goto L_08ACD83C;
    return;
L_08ACD83C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD84C;
      }
      goto L_08ACD844;
    }
L_08ACD844:
    ctx.gpr[31] = (0x08ACD84Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08ACD84Cu) goto L_08ACD84C;
    return;
L_08ACD84C:
    ctx.gpr[31] = (0x08ACD854u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 410u, 0x08909880u>(ctx, &aot_mem) && ctx.pc == 0x08ACD854u) goto L_08ACD854;
    return;
L_08ACD854:
    ctx.gpr[31] = (0x08ACD85Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08ACD85Cu) goto L_08ACD85C;
    return;
L_08ACD85C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1280)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1284)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1288)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1292)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1296)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1304)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1308)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1312)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1316)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1320)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1324)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1328)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1332)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1344));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACD89C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1156)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ACD8D4;
      }
      goto L_08ACD8C0;
    }
L_08ACD8C0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(616));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08ACD8D4;
L_08ACD8D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 58u);
      if (branch_taken) {
          goto L_08ACD910;
      }
      goto L_08ACD8E4;
    }
L_08ACD8E4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACD910;
      }
      goto L_08ACD8EC;
    }
L_08ACD8EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD908;
      }
      goto L_08ACD8F8;
    }
L_08ACD8F8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD918;
      }
      goto L_08ACD900;
    }
L_08ACD900:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD98C;
      }
      goto L_08ACD908;
    }
L_08ACD908:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACD910;
    }
L_08ACD910:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACD918;
    }
L_08ACD918:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 19 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 38u);
      if (branch_taken) {
          goto L_08ACD94C;
      }
      goto L_08ACD928;
    }
L_08ACD928:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD954;
      }
      goto L_08ACD934;
    }
L_08ACD934:
    ctx.gpr[31] = (0x08ACD93Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACD93Cu) goto L_08ACD93C;
    return;
L_08ACD93C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD960;
      }
      goto L_08ACD944;
    }
L_08ACD944:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD970;
      }
      goto L_08ACD94C;
    }
L_08ACD94C:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACD934;
      }
      goto L_08ACD954;
    }
L_08ACD954:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2196), ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), 0u);
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACD960;
    }
L_08ACD960:
    ctx.gpr[31] = (0x08ACD968u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACD968u) goto L_08ACD968;
    return;
L_08ACD968:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD978;
      }
      goto L_08ACD970;
    }
L_08ACD970:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD954;
      }
      goto L_08ACD978;
    }
L_08ACD978:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (2048u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACD98C;
    }
L_08ACD98C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACD9A0;
      }
      goto L_08ACD998;
    }
L_08ACD998:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACD9C0;
      }
      goto L_08ACD9A0;
    }
L_08ACD9A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD9ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08ACD9ACu) goto L_08ACD9AC;
    return;
L_08ACD9AC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACD9C8;
      }
      goto L_08ACD9B8;
    }
L_08ACD9B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACD9C0;
    }
L_08ACD9C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACD9C8;
    }
L_08ACD9C8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACD9D4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 60u, 0x08AC82D0u>(ctx, &aot_mem) && ctx.pc == 0x08ACD9D4u) goto L_08ACD9D4;
    return;
L_08ACD9D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-129));
      if (branch_taken) {
          goto L_08ACD9EC;
      }
      goto L_08ACD9DC;
    }
L_08ACD9DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[4] & ctx.gpr[18]);
      if (branch_taken) {
          goto L_08ACDA0C;
      }
      goto L_08ACD9EC;
    }
L_08ACD9EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACDA00;
      }
      goto L_08ACD9F8;
    }
L_08ACD9F8:
    ctx.gpr[31] = (0x08ACDA00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 37u, 0x08AC81DCu>(ctx, &aot_mem) && ctx.pc == 0x08ACDA00u) goto L_08ACDA00;
    return;
L_08ACDA00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2196), ctx.gpr[16]);
    ctx.gpr[18] = (ctx.gpr[4] & ctx.gpr[18]);
    goto L_08ACDA0C;
L_08ACDA0C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACDA14;
    }
L_08ACDA14:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 55 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACDA20;
    }
L_08ACDA20:
    ctx.gpr[16] = (ctx.gpr[16] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[16]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(15800)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACDA38:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2240), 0u);
    ctx.gpr[31] = (0x08ACDA44u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACDA44u) goto L_08ACDA44;
    return;
L_08ACDA44:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACDA50u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACDA50u) goto L_08ACDA50;
    return;
L_08ACDA50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACDA58;
    }
L_08ACDA58:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), 0u);
      if (branch_taken) {
          goto L_08ACDA60;
      }
      goto L_08ACDA60;
    }
L_08ACDA60:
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
L_08ACDA78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ACDB20;
      }
      goto L_08ACDA9C;
    }
L_08ACDA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDB18;
      }
      goto L_08ACDAAC;
    }
L_08ACDAAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDB18;
      }
      goto L_08ACDABC;
    }
L_08ACDABC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 32u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDB18;
      }
      goto L_08ACDACC;
    }
L_08ACDACC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACDAE4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACDAE4u) goto L_08ACDAE4;
    return;
L_08ACDAE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDB10;
      }
      goto L_08ACDAFC;
    }
L_08ACDAFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(640)));
    if (ctx.gpr[4] == ctx.gpr[18]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(640)));
        goto L_08ACDB28;
    }
    goto L_08ACDB08;
L_08ACDB08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDB30;
      }
      goto L_08ACDB10;
    }
L_08ACDB10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDB18;
    }
L_08ACDB18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDB20;
    }
L_08ACDB20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDB28;
    }
L_08ACDB28:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDB54;
      }
      goto L_08ACDB30;
    }
L_08ACDB30:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACDB4C;
      }
      goto L_08ACDB38;
    }
L_08ACDB38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 8u);
      if (branch_taken) {
          goto L_08ACDB5C;
      }
      goto L_08ACDB44;
    }
L_08ACDB44:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDB7C;
      }
      goto L_08ACDB4C;
    }
L_08ACDB4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDB54;
    }
L_08ACDB54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDB5C;
    }
L_08ACDB5C:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 9u);
      if (branch_taken) {
          goto L_08ACDB7C;
      }
      goto L_08ACDB64;
    }
L_08ACDB64:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 21u);
      if (branch_taken) {
          goto L_08ACDB7C;
      }
      goto L_08ACDB6C;
    }
L_08ACDB6C:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 22u);
      if (branch_taken) {
          goto L_08ACDB7C;
      }
      goto L_08ACDB74;
    }
L_08ACDB74:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACDB90;
      }
      goto L_08ACDB7C;
    }
L_08ACDB7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08ACDB98;
      }
      goto L_08ACDB88;
    }
L_08ACDB88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDD44;
      }
      goto L_08ACDB90;
    }
L_08ACDB90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDB98;
    }
L_08ACDB98:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-7));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(45) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-7));
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDBA8;
    }
L_08ACDBA8:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(16024)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACDBC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDBC8;
    }
L_08ACDBC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACDBE8;
      }
      goto L_08ACDBD4;
    }
L_08ACDBD4:
    ctx.gpr[4] = (0u | 34u);
    if (ctx.gpr[18] == ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
        goto L_08ACDBF0;
    }
    goto L_08ACDBE0;
L_08ACDBE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDBE8;
    }
L_08ACDBE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDBF0;
    }
L_08ACDBF0:
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDBE0;
      }
      goto L_08ACDBFC;
    }
L_08ACDBFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDC04;
    }
L_08ACDC04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACDC2C;
      }
      goto L_08ACDC10;
    }
L_08ACDC10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1748)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDC34;
      }
      goto L_08ACDC24;
    }
L_08ACDC24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDC64;
      }
      goto L_08ACDC2C;
    }
L_08ACDC2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDC34;
    }
L_08ACDC34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ACDC64;
      }
      goto L_08ACDC40;
    }
L_08ACDC40:
    ctx.gpr[4] = (16262u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 2706u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACDC54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 665u, 0x089AB380u>(ctx, &aot_mem) && ctx.pc == 0x08ACDC54u) goto L_08ACDC54;
    return;
L_08ACDC54:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDC64;
      }
      goto L_08ACDC5C;
    }
L_08ACDC5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDC64;
    }
L_08ACDC64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDC6C;
    }
L_08ACDC6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACDC90;
      }
      goto L_08ACDC78;
    }
L_08ACDC78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDC98;
      }
      goto L_08ACDC88;
    }
L_08ACDC88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCA0;
      }
      goto L_08ACDC90;
    }
L_08ACDC90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDC98;
    }
L_08ACDC98:
    ctx.gpr[31] = (0x08ACDCA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 829u, 0x0890B488u>(ctx, &aot_mem) && ctx.pc == 0x08ACDCA0u) goto L_08ACDCA0;
    return;
L_08ACDCA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDCA8;
    }
L_08ACDCA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACDCBC;
      }
      goto L_08ACDCB4;
    }
L_08ACDCB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDCBC;
    }
L_08ACDCBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDCC4;
    }
L_08ACDCC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDCCC;
    }
L_08ACDCCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACDCE0;
      }
      goto L_08ACDCD8;
    }
L_08ACDCD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDCE0;
    }
L_08ACDCE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDCE8;
    }
L_08ACDCE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACDD34;
      }
      goto L_08ACDCF4;
    }
L_08ACDCF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACDD0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 438u, 0x088E34ECu>(ctx, &aot_mem) && ctx.pc == 0x08ACDD0Cu) goto L_08ACDD0C;
    return;
L_08ACDD0C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDD18u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08ACDD18u) goto L_08ACDD18;
    return;
L_08ACDD18:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[31] = (0x08ACDD24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 60u, 0x08AC82D0u>(ctx, &aot_mem) && ctx.pc == 0x08ACDD24u) goto L_08ACDD24;
    return;
L_08ACDD24:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08ACDD8C;
      }
      goto L_08ACDD2C;
    }
L_08ACDD2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDDA4;
      }
      goto L_08ACDD34;
    }
L_08ACDD34:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDD3C;
    }
L_08ACDD3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDD44;
    }
L_08ACDD44:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 38u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 16u);
      if (branch_taken) {
          goto L_08ACDD6C;
      }
      goto L_08ACDD54;
    }
L_08ACDD54:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08ACDD6C;
      }
      goto L_08ACDD5C;
    }
L_08ACDD5C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDD64;
    }
L_08ACDD64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDD6C;
    }
L_08ACDD6C:
    ctx.gpr[31] = (0x08ACDD74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACDD74u) goto L_08ACDD74;
    return;
L_08ACDD74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDD84;
      }
      goto L_08ACDD7C;
    }
L_08ACDD7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDCF4;
      }
      goto L_08ACDD84;
    }
L_08ACDD84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDD8C;
    }
L_08ACDD8C:
    ctx.gpr[31] = (0x08ACDD94u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 60u, 0x08AC82D0u>(ctx, &aot_mem) && ctx.pc == 0x08ACDD94u) goto L_08ACDD94;
    return;
L_08ACDD94:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDDA4;
      }
      goto L_08ACDD9C;
    }
L_08ACDD9C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(640), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08ACDDE4;
      }
      goto L_08ACDDA4;
    }
L_08ACDDA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08ACDDE0;
      }
      goto L_08ACDDB0;
    }
L_08ACDDB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDDBCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 60u, 0x08AC82D0u>(ctx, &aot_mem) && ctx.pc == 0x08ACDDBCu) goto L_08ACDDBC;
    return;
L_08ACDDBC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDDD8;
      }
      goto L_08ACDDC4;
    }
L_08ACDDC4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDDD0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 52u, 0x08AC8278u>(ctx, &aot_mem) && ctx.pc == 0x08ACDDD0u) goto L_08ACDDD0;
    return;
L_08ACDDD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDDE0;
      }
      goto L_08ACDDD8;
    }
L_08ACDDD8:
    ctx.gpr[31] = (0x08ACDDE0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 37u, 0x08AC81DCu>(ctx, &aot_mem) && ctx.pc == 0x08ACDDE0u) goto L_08ACDDE0;
    return;
L_08ACDDE0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2196), ctx.gpr[18]);
    goto L_08ACDDE4;
L_08ACDDE4:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(50) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          goto L_08ACE318;
      }
      goto L_08ACDDF4;
    }
L_08ACDDF4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(16208)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACDE0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ACDE28u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACDE28u) goto L_08ACDE28;
    return;
L_08ACDE28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDE30;
    }
L_08ACDE30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2244)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDE4C;
      }
      goto L_08ACDE40;
    }
L_08ACDE40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDE4Cu);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACDE4Cu) goto L_08ACDE4C;
    return;
L_08ACDE4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1300)));
        goto L_08ACDE70;
    }
    goto L_08ACDE5C;
L_08ACDE5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDE88;
      }
      goto L_08ACDE6C;
    }
L_08ACDE6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1300)));
    goto L_08ACDE70;
L_08ACDE70:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACDE88;
      }
      goto L_08ACDE78;
    }
L_08ACDE78:
    ctx.gpr[31] = (0x08ACDE80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACDE80u) goto L_08ACDE80;
    return;
L_08ACDE80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE90;
      }
      goto L_08ACDE88;
    }
L_08ACDE88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDEA0;
      }
      goto L_08ACDE90;
    }
L_08ACDE90:
    ctx.gpr[31] = (0x08ACDE98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x08ACDE98u) goto L_08ACDE98;
    return;
L_08ACDE98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE320;
      }
      goto L_08ACDEA0;
    }
L_08ACDEA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDEACu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 188u, 0x08910AD4u>(ctx, &aot_mem) && ctx.pc == 0x08ACDEACu) goto L_08ACDEAC;
    return;
L_08ACDEAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    ctx.gpr[31] = (0x08ACDEB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 50u, 0x0891034Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACDEB8u) goto L_08ACDEB8;
    return;
L_08ACDEB8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACDED4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACDED4u) goto L_08ACDED4;
    return;
L_08ACDED4:
    ctx.gpr[4] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACDEF0;
      }
      goto L_08ACDEE0;
    }
L_08ACDEE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10000));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1756), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACDF58;
      }
      goto L_08ACDEF0;
    }
L_08ACDEF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDF54;
      }
      goto L_08ACDF00;
    }
L_08ACDF00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDF54;
      }
      goto L_08ACDF10;
    }
L_08ACDF10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    ctx.gpr[5] = (0u | 13u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    ctx.gpr[4] = (ctx.gpr[4] >> 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACDF40;
      }
      goto L_08ACDF2C;
    }
L_08ACDF2C:
    ctx.gpr[31] = (0x08ACDF34u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08ACDF34u) goto L_08ACDF34;
    return;
L_08ACDF34:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDF54;
      }
      goto L_08ACDF40;
    }
L_08ACDF40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDF4Cu);
    ctx.gpr[5] = (0u | 14000u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08ACDF4Cu) goto L_08ACDF4C;
    return;
L_08ACDF4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDF58;
      }
      goto L_08ACDF54;
    }
L_08ACDF54:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1756), 0u);
    goto L_08ACDF58;
L_08ACDF58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACDF60;
    }
L_08ACDF60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDF6Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08ACDF6Cu) goto L_08ACDF6C;
    return;
L_08ACDF6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDF84;
      }
      goto L_08ACDF78;
    }
L_08ACDF78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACDF84u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACDF84u) goto L_08ACDF84;
    return;
L_08ACDF84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACDF8C;
    }
L_08ACDF8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDF98u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08ACDF98u) goto L_08ACDF98;
    return;
L_08ACDF98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDFB0;
      }
      goto L_08ACDFA4;
    }
L_08ACDFA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACDFB0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACDFB0u) goto L_08ACDFB0;
    return;
L_08ACDFB0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACDFBC;
    }
L_08ACDFBC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDFC8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08ACDFC8u) goto L_08ACDFC8;
    return;
L_08ACDFC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACDFD0;
    }
L_08ACDFD0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDFDCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 475u, 0x0890DF20u>(ctx, &aot_mem) && ctx.pc == 0x08ACDFDCu) goto L_08ACDFDC;
    return;
L_08ACDFDC:
    ctx.gpr[31] = (0x08ACDFE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x08ACDFE4u) goto L_08ACDFE4;
    return;
L_08ACDFE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACDFEC;
    }
L_08ACDFEC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACDFF8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 188u, 0x08910AD4u>(ctx, &aot_mem) && ctx.pc == 0x08ACDFF8u) goto L_08ACDFF8;
    return;
L_08ACDFF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE074;
      }
      goto L_08ACE00C;
    }
L_08ACE00C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1728)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE074;
      }
      goto L_08ACE018;
    }
L_08ACE018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE074;
      }
      goto L_08ACE030;
    }
L_08ACE030:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    ctx.gpr[31] = (0x08ACE03Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE03Cu) goto L_08ACE03C;
    return;
L_08ACE03C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1200));
      if (branch_taken) {
          goto L_08ACE05C;
      }
      goto L_08ACE044;
    }
L_08ACE044:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1728), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACE074;
      }
      goto L_08ACE05C;
    }
L_08ACE05C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE030;
      }
      goto L_08ACE074;
    }
L_08ACE074:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACE07C;
    }
L_08ACE07C:
    ctx.gpr[31] = (0x08ACE084u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACE084u) goto L_08ACE084;
    return;
L_08ACE084:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (49152u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE0B0;
      }
      goto L_08ACE0A4;
    }
L_08ACE0A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACE0B0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08ACE0B0u) goto L_08ACE0B0;
    return;
L_08ACE0B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1716)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE0C8;
      }
      goto L_08ACE0BC;
    }
L_08ACE0BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1716)));
    ctx.gpr[31] = (0x08ACE0C8u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08ACE0C8u) goto L_08ACE0C8;
    return;
L_08ACE0C8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1716), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACE0D8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08ACE0D8u) goto L_08ACE0D8;
    return;
L_08ACE0D8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACE0F4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACE0F4u) goto L_08ACE0F4;
    return;
L_08ACE0F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE10C;
      }
      goto L_08ACE100;
    }
L_08ACE100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACE10Cu);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE10Cu) goto L_08ACE10C;
    return;
L_08ACE10C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1716), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08ACE120;
      }
      goto L_08ACE114;
    }
L_08ACE114:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1716)));
    ctx.gpr[31] = (0x08ACE120u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE120u) goto L_08ACE120;
    return;
L_08ACE120:
    ctx.gpr[31] = (0x08ACE128u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE128u) goto L_08ACE128;
    return;
L_08ACE128:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE214;
      }
      goto L_08ACE130;
    }
L_08ACE130:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACE148u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACE148u) goto L_08ACE148;
    return;
L_08ACE148:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE214;
      }
      goto L_08ACE154;
    }
L_08ACE154:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACE16Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACE16Cu) goto L_08ACE16C;
    return;
L_08ACE16C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE214;
      }
      goto L_08ACE18C;
    }
L_08ACE18C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACE1A4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACE1A4u) goto L_08ACE1A4;
    return;
L_08ACE1A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[7] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACE1C8;
      }
      goto L_08ACE1B8;
    }
L_08ACE1B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ACE1D0;
      }
      goto L_08ACE1C8;
    }
L_08ACE1C8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ACE1D0;
L_08ACE1D0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE214;
      }
      goto L_08ACE1D8;
    }
L_08ACE1D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACE1F0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACE1F0u) goto L_08ACE1F0;
    return;
L_08ACE1F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08ACE214u);
    ctx.gpr[7] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACE214u) goto L_08ACE214;
    return;
L_08ACE214:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACE230u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 410u, 0x08A42450u>(ctx, &aot_mem) && ctx.pc == 0x08ACE230u) goto L_08ACE230;
    return;
L_08ACE230:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE244;
      }
      goto L_08ACE238;
    }
L_08ACE238:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACE244u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0039_entry, 39u, 377u, 0x088A1AF4u>(ctx, &aot_mem) && ctx.pc == 0x08ACE244u) goto L_08ACE244;
    return;
L_08ACE244:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACE24C;
    }
L_08ACE24C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE264;
      }
      goto L_08ACE258;
    }
L_08ACE258:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACE264u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08ACE264u) goto L_08ACE264;
    return;
L_08ACE264:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACE270u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08ACE270u) goto L_08ACE270;
    return;
L_08ACE270:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACE28Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACE28Cu) goto L_08ACE28C;
    return;
L_08ACE28C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE2A4;
      }
      goto L_08ACE298;
    }
L_08ACE298:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACE2A4u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE2A4u) goto L_08ACE2A4;
    return;
L_08ACE2A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACE2AC;
    }
L_08ACE2AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACE2B8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08ACE2B8u) goto L_08ACE2B8;
    return;
L_08ACE2B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE2D0;
      }
      goto L_08ACE2C4;
    }
L_08ACE2C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACE2D0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE2D0u) goto L_08ACE2D0;
    return;
L_08ACE2D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACE2D8;
    }
L_08ACE2D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACE2E4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08ACE2E4u) goto L_08ACE2E4;
    return;
L_08ACE2E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE2FC;
      }
      goto L_08ACE2F0;
    }
L_08ACE2F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACE2FCu);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2192));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE2FCu) goto L_08ACE2FC;
    return;
L_08ACE2FC:
    ctx.gpr[31] = (0x08ACE304u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACE304u) goto L_08ACE304;
    return;
L_08ACE304:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[31] = (0x08ACE310u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 319u, 0x08909270u>(ctx, &aot_mem) && ctx.pc == 0x08ACE310u) goto L_08ACE310;
    return;
L_08ACE310:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACE318;
    }
L_08ACE318:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACDE28;
      }
      goto L_08ACE320;
    }
L_08ACE320:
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
L_08ACE338:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16544u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (0u | 57u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ACE394;
      }
      goto L_08ACE370;
    }
L_08ACE370:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACE394;
      }
      goto L_08ACE380;
    }
L_08ACE380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
    if (ctx.gpr[4] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
        goto L_08ACE39C;
    }
    goto L_08ACE38C;
L_08ACE38C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE3A4;
      }
      goto L_08ACE394;
    }
L_08ACE394:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE39C;
    }
L_08ACE39C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE3B8;
      }
      goto L_08ACE3A4;
    }
L_08ACE3A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACE3C0;
      }
      goto L_08ACE3B0;
    }
L_08ACE3B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE450;
      }
      goto L_08ACE3B8;
    }
L_08ACE3B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE3C0;
    }
L_08ACE3C0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-4));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(46) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08ACE450;
      }
      goto L_08ACE3D0;
    }
L_08ACE3D0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(16408)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACE3E8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACE3F4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 478u, 0x08A934D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACE3F4u) goto L_08ACE3F4;
    return;
L_08ACE3F4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE414;
      }
      goto L_08ACE3FC;
    }
L_08ACE3FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE41C;
      }
      goto L_08ACE40C;
    }
L_08ACE40C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE424;
      }
      goto L_08ACE414;
    }
L_08ACE414:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE41C;
    }
L_08ACE41C:
    ctx.gpr[31] = (0x08ACE424u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 829u, 0x0890B488u>(ctx, &aot_mem) && ctx.pc == 0x08ACE424u) goto L_08ACE424;
    return;
L_08ACE424:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE450;
      }
      goto L_08ACE42C;
    }
L_08ACE42C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(2096));
    ctx.gpr[31] = (0x08ACE438u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 478u, 0x08A934D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACE438u) goto L_08ACE438;
    return;
L_08ACE438:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE448;
      }
      goto L_08ACE440;
    }
L_08ACE440:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE450;
      }
      goto L_08ACE448;
    }
L_08ACE448:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE450;
    }
L_08ACE450:
    ctx.gpr[31] = (0x08ACE458u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 438u, 0x088E34ECu>(ctx, &aot_mem) && ctx.pc == 0x08ACE458u) goto L_08ACE458;
    return;
L_08ACE458:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE464u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08ACE464u) goto L_08ACE464;
    return;
L_08ACE464:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-4));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(50) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08ACE7A8;
      }
      goto L_08ACE484;
    }
L_08ACE484:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(16592)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACE49C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACE4B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACE4B0u) goto L_08ACE4B0;
    return;
L_08ACE4B0:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE4C8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACE4C8u) goto L_08ACE4C8;
    return;
L_08ACE4C8:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACE4D8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE4D8u) goto L_08ACE4D8;
    return;
L_08ACE4D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2060)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACE544;
      }
      goto L_08ACE53C;
    }
L_08ACE53C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7A8;
      }
      goto L_08ACE544;
    }
L_08ACE544:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE54C;
    }
L_08ACE54C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACE564u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACE564u) goto L_08ACE564;
    return;
L_08ACE564:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08ACE578u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACE578u) goto L_08ACE578;
    return;
L_08ACE578:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACE588u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE588u) goto L_08ACE588;
    return;
L_08ACE588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE5A0;
      }
      goto L_08ACE598;
    }
L_08ACE598:
    ctx.gpr[31] = (0x08ACE5A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 829u, 0x0890B488u>(ctx, &aot_mem) && ctx.pc == 0x08ACE5A0u) goto L_08ACE5A0;
    return;
L_08ACE5A0:
    ctx.gpr[4] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACE5C8;
      }
      goto L_08ACE5AC;
    }
L_08ACE5AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE5BCu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE5BCu) goto L_08ACE5BC;
    return;
L_08ACE5BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACE5C8;
L_08ACE5C8:
    ctx.gpr[4] = (0u | 40u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACE5F0;
      }
      goto L_08ACE5D4;
    }
L_08ACE5D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE5E4u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE5E4u) goto L_08ACE5E4;
    return;
L_08ACE5E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACE5F0;
L_08ACE5F0:
    ctx.gpr[4] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACE618;
      }
      goto L_08ACE5FC;
    }
L_08ACE5FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE60Cu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE60Cu) goto L_08ACE60C;
    return;
L_08ACE60C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACE618;
L_08ACE618:
    ctx.gpr[4] = (0u | 44u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACE640;
      }
      goto L_08ACE624;
    }
L_08ACE624:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE634u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE634u) goto L_08ACE634;
    return;
L_08ACE634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACE640;
L_08ACE640:
    ctx.gpr[4] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACE674;
      }
      goto L_08ACE64C;
    }
L_08ACE64C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08ACE668u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE668u) goto L_08ACE668;
    return;
L_08ACE668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACE674;
L_08ACE674:
    ctx.gpr[4] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACE6A8;
      }
      goto L_08ACE680;
    }
L_08ACE680:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08ACE69Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE69Cu) goto L_08ACE69C;
    return;
L_08ACE69C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1332), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACE6A8;
L_08ACE6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (49152u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2060)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACE76C;
      }
      goto L_08ACE714;
    }
L_08ACE714:
    ctx.gpr[4] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 40u);
      if (branch_taken) {
          goto L_08ACE748;
      }
      goto L_08ACE720;
    }
L_08ACE720:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 43u);
      if (branch_taken) {
          goto L_08ACE748;
      }
      goto L_08ACE728;
    }
L_08ACE728:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 44u);
      if (branch_taken) {
          goto L_08ACE748;
      }
      goto L_08ACE730;
    }
L_08ACE730:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 45u);
      if (branch_taken) {
          goto L_08ACE748;
      }
      goto L_08ACE738;
    }
L_08ACE738:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 53u);
      if (branch_taken) {
          goto L_08ACE748;
      }
      goto L_08ACE740;
    }
L_08ACE740:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACE77C;
      }
      goto L_08ACE748;
    }
L_08ACE748:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2256)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(672)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1332)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACE774;
      }
      goto L_08ACE76C;
    }
L_08ACE76C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7A8;
      }
      goto L_08ACE774;
    }
L_08ACE774:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE77C;
    }
L_08ACE77C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE784;
    }
L_08ACE784:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(2096));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE7A0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACE7A0u) goto L_08ACE7A0;
    return;
L_08ACE7A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7A8;
      }
      goto L_08ACE7A8;
    }
L_08ACE7A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[31] = (0x08ACE7B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 60u, 0x08AC82D0u>(ctx, &aot_mem) && ctx.pc == 0x08ACE7B4u) goto L_08ACE7B4;
    return;
L_08ACE7B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE7C4;
      }
      goto L_08ACE7BC;
    }
L_08ACE7BC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ACE7DC;
      }
      goto L_08ACE7C4;
    }
L_08ACE7C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACE7D8;
      }
      goto L_08ACE7D0;
    }
L_08ACE7D0:
    ctx.gpr[31] = (0x08ACE7D8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 37u, 0x08AC81DCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE7D8u) goto L_08ACE7D8;
    return;
L_08ACE7D8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2196), ctx.gpr[16]);
    goto L_08ACE7DC;
L_08ACE7DC:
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
L_08ACE7F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (0u | 57u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ACE858;
      }
      goto L_08ACE834;
    }
L_08ACE834:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACE858;
      }
      goto L_08ACE844;
    }
L_08ACE844:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
    if (ctx.gpr[4] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
        goto L_08ACE860;
    }
    goto L_08ACE850;
L_08ACE850:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE868;
      }
      goto L_08ACE858;
    }
L_08ACE858:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEA14;
      }
      goto L_08ACE860;
    }
L_08ACE860:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE880;
      }
      goto L_08ACE868;
    }
L_08ACE868:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[18] = (ctx.gpr[19] < static_cast<std::uint32_t>(46) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ACE888;
      }
      goto L_08ACE878;
    }
L_08ACE878:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE938;
      }
      goto L_08ACE880;
    }
L_08ACE880:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEA14;
      }
      goto L_08ACE888;
    }
L_08ACE888:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE938;
      }
      goto L_08ACE890;
    }
L_08ACE890:
    ctx.gpr[19] = (ctx.gpr[19] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[19]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(16792)));
    jump_target = ctx.gpr[1];
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 2u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACE8A8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACE8B4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 478u, 0x08A934D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACE8B4u) goto L_08ACE8B4;
    return;
L_08ACE8B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE8D0;
      }
      goto L_08ACE8BC;
    }
L_08ACE8BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2060)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACE8E8;
      }
      goto L_08ACE8D0;
    }
L_08ACE8D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE8F0;
      }
      goto L_08ACE8E0;
    }
L_08ACE8E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE8F8;
      }
      goto L_08ACE8E8;
    }
L_08ACE8E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEA14;
      }
      goto L_08ACE8F0;
    }
L_08ACE8F0:
    ctx.gpr[31] = (0x08ACE8F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 829u, 0x0890B488u>(ctx, &aot_mem) && ctx.pc == 0x08ACE8F8u) goto L_08ACE8F8;
    return;
L_08ACE8F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE938;
      }
      goto L_08ACE900;
    }
L_08ACE900:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(2096));
    ctx.gpr[31] = (0x08ACE90Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 478u, 0x08A934D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACE90Cu) goto L_08ACE90C;
    return;
L_08ACE90C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE928;
      }
      goto L_08ACE914;
    }
L_08ACE914:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2112)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACE930;
      }
      goto L_08ACE928;
    }
L_08ACE928:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE938;
      }
      goto L_08ACE930;
    }
L_08ACE930:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEA14;
      }
      goto L_08ACE938;
    }
L_08ACE938:
    ctx.gpr[31] = (0x08ACE940u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 438u, 0x088E34ECu>(ctx, &aot_mem) && ctx.pc == 0x08ACE940u) goto L_08ACE940;
    return;
L_08ACE940:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACE94Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08ACE94Cu) goto L_08ACE94C;
    return;
L_08ACE94C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACE968u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 60u, 0x08AC82D0u>(ctx, &aot_mem) && ctx.pc == 0x08ACE968u) goto L_08ACE968;
    return;
L_08ACE968:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE978;
      }
      goto L_08ACE970;
    }
L_08ACE970:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ACE990;
      }
      goto L_08ACE978;
    }
L_08ACE978:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ACE98C;
      }
      goto L_08ACE984;
    }
L_08ACE984:
    ctx.gpr[31] = (0x08ACE98Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 37u, 0x08AC81DCu>(ctx, &aot_mem) && ctx.pc == 0x08ACE98Cu) goto L_08ACE98C;
    return;
L_08ACE98C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2196), ctx.gpr[16]);
    goto L_08ACE990;
L_08ACE990:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEA14;
      }
      goto L_08ACE998;
    }
L_08ACE998:
    ctx.gpr[19] = (ctx.gpr[19] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[19]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(16976)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACE9B0:
    ctx.gpr[31] = (0x08ACE9B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACE9B8u) goto L_08ACE9B8;
    return;
L_08ACE9B8:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08ACE9CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACE9CCu) goto L_08ACE9CC;
    return;
L_08ACE9CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACE9F4;
      }
      goto L_08ACE9EC;
    }
L_08ACE9EC:
    ctx.gpr[31] = (0x08ACE9F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 829u, 0x0890B488u>(ctx, &aot_mem) && ctx.pc == 0x08ACE9F4u) goto L_08ACE9F4;
    return;
L_08ACE9F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEA14;
      }
      goto L_08ACE9FC;
    }
L_08ACE9FC:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(2096));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEA14;
      }
      goto L_08ACEA14;
    }
L_08ACEA14:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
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
L_08ACEA38:
    ctx.gpr[5] = (2236u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (0u | 19u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7120));
    goto L_08ACEA4C;
L_08ACEA4C:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_08ACEA4C;
      }
      goto L_08ACEA6C;
    }
L_08ACEA6C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACEA74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[8] & 255u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    goto L_08ACEA9C;
L_08ACEA9C:
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[19] << 6u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(7120));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[19]) < 100 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ACEAC8;
      }
      goto L_08ACEAB8;
    }
L_08ACEAB8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEAC8;
      }
      goto L_08ACEAC0;
    }
L_08ACEAC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ACEA9C;
      }
      goto L_08ACEAC8;
    }
L_08ACEAC8:
    ctx.gpr[6] = (0u | 100u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ACEB5C;
      }
      goto L_08ACEAD4;
    }
L_08ACEAD4:
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[19] << 6u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(7120));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x08ACEAF4u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08ACEAF4u) goto L_08ACEAF4;
    return;
L_08ACEAF4:
    ctx.gpr[5] = (ctx.gpr[16] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ACEB64;
      }
      goto L_08ACEB00;
    }
L_08ACEB00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[19] << 6u);
    goto L_08ACEB08;
L_08ACEB08:
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(7120));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[2]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEB84;
      }
      goto L_08ACEB5C;
    }
L_08ACEB5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACEB84;
      }
      goto L_08ACEB64;
    }
L_08ACEB64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08ACEB7C;
    }
    goto L_08ACEB7C;
L_08ACEB7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[19] << 6u);
      if (branch_taken) {
          goto L_08ACEB08;
      }
      goto L_08ACEB84;
    }
L_08ACEB84:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACEBA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-728)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEDF0;
      }
      goto L_08ACEBAC;
    }
L_08ACEBAC:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10336)));
    ctx.fpr[19] = std::bit_cast<float>(0u);
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10352)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[4]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACEBD4;
      }
      goto L_08ACEBCC;
    }
L_08ACEBCC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[5] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08ACEBD8;
      }
      goto L_08ACEBD4;
    }
L_08ACEBD4:
    ctx.fpr[5] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[4]));
    goto L_08ACEBD8;
L_08ACEBD8:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[4]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEBF0;
      }
      goto L_08ACEBE8;
    }
L_08ACEBE8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[4] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08ACEBF0;
      }
      goto L_08ACEBF0;
    }
L_08ACEBF0:
    ctx.set_fpu_condition((ctx.fpr[5] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEC10;
      }
      goto L_08ACEC00;
    }
L_08ACEC00:
    ctx.set_fpu_condition((ctx.fpr[4] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEDF0;
      }
      goto L_08ACEC10;
    }
L_08ACEC10:
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10340)));
    ctx.set_fpu_condition((ctx.fpr[5] < ctx.fpr[12]));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10356)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10344)));
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10360)));
      if (branch_taken) {
          goto L_08ACEC48;
      }
      goto L_08ACEC28;
    }
L_08ACEC28:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[5];
    ctx.fpr[6] = ctx.fpr[4] - ctx.fpr[5];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[6];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[19]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
        goto L_08ACEC44;
    }
    goto L_08ACEC44;
L_08ACEC44:
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACEC48;
L_08ACEC48:
    ctx.set_fpu_condition((ctx.fpr[4] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEC78;
      }
      goto L_08ACEC58;
    }
L_08ACEC58:
    ctx.fpr[12] = ctx.fpr[4] - ctx.fpr[13];
    ctx.fpr[4] = ctx.fpr[4] - ctx.fpr[5];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[4];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[18]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
        goto L_08ACEC74;
    }
    goto L_08ACEC74;
L_08ACEC74:
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACEC78;
L_08ACEC78:
    ctx.set_fpu_condition((ctx.fpr[3] < ctx.fpr[1]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[1]));
        goto L_08ACEC90;
    }
    goto L_08ACEC88;
L_08ACEC88:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[3]));
      if (branch_taken) {
          goto L_08ACEC90;
      }
      goto L_08ACEC90;
    }
L_08ACEC90:
    ctx.set_fpu_condition((ctx.fpr[3] <= ctx.fpr[1]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACECA8;
      }
      goto L_08ACECA0;
    }
L_08ACECA0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[3]));
      if (branch_taken) {
          goto L_08ACECA8;
      }
      goto L_08ACECA8;
    }
L_08ACECA8:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACECC8;
      }
      goto L_08ACECB8;
    }
L_08ACECB8:
    ctx.set_fpu_condition((ctx.fpr[1] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACED28;
      }
      goto L_08ACECC8;
    }
L_08ACECC8:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACECF8;
      }
      goto L_08ACECD8;
    }
L_08ACECD8:
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[3] = ctx.fpr[1] - ctx.fpr[12];
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[3];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[19]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
        goto L_08ACECF4;
    }
    goto L_08ACECF4;
L_08ACECF4:
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08ACECF8;
L_08ACECF8:
    ctx.set_fpu_condition((ctx.fpr[1] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACED28;
      }
      goto L_08ACED08;
    }
L_08ACED08:
    ctx.fpr[13] = ctx.fpr[1] - ctx.fpr[15];
    ctx.fpr[12] = ctx.fpr[1] - ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[18]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
        goto L_08ACED24;
    }
    goto L_08ACED24;
L_08ACED24:
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACED28;
L_08ACED28:
    ctx.set_fpu_condition((ctx.fpr[2] < ctx.fpr[0]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
        goto L_08ACED40;
    }
    goto L_08ACED38;
L_08ACED38:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]));
      if (branch_taken) {
          goto L_08ACED40;
      }
      goto L_08ACED40;
    }
L_08ACED40:
    ctx.set_fpu_condition((ctx.fpr[2] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACED58;
      }
      goto L_08ACED50;
    }
L_08ACED50:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]));
      if (branch_taken) {
          goto L_08ACED58;
      }
      goto L_08ACED58;
    }
L_08ACED58:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACED78;
      }
      goto L_08ACED68;
    }
L_08ACED68:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEDF0;
      }
      goto L_08ACED78;
    }
L_08ACED78:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[16]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEDA8;
      }
      goto L_08ACED88;
    }
L_08ACED88:
    ctx.fpr[13] = ctx.fpr[16] - ctx.fpr[12];
    ctx.fpr[14] = ctx.fpr[0] - ctx.fpr[12];
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[19]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
        goto L_08ACEDA4;
    }
    goto L_08ACEDA4;
L_08ACEDA4:
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08ACEDA8;
L_08ACEDA8:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[17]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEDD8;
      }
      goto L_08ACEDB8;
    }
L_08ACEDB8:
    ctx.fpr[13] = ctx.fpr[0] - ctx.fpr[17];
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[18]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
        goto L_08ACEDD4;
    }
    goto L_08ACEDD4;
L_08ACEDD4:
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACEDD8;
L_08ACEDD8:
    ctx.set_fpu_condition((ctx.fpr[18] < ctx.fpr[19]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEDF0;
      }
      goto L_08ACEDE8;
    }
L_08ACEDE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACEDF4;
      }
      goto L_08ACEDF0;
    }
L_08ACEDF0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ACEDF4;
L_08ACEDF4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACEDFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-688));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(664), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(668), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(672), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(676), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(680), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(684), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-728), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ACFC1C;
      }
      goto L_08ACEE2C;
    }
L_08ACEE2C:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(7120));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEE78;
      }
      goto L_08ACEE48;
    }
L_08ACEE48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] >> 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACEE78;
      }
      goto L_08ACEE64;
    }
L_08ACEE64:
    ctx.gpr[31] = (0x08ACEE6Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 561u, 0x08906858u>(ctx, &aot_mem) && ctx.pc == 0x08ACEE6Cu) goto L_08ACEE6C;
    return;
L_08ACEE6C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEE78;
      }
      goto L_08ACEE74;
    }
L_08ACEE74:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), 0u);
    goto L_08ACEE78;
L_08ACEE78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFC0C;
      }
      goto L_08ACEE84;
    }
L_08ACEE84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08ACEEA0;
      }
      goto L_08ACEE94;
    }
L_08ACEE94:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08ACEEA0;
L_08ACEEA0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEEB8;
      }
      goto L_08ACEEB4;
    }
L_08ACEEB4:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    goto L_08ACEEB8;
L_08ACEEB8:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (50454u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEF84;
      }
      goto L_08ACEF30;
    }
L_08ACEF30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (17608u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEF84;
      }
      goto L_08ACEF4C;
    }
L_08ACEF4C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (50426u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACEF84;
      }
      goto L_08ACEF68;
    }
L_08ACEF68:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (17658u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACEF8C;
      }
      goto L_08ACEF84;
    }
L_08ACEF84:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ACFC0C;
      }
      goto L_08ACEF8C;
    }
L_08ACEF8C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8104), static_cast<std::uint8_t>(ctx.gpr[2]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8454), static_cast<std::uint8_t>(ctx.gpr[2]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8455), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8100), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08ACEFD8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACEFD8u) goto L_08ACEFD8;
    return;
L_08ACEFD8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFB9C;
      }
      goto L_08ACEFE0;
    }
L_08ACEFE0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08ACEFF8u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 218u, 0x08A517E4u>(ctx, &aot_mem) && ctx.pc == 0x08ACEFF8u) goto L_08ACEFF8;
    return;
L_08ACEFF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF3C4;
    }
    goto L_08ACF018;
L_08ACF018:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (0u | 57u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACF1D4;
      }
      goto L_08ACF02C;
    }
L_08ACF02C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACF1D4;
      }
      goto L_08ACF03C;
    }
L_08ACF03C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACF1D4;
      }
      goto L_08ACF048;
    }
L_08ACF048:
    ctx.gpr[31] = (0x08ACF050u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACF050u) goto L_08ACF050;
    return;
L_08ACF050:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF0E8;
      }
      goto L_08ACF058;
    }
L_08ACF058:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF0E8;
      }
      goto L_08ACF068;
    }
L_08ACF068:
    ctx.gpr[31] = (0x08ACF070u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 327u, 0x08911284u>(ctx, &aot_mem) && ctx.pc == 0x08ACF070u) goto L_08ACF070;
    return;
L_08ACF070:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF0E8;
      }
      goto L_08ACF078;
    }
L_08ACF078:
    ctx.gpr[31] = (0x08ACF080u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 281u, 0x088E2A9Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF080u) goto L_08ACF080;
    return;
L_08ACF080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08ACF098;
    }
    goto L_08ACF08C;
L_08ACF08C:
    ctx.gpr[31] = (0x08ACF094u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08ACF094u) goto L_08ACF094;
    return;
L_08ACF094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08ACF098;
L_08ACF098:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08ACF0A4u);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 627u, 0x0893E918u>(ctx, &aot_mem) && ctx.pc == 0x08ACF0A4u) goto L_08ACF0A4;
    return;
L_08ACF0A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF0E8;
      }
      goto L_08ACF0AC;
    }
L_08ACF0AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08ACF0C4;
    }
    goto L_08ACF0B8;
L_08ACF0B8:
    ctx.gpr[31] = (0x08ACF0C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08ACF0C0u) goto L_08ACF0C0;
    return;
L_08ACF0C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08ACF0C4;
L_08ACF0C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF0D4u);
    ctx.gpr[7] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF0D4u) goto L_08ACF0D4;
    return;
L_08ACF0D4:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16640u << 16u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACF0E8;
L_08ACF0E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.gpr[31] = (0x08ACF138u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 618u, 0x08906DC4u>(ctx, &aot_mem) && ctx.pc == 0x08ACF138u) goto L_08ACF138;
    return;
L_08ACF138:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(48))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACF160u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 692u, 0x088EB674u>(ctx, &aot_mem) && ctx.pc == 0x08ACF160u) goto L_08ACF160;
    return;
L_08ACF160:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACF190;
      }
      goto L_08ACF170;
    }
L_08ACF170:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08ACF188u);
    ctx.gpr[8] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 56u, 0x089804D4u>(ctx, &aot_mem) && ctx.pc == 0x08ACF188u) goto L_08ACF188;
    return;
L_08ACF188:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF1A8;
      }
      goto L_08ACF190;
    }
L_08ACF190:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08ACF1A8u);
    ctx.gpr[8] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 56u, 0x089804D4u>(ctx, &aot_mem) && ctx.pc == 0x08ACF1A8u) goto L_08ACF1A8;
    return;
L_08ACF1A8:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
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
    goto L_08ACF1D4;
L_08ACF1D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF1E0;
    }
L_08ACF1E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (15395u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACF244u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x08ACF244u) goto L_08ACF244;
    return;
L_08ACF244:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF2D4;
      }
      goto L_08ACF24C;
    }
L_08ACF24C:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF2D4;
      }
      goto L_08ACF25C;
    }
L_08ACF25C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF2C0u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08ACF2C0u) goto L_08ACF2C0;
    return;
L_08ACF2C0:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF25C;
      }
      goto L_08ACF2D4;
    }
L_08ACF2D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACF390;
      }
      goto L_08ACF2E4;
    }
L_08ACF2E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08ACF2F0u);
    ctx.gpr[5] = (0u | 4096u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 211u, 0x0886D4F4u>(ctx, &aot_mem) && ctx.pc == 0x08ACF2F0u) goto L_08ACF2F0;
    return;
L_08ACF2F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF330;
      }
      goto L_08ACF2F8;
    }
L_08ACF2F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08ACF310;
    }
    goto L_08ACF304;
L_08ACF304:
    ctx.gpr[31] = (0x08ACF30Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08ACF30Cu) goto L_08ACF30C;
    return;
L_08ACF30C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08ACF310;
L_08ACF310:
    ctx.gpr[8] = (16640u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF328u);
    ctx.gpr[7] = (0u | 42u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF328u) goto L_08ACF328;
    return;
L_08ACF328:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ACF364;
      }
      goto L_08ACF330;
    }
L_08ACF330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08ACF348;
    }
    goto L_08ACF33C;
L_08ACF33C:
    ctx.gpr[31] = (0x08ACF344u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08ACF344u) goto L_08ACF344;
    return;
L_08ACF344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08ACF348;
L_08ACF348:
    ctx.gpr[8] = (16640u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF360u);
    ctx.gpr[7] = (0u | 40u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF360u) goto L_08ACF360;
    return;
L_08ACF360:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08ACF364;
L_08ACF364:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF390;
      }
      goto L_08ACF36C;
    }
L_08ACF36C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08ACF378u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 73u, 0x08890474u>(ctx, &aot_mem) && ctx.pc == 0x08ACF378u) goto L_08ACF378;
    return;
L_08ACF378:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08ACF390;
L_08ACF390:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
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
          goto L_08ACF944;
      }
      goto L_08ACF3C4;
    }
L_08ACF3C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF668;
      }
      goto L_08ACF3E0;
    }
L_08ACF3E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF420;
      }
      goto L_08ACF3EC;
    }
L_08ACF3EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF420;
      }
      goto L_08ACF40C;
    }
L_08ACF40C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF420;
    }
L_08ACF420:
    ctx.gpr[31] = (0x08ACF428u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08ACF428u) goto L_08ACF428;
    return;
L_08ACF428:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-660)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACF43Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF43Cu) goto L_08ACF43C;
    return;
L_08ACF43C:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACF460;
      }
      goto L_08ACF458;
    }
L_08ACF458:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACF460;
      }
      goto L_08ACF460;
    }
L_08ACF460:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF554;
    }
    goto L_08ACF468;
L_08ACF468:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF554;
    }
    goto L_08ACF478;
L_08ACF478:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF554;
    }
    goto L_08ACF488;
L_08ACF488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(344));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08ACF4ACu);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACF4ACu) goto L_08ACF4AC;
    return;
L_08ACF4AC:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF54C;
      }
      goto L_08ACF4BC;
    }
L_08ACF4BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (0u | 68u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF538u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08ACF538u) goto L_08ACF538;
    return;
L_08ACF538:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF4BC;
      }
      goto L_08ACF54C;
    }
L_08ACF54C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF554;
    }
L_08ACF554:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08ACF580u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0192_entry, 192u, 116u, 0x08B0490Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF580u) goto L_08ACF580;
    return;
L_08ACF580:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 33u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACF5C0;
      }
      goto L_08ACF590;
    }
L_08ACF590:
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08ACF5B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15824));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 194u, 0x089D1408u>(ctx, &aot_mem) && ctx.pc == 0x08ACF5B8u) goto L_08ACF5B8;
    return;
L_08ACF5B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF5C0;
    }
L_08ACF5C0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF660;
      }
      goto L_08ACF5D0;
    }
L_08ACF5D0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(372), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF64Cu);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08ACF64Cu) goto L_08ACF64C;
    return;
L_08ACF64C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF5D0;
      }
      goto L_08ACF660;
    }
L_08ACF660:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF668;
    }
L_08ACF668:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF704;
      }
      goto L_08ACF678;
    }
L_08ACF678:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF6F4u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08ACF6F4u) goto L_08ACF6F4;
    return;
L_08ACF6F4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF678;
      }
      goto L_08ACF704;
    }
L_08ACF704:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF748;
    }
    goto L_08ACF710;
L_08ACF710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF748;
    }
    goto L_08ACF730;
L_08ACF730:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2120)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF8F0;
    }
    goto L_08ACF744;
L_08ACF744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08ACF748;
L_08ACF748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 8u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
        goto L_08ACF8F0;
    }
    goto L_08ACF764;
L_08ACF764:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (17095u << 16u);
      if (branch_taken) {
          goto L_08ACF898;
      }
      goto L_08ACF778;
    }
L_08ACF778:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACF898;
      }
      goto L_08ACF794;
    }
L_08ACF794:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 2048u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACF7B4;
      }
      goto L_08ACF7A4;
    }
L_08ACF7A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] & 2048u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ACF7BC;
      }
      goto L_08ACF7B4;
    }
L_08ACF7B4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ACF7BC;
L_08ACF7BC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF804;
      }
      goto L_08ACF7C4;
    }
L_08ACF7C4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(456)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACF804;
      }
      goto L_08ACF7DC;
    }
L_08ACF7DC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACF804u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 502u, 0x08A663DCu>(ctx, &aot_mem) && ctx.pc == 0x08ACF804u) goto L_08ACF804;
    return;
L_08ACF804:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 2048u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACF824;
      }
      goto L_08ACF814;
    }
L_08ACF814:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] & 2048u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ACF82C;
      }
      goto L_08ACF824;
    }
L_08ACF824:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ACF82C;
L_08ACF82C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF884;
      }
      goto L_08ACF834;
    }
L_08ACF834:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (49392u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[31] = (0x08ACF884u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 639u, 0x08A6706Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF884u) goto L_08ACF884;
    return;
L_08ACF884:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(91), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ACF8EC;
      }
      goto L_08ACF898;
    }
L_08ACF898:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(473)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
        goto L_08ACF8B8;
    }
    goto L_08ACF8A8;
L_08ACF8A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(478))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF8EC;
      }
      goto L_08ACF8B4;
    }
L_08ACF8B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    goto L_08ACF8B8;
L_08ACF8B8:
    ctx.gpr[5] = (1024u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF8EC;
      }
      goto L_08ACF8C8;
    }
L_08ACF8C8:
    ctx.gpr[6] = (16968u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08ACF8DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 482u, 0x0882BFC8u>(ctx, &aot_mem) && ctx.pc == 0x08ACF8DCu) goto L_08ACF8DC;
    return;
L_08ACF8DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(91), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ACF8EC;
L_08ACF8EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    goto L_08ACF8F0;
L_08ACF8F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF90C;
    }
L_08ACF90C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8464)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF918;
    }
L_08ACF918:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF920;
    }
L_08ACF920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 30u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACF940;
      }
      goto L_08ACF930;
    }
L_08ACF930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACF944;
      }
      goto L_08ACF940;
    }
L_08ACF940:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    goto L_08ACF944;
L_08ACF944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 30u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACF968;
      }
      goto L_08ACF954;
    }
L_08ACF954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACFB70;
      }
      goto L_08ACF964;
    }
L_08ACF964:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ACF968;
L_08ACF968:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACFB70;
      }
      goto L_08ACF970;
    }
L_08ACF970:
    ctx.gpr[31] = (0x08ACF978u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF978u) goto L_08ACF978;
    return;
L_08ACF978:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ACFB70;
      }
      goto L_08ACF998;
    }
L_08ACF998:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08ACFA1C;
      }
      goto L_08ACF9A8;
    }
L_08ACF9A8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08ACFA5C;
      }
      goto L_08ACF9B0;
    }
L_08ACF9B0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08ACFAA8;
      }
      goto L_08ACF9B8;
    }
L_08ACF9B8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08ACFB1C;
      }
      goto L_08ACF9C0;
    }
L_08ACF9C0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08ACF9CCu);
    ctx.gpr[4] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 70u, 0x0884C700u>(ctx, &aot_mem) && ctx.pc == 0x08ACF9CCu) goto L_08ACF9CC;
    return;
L_08ACF9CC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACF9E4;
      }
      goto L_08ACF9D8;
    }
L_08ACF9D8:
    ctx.gpr[31] = (0x08ACF9E0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 63u, 0x0884C68Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACF9E0u) goto L_08ACF9E0;
    return;
L_08ACF9E0:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_08ACF9E4;
L_08ACF9E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (0u | 72u);
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-5));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08ACFA14u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 612u, 0x08A065BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACFA14u) goto L_08ACFA14;
    return;
L_08ACFA14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFB70;
      }
      goto L_08ACFA1C;
    }
L_08ACFA1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACFA34;
      }
      goto L_08ACFA28;
    }
L_08ACFA28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9360)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9360), ctx.gpr[4]);
    goto L_08ACFA34;
L_08ACFA34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACFA54u);
    ctx.gpr[6] = (0u | 62u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08ACFA54u) goto L_08ACFA54;
    return;
L_08ACFA54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFB70;
      }
      goto L_08ACFA5C;
    }
L_08ACFA5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACFA74;
      }
      goto L_08ACFA68;
    }
L_08ACFA68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9360)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9360), ctx.gpr[4]);
    goto L_08ACFA74;
L_08ACFA74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACFA94u);
    ctx.gpr[6] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08ACFA94u) goto L_08ACFA94;
    return;
L_08ACFA94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (0x08ACFAA0u);
    ctx.gpr[5] = (0u | 106u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08ACFAA0u) goto L_08ACFAA0;
    return;
L_08ACFAA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFB70;
      }
      goto L_08ACFAA8;
    }
L_08ACFAA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACFAC0;
      }
      goto L_08ACFAB4;
    }
L_08ACFAB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9360)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9360), ctx.gpr[4]);
    goto L_08ACFAC0;
L_08ACFAC0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08ACFACCu);
    ctx.gpr[4] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 70u, 0x0884C700u>(ctx, &aot_mem) && ctx.pc == 0x08ACFACCu) goto L_08ACFACC;
    return;
L_08ACFACC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFAE4;
      }
      goto L_08ACFAD8;
    }
L_08ACFAD8:
    ctx.gpr[31] = (0x08ACFAE0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 63u, 0x0884C68Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACFAE0u) goto L_08ACFAE0;
    return;
L_08ACFAE0:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_08ACFAE4;
L_08ACFAE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (0u | 73u);
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-5));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08ACFB14u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 612u, 0x08A065BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACFB14u) goto L_08ACFB14;
    return;
L_08ACFB14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFB70;
      }
      goto L_08ACFB1C;
    }
L_08ACFB1C:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08ACFB28u);
    ctx.gpr[4] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 70u, 0x0884C700u>(ctx, &aot_mem) && ctx.pc == 0x08ACFB28u) goto L_08ACFB28;
    return;
L_08ACFB28:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFB40;
      }
      goto L_08ACFB34;
    }
L_08ACFB34:
    ctx.gpr[31] = (0x08ACFB3Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 63u, 0x0884C68Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACFB3Cu) goto L_08ACFB3C;
    return;
L_08ACFB3C:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    goto L_08ACFB40;
L_08ACFB40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (0u | 74u);
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-5));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08ACFB70u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 612u, 0x08A065BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACFB70u) goto L_08ACFB70;
    return;
L_08ACFB70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACFB94u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 584u, 0x08827CD8u>(ctx, &aot_mem) && ctx.pc == 0x08ACFB94u) goto L_08ACFB94;
    return;
L_08ACFB94:
    ctx.gpr[31] = (0x08ACFB9Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 322u, 0x08A41BC0u>(ctx, &aot_mem) && ctx.pc == 0x08ACFB9Cu) goto L_08ACFB9C;
    return;
L_08ACFB9C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8104), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8454), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8455), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8100), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 30u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACFBCC;
      }
      goto L_08ACFBBC;
    }
L_08ACFBBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACFBFC;
      }
      goto L_08ACFBCC;
    }
L_08ACFBCC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-728), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10336));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(10352));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08ACFBFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 334u, 0x089EE3F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACFBFCu) goto L_08ACFBFC;
    return;
L_08ACFBFC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08ACFC0C;
L_08ACFC0C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACEE2C;
      }
      goto L_08ACFC1C;
    }
L_08ACFC1C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(688));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFC3C:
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
L_08ACFC64:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFC6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ACFC88u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 270u, 0x089692C0u>(ctx, &aot_mem) && ctx.pc == 0x08ACFC88u) goto L_08ACFC88;
    return;
L_08ACFC88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFCBC;
      }
      goto L_08ACFC90;
    }
L_08ACFC90:
    ctx.gpr[31] = (0x08ACFC98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 331u, 0x08969844u>(ctx, &aot_mem) && ctx.pc == 0x08ACFC98u) goto L_08ACFC98;
    return;
L_08ACFC98:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFCBC;
      }
      goto L_08ACFCA4;
    }
L_08ACFCA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFCB8;
      }
      goto L_08ACFCB0;
    }
L_08ACFCB0:
    ctx.gpr[31] = (0x08ACFCB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 326u, 0x08969808u>(ctx, &aot_mem) && ctx.pc == 0x08ACFCB8u) goto L_08ACFCB8;
    return;
L_08ACFCB8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), 0u);
    goto L_08ACFCBC;
L_08ACFCBC:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFCD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD14;
      }
      goto L_08ACFCE4;
    }
L_08ACFCE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD8C;
      }
      goto L_08ACFCFC;
    }
L_08ACFCFC:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(17160)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFD14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD1C;
    }
L_08ACFD1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD24;
    }
L_08ACFD24:
    ctx.gpr[31] = (0x08ACFD2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 190u, 0x08A3CE28u>(ctx, &aot_mem) && ctx.pc == 0x08ACFD2Cu) goto L_08ACFD2C;
    return;
L_08ACFD2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD34;
    }
L_08ACFD34:
    ctx.gpr[31] = (0x08ACFD3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 642u, 0x08AFEF28u>(ctx, &aot_mem) && ctx.pc == 0x08ACFD3Cu) goto L_08ACFD3C;
    return;
L_08ACFD3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD44;
    }
L_08ACFD44:
    ctx.gpr[31] = (0x08ACFD4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 241u, 0x089051ACu>(ctx, &aot_mem) && ctx.pc == 0x08ACFD4Cu) goto L_08ACFD4C;
    return;
L_08ACFD4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD54;
    }
L_08ACFD54:
    ctx.gpr[31] = (0x08ACFD5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 332u, 0x0882B404u>(ctx, &aot_mem) && ctx.pc == 0x08ACFD5Cu) goto L_08ACFD5C;
    return;
L_08ACFD5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD64;
    }
L_08ACFD64:
    ctx.gpr[31] = (0x08ACFD6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 14u, 0x08AB01F4u>(ctx, &aot_mem) && ctx.pc == 0x08ACFD6Cu) goto L_08ACFD6C;
    return;
L_08ACFD6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD74;
    }
L_08ACFD74:
    ctx.gpr[31] = (0x08ACFD7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 639u, 0x0887EFDCu>(ctx, &aot_mem) && ctx.pc == 0x08ACFD7Cu) goto L_08ACFD7C;
    return;
L_08ACFD7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD84;
    }
L_08ACFD84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACFD90;
      }
      goto L_08ACFD8C;
    }
L_08ACFD8C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ACFD90;
L_08ACFD90:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFD9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ACFE2C;
      }
      goto L_08ACFDB8;
    }
L_08ACFDB8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31664));
    ctx.gpr[31] = (0x08ACFDC8u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACFDC8u) goto L_08ACFDC8;
    return;
L_08ACFDC8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACFDD4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 92u, 0x08818AA8u>(ctx, &aot_mem) && ctx.pc == 0x08ACFDD4u) goto L_08ACFDD4;
    return;
L_08ACFDD4:
    ctx.gpr[31] = (0x08ACFDDCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 67u, 0x08AD03B0u>(ctx, &aot_mem) && ctx.pc == 0x08ACFDDCu) goto L_08ACFDDC;
    return;
L_08ACFDDC:
    ctx.gpr[31] = (0x08ACFDE4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 459u, 0x08A933ECu>(ctx, &aot_mem) && ctx.pc == 0x08ACFDE4u) goto L_08ACFDE4;
    return;
L_08ACFDE4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08ACFE1C;
      }
      goto L_08ACFDEC;
    }
L_08ACFDEC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08ACFE1C;
      }
      goto L_08ACFDF4;
    }
L_08ACFDF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08ACFE1C;
      }
      goto L_08ACFE04;
    }
L_08ACFE04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08ACFE1C;
    }
    goto L_08ACFE10;
L_08ACFE10:
    ctx.gpr[31] = (0x08ACFE18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08ACFE18u) goto L_08ACFE18;
    return;
L_08ACFE18:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08ACFE1C;
L_08ACFE1C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACFE2C;
      }
      goto L_08ACFE24;
    }
L_08ACFE24:
    ctx.gpr[31] = (0x08ACFE2Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08ACFE2Cu) goto L_08ACFE2C;
    return;
L_08ACFE2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFE40:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFE48:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFE50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(86), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(88), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(22)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFE7C;
    }
L_08ACFE7C:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFE88;
    }
L_08ACFE88:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(26)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFE94;
    }
L_08ACFE94:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFEA0;
    }
L_08ACFEA0:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(210)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFEAC;
    }
L_08ACFEAC:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(212)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFEB8;
    }
L_08ACFEB8:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(214)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFEC4;
    }
L_08ACFEC4:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(216)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFED0;
    }
L_08ACFED0:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(218)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFEDC;
    }
L_08ACFEDC:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(220)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFEE8;
    }
L_08ACFEE8:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(222)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ACFF00;
      }
      goto L_08ACFEF4;
    }
L_08ACFEF4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(224)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACFF08;
      }
      goto L_08ACFF00;
    }
L_08ACFF00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACFF08;
      }
      goto L_08ACFF08;
    }
L_08ACFF08:
    ctx.gpr[6] = (65535u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32767));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 15u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] & 32768u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACFF30;
      }
      goto L_08ACFF28;
    }
L_08ACFF28:
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    goto L_08ACFF30;
L_08ACFF30:
    ctx.gpr[31] = (0x08ACFF38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 146u, 0x08AD0AD4u>(ctx, &aot_mem) && ctx.pc == 0x08ACFF38u) goto L_08ACFF38;
    return;
L_08ACFF38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[2] & 1u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 14u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACFF6Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACFF6Cu) goto L_08ACFF6C;
    return;
L_08ACFF6C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ACFF7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(86), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(88), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(22)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFA8;
    }
L_08ACFFA8:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFB4;
    }
L_08ACFFB4:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(26)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFC0;
    }
L_08ACFFC0:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFCC;
    }
L_08ACFFCC:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(210)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFD8;
    }
L_08ACFFD8:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(212)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFE4;
    }
L_08ACFFE4:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(214)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFF0;
    }
L_08ACFFF0:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(216)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 5u, 0x08AD002Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACFFFC;
    }
L_08ACFFFC:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(218)));
    ctx.pc = 0x08AD0000u; return;
}

void recomp_unit_0178(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0178_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_178(Runtime &runtime) {
    runtime.register_generated_unit(178u, 0x08ACC000u, 16384u, &recomp_unit_0178, &recomp_unit_0178_entry);
    runtime.register_function(0x08ACC000u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC00Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC014u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC030u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC038u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC054u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC05Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC068u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC070u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC078u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC080u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC088u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC090u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC09Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC0F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC11Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC124u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC130u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC138u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC140u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC150u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC158u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC160u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC168u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC170u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC178u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC188u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC190u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC198u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC1F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC214u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC220u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC228u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC230u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC240u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC248u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC254u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC260u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC26Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC274u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC280u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC288u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC294u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC298u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC2FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC304u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC30Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC314u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC31Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC328u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC330u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC340u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC348u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC350u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC358u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC360u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC370u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC378u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC380u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC388u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC390u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC398u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC3FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC40Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC414u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC41Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC424u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC42Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC43Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC458u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC460u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC468u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC470u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC480u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC488u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC490u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC498u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC4FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC514u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC520u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC528u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC534u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC53Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC544u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC54Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC554u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC56Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC574u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC594u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5D8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC5FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC604u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC610u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC618u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC624u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC62Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC638u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC644u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC64Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC658u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC660u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC66Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC674u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC684u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC69Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC6F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC708u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC714u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC71Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC724u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC72Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC738u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC740u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC74Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC758u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC760u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC76Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC774u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC780u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC78Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC79Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC7F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC804u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC814u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC820u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC824u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC82Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC838u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC840u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC84Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC858u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC860u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC86Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC874u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC87Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC884u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC898u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC8A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC8B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC8C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC8D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC8E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC8ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC904u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC910u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC924u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC930u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC938u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC944u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC958u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC960u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC968u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC970u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC978u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC984u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC98Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC994u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACC9FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA08u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA10u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA18u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA30u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA58u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA60u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA70u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA80u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCA98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCAB0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCAB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCAD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCADCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCAE8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCAFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB04u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB14u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB60u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB70u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB7Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCB98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBA8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBB0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBCCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCBECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC3Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC68u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCC98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCCA4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCCBCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCCCCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCCD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCCE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCCFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD0Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD18u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD8Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCD94u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCDACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCDB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCDC0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCDC8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCDD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCDE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCDF0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE0Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE14u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE30u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE58u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE60u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE68u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE70u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCE98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCEA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCEACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCEB4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCEBCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCEC4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCED4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCEE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF18u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF40u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF68u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF8Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCF9Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFA4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFB4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFC0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFC4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFE8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACCFFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD004u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD014u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD01Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD024u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD02Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD040u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD048u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD058u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD060u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD06Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD074u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD07Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD084u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD09Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD0FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD104u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD11Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD124u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD12Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD138u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD140u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD148u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD154u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD15Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD164u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD16Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD174u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD17Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD184u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD18Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD194u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD19Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD1F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD200u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD208u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD214u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD21Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD224u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD22Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD238u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD240u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD24Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD25Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD264u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD280u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD288u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD290u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD2F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD314u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD31Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD330u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD340u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD34Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD35Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD364u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD374u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD380u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD388u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD394u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD39Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD3FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD404u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD40Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD414u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD41Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD428u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD434u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD450u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD460u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD46Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD474u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD47Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD488u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD490u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD498u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD4A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD4C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD4E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD4F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD4FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD504u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD510u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD518u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD524u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD530u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD544u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD54Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD554u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD560u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD568u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD570u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD578u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD580u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD590u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD59Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD5A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD5B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD5B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD5C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD5E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD5ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD5F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD600u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD60Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD614u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD61Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD62Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD634u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD63Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD64Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD658u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD660u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD670u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD67Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD684u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD694u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD6F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD710u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD718u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD720u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD738u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD740u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD748u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD750u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD768u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD770u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD778u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD780u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD78Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD794u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD7F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD800u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD80Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD81Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD82Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD834u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD83Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD844u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD84Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD854u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD85Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD89Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD8C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD8D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD8E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD8ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD8F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD900u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD908u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD910u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD918u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD928u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD934u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD93Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD944u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD94Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD954u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD960u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD968u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD970u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD978u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD98Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD998u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACD9F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA00u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA0Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA14u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA20u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA50u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA58u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA60u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDA9Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDAACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDABCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDACCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDAE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDAFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB08u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB10u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB18u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB20u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB30u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB7Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDB98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBA8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBC0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBC8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBE8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBF0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDBFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC04u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC10u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC34u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC40u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDC98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCA8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCB4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCBCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCC4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCCCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCE8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDCF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD0Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD18u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD34u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD3Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD7Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD8Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD94u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDD9Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDA4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDB0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDBCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDC4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDD0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDDF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE0Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE30u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE40u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE70u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE80u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDE98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDEA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDEACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDEB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDED4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDEE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDEF0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF00u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF10u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF34u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF40u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF58u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF60u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF8Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDF98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFA4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFB0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFBCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFC8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFD0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFDCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACDFF8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE00Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE018u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE030u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE03Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE044u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE05Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE074u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE07Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE084u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE0A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE0B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE0BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE0C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE0D8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE0F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE100u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE10Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE114u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE120u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE128u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE130u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE148u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE154u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE16Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE18Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE1A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE1B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE1C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE1D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE1D8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE1F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE214u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE230u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE238u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE244u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE24Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE258u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE264u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE270u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE28Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE298u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2D8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE2FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE304u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE310u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE318u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE320u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE338u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE370u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE380u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE38Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE394u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE39Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE3FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE40Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE414u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE41Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE424u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE42Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE438u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE440u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE448u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE450u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE458u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE464u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE484u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE49Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE4B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE4C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE4D8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE53Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE544u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE54Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE564u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE578u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE588u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE598u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE5FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE60Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE618u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE624u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE634u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE640u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE64Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE668u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE674u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE680u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE69Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE6A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE714u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE720u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE728u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE730u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE738u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE740u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE748u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE76Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE774u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE77Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE784u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7A0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7D8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE7F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE834u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE844u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE850u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE858u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE860u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE868u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE878u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE880u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE888u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE890u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE8F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE900u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE90Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE914u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE928u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE930u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE938u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE940u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE94Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE968u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE970u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE978u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE984u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE98Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE990u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE998u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE9B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE9B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE9CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE9ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE9F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACE9FCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEA14u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEA38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEA4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEA6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEA74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEA9Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEAB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEAC0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEAC8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEAD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEAF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEB00u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEB08u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEB5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEB64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEB7Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEB84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEBA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEBACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEBCCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEBD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEBD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEBE8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEBF0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC00u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC10u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC48u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC58u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEC90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACECA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACECA8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACECB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACECC8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACECD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACECF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACECF8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED08u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED40u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED50u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED58u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED68u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACED88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDA4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDA8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDE8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDF0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEDFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE48u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE78u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEE94u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEEA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEEB4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEEB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEF30u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEF4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEF68u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEF84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEF8Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEFD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEFE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACEFF8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF018u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF02Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF03Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF048u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF050u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF058u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF068u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF070u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF078u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF080u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF08Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF094u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF098u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF0A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF0ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF0B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF0C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF0C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF0D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF0E8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF138u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF160u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF170u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF188u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF190u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF1A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF1D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF1E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF244u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF24Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF25Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF2C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF2D4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF2E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF2F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF2F8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF304u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF30Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF310u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF328u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF330u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF33Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF344u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF348u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF360u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF364u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF36Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF378u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF390u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF3C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF3E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF3ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF40Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF420u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF428u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF43Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF458u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF460u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF468u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF478u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF488u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF4ACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF4BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF538u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF54Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF554u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF580u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF590u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF5B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF5C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF5D0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF64Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF660u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF668u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF678u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF6F4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF704u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF710u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF730u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF744u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF748u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF764u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF778u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF794u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF7A4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF7B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF7BCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF7C4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF7DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF804u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF814u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF824u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF82Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF834u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF884u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF898u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF8A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF8B4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF8B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF8C8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF8DCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF8ECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF8F0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF90Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF918u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF920u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF930u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF940u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF944u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF954u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF964u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF968u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF970u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF978u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF998u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9A8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9B0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9B8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9C0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9CCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9D8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9E0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACF9E4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA14u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA1Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA34u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA68u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFA94u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFAA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFAA8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFAB4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFAC0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFACCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFAD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFAE0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFAE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB14u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB1Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB34u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB3Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB40u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB70u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB94u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFB9Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFBBCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFBCCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFBFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC0Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC1Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC3Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFC98u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFCA4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFCB0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFCB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFCBCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFCD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFCE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFCFCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD14u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD1Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD34u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD3Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD44u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD4Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD54u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD5Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD64u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD74u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD7Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD84u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD8Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD90u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFD9Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFDB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFDC8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFDD4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFDDCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFDE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFDECu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFDF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE04u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE10u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE18u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE1Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE24u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE2Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE40u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE48u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE50u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE7Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE88u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFE94u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFEA0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFEACu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFEB8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFEC4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFED0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFEDCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFEE8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFEF4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFF00u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFF08u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFF28u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFF30u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFF38u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFF6Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFF7Cu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFA8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFB4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFC0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFCCu, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFD8u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFE4u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFF0u, &recomp_unit_0178, "recomp_unit_0178");
    runtime.register_function(0x08ACFFFCu, &recomp_unit_0178, "recomp_unit_0178");
}
} // namespace psprecomp
